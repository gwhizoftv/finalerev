#include "MusicDocument.h"
#include "ScoreView.h"
#include "DocumentEdit.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include "save/DocumentSave.h"
#include <nlohmann/json.hpp>
#include <algorithm>
#include <fstream>
#include <set>
#include <stdexcept>
#include <utility>

namespace finalerev {
namespace { std::atomic<std::uint64_t> nextToken{0}; }
EditError editError(EditErrorCode code, std::string detail) {
    using localization::TextId;
    TextId id=TextId::EditFailure;
    switch(code) {
        case EditErrorCode::Invalid: id=TextId::EditInvalid; break;
        case EditErrorCode::Unsupported: id=TextId::EditUnsupported; break;
        case EditErrorCode::StaleHandle: id=TextId::EditStaleHandle; break;
        case EditErrorCode::Busy: id=TextId::EditBusy; break;
        case EditErrorCode::Exhausted: id=TextId::EditExhausted; break;
        case EditErrorCode::Dependency: id=TextId::EditDependency; break;
        case EditErrorCode::Io: id=TextId::EditIo; break;
        case EditErrorCode::Cancelled: id=TextId::EditCancelled; break;
        case EditErrorCode::Exists: id=TextId::EditExists; break;
        case EditErrorCode::Closed: id=TextId::EditClosed; break;
    }
    return {code,id,std::move(detail)};
}
// detail is an internal diagnostic for tests/logs; UI uses the catalog message.
std::string EditError::message() const {
    if (textId==localization::TextId::SaveCleanupFailed) return localization::format(textId,{detail});
    return std::string(localization::text(textId));
}

std::string CommandDescription::text() const { return argument.empty() ? std::string(localization::text(textId)) : localization::format(textId,{argument}); }
MusicDocument::MusicDocument() : control_(std::make_shared<integration::Control>()) {
    control_->token.serial = ++nextToken;
    if (!control_->token.serial) throw std::overflow_error("Document tokens exhausted");
}
MusicDocument::~MusicDocument() { control_->alive = false; }
void MusicDocument::initialize(std::shared_ptr<const integration::Model> model, Summary summary, std::string current) {
    auto state = std::make_shared<integration::WorkingState>();
    if (!current.empty()) state = integration::buildState(std::move(current));
    else { state->model = std::move(model); state->summary = std::move(summary); }
    for (int id : state->summary.entryIds) highest_ = std::max(highest_, id);
    for (auto key : state->model->noteIdentities()) {
        auto [identity, inserted] = state->incarnations.emplace(key, ++nextIncarnation_);
        if (!inserted) {
            if (!state->xml.empty()) throw std::invalid_argument("Duplicate note identity");
            // Legacy conversion can expose duplicate IDs. Its existing read-only
            // export path remains available; no ambiguous editing handle escapes.
            identity->second = 0;
        }
    }
    savedMusic_ = state->comparison; savedHighest_ = highest_;
    state_ = std::move(state);
}
std::shared_ptr<MusicDocument> MusicDocument::open(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary);
    if (!stream || !std::filesystem::is_regular_file(path))
        throw std::runtime_error(std::string(localization::text(localization::TextId::ErrorCannotRead)));
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->original_.assign(std::istreambuf_iterator<char>(stream), {});
    if (stream.bad()) throw std::runtime_error(std::string(localization::text(localization::TextId::ErrorReadFailed)));
    doc->path_ = path;
    auto filename = path.filename().u8string(); doc->title_.assign(filename.begin(),filename.end());
    if (path.extension() == ".fluidic") {
        try {
        integration::MusxArchive archive(doc->original_);
        auto bytes = archive.data("manifest.json");
        auto manifest = nlohmann::json::parse(bytes);
        if (manifest.at("format") != "org.finalerev.document" || manifest.at("version") != 1 ||
            !manifest.at("highestAllocatedEntry").is_number_integer()) throw std::invalid_argument("Unsupported native document");
        const auto counter = manifest.at("highestAllocatedEntry").get<std::int64_t>();
        if (counter < 0 || counter > INT32_MAX) throw std::invalid_argument("Invalid allocation counter");
        auto source = archive.data("source.xml"), current = archive.data("current.xml");
        doc->xml_.assign(source.begin(), source.end());
        std::string xml(current.begin(), current.end());
        doc->new_ = manifest.at("sourceKind") == "new";
        const std::set<std::string> allowedKeys{"format","version","title","sourceKind","highestAllocatedEntry","recovery","sourcePath"};
        for (auto item=manifest.begin();item!=manifest.end();++item) if (!allowedKeys.contains(item.key())) throw std::invalid_argument("Unknown native manifest field");
        const std::set<std::string> expected=doc->new_ ? std::set<std::string>{"manifest.json","source.xml","current.xml"} :
            std::set<std::string>{"manifest.json","source.xml","current.xml","source.bin"};
        const auto names=archive.names();
        if (std::set<std::string>(names.begin(),names.end())!=expected) throw std::invalid_argument("Unknown native package member");
        if (!doc->new_ && manifest.at("sourceKind") != "musx") throw std::invalid_argument("Unsupported preservation source");
        if (!doc->new_) {
            const auto origin=manifest.at("sourcePath").get<std::string>();
            if (origin.empty()) throw std::invalid_argument("Missing protected source path");
            doc->importedPath_=std::filesystem::path(std::u8string(origin.begin(),origin.end()));
            doc->preservationSource_ = archive.data("source.bin");
            if (integration::MusxArchive(doc->preservationSource_).scoreXml() != doc->xml_)
                throw std::invalid_argument("Preservation source mismatch");
        }
        doc->title_ = manifest.at("title").get<std::string>();
        // Native packages carry only changes in the bounded production schema.
        saving::SaveAccess::validateProjection(doc->xml_, xml);
        doc->initialize({}, {}, std::move(xml));
        if (counter < doc->highest_) doc->diagnostics_.emplace_back(localization::text(localization::TextId::CounterRaised));
        doc->highest_ = std::max(doc->highest_, static_cast<EntryId>(counter));
        doc->savedHighest_ = static_cast<EntryId>(counter);
        doc->saved_ = true; doc->nativePath_ = path;
        doc->recovered_ = manifest.value("recovery", false);
        if (doc->recovered_) { doc->nativePath_.clear(); doc->saved_ = false; }
        } catch (const std::exception&) { throw std::runtime_error(std::string(localization::text(localization::TextId::NativeInvalid))); }
    } else {
        auto loaded = integration::import(doc->original_, path);
        doc->xml_ = loaded.xml; doc->diagnostics_ = std::move(loaded.diagnostics);
        doc->preservationSource_ = doc->original_;
        doc->importedPath_ = std::filesystem::weakly_canonical(path);
        doc->initialize(std::move(loaded.model), std::move(loaded.summary), std::move(loaded.xml));
    }
    return doc;
}
std::shared_ptr<MusicDocument> MusicDocument::create(std::string title) {
    auto loaded = integration::create();
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->title_ = title.empty() ? std::string(localization::text(localization::TextId::UntitledTitle)) : std::move(title);
    doc->xml_ = loaded.xml; doc->diagnostics_ = std::move(loaded.diagnostics); doc->new_ = true;
    doc->initialize(std::move(loaded.model), std::move(loaded.summary), std::move(loaded.xml));
    return doc;
}
Summary MusicDocument::summary() const { return std::atomic_load(&state_)->summary; }
DocumentToken MusicDocument::token() const { return control_->token; }
DocumentSnapshot MusicDocument::snapshot() const {
    DocumentSnapshot snapshot;
    for (;;) {
        const auto revision=revision_.load();
        if (revision & 1) continue;
        snapshot.state_=std::atomic_load(&state_);
        if (revision==revision_.load()) { snapshot.revision_=revision/2; break; }
    }
    snapshot.control_ = control_; snapshot.token_ = token(); snapshot.title_ = title_; return snapshot;
}
Result<std::shared_ptr<const ScoreView>> DocumentSnapshot::scoreView(std::uint16_t part) const {
    auto control = control_.lock();
    if (!state_ || !control || !control->alive || token_ != control->token)
        return std::unexpected(editError(EditErrorCode::Closed));
    try {
        auto result = state_->model->scoreView(part, state_->xml);
        result->token = token_; result->revision = revision_; result->title = title_;
        result->legacy = state_->xml.empty();
        for (auto& measure : result->measures) for (auto& staff : measure.staves)
            for (auto& entry : staff.entries) {
                entry.handle.document = token_;
                for (auto& note : entry.notes) {
                    auto found = state_->incarnations.find({entry.handle.entry, note.id});
                    if (!result->legacy && found != state_->incarnations.end() && found->second)
                        note.handle = NoteHandle{entry.handle, note.id, found->second};
                }
            }
        return std::shared_ptr<const ScoreView>(std::move(result));
    } catch (const std::exception& e) {
        return std::unexpected(EditError{EditErrorCode::Invalid, localization::TextId::LayoutInvalid, e.what()});
    }
}
Summary DocumentSnapshot::summary() const { return state_ ? state_->summary : Summary{}; }
std::string DocumentSnapshot::currentXml() const { return state_ ? state_->xml : std::string{}; }
Result<std::vector<EntryView>> DocumentSnapshot::entries(MusicalContext c) const {
    auto control = control_.lock();
    if (!state_ || !control || !control->alive || token_ != control->token)
        return std::unexpected(editError(EditErrorCode::Closed));
    try {
        auto result = state_->model->entries(c);
        for (auto& entry : result) {
            entry.handle.document = token_;
            for (auto& note : entry.notes) {
                note.handle.parent = entry.handle;
                note.handle.incarnation = state_->incarnations.at({entry.handle.entry, note.handle.note});
                if (!note.handle.incarnation) throw std::invalid_argument("Ambiguous legacy note identity");
            }
        }
        return result;
    } catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Invalid,e.what())); }
}
Result<std::vector<TupletView>> DocumentSnapshot::tuplets(MusicalContext c) const {
    auto control = control_.lock();
    if (!state_ || !control || !control->alive || token_ != control->token)
        return std::unexpected(editError(EditErrorCode::Closed));
    if (state_->xml.empty()) return std::unexpected(editError(EditErrorCode::Unsupported,"Legacy notation is read-only"));
    std::vector<TupletView> result;
    try { result = state_->model->tuplets(c); }
    catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Unsupported,e.what())); }
    for (auto& tuplet : result) {
        tuplet.start.document = token_;
        for (auto& member : tuplet.members) member.document = token_;
    }
    return result;
}
Result<std::optional<std::int32_t>> DocumentSnapshot::explicitPartMeasureWidth(std::uint16_t part, std::int16_t measure) const {
    auto control = control_.lock();
    if (!state_ || !control || !control->alive || token_ != control->token)
        return std::unexpected(editError(EditErrorCode::Closed));
    if (!part || measure <= 0) return std::unexpected(editError(EditErrorCode::Invalid,"Linked part and measure required"));
    if (state_->xml.empty()) return std::unexpected(editError(EditErrorCode::Unsupported,"Legacy notation is read-only"));
    try {
        integration::XmlPatch xml(state_->xml);
        if (!xml.record("others","partDef",{{"cmper",part},{"part",0}})) return std::unexpected(editError(EditErrorCode::Invalid,"Unknown linked part"));
        auto summary = state_->summary;
        if (std::find(summary.measureIds.begin(),summary.measureIds.end(),measure)==summary.measureIds.end())
            return std::unexpected(editError(EditErrorCode::Invalid,"Unknown measure"));
        // Absence of a part record or its width field means inherited score width.
        auto record = xml.record("others","measSpec",{{"cmper",measure},{"part",part}});
        if (!record || !xml.child(*record,"width")) return std::optional<std::int32_t>{};
        return std::optional<std::int32_t>{xml.integer(*record,"width")};
    } catch (const std::exception& e) { return std::unexpected(editError(EditErrorCode::Invalid,e.what())); }
}
Result<EntryView> DocumentSnapshot::entry(EntryHandle h) const {
    if (h.document != token_ || h.entry <= 0) return std::unexpected(editError(EditErrorCode::StaleHandle));
    auto all = entries(h.context); if (!all) return std::unexpected(all.error());
    for (auto& entry : *all) if (entry.handle == h) return std::move(entry);
    return std::unexpected(editError(EditErrorCode::StaleHandle));
}
Result<NoteView> DocumentSnapshot::note(NoteHandle h) const {
    auto e = entry(h.parent); if (!e) return std::unexpected(e.error());
    for (const auto& n : e->notes) if (n.handle == h) return n;
    return std::unexpected(editError(EditErrorCode::StaleHandle));
}
EntryId MusicDocument::highestAllocatedEntry() const { return highest_; }
bool MusicDocument::isDirty() const { return std::atomic_load(&state_)->comparison != savedMusic_; }
bool MusicDocument::needsSave() const { return isDirty() || highest_ != savedHighest_ || (new_ && !saved_) || recovered_; }
DocumentCapabilities MusicDocument::capabilities() const {
    auto state = std::atomic_load(&state_);
    DocumentCapabilities result;
    result.legacyImport = state->xml.empty(); result.editing = result.nativeSave = !result.legacyImport;
    if (result.legacyImport) result.reason = localization::text(localization::TextId::LegacyReadOnly);
    else if (new_) result.reason = localization::text(localization::TextId::NewNativeOnly);
    else try {
        integration::MusxArchive archive(preservationSource_);
        if (!integration::XmlPatch(xml_).lineSeparatedRecords()) throw std::invalid_argument("Source XML record layout is unsupported by Finale");
        archive.scoreXml(); result.musxCopy = true;
    } catch (const std::exception&) { result.reason = localization::text(localization::TextId::MusxCopyUnsupported); }
    return result;
}
std::vector<std::uint8_t> MusicDocument::currentMusx() const {
    auto state = std::atomic_load(&state_);
    auto capability = capabilities();
    if (!capability.musxCopy) throw std::invalid_argument(capability.reason);
    integration::MusxArchive archive(preservationSource_);
    // An inverse edit can leave only lexical whitespace/order changes. Native
    // saving still persists its allocator, while a musical no-op MUSX copy is
    // the byte-identical imported archive after normal capability validation.
    return archive.withScore(state->comparison==integration::comparison(xml_) ? xml_ : state->xml);
}
Result<void> MusicDocument::writable(bool requireMusic) const {
    if (!control_->alive) return std::unexpected(editError(EditErrorCode::Closed));
    if (control_->owner != std::this_thread::get_id() || control_->notifying || saving_) return std::unexpected(editError(EditErrorCode::Busy));
    if (requireMusic && std::atomic_load(&state_)->xml.empty()) return std::unexpected(editError(EditErrorCode::Unsupported));
    return {};
}
Subscription MusicDocument::subscribe(std::function<void(const DocumentChange&)> callback) {
    if (control_->owner != std::this_thread::get_id() || control_->notifying) throw std::logic_error("Subscription during notification or on foreign thread");
    Subscription subscription; subscription.control_ = control_; subscription.id_ = ++control_->nextObserver;
    control_->observers.emplace(subscription.id_,std::move(callback)); return subscription;
}
void MusicDocument::notify(DocumentChange change) noexcept {
    const auto lifetime = weak_from_this().lock();
    change.revision = revision_/2; control_->notifying = true;
    // Subscribers may remove themselves. Copy only the next callback before
    // invoking it; allocation and observer failures cannot reverse publication.
    std::uint64_t cursor{};
    while (true) {
        auto next = control_->observers.upper_bound(cursor);
        if (next == control_->observers.end()) break;
        cursor = next->first;
        try { auto callback = next->second; callback(change); } catch (...) {}
    }
    control_->notifying = false;
}
Subscription::Subscription(Subscription&& s) noexcept : control_(std::move(s.control_)),id_(std::exchange(s.id_,0)) {}
Subscription& Subscription::operator=(Subscription&& s) noexcept { if (this != &s) { reset(); control_ = std::move(s.control_); id_ = std::exchange(s.id_,0); } return *this; }
Subscription::~Subscription() { reset(); }
void Subscription::reset() noexcept { if (auto c = control_.lock()) c->observers.erase(id_); id_ = 0; control_.reset(); }
Result<void> MusicDocument::markSaved(const saving::SaveReceipt& receipt) { return saving::SaveAccess::acknowledge(*this,receipt); }
}
