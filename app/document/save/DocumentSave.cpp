#include "DocumentSave.h"
#include "MusxArchive.h"
#include "DocumentEdit.h"
#include "XmlPatch.h"
#include <nlohmann/json.hpp>
#include <pugixml.hpp>
#include <atomic>
#include <algorithm>
#include <charconv>
#include <set>
#include <fstream>
#include <sstream>
#include <system_error>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
namespace finalerev::saving {
namespace {
namespace fs = std::filesystem;
using integration::Bytes;
using WriteHook = std::function<void(std::string_view,const fs::path&,std::ofstream*)>;
#ifdef FINALEREV_SAVE_TESTING
thread_local const WriteHook *saveHook{};
#endif
void probe(std::string_view phase,const fs::path& path,std::ofstream *stream=nullptr) {
#ifdef FINALEREV_SAVE_TESTING
    if (saveHook) (*saveHook)(phase,path,stream);
#else
    (void)phase; (void)path; (void)stream;
#endif
}

Bytes bytes(std::string_view s) { return {s.begin(),s.end()}; }
void checkedPath(const MusicDocument& doc, const fs::path& path) {
    if (path.empty() || path.filename().empty()) throw std::invalid_argument("Missing destination");
    if (!doc.importedPath().empty()) {
        std::error_code ec;
        if (fs::weakly_canonical(path) == fs::weakly_canonical(doc.importedPath()) || fs::equivalent(path,doc.importedPath(),ec))
            throw std::invalid_argument("The original imported source cannot be overwritten");
    }
}
void cancelled(const SaveOptions& options) { if (options.cancelled && options.cancelled()) throw editError(EditErrorCode::Cancelled); }
void publish(const Bytes& data, const fs::path& path, const SaveOptions& options) {
    static std::atomic<std::uint64_t> serial{};
    cancelled(options);
    auto temp = path; temp += ".fluidic-save-" + std::to_string(++serial) + ".tmp";
    bool owned = false;
    try {
        probe("before-create",temp);
        std::ofstream out(temp,std::ios::binary|std::ios::out|std::ios::noreplace);
        if (!out) throw std::runtime_error("Cannot exclusively create save temporary file");
        owned = true;
        probe("before-write",temp,&out);
        out.write(reinterpret_cast<const char*>(data.data()),static_cast<std::streamsize>(data.size()));
        probe("before-flush",temp,&out); out.flush();
        probe("before-close",temp,&out); out.close();
        probe("after-close",temp,&out);
        if (!out) throw std::runtime_error("Save write or close failed");
        probe("before-validate",temp);
        std::ifstream in(temp,std::ios::binary);
        Bytes verify(std::istreambuf_iterator<char>(in), {});
        if (in.bad() || verify != data) throw std::runtime_error("Save read-back differs");
        // A CRT read handle on Windows prevents renaming the temporary file.
        in.close();
        if (!in) throw std::runtime_error("Save read-back close failed");
        integration::MusxArchive check(verify);
        cancelled(options);
        probe("before-publish",path);
#ifdef _WIN32
        const DWORD flags = MOVEFILE_WRITE_THROUGH | (options.overwrite ? MOVEFILE_REPLACE_EXISTING : 0);
        if (!MoveFileExW(temp.c_str(),path.c_str(),flags))
            throw std::system_error(GetLastError(),std::system_category(),"Save publication");
        owned = false;
#else
        if (options.overwrite) {
            if (::rename(temp.c_str(),path.c_str()) != 0) throw std::system_error(errno,std::generic_category(),"Save publication");
            owned = false;
        } else {
            // link is an atomic, no-replacement publication in the same directory.
            if (::link(temp.c_str(),path.c_str()) != 0) throw std::system_error(errno,std::generic_category(),"Save publication");
            if (::unlink(temp.c_str()) != 0) throw std::system_error(errno,std::generic_category(),"Save temporary cleanup");
            owned = false;
        }
#endif
    } catch (...) {
        if (owned) {
            try {
                probe("before-remove",temp);
                std::error_code error; fs::remove(temp,error);
                if (error) throw std::system_error(error);
            } catch (...) {
                const auto encoded=temp.u8string();
                throw EditError{EditErrorCode::Io,localization::TextId::SaveCleanupFailed,std::string(encoded.begin(),encoded.end())};
            }
        }
        throw;
    }
}
using NoteKeys = std::set<std::pair<EntryId,NoteId>>;
bool plainScalar(pugi::xml_node node) {
    if (node.first_attribute()) return false;
    for (auto child : node.children()) if (child.type()==pugi::node_element) return false;
    return true;
}
void mask(pugi::xml_node record, std::initializer_list<const char*> names) {
    for (const char *name : names) {
        auto child=record.child(name);
        if (child && plainScalar(child) && !child.next_sibling(name)) record.remove_child(child);
    }
}
void removeIfOnlyKeys(pugi::xml_node record, const std::set<std::string>& keys) {
    for (auto child : record.children()) if (child.type()==pugi::node_element) return;
    for (auto attribute : record.attributes()) if (!keys.contains(attribute.name())) return;
    record.parent().remove_child(record);
}
using HoldKeys=std::set<std::pair<int,int>>;
std::string stripped(const std::string& xml, const NoteKeys& survivingNotes, const std::set<EntryId>& survivingEntries,const HoldKeys& initialHolds) {
    pugi::xml_document doc;
    if (!doc.load_buffer(xml.data(),xml.size())) throw std::invalid_argument("Invalid native score projection");
    auto root = doc.document_element();
    for (auto entry = root.child("entries").first_child(); entry;) {
        auto next=entry.next_sibling();
        if (std::string_view(entry.name())=="entry" && entry.attribute("part").as_int()==0) {
            mask(entry,{"dura","numNotes","isNote","floatRest","isValid","beam","sorted","posi","upStem","freezeStem","secBeam","noteDetail"});
            for (auto note=entry.child("note"); note;) {
                auto following=note.next_sibling("note");
                mask(note,{"harmLev","harmAlt","isValid","showAcci","freezeAcci"});
                removeIfOnlyKeys(note,{"id"});
                note=following;
            }
            entry.remove_attribute("prev"); entry.remove_attribute("next");
            removeIfOnlyKeys(entry,{"entnum","part"});
        }
        entry=next;
    }
    for (auto n = root.child("others").first_child(); n;) {
        auto next = n.next_sibling();
        if (std::string_view(n.name()) == "frameSpec" && n.attribute("part").as_int()==0) {
            mask(n,{"startEntry","endEntry"});
            removeIfOnlyKeys(n,{"cmper","inci","part"});
        } else if (std::string_view(n.name()) == "measSpec" && n.attribute("part").as_int() != 0) mask(n,{"width"});
        n = next;
    }
    for (auto n = root.child("details").first_child(); n;) {
        auto next = n.next_sibling();
        const std::string_view name(n.name());
        if (name == "tupletDef" && n.attribute("part").as_int()==0) mask(n,{"symbolicNum","symbolicDur","refNum","refDur"});
        else if (name == "noteAlter") {
            const auto owner=n.attribute("entnum").as_int();
            const auto note=n.child("noteID").text().as_uint();
            if (!survivingEntries.contains(owner) || !survivingNotes.contains({owner,static_cast<NoteId>(note)})) n.parent().remove_child(n);
        } else if (name == "gfhold" && n.attribute("part").as_int()==0) {
            mask(n,{"frame1","frame2","frame3","frame4"});
            if (!initialHolds.contains({n.attribute("cmper1").as_int(),n.attribute("cmper2").as_int()})) {
                mask(n,{"clefID","clefPercent"});
                removeIfOnlyKeys(n,{"cmper1","cmper2","part"});
            }
        }
        n = next;
    }
    std::ostringstream out; doc.save(out,"",pugi::format_raw); return integration::comparison(out.str());
}
bool writtenDuration(int value) {
    for (int base=16;base<=8192;base*=2) {
        int dotted=base;
        for (int dots=0;dots<=3;++dots) {
            if (value==dotted) return true;
            dotted+=base>>(dots+1);
        }
    }
    return false;
}
int identifier(const std::string& text) {
    int result{};auto parsed=std::from_chars(text.data(),text.data()+text.size(),result);
    if (parsed.ec!=std::errc{} || parsed.ptr!=text.data()+text.size()) throw std::invalid_argument("Invalid native integer");
    return result;
}
std::string field(const integration::XmlPatch& xml,std::size_t node,const char *name) {
    auto value=xml.child(node,name);return value ? integration::comparison(xml.fragment(*value)) : std::string{};
}
void validateTypedRecords(const integration::WorkingState& original,const integration::WorkingState& candidate) {
    using integration::XmlPatch;
    XmlPatch before(original.xml),after(candidate.xml);
    std::map<EntryId,std::size_t> entries;
    if (auto parent=after.child(0,"entries")) for (auto i:after.node(*parent).children) if (after.node(i).name=="entry")
        entries.emplace(identifier(after.attribute(i,"entnum")),i);
    for (const auto& [id,i]:entries) {
        auto old=before.record("entries","entry",{{"entnum",id},{"part",0}});
        if (old && integration::comparison(before.fragment(*old))==integration::comparison(after.fragment(i))) continue;
        if (!old || field(before,*old,"dura")!=field(after,i,"dura"))
            if (!writtenDuration(after.integer(i,"dura"))) throw std::invalid_argument("Invalid native written duration");
        if (old) for (const char *name:{"isValid","beam","sorted","posi","upStem","freezeStem","secBeam"})
            if (field(before,*old,name)!=field(after,i,name)) throw std::invalid_argument("Unsupported native entry flag change");
        std::set<int> notes;
        for (auto n:after.node(i).children) if (after.node(n).name=="note") {
            int noteId=identifier(after.attribute(n,"id"));
            if (noteId<0 || noteId>65535 || !notes.insert(noteId).second) throw std::invalid_argument("Invalid native note identity");
            std::optional<std::size_t> oldNote;
            if (old) for (auto k:before.node(*old).children) if (before.node(k).name=="note" && identifier(before.attribute(k,"id"))==noteId) oldNote=k;
            if (oldNote) for (const char *name:{"isValid","showAcci","freezeAcci"})
                if (field(before,*oldNote,name)!=field(after,n,name)) throw std::invalid_argument("Unsupported native note flag change");
            if (!oldNote || field(before,*oldNote,"harmLev")!=field(after,n,"harmLev") || field(before,*oldNote,"harmAlt")!=field(after,n,"harmAlt")) {
                if (after.integer(n,"harmLev") < -42 || after.integer(n,"harmLev")>55 ||
                    after.integer(n,"harmAlt") < -7 || after.integer(n,"harmAlt")>7) throw std::invalid_argument("Invalid native pitch");
                if (old) integration::validateEntryClosure(before,id,false);
            }
        }
        if (!old || field(before,*old,"numNotes")!=field(after,i,"numNotes")) {
            if (after.integer(i,"numNotes")!=static_cast<int>(notes.size()) || notes.size()>12 ||
                (after.child(i,"isNote") && (notes.empty() || notes.contains(31)))) throw std::invalid_argument("Invalid native chord representation");
        }
        if (old && field(before,*old,"isNote")!=field(after,i,"isNote") &&
            (after.child(i,"isNote") ? (notes.empty() || notes.contains(31)) : (!notes.empty() && notes!=std::set<int>{31})))
            throw std::invalid_argument("Invalid note/rest transition");
        for (const char *name:{"prev","next"}) {
            const auto link=identifier(after.attribute(i,name,"0"));
            if (old && before.attribute(*old,name,"0")==after.attribute(i,name,"0")) continue;
            if (link && (!entries.contains(link) || identifier(after.attribute(entries.at(link),std::string_view(name)=="prev" ? "next" : "prev","0"))!=id))
                throw std::invalid_argument("Nonreciprocal native entry link");
            if (std::string_view(name)=="next") {
                std::set<EntryId> visited{id};int cursor=link;
                while (cursor) {
                    if (!visited.insert(cursor).second || !entries.contains(cursor)) throw std::invalid_argument("Cyclic native entry chain");
                    cursor=identifier(after.attribute(entries.at(cursor),"next","0"));
                }
            }
        }
    }
    // Follow changed frame chains before asking musxdom to construct timing.
    // A corrupt cycle must never reach a dependency iterator.
    auto chain=[&](const XmlPatch& xml,std::size_t frame,bool strict) {
        std::set<EntryId> result;
        int cursor=xml.integer(frame,"startEntry"),end=xml.integer(frame,"endEntry");
        if (strict && (cursor<=0 || end<=0)) throw std::invalid_argument("Invalid native frame endpoints");
        while (cursor) {
            if (!entries.contains(cursor) || !result.insert(cursor).second) {
                if (strict) throw std::invalid_argument("Cyclic or missing native frame entry");
                break;
            }
            if (cursor==end) return result;
            cursor=identifier(after.attribute(entries.at(cursor),"next","0"));
        }
        if (strict) throw std::invalid_argument("Unreachable native frame endpoint");
        return result;
    };
    if (auto parent=after.child(0,"others")) for (auto i:after.node(*parent).children) if (after.node(i).name=="frameSpec") {
        const int id=identifier(after.attribute(i,"cmper"));
        auto old=before.record("others","frameSpec",{{"cmper",id},{"inci",identifier(after.attribute(i,"inci","0"))},{"part",identifier(after.attribute(i,"part","0"))}});
        bool changed=!old || integration::comparison(before.fragment(*old))!=integration::comparison(after.fragment(i));
        auto members=chain(after,i,false);
        for (auto entryId:members) {
            auto previous=before.record("entries","entry",{{"entnum",entryId},{"part",0}});
            changed|=!previous || before.attribute(*previous,"prev","0")!=after.attribute(entries.at(entryId),"prev","0") ||
                before.attribute(*previous,"next","0")!=after.attribute(entries.at(entryId),"next","0");
        }
        if (!changed) continue;
        members=chain(after,i,true);
        for (auto j:after.node(*parent).children) if (j!=i && after.node(j).name=="frameSpec") {
            auto others=chain(after,j,false);
            for (auto entryId:members) if (others.contains(entryId)) throw std::invalid_argument("Native frame shares entries");
        }
        unsigned owners=0;
        if (auto details=after.child(0,"details")) for (auto j:after.node(*details).children) if (after.node(j).name=="gfhold")
            for (unsigned layer=1;layer<=4;++layer) owners+=after.integer(j,"frame"+std::to_string(layer))==id;
        if (owners!=1) throw std::invalid_argument("Native frame must have one owner");
    }
    if (auto parent=after.child(0,"others")) for (auto i:after.node(*parent).children) {
        if (after.node(i).name!="measSpec" || identifier(after.attribute(i,"part","0"))==0) continue;
        const int part=identifier(after.attribute(i,"part")), measure=identifier(after.attribute(i,"cmper"));
        auto old=before.record("others","measSpec",{{"cmper",measure},{"part",part}});
        if (old && field(before,*old,"width")!=field(after,i,"width") &&
            (!before.child(*old,"width") || !after.child(i,"width") || after.integer(i,"width")<0 || after.integer(i,"width")>32767))
            throw std::invalid_argument("Invalid native part width");
    }
    if (auto parent=after.child(0,"details")) for (auto i:after.node(*parent).children) {
        const auto& name=after.node(i).name;
        if (name=="noteAlter" || name=="tupletDef") {
            auto old=before.record("details",name,{{"entnum",identifier(after.attribute(i,"entnum"))},{"inci",identifier(after.attribute(i,"inci","0"))},{"part",identifier(after.attribute(i,"part","0"))}});
            if (name=="noteAlter" && (!old || integration::comparison(before.fragment(*old))!=integration::comparison(after.fragment(i))))
                throw std::invalid_argument("Native projection introduced or changed note-attached data");
            if (name=="tupletDef" && old && integration::comparison(before.fragment(*old))!=integration::comparison(after.fragment(i))) {
                if (after.integer(i,"symbolicNum")<1 || after.integer(i,"symbolicNum")>32 || after.integer(i,"refNum")<1 || after.integer(i,"refNum")>32 ||
                    !writtenDuration(after.integer(i,"symbolicDur")) || !writtenDuration(after.integer(i,"refDur"))) throw std::invalid_argument("Invalid native tuplet ratio");
            }
        } else if (name=="gfhold" && identifier(after.attribute(i,"part","0"))==0) {
            const int staff=identifier(after.attribute(i,"cmper1")),measure=identifier(after.attribute(i,"cmper2"));
            if (!before.record("details","gfhold",{{"cmper1",staff},{"cmper2",measure},{"part",0}})) {
                if (staff<=0 || staff>32767 || measure<=0 || measure>32767 ||
                    std::find(candidate.summary.staffIds.begin(),candidate.summary.staffIds.end(),staff)==candidate.summary.staffIds.end() ||
                    std::find(candidate.summary.measureIds.begin(),candidate.summary.measureIds.end(),measure)==candidate.summary.measureIds.end() ||
                    after.integer(i,"clefPercent")!=100 || after.integer(i,"clefID")!=original.model->inheritedClef({0,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure),1,1}))
                    throw std::invalid_argument("Invalid new frame owner");
            }
        }
    }
}
}
void SaveAccess::validateProjection(const std::string& source, const std::string& current) {
    auto original=integration::buildState(source), candidate=integration::buildState(current);
    const auto originalNotes=original->model->noteIdentities(), currentNotes=candidate->model->noteIdentities();
    const NoteKeys retained(currentNotes.begin(),currentNotes.end()), initial(originalNotes.begin(),originalNotes.end());
    const std::set<EntryId> entries(candidate->summary.entryIds.begin(),candidate->summary.entryIds.end());
    for (auto key : retained) if (!initial.contains(key) && (key.second<1 || key.second>12))
        throw std::invalid_argument("Native projection introduced an unsupported note identity");
    integration::XmlPatch baseline(source), lexical(current);
    HoldKeys initialHolds;
    if (auto details=baseline.child(0,"details")) for (auto i:baseline.node(*details).children) if (baseline.node(i).name=="gfhold" && identifier(baseline.attribute(i,"part","0"))==0)
        initialHolds.emplace(identifier(baseline.attribute(i,"cmper1")),identifier(baseline.attribute(i,"cmper2")));
    if (stripped(source,retained,entries,initialHolds) != stripped(current,retained,entries,initialHolds))
        throw std::invalid_argument("Native package changes unsupported source records");
    validateTypedRecords(*original,*candidate);
    const std::set<EntryId> initialEntries(original->summary.entryIds.begin(),original->summary.entryIds.end());
    for (auto id:entries) if (!initialEntries.contains(id) && id<=0) throw std::invalid_argument("New native entry identifiers must be positive");
    if (entries!=initialEntries || retained!=initial) {
        integration::validateStructuralClosure(baseline);
        integration::validateStructuralClosure(lexical);
        std::set<EntryId> affected;
        for (auto key:initial) if (!retained.contains(key)) affected.insert(key.first);
        for (auto key:retained) if (!initial.contains(key)) affected.insert(key.first);
        for (auto id:initialEntries) if (!entries.contains(id)) affected.insert(id);
        for (auto id:entries) if (!initialEntries.contains(id)) affected.insert(id);
        for (auto id:affected) {
            if (initialEntries.contains(id)) integration::validateEntryClosure(baseline,id,true);
            if (entries.contains(id)) integration::validateEntryClosure(lexical,id,true);
        }
    }
    for (const auto& node : lexical.nodes()) {
        auto owner=node.attributes.find("entnum");
        if (owner!=node.attributes.end() && node.name!="entry") {
            const auto id=std::stoll(owner->second.value);
            if (id && !entries.contains(static_cast<EntryId>(id))) throw std::invalid_argument("Dangling native entry attachment");
        }
        if (node.name=="entry") for (const char *name : {"prev","next"}) {
            auto value=node.attributes.find(name);
            if (value==node.attributes.end()) continue;
            const auto id=std::stoll(value->second.value);
            if (id && !entries.contains(static_cast<EntryId>(id))) throw std::invalid_argument("Dangling native entry chain");
        }
    }
    integration::validateChangedTiming(*original,*candidate);
}
Result<void> SaveAccess::acknowledge(MusicDocument& doc,const SaveReceipt& receipt) {
    if (auto ready = doc.writable(); !ready) return ready;
    if (doc.transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    if (receipt.document_ != doc.token() || receipt.revision_ != doc.revision_ || receipt.highest_ != doc.highest_ ||
        receipt.music_ != std::atomic_load(&doc.state_)->comparison) return std::unexpected(editError(EditErrorCode::StaleHandle));
    auto music = receipt.music_; auto path = receipt.path_; // prepare before publication
    doc.savedMusic_.swap(music); doc.nativePath_.swap(path); doc.savedHighest_ = receipt.highest_; doc.saved_ = true;
    DocumentChange change; change.saveState = true; doc.notify(std::move(change)); return {};
}
Result<SaveReceipt> SaveAccess::save(MusicDocument& doc,const fs::path& path,const SaveOptions& options,bool recovery) {
    if (auto ready = doc.writable(); !ready) return std::unexpected(ready.error());
    if (doc.transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    struct SavingGuard { bool& flag; explicit SavingGuard(bool& value):flag(value) { flag=true; } ~SavingGuard() { flag=false; } } guard(doc.saving_);
    try {
        checkedPath(doc,path); cancelled(options);
        if (path.extension()!=".fluidic") throw std::invalid_argument("Native destination requires .fluidic extension");
        auto state = std::atomic_load(&doc.state_);
        validateProjection(doc.xml_,state->xml);
        nlohmann::json manifest{{"format","org.finalerev.document"},{"version",1},{"title",doc.title_},
            {"sourceKind",doc.new_ ? "new" : "musx"},{"highestAllocatedEntry",doc.highest_}};
        if (recovery) manifest["recovery"] = true;
        if (!doc.new_) { const auto origin=doc.importedPath_.u8string(); manifest["sourcePath"]=std::string(origin.begin(),origin.end()); }
        std::map<std::string,Bytes> members{{"manifest.json",bytes(manifest.dump(2))},{"source.xml",bytes(doc.xml_)},{"current.xml",bytes(state->xml)}};
        if (!doc.new_) members.emplace("source.bin",doc.preservationSource_);
        auto package = integration::MusxArchive::package(members);
        SaveReceipt receipt; receipt.document_ = doc.token(); receipt.revision_ = doc.revision_;
        receipt.highest_ = doc.highest_; receipt.music_ = state->comparison; receipt.path_ = path;
        // Prepare the clean-marker storage before touching the destination.
        auto savedMusic = receipt.music_; auto savedPath = path;
        publish(package,path,options);
        if (!recovery) {
            doc.savedMusic_.swap(savedMusic); doc.nativePath_.swap(savedPath); doc.savedHighest_ = receipt.highest_;
            doc.saved_ = true; doc.recovered_ = false;
            DocumentChange change; change.saveState = true; doc.notify(std::move(change));
        }
        return receipt;
    } catch (const EditError& e) { return std::unexpected(e); }
      catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Io,e.what())); }
}
Result<SaveReceipt> saveDocument(MusicDocument& doc,const fs::path& path,const SaveOptions& options) { return SaveAccess::save(doc,path,options); }
Result<fs::path> saveRecovery(MusicDocument& doc,const fs::path& path,const SaveOptions& options) {
    auto result = SaveAccess::save(doc,path,options,true);
    if (!result) return std::unexpected(result.error());
    return result->path();
}
Result<MusxCopyReceipt> SaveAccess::copy(const MusicDocument& doc,const fs::path& path,const SaveOptions& options) {
    if (auto ready=doc.writable(); !ready) return std::unexpected(ready.error());
    if (doc.transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    struct Guard { bool& flag; explicit Guard(bool& value):flag(value) { flag=true; } ~Guard() { flag=false; } } guard(doc.saving_);
    try {
        checkedPath(doc,path); cancelled(options);
        MusxCopyReceipt receipt{path};
        auto data = doc.currentMusx(); publish(data,path,options); return receipt;
    } catch (const EditError& e) { return std::unexpected(e); }
      catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Io,e.what())); }
}
Result<MusxCopyReceipt> writeMusxCopy(const MusicDocument& doc,const fs::path& path,const SaveOptions& options) {
    return SaveAccess::copy(doc,path,options);
}
#ifdef FINALEREV_SAVE_TESTING
Result<SaveReceipt> saveDocumentForTest(MusicDocument& doc,const fs::path& path,const SaveOptions& options,const WriteHook& hook) {
    struct Restore { const WriteHook *previous=saveHook; ~Restore() { saveHook=previous; } } restore;
    saveHook=&hook;
    return saveDocument(doc,path,options);
}
#endif

}
