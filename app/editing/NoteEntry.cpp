#include "NoteEntry.h"
#include "DocumentEdit.h"
#include "save/XmlPatch.h"
#include <algorithm>
#include <charconv>
#include <numeric>
#include <set>
#include <stdexcept>

namespace finalerev::editing {
namespace {
using integration::XmlPatch;
using Key = std::map<std::string,int>;
enum class Kind { InsertNote, InsertRest, AddNote, DeleteNote, DeleteEntry, Pitch, Duration, Tuplet, PartWidth };
int number(const std::string& s) { int value{}; auto [end,error] = std::from_chars(s.data(),s.data()+s.size(),value); if (error != std::errc{} || end != s.data()+s.size()) throw std::invalid_argument("Invalid native key"); return value; }
int duration(WrittenDuration d) {
    if (d.baseEdu < 16 || d.baseEdu > 8192 || (d.baseEdu & (d.baseEdu-1)) || d.dots > 3) throw std::invalid_argument("Unsupported written duration");
    int result = static_cast<int>(d.baseEdu); for (unsigned dot=1;dot<=d.dots;++dot) result += static_cast<int>(d.baseEdu >> dot); return result;
}
std::size_t required(std::optional<std::size_t> n) { if (!n) throw std::invalid_argument("Native record is absent"); return *n; }
std::size_t entry(const XmlPatch& xml,EntryId id) { return required(xml.record("entries","entry",{{"entnum",id},{"part",0}})); }
std::size_t note(const XmlPatch& xml,EntryId id,NoteId noteId) {
    std::optional<std::size_t> result;
    for (auto i : xml.node(entry(xml,id)).children) if (xml.node(i).name == "note" && number(xml.attribute(i,"id")) == noteId) {
        if (result) throw std::invalid_argument("Ambiguous note identity"); result = i;
    }
    return required(result);
}
std::size_t hold(const XmlPatch& xml,MusicalContext c) { return required(xml.record("details","gfhold",{{"cmper1",c.staff},{"cmper2",c.measure},{"part",0}})); }
std::size_t frame(const XmlPatch& xml,int id) { return required(xml.record("others","frameSpec",{{"cmper",id},{"inci",0},{"part",0}})); }
bool equalTime(Rational a,Rational b) {
    if (a.denominator <= 0 || b.denominator <= 0 || a.numerator < 0 || b.numerator < 0 ||
        a.numerator > INT32_MAX || b.numerator > INT32_MAX || a.denominator > INT32_MAX || b.denominator > INT32_MAX) return false;
    return a.numerator*b.denominator == b.numerator*a.denominator;
}
Rational endTime(const EntryView& e) {
    auto n=e.onset.numerator*e.effectiveDuration.denominator+e.effectiveDuration.numerator*e.onset.denominator;
    auto d=e.onset.denominator*e.effectiveDuration.denominator; const auto g=std::gcd(n,d); return {n/g,d/g};
}
int independentFrame(const XmlPatch& xml,MusicalContext c,const std::vector<EntryView>& values,bool structural) {
    if (structural) integration::validateStructuralClosure(xml);
    auto existing=xml.record("details","gfhold",{{"cmper1",c.staff},{"cmper2",c.measure},{"part",0}});
    if (!existing) { if (!values.empty()) throw std::invalid_argument("Missing frame owner"); return 0; }
    auto h=*existing; if (xml.child(h,"mirrorFrame")) throw std::invalid_argument("Mirror frames are unsupported");
    const auto name="frame"+std::to_string(c.layer); const int id=xml.integer(h,name);
    if (!id) { if (!values.empty()) throw std::invalid_argument("Frame identity mismatch"); return 0; }
    auto f=frame(xml,id);
    if (xml.child(f,"startTime") || values.empty() || xml.integer(f,"startEntry")!=values.front().handle.entry || xml.integer(f,"endEntry")!=values.back().handle.entry)
        throw std::invalid_argument("Only contiguous, complete frames are editable");
    unsigned references=0;
    for (auto i:xml.node(required(xml.child(0,"details"))).children) if (xml.node(i).name=="gfhold")
        for (unsigned l=1;l<=4;++l) references+=xml.integer(i,"frame"+std::to_string(l))==id;
    if (references!=1) throw std::invalid_argument("Shared or ambiguous frame");
    std::set<EntryId> members;
    std::map<EntryId,EntryId> successors;
    for (const auto& e:values) members.insert(e.handle.entry);
    for (auto i:xml.node(required(xml.child(0,"entries"))).children) if (xml.node(i).name=="entry")
        successors.emplace(number(xml.attribute(i,"entnum")),number(xml.attribute(i,"next","0")));
    for (auto i:xml.node(required(xml.child(0,"others"))).children) if (xml.node(i).name=="frameSpec" && i!=f) {
        if (number(xml.attribute(i,"cmper"))==id) throw std::invalid_argument("Multiple frame incidents are unsupported");
        auto cursor=xml.integer(i,"startEntry");const auto end=xml.integer(i,"endEntry");
        for (std::size_t visited=0;cursor && visited<=successors.size();++visited) {
            if (members.contains(cursor)) throw std::invalid_argument("Entry is shared by another frame");
            if (cursor==end || !successors.contains(cursor)) break;
            cursor=successors.at(cursor);
        }
    }
    for (std::size_t i=0;i<values.size();++i) {
        const auto& e=values[i];
        if ((i && e.previous!=values[i-1].handle.entry) || (i+1<values.size() && e.next!=values[i+1].handle.entry)) throw std::invalid_argument("Broken or shared entry chain");
        if (structural) integration::validateEntryClosure(xml,e.handle.entry,true);
    }
    return id;
}
std::string noteXml(NoteId id,std::pair<int,int> pitch) {
    return "<note id=\""+std::to_string(id)+"\">\n        <harmLev>"+std::to_string(pitch.first)+"</harmLev>\n        <harmAlt>"+std::to_string(pitch.second)+"</harmAlt>\n        <isValid/>\n      </note>";
}
}
class NoteCommand final : public EditCommand {
public:
    Kind kind;
    DocumentToken token;
    EntryHandle target{};
    NoteHandle targetNote{};
    InsertionPoint insertion{};
    WrittenPitch pitch{};
    WrittenDuration written{};
    TupletHandle tuplet{};
    TupletRatio ratio{};
    PartMeasureHandle part{};
    std::int32_t width{};
    std::string expected;
    std::shared_ptr<const integration::WorkingState> before,after;
    explicit NoteCommand(Kind k,DocumentToken t):kind(k),token(t) {}
    CommandDescription describe() const override {
        using localization::TextId;
        return {kind==Kind::Pitch ? TextId::EditPitch : kind==Kind::Duration ? TextId::EditDuration :
            kind==Kind::Tuplet ? TextId::EditTuplet : kind==Kind::PartWidth ? TextId::EditPartWidth : TextId::EditNotes,{}};
    }
    std::string record(const XmlPatch& xml) const {
        if (kind==Kind::PartWidth) return xml.fragment(required(xml.record("others","measSpec",{{"cmper",part.measure},{"part",part.part}})));
        if (kind==Kind::Tuplet) return xml.fragment(required(xml.record("details","tupletDef",{{"entnum",tuplet.start},{"inci",tuplet.incident},{"part",tuplet.part}})));
        if (kind==Kind::InsertNote || kind==Kind::InsertRest) {
            auto h=xml.record("details","gfhold",{{"cmper1",insertion.context.staff},{"cmper2",insertion.context.measure},{"part",0}});
            return h ? xml.fragment(*h) : "absent-gfhold";
        }
        return xml.fragment(entry(xml,target.entry));
    }
    Result<void> validate(const DocumentSnapshot& snapshot) const override {
        if (snapshot.token()!=token) return std::unexpected(editError(EditErrorCode::StaleHandle));
        try {
            XmlPatch xml(snapshot.currentXml());
            if (!expected.empty() && record(xml)!=expected) throw std::invalid_argument("Command target changed after construction");
            if (kind==Kind::PartWidth) {
                if (!part.part || part.document!=token || width<0 || width>32767) throw std::invalid_argument("Invalid explicit part width");
                if (!xml.record("others","partDef",{{"cmper",part.part},{"part",0}})) throw std::invalid_argument("Unknown linked part");
                auto index=required(xml.record("others","measSpec",{{"cmper",part.measure},{"part",part.part}}));
                if (!xml.child(index,"width")) throw std::invalid_argument("Part has no explicit width override");
            } else if (kind==Kind::Tuplet) {
                if (tuplet.document!=token || tuplet.part || !ratio.symbolicCount || !ratio.referenceCount || ratio.symbolicCount>32 || ratio.referenceCount>32)
                    throw std::invalid_argument("Unsupported tuplet ratio");
                (void)duration(ratio.symbolic); (void)duration(ratio.reference);
                integration::validateEntryClosure(xml,tuplet.start,false);
                unsigned owners=0;
                for (int staff:snapshot.summary().staffIds) for (int measure:snapshot.summary().measureIds) for (unsigned layer=1;layer<=4;++layer) {
                    auto entries=snapshot.entries({0,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure),layer,1});
                    if (entries) for (const auto& e:*entries) owners+=e.handle.entry==tuplet.start;
                }
                if (owners!=1) throw std::invalid_argument("Tuplet has no unambiguous voice-1 frame");
            } else {
                auto c=(kind==Kind::InsertNote || kind==Kind::InsertRest) ? insertion.context : target.context;
                if (c.part || c.voice!=1) throw std::invalid_argument("Musical editing requires score voice 1");
                auto all=snapshot.entries(c); if (!all) return std::unexpected(all.error());
                if (kind==Kind::InsertNote || kind==Kind::InsertRest) {
                    (void)duration(written);
                    if (insertion.before) {
                        auto e=snapshot.entry(*insertion.before);
                        if (!e || e->handle.context!=c || !equalTime(e->onset,insertion.onset)) throw std::invalid_argument("Insertion boundary mismatch");
                    } else if (!equalTime(insertion.onset,all->empty() ? Rational{} : endTime(all->back()))) throw std::invalid_argument("Insertion is not at a frame boundary");
                } else {
                    auto e=snapshot.entry(target); if (!e) return std::unexpected(e.error());
                    integration::validateEntryClosure(xml,target.entry,false);
                    if (kind==Kind::Pitch || kind==Kind::DeleteNote) { auto n=snapshot.note(targetNote); if (!n) return std::unexpected(n.error()); }
                    if (kind==Kind::Duration) (void)duration(written);
                }
                if (kind==Kind::InsertNote || kind==Kind::InsertRest || kind==Kind::DeleteEntry || kind==Kind::DeleteNote || kind==Kind::AddNote)
                    (void)independentFrame(xml,c,*all,true);
            }
            return {};
        } catch(const std::exception& e) { return std::unexpected(editError(EditErrorCode::Unsupported,e.what())); }
    }
    Result<ChangeOutcome> apply(integration::EditTransaction& tx) override {
        if (after) {
            if (tx.candidate_!=before) return std::unexpected(editError(EditErrorCode::StaleHandle));
            tx.candidate_=after; return ChangeOutcome::Applied;
        }
        before=tx.candidate_;
        auto identities=before->incarnations;
        XmlPatch xml(before->xml);
        std::optional<std::pair<EntryId,NoteId>> writtenTarget;
        MusicalContext writtenContext=target.context;
        try {
            if (kind==Kind::PartWidth) {
                xml.scalar(required(xml.record("others","measSpec",{{"cmper",part.measure},{"part",part.part}})),"width",width);
            } else if (kind==Kind::Tuplet) {
                const Key key{{"entnum",tuplet.start},{"inci",tuplet.incident},{"part",tuplet.part}};
                for (const auto& [name,value]:std::vector<std::pair<std::string,int>>{{"symbolicNum",static_cast<int>(ratio.symbolicCount)},
                    {"symbolicDur",duration(ratio.symbolic)},{"refNum",static_cast<int>(ratio.referenceCount)},{"refDur",duration(ratio.reference)}})
                    xml.scalar(required(xml.record("details","tupletDef",key)),name,value);
            } else if (kind==Kind::Duration) xml.scalar(entry(xml,target.entry),"dura",duration(written));
            else if (kind==Kind::Pitch) {
                writtenTarget={{target.entry,targetNote.note}};
                auto view=tx.snapshot().entry(target).value();
                const auto native=before->model->nativePitch(target.context,view.onset,pitch);
                xml.scalar(note(xml,target.entry,targetNote.note),"harmLev",native.first);
                xml.scalar(note(xml,target.entry,targetNote.note),"harmAlt",native.second);
                auto ordered=view.notes;
                for (auto& n:ordered) if (n.handle==targetNote) n.pitch=pitch;
                std::stable_sort(ordered.begin(),ordered.end(),[](const auto& a,const auto& b){return a.pitch<b.pitch;});
                bool reordered=false;
                for (std::size_t i=0;i<ordered.size();++i) reordered |= ordered[i].handle!=view.notes[i].handle;
                if (reordered) {
                    std::vector<std::string> notes;
                    for (const auto& n:ordered) notes.push_back(xml.fragment(note(xml,target.entry,n.handle.note)));
                    for (const auto& n:ordered) xml.erase(note(xml,target.entry,n.handle.note));
                    for (const auto& record:notes) xml.insert(entry(xml,target.entry),record);
                }
            } else if (kind==Kind::InsertNote || kind==Kind::InsertRest || kind==Kind::DeleteEntry) {
                const auto c=kind==Kind::DeleteEntry ? target.context : insertion.context;
                auto values=tx.snapshot().entries(c).value();
                int frameId=independentFrame(xml,c,values,true);
                const auto layer="frame"+std::to_string(c.layer);
                if (kind==Kind::DeleteEntry) {
                    auto found=std::find_if(values.begin(),values.end(),[&](const auto& e){return e.handle==target;});
                    if (found->previous) xml.attribute(entry(xml,found->previous),"next",found->next);
                    if (found->next) xml.attribute(entry(xml,found->next),"prev",found->previous);
                    xml.erase(entry(xml,target.entry)); values.erase(found);
                    std::erase_if(identities,[&](const auto& pair){return pair.first.first==target.entry;});
                    // Complete supported note alterations are removed with their owner.
                    while (true) {
                        std::optional<std::size_t> remove;
                        for(auto i:xml.node(required(xml.child(0,"details"))).children)
                            if(xml.node(i).name=="noteAlter" && number(xml.attribute(i,"entnum","0"))==target.entry) {remove=i;break;}
                        if(!remove) break; xml.erase(*remove);
                    }
                } else {
                    auto id=tx.reserveEntry(); if (!id) return std::unexpected(id.error());
                    const auto pos=insertion.before ? std::find_if(values.begin(),values.end(),[&](const auto& e){return e.handle==*insertion.before;}) : values.end();
                    const EntryId next=pos==values.end() ? (values.empty() ? 0 : values.back().next) : pos->handle.entry;
                    const EntryId previous=pos==values.begin() ? (values.empty() ? 0 : values.front().previous) : std::prev(pos)->handle.entry;
                    std::string notes;
                    if (kind==Kind::InsertNote) {
                        auto inc=tx.reserveNote(); if(!inc) return std::unexpected(inc.error());
                        identities[{*id,1}]=*inc;
                        notes=noteXml(1,before->model->nativePitch(c,insertion.onset,pitch));
                        writtenTarget={{*id,1}};writtenContext=c;
                    }
                    const auto record="<entry entnum=\""+std::to_string(*id)+"\" prev=\""+std::to_string(previous)+"\" next=\""+std::to_string(next)+"\">\n      <dura>"+std::to_string(duration(written))+"</dura>\n      <numNotes>"+(notes.empty()?"0":"1")+"</numNotes>\n      <isValid/>\n      "+(notes.empty()?"<floatRest/>":"<isNote/>")+"\n      <beam/>\n      "+notes+"\n    </entry>";
                    xml.insert(required(xml.child(0,"entries")),record);
                    if(previous) xml.attribute(entry(xml,previous),"next",*id);
                    if(next) xml.attribute(entry(xml,next),"prev",*id);
                    EntryView added; added.handle={token,c,*id}; values.insert(pos,added);
                    if(!frameId) {
                        std::set<int> used;
                        for(auto i:xml.node(required(xml.child(0,"others"))).children) if(xml.node(i).name=="frameSpec") used.insert(number(xml.attribute(i,"cmper")));
                        frameId=1; while(used.contains(frameId) && frameId<65535) ++frameId;
                        if(used.contains(frameId)) throw std::invalid_argument("Frame identities exhausted");
                        xml.insert(required(xml.child(0,"others")),"<frameSpec cmper=\""+std::to_string(frameId)+"\" inci=\"0\"><startEntry>"+std::to_string(*id)+"</startEntry><endEntry>"+std::to_string(*id)+"</endEntry></frameSpec>");
                        if (!xml.record("details","gfhold",{{"cmper1",c.staff},{"cmper2",c.measure},{"part",0}}))
                            xml.insert(required(xml.child(0,"details")),"<gfhold cmper1=\""+std::to_string(c.staff)+"\" cmper2=\""+std::to_string(c.measure)+"\"><clefID>"+std::to_string(before->model->inheritedClef(c))+"</clefID><clefPercent>100</clefPercent></gfhold>");
                        xml.scalar(hold(xml,c),layer,frameId);
                    }
                }
                if(values.empty()) {
                    xml.erase(frame(xml,frameId));xml.erase(required(xml.child(hold(xml,c),layer)));
                    XmlPatch source(tx.document_.sourceXml());
                    if (!source.record("details","gfhold",{{"cmper1",c.staff},{"cmper2",c.measure},{"part",0}})) {
                        const auto owner=hold(xml,c);
                        const auto& fields=xml.node(owner).children;
                        if (std::all_of(fields.begin(),fields.end(),[&](auto child){return xml.node(child).name=="clefID" || xml.node(child).name=="clefPercent";})) xml.erase(owner);
                    }
                }
                else {xml.scalar(frame(xml,frameId),"startEntry",values.front().handle.entry);xml.scalar(frame(xml,frameId),"endEntry",values.back().handle.entry);}
            } else {
                auto view=tx.snapshot().entry(target).value();
                if(kind==Kind::AddNote) {
                    if(view.notes.size()>=12) throw std::invalid_argument("Chord note limit reached");
                    NoteId id=1; while(id<=12 && std::any_of(view.notes.begin(),view.notes.end(),[&](const auto& n){return n.handle.note==id;})) ++id;
                    if(id>12) throw std::invalid_argument("Chord note identities exhausted");
                    auto inc=tx.reserveNote(); if(!inc) return std::unexpected(inc.error());
                    identities[{target.entry,id}]=*inc;
                    writtenTarget={{target.entry,id}};
                    auto native=before->model->nativePitch(target.context,view.onset,pitch);
                    if (view.rest) {
                        auto rest=xml.child(entry(xml,target.entry),"note");
                        if (rest) {
                            if (number(xml.attribute(*rest,"id"))!=31) throw std::invalid_argument("Unsupported rest note representation");
                            xml.erase(*rest); identities.erase({target.entry,31});
                        }
                    }
                    auto beforeNote=std::find_if(view.notes.begin(),view.notes.end(),[&](const auto& n){return n.pitch>pitch;});
                    xml.insert(entry(xml,target.entry),noteXml(id,native),beforeNote==view.notes.end()?std::nullopt:std::optional(note(xml,target.entry,beforeNote->handle.note)));
                    xml.scalar(entry(xml,target.entry),"numNotes",static_cast<int>(view.notes.size()+1));
                    xml.flag(entry(xml,target.entry),"isNote",true);xml.flag(entry(xml,target.entry),"floatRest",false);
                } else {
                    xml.erase(note(xml,target.entry,targetNote.note)); identities.erase({target.entry,targetNote.note});
                    while(true) {
                        std::optional<std::size_t> remove;
                        for(auto i:xml.node(required(xml.child(0,"details"))).children) if(xml.node(i).name=="noteAlter" && number(xml.attribute(i,"entnum","0"))==target.entry && xml.integer(i,"noteID")==targetNote.note) {remove=i;break;}
                        if(!remove) break; xml.erase(*remove);
                    }
                    xml.scalar(entry(xml,target.entry),"numNotes",static_cast<int>(view.notes.size()-1));
                    if(view.notes.size()==1) {xml.flag(entry(xml,target.entry),"isNote",false);xml.flag(entry(xml,target.entry),"floatRest",true);}
                    bool hasAlterations=false;
                    for (auto i:xml.node(required(xml.child(0,"details"))).children)
                        hasAlterations|=xml.node(i).name=="noteAlter" && number(xml.attribute(i,"entnum","0"))==target.entry;
                    if (!hasAlterations) xml.flag(entry(xml,target.entry),"noteDetail",false);
                }
            }
            if(xml.xml()==before->xml) return ChangeOutcome::NoChange;
            auto result=tx.replace(xml.xml(),std::move(identities)); if(!result) return std::unexpected(result.error());
            after=tx.candidate_;
            if(writtenTarget) {
                auto updated=tx.snapshot().entry({token,writtenContext,writtenTarget->first});
                if (!updated || std::none_of(updated->notes.begin(),updated->notes.end(),[&](const auto& n){return n.handle.note==writtenTarget->second && n.pitch==pitch;})) {
                    tx.candidate_=before;throw std::invalid_argument("Contextual pitch round trip failed");
                }
            }
            return after->comparison==before->comparison ? ChangeOutcome::NoChange : ChangeOutcome::Applied;
        } catch(const std::exception& e) {tx.candidate_=before;return std::unexpected(editError(EditErrorCode::Unsupported,e.what()));}
    }
    Result<ChangeOutcome> revert(integration::EditTransaction& tx) override {
        if(!before || tx.candidate_!=after) return std::unexpected(editError(EditErrorCode::StaleHandle));
        tx.candidate_=before;return ChangeOutcome::Applied;
    }
};
namespace {
Result<std::unique_ptr<EditCommand>> finish(const DocumentSnapshot& document,std::unique_ptr<NoteCommand> command) {
    auto valid=command->validate(document);if(!valid) return std::unexpected(valid.error());
    try {command->expected=command->record(XmlPatch(document.currentXml()));return std::unique_ptr<EditCommand>(std::move(command));}
    catch(const std::exception& e){return std::unexpected(editError(EditErrorCode::Invalid,e.what()));}
}
std::unique_ptr<NoteCommand> make(const DocumentSnapshot& d,Kind kind,EntryHandle h={}) {auto cmd=std::make_unique<NoteCommand>(kind,d.token());cmd->target=h;return cmd;}
}
Result<std::unique_ptr<EditCommand>> NoteEntry::insertNote(const DocumentSnapshot& d,InsertionPoint p,WrittenPitch pitch,WrittenDuration duration) {auto cmd=make(d,Kind::InsertNote);cmd->insertion=p;cmd->pitch=pitch;cmd->written=duration;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::insertRest(const DocumentSnapshot& d,InsertionPoint p,WrittenDuration duration) {auto cmd=make(d,Kind::InsertRest);cmd->insertion=p;cmd->written=duration;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::addChordNote(const DocumentSnapshot& d,EntryHandle h,WrittenPitch pitch) {auto cmd=make(d,Kind::AddNote,h);cmd->pitch=pitch;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::deleteNote(const DocumentSnapshot& d,NoteHandle h) {auto cmd=make(d,Kind::DeleteNote,h.parent);cmd->targetNote=h;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::deleteEntry(const DocumentSnapshot& d,EntryHandle h) {return finish(d,make(d,Kind::DeleteEntry,h));}
Result<std::unique_ptr<EditCommand>> NoteEntry::changePitch(const DocumentSnapshot& d,NoteHandle h,WrittenPitch pitch) {auto cmd=make(d,Kind::Pitch,h.parent);cmd->targetNote=h;cmd->pitch=pitch;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::changeDuration(const DocumentSnapshot& d,EntryHandle h,WrittenDuration duration) {auto cmd=make(d,Kind::Duration,h);cmd->written=duration;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::changeTupletRatio(const DocumentSnapshot& d,TupletHandle h,TupletRatio ratio) {auto cmd=make(d,Kind::Tuplet);cmd->tuplet=h;cmd->ratio=ratio;return finish(d,std::move(cmd));}
Result<std::unique_ptr<EditCommand>> NoteEntry::changePartMeasureWidth(const DocumentSnapshot& d,PartMeasureHandle h,std::int32_t width) {auto cmd=make(d,Kind::PartWidth);cmd->part=h;cmd->width=width;return finish(d,std::move(cmd));}
}
