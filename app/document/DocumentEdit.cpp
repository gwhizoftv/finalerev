#include "DocumentEdit.h"
#include "save/XmlPatch.h"
#include <pugixml.hpp>
#include <algorithm>
#include <charconv>
#include <limits>
#include <set>
#include <sstream>
#include <stdexcept>
#include <tuple>

namespace finalerev::integration {
namespace {
int referenceNumber(const std::string& s) {
    int value{};auto [end,error]=std::from_chars(s.data(),s.data()+s.size(),value);
    if (error!=std::errc{} || end!=s.data()+s.size()) throw std::invalid_argument("Invalid native reference");
    return value;
}
std::size_t referenceEntry(const XmlPatch& xml,EntryId id) {
    auto found=xml.record("entries","entry",{{"entnum",id},{"part",0}});
    if (!found) throw std::invalid_argument("Missing native entry");
    return *found;
}
void canonical(pugi::xml_node node, std::ostream& out) {
    if (node.type() == pugi::node_element) {
        out << '<' << node.name();
        std::map<std::string, std::string> attrs;
        for (auto a : node.attributes()) attrs.emplace(a.name(), a.value());
        for (const auto& [key, value] : attrs) out << ' ' << key.size() << ':' << key << '=' << value.size() << ':' << value;
        out << '>';
        // Native record order is not musical order. Recreated frame records may
        // be appended lexically while still describing identical effective music.
        const std::string_view name(node.name());
        if (name=="entries" || name=="others" || name=="details") {
            std::vector<std::string> records;
            for (auto child : node.children()) { std::ostringstream item; canonical(child,item); if (!item.str().empty()) records.push_back(item.str()); }
            std::sort(records.begin(),records.end());
            for (const auto& record : records) out << record;
        } else for (auto child : node.children()) canonical(child, out);
        out << "</" << node.name() << '>';
    } else if (node.type() == pugi::node_pcdata || node.type() == pugi::node_cdata) {
        std::string value = node.value();
        const auto first = value.find_first_not_of(" \r\n\t");
        if (first != std::string::npos) {
            const auto last = value.find_last_not_of(" \r\n\t");
            value = value.substr(first, last - first + 1);
            out << value.size() << ':' << value;
        }
    }
}
}
bool knownNonEntryDetail(const XmlPatch& xml,std::size_t i) {
    const auto& n=xml.node(i);
    // musxdom Details.h defines these keys as staff/system, fretboard-library
    // or staff-style keys. ActiveLyric and CROSSCHORD are additionally mapped in
    // docs/enigmaxml-fields/{ActiveLyric,CROSSCHORD}.CreateMarkupMap.md.
    // Only their known fields qualify; an extension remains an unknown closure.
    static const std::map<std::string,std::set<std::string>> schemas{
        {"gfhold",{"clefID","clefListID","clefMode","mirrorFrame","clefAfterBarline","clefPercent","frame1","frame2","frame3","frame4"}},
        {"fretboard",{"numFrets","fretNum","lock","numFretCells","numFretBarres","cell","barre","showNum","showLastNum","horzOff","vertOff"}},
        {"crossChord",{"fretboardSymbolID","keyMatch"}},
        {"activeLyric",{"assignmentTag","lyricNumber","syll"}},
        {"shapeNote",{"noteShapes","arrangedByPitch"}},{"shapeNoteStyle",{"noteShapes","arrangedByPitch"}},
        {"staffSize",{"staffPercent"}},
        {"centerShape",{"startBreakAdj","endBreakAdj","ctlPtAdj"}},
        {"baselinesChords",{"basedisp"}},{"baselinesExprAboveStaff",{"basedisp"}},
        {"baselinesExprBelowStaff",{"basedisp"}},{"baselinesFingerboards",{"basedisp"}},
        {"baselinesLyricsChorus",{"basedisp","lyricNumber"}},
        {"baselinesLyricsSection",{"basedisp","lyricNumber"}},
        {"baselinesLyricsVerse",{"basedisp","lyricNumber"}},
        {"baselinesSysChords",{"basedisp"}},{"baselinesSysExprAboveStaff",{"basedisp"}},
        {"baselinesSysExprBelowStaff",{"basedisp"}},{"baselinesSysFingerboards",{"basedisp"}},
        {"baselinesSysLyricsChorus",{"basedisp","lyricNumber"}},
        {"baselinesSysLyricsSection",{"basedisp","lyricNumber"}},
        {"baselinesSysLyricsVerse",{"basedisp","lyricNumber"}}
    };
    auto schema=schemas.find(n.name);
    if(schema==schemas.end()) return false;
    for(const auto& [name,value]:n.attributes) {
        (void)value;
        if(name!="cmper1" && name!="cmper2" && name!="inci" && name!="part" && name!="shared") return false;
    }
    for(auto child:n.children) {
        if(!schema->second.contains(xml.node(child).name)) return false;
        if (n.name=="centerShape") {
            // CenterShape stores system-break geometry, not entry endpoints;
            // SSENDPTADJ/SSCTLPTADJ fields are documented in enigmaxml-fields.
            if (!xml.node(child).attributes.empty()) return false;
            static const std::set<std::string> endpoints{"x","y","on","contextDir","contextEntCnct"};
            static const std::set<std::string> controls{"startCtlPtX","startCtlPtY","endCtlPtX","endCtlPtY","on","contextDir","contextEntCnct"};
            const auto& geometry=xml.node(child).name=="ctlPtAdj" ? controls : endpoints;
            for (auto field:xml.node(child).children)
                if (!geometry.contains(xml.node(field).name) || !xml.node(field).children.empty() || !xml.node(field).attributes.empty()) return false;
        }
    }
    return true;
}
void validateStructuralClosure(const XmlPatch& xml) {
    std::set<EntryId> entries;
    if (auto parent=xml.child(0,"entries")) for (auto i:xml.node(*parent).children)
        if (xml.node(i).name=="entry") {
            entries.insert(referenceNumber(xml.attribute(i,"entnum")));
            for (const auto& [name,value]:xml.node(i).attributes) {
                (void)value;
                if (name!="entnum" && name!="prev" && name!="next" && name!="part") throw std::invalid_argument("Unknown entry ownership attribute");
            }
            for (auto child:xml.node(i).children) {
                if (!knownMusicField(xml.node(child).name,false)) throw std::invalid_argument("Unknown entry field has unbounded reference scope");
                if (xml.node(child).name=="note") {
                    for (const auto& [name,value]:xml.node(child).attributes) {
                        (void)value;if (name!="id") throw std::invalid_argument("Unknown note ownership attribute");
                    }
                    for (auto value:xml.node(child).children) if (!knownMusicField(xml.node(value).name,true))
                        throw std::invalid_argument("Unknown note field has unbounded reference scope");
                }
            }
        }
    if (auto parent=xml.child(0,"others")) for (auto i:xml.node(*parent).children) {
        const auto& name=xml.node(i).name;
        if (!integration::knownOtherRecord(name)) throw std::invalid_argument("Unknown others record has unbounded entry ownership: " + name);
        // Documented percussion/MIDI library records do not own entries. Only
        // their mapped scalar fields qualify; extensions retain the safety gate.
        static const std::map<std::string,std::set<std::string>> libraryFields{
            {"drumLayoutPmmRef",{"percMapRefID"}}, {"percMapRef",{"mapFileDescID","mapName"}},
            {"finnamFileDesc",{"version","pathType","pathID","dirID","volRefNum"}}, {"finnamFilePath",{"path"}}
        };
        if (auto schema=libraryFields.find(name);schema!=libraryFields.end()) for (auto child:xml.node(i).children) {
            const auto& field=xml.node(child);
            if (!schema->second.contains(field.name) || !field.children.empty() || !field.attributes.empty() ||
                ((field.name=="percMapRefID" || field.name=="mapFileDescID") && (xml.integer(i,field.name)<0 || xml.integer(i,field.name)>65535)))
                throw std::invalid_argument("Unknown library field has unbounded entry ownership: " + name + "/" + field.name);
        }
        for (const auto& [key,value]:xml.node(i).attributes) {
            (void)value;
            if (key!="cmper" && key!="inci" && key!="part" && key!="shared") throw std::invalid_argument("Unknown others ownership attribute");
        }
    }
    if (auto parent=xml.child(0,"details")) for (auto i:xml.node(*parent).children) {
        const auto& n=xml.node(i);
        if (knownNonEntryDetail(xml,i) || n.name=="staffGroup") continue;
        auto owner=n.attributes.find("entnum");
        if (owner==n.attributes.end()) throw std::invalid_argument("Unknown detail has unbounded entry ownership: " + n.name);
        const auto id=referenceNumber(owner->second.value);
        if (id>0 && !entries.contains(id)) throw std::invalid_argument("Dangling entry attachment could rebind a new identifier");
    }
    for (std::size_t i=0;i<xml.nodes().size();++i) if (xml.node(i).name=="entryNum" && xml.node(i).parent) {
        const auto id=xml.integer(*xml.node(i).parent,"entryNum");
        if (id>0 && !entries.contains(id)) throw std::invalid_argument("Dangling smart-shape entry endpoint");
    }
}
void validateEntryClosure(const XmlPatch& xml,EntryId id,bool structural) {
    static const std::set<std::string> simple{"dura","numNotes","posi","isValid","isNote","floatRest","beam","secBeam","sorted","upStem","freezeStem","note","tupletStart","noteDetail"};
    for (std::size_t n=0;n<xml.nodes().size();++n) if (xml.node(n).name=="entryNum" && xml.node(n).parent && xml.integer(*xml.node(n).parent,"entryNum")==id)
        throw std::invalid_argument("Entry has an unsupported smart-shape endpoint");
    auto i=referenceEntry(xml,id);
    if (structural) for (const auto& [name,value] : xml.node(i).attributes) {
        (void)value;
        if (name!="entnum" && name!="prev" && name!="next" && name!="part") throw std::invalid_argument("Unknown entry ownership attribute");
    }
    for (auto child:xml.node(i).children) {
        const auto& name=xml.node(child).name;
        if (structural && !simple.contains(name)) throw std::invalid_argument("Entry has unsupported attached notation");
        if (name=="controller" || name=="v2" || name=="graceNote" || name=="crossStaff") throw std::invalid_argument("Unsupported voice or cross-staff entry");
        if (name=="note") for (auto property:xml.node(child).children) {
            const auto& p=xml.node(property).name;
            if (p=="tieStart" || p=="tieEnd" || p=="crossStaff" || (structural && p!="harmLev" && p!="harmAlt" && p!="isValid" && p!="showAcci" && p!="freezeAcci"))
                throw std::invalid_argument("Note has unsupported attachment");
        }
    }
    auto details=xml.child(0,"details");
    if (!details) return;
    for (auto i:xml.node(*details).children) {
        const auto& n=xml.node(i);
        if (knownNonEntryDetail(xml,i) || n.name=="staffGroup") continue;
        auto attr=n.attributes.find("entnum");
        if (attr==n.attributes.end()) { if (structural) throw std::invalid_argument("Unbounded detail ownership prevents structural editing: " + n.name); continue; }
        if (referenceNumber(attr->second.value)!=id) continue;
        if (n.name!="noteAlter" && n.name!="tupletDef") throw std::invalid_argument("Unsupported incoming entry attachment");
        if (structural && n.name=="noteAlter") {
            static const std::set<std::string> fields{"noteID","percent","nxdisp","altNhead","useOwnFont","fontID","fontSize","efx","allowVertPos","nydisp","enharmonic"};
            for (auto child:n.children) if (!fields.contains(xml.node(child).name)) throw std::invalid_argument("Unknown note alteration reference");
        }
        if (structural && n.name=="tupletDef") throw std::invalid_argument("Structural changes inside tuplets are unsupported");
    }
}
std::string comparison(const std::string& xml) {
    pugi::xml_document parsed;
    if (!parsed.load_buffer(xml.data(), xml.size())) throw std::invalid_argument("Invalid score XML");
    std::ostringstream out;
    canonical(parsed.document_element(), out);
    return out.str();
}
std::shared_ptr<WorkingState> buildState(std::string xml) {
    XmlPatch lexical(xml);
    auto loaded = reconstruct(std::move(xml));
    std::set<EntryId> raw;
    if (auto entries = lexical.child(0, "entries")) for (auto i : lexical.node(*entries).children) {
        if (lexical.node(i).name != "entry") continue;
        auto text = lexical.attribute(i, "entnum");
        std::size_t used{};
        auto id = std::stoll(text, &used);
        if (used != text.size() || id < INT32_MIN || id > INT32_MAX || !raw.insert(static_cast<EntryId>(id)).second)
            throw std::invalid_argument("Invalid or duplicate entry identity");
    }
    if (std::vector<int>(raw.begin(), raw.end()) != loaded.summary.entryIds)
        throw std::invalid_argument("Reconstruction changed raw entry identities");
    auto state = std::make_shared<WorkingState>();
    state->model = std::move(loaded.model); state->summary = std::move(loaded.summary);
    state->xml = std::move(loaded.xml); state->comparison = comparison(state->xml);
    return state;
}
namespace {
struct AffectedRecords {
    std::vector<std::string> keys;
    std::set<MusicalContext> music, layout;
};
AffectedRecords affectedRecords(const WorkingState& before,const WorkingState& after) {
    XmlPatch a(before.xml), b(after.xml);
    auto key=[](const XmlPatch& xml,std::size_t i,std::string_view section) {
        std::string result=std::string(section)+"/"+xml.node(i).name;
        for (const auto& [name,value]:xml.node(i).attributes) result+="/"+name+"="+value.value;
        return result;
    };
    auto records=[&](const XmlPatch& xml) {
        std::map<std::string,std::size_t> result;
        for (const char *section : {"entries","details","others"}) if (auto parent=xml.child(0,section))
            for (auto i:xml.node(*parent).children) result.emplace(key(xml,i,section),i);
        return result;
    };
    auto oldRecords=records(a), newRecords=records(b);
    std::set<std::string> keys;
    for (const auto& [key,i]:oldRecords) {
        auto found=newRecords.find(key);
        if (found==newRecords.end()) keys.insert(key);
        else if (a.fragment(i)!=b.fragment(found->second) && comparison(a.fragment(i))!=comparison(b.fragment(found->second))) keys.insert(key);
    }
    for (const auto& [key,i]:newRecords) { (void)i; if (!oldRecords.contains(key)) keys.insert(key); }
    AffectedRecords result;
    result.keys.assign(keys.begin(),keys.end());
    std::set<int> changedEntries, changedFrames;
    std::set<std::tuple<int,int,int>> changedHolds;
    // Seed from changed native records, then follow entry -> frame -> gfhold
    // ownership. Orphan part records are preserved without inventing a part.
    auto collect=[&](const XmlPatch& xml,const auto& records,const WorkingState& state) {
        for (const auto& k:keys) if (auto found=records.find(k);found!=records.end()) {
            const auto i=found->second;const auto& node=xml.node(i);
            if (node.name=="entry" || node.name=="tupletDef" || node.name=="noteAlter") changedEntries.insert(referenceNumber(xml.attribute(i,"entnum")));
            if (node.name=="frameSpec") changedFrames.insert(referenceNumber(xml.attribute(i,"cmper")));
            if (node.name=="gfhold") changedHolds.emplace(referenceNumber(xml.attribute(i,"part","0")),referenceNumber(xml.attribute(i,"cmper1")),referenceNumber(xml.attribute(i,"cmper2")));
            if (node.name=="measSpec") {
                const auto part=static_cast<std::uint16_t>(referenceNumber(xml.attribute(i,"part","0")));
                const auto measure=static_cast<std::int16_t>(referenceNumber(xml.attribute(i,"cmper")));
                for (int staff:state.model->staffIds(part)) result.layout.insert({part,static_cast<std::int16_t>(staff),measure,1,1});
            }
        }
    };
    collect(a,oldRecords,before);collect(b,newRecords,after);
    if (changedEntries.empty() && changedFrames.empty() && changedHolds.empty()) return result;
    auto owners=[&](const XmlPatch& xml,const WorkingState& state) {
        std::map<int,int> next;
        if (auto entries=xml.child(0,"entries")) for (auto i:xml.node(*entries).children)
            if (xml.node(i).name=="entry") next.emplace(referenceNumber(xml.attribute(i,"entnum")),referenceNumber(xml.attribute(i,"next","0")));
        auto frames=changedFrames;
        std::set<std::uint16_t> parts{0};
        if (auto others=xml.child(0,"others")) for (auto i:xml.node(*others).children) {
            if (xml.node(i).name=="partDef") parts.insert(static_cast<std::uint16_t>(referenceNumber(xml.attribute(i,"cmper"))));
            if (xml.node(i).name!="frameSpec") continue;
            std::set<int> seen;
            const auto last=xml.integer(i,"endEntry");
            for (int entry=xml.integer(i,"startEntry");entry && seen.insert(entry).second;) {
                if (changedEntries.contains(entry)) { frames.insert(referenceNumber(xml.attribute(i,"cmper")));break; }
                if (entry==last || !next.contains(entry)) break;
                entry=next.at(entry);
            }
        }
        std::map<std::uint16_t,std::vector<int>> staves;
        for (auto part:parts) staves.emplace(part,state.model->staffIds(part));
        if (auto details=xml.child(0,"details")) for (auto i:xml.node(*details).children) {
            if (xml.node(i).name!="gfhold") continue;
            const auto sourcePart=referenceNumber(xml.attribute(i,"part","0"));
            const auto staff=referenceNumber(xml.attribute(i,"cmper1")), measure=referenceNumber(xml.attribute(i,"cmper2"));
            if (!std::binary_search(state.summary.measureIds.begin(),state.summary.measureIds.end(),measure)) continue;
            const bool changed=changedHolds.contains({sourcePart,staff,measure});
            for (unsigned layer=1;layer<=4;++layer) {
                const int frame=xml.integer(i,"frame"+std::to_string(layer));
                if (!frame || (!changed && !frames.contains(frame))) continue;
                for (const auto& [part,members]:staves) {
                    if ((sourcePart && sourcePart!=part) || std::find(members.begin(),members.end(),staff)==members.end()) continue;
                    for (unsigned voice=1;voice<=2;++voice) result.music.insert({part,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure),layer,voice});
                }
            }
        }
    };
    owners(a,before);owners(b,after);
    return result;
}
}
DocumentChange changesBetween(const WorkingState& before, const WorkingState& after) {
    auto affected=affectedRecords(before,after);
    DocumentChange change;
    change.history=change.saveState=true;
    change.nativeRecords=std::move(affected.keys);
    change.layout=!affected.layout.empty();
    auto contexts=std::move(affected.layout);
    for (const auto& c:affected.music) if (before.model->entries(c)!=after.model->entries(c)) {
        contexts.insert(c);
        change.pitch=change.timing=change.layout=change.playback=true;
    }
    change.contexts.assign(contexts.begin(),contexts.end());
    for (int id:before.summary.entryIds) if (!std::binary_search(after.summary.entryIds.begin(),after.summary.entryIds.end(),id)) change.removedEntries.push_back(id);
    return change;
}
EditTransaction::EditTransaction(MusicDocument& document) : document_(document),
    before_(std::atomic_load(&document.state_)), candidate_(before_) {}
DocumentSnapshot EditTransaction::snapshot() const {
    auto result = document_.snapshot(); result.state_ = candidate_; return result;
}
Result<EntryId> EditTransaction::reserveEntry() {
    if (document_.highest_ == INT32_MAX) return std::unexpected(editError(EditErrorCode::Exhausted, "Entry identifiers exhausted"));
    return ++document_.highest_;
}
Result<std::uint64_t> EditTransaction::reserveNote() {
    if (document_.nextIncarnation_ == UINT64_MAX) return std::unexpected(editError(EditErrorCode::Exhausted, "Note identities exhausted"));
    return ++document_.nextIncarnation_;
}
Result<void> EditTransaction::replace(std::string xml, std::map<std::pair<EntryId, NoteId>, std::uint64_t> identities) {
    try {
        auto state = buildState(std::move(xml));
        for (auto key : state->model->noteIdentities()) {
            auto found = identities.find(key);
            if (found == identities.end() || !found->second) throw std::invalid_argument("Missing note incarnation");
            state->incarnations.emplace(key, found->second);
        }
        candidate_ = std::move(state);
        return {};
    } catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Dependency, e.what())); }
}
void validateChangedTiming(const WorkingState& original,const WorkingState& candidate) {
    // Validate only frames changed by the command batch. Untouched unusual
    // source notation remains preserved instead of being rewritten.
    for (const auto& c:affectedRecords(original,candidate).music) {
        if (!c.part && c.voice==1) {
            auto oldEntries = original.model->entries(c), newEntries = candidate.model->entries(c);
            bool frameChanged = oldEntries.size() != newEntries.size();
            for (std::size_t i = 0; !frameChanged && i < newEntries.size(); ++i)
                frameChanged = oldEntries[i].handle.entry != newEntries[i].handle.entry || oldEntries[i].duration != newEntries[i].duration ||
                    oldEntries[i].effectiveDuration != newEntries[i].effectiveDuration || oldEntries[i].onset != newEntries[i].onset;
            if (frameChanged) candidate.model->validateTiming(c);
        }
    }
}
Result<void> EditTransaction::validateFinal() const {
    try {
        validateChangedTiming(*before_,*candidate_);
        return {};
    } catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Invalid, e.what())); }
}
}
