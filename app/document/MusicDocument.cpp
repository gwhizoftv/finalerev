#include <musx/musx.h>
#include "MusicDocument.h"
#include "DocumentEdit.h"
#include "import/MusxImport.h"
#include "save/DocumentSave.h"
#include "Localization.h"
#include <algorithm>
#include <fstream>
#include <numeric>
#include <stdexcept>

namespace finalerev {
using namespace musx::dom;
using integration::DocumentAccess;
using localization::TextId;

namespace {
Rational rational(const musx::util::Fraction& value) {
    return {value.numerator(), value.denominator()};
}
EditError error(EditErrorCode code, TextId text, std::vector<std::string> args = {}) {
    return {code, text, std::move(args)};
}
// Written pitch of one note: displayed spelling in the requested part's view.
WrittenPitch written(const NoteInfoPtr& note) {
    NotePropertiesOptions options;
    options.pitchMode = PitchMode::Written;
    const auto p = note.calcNoteProperties(options);
    return {(p.octave - 4) * 7 + static_cast<int>(p.noteName), p.alteration};
}
EntryView view(const EntryInfoPtr& info, const integration::WorkingState& state, DocumentToken token, std::uint16_t part) {
    const auto entry = info->getEntry();
    EntryView v;
    v.handle = {token, {part, std::int16_t(info.getStaff()), std::int16_t(info.getMeasure()),
        unsigned(info.getLayerIndex()) + 1, entry->voice2 ? 2u : 1u}, entry->getEntryNumber()};
    v.previous = entry->getPreviousEntryNumber();
    v.next = entry->getNextEntryNumber();
    const auto duration = entry->calcDurationInfo();
    v.duration = {std::uint32_t(duration.first), unsigned(duration.second)};
    v.onset = rational(info->elapsedDuration);
    v.effectiveDuration = rational(info->actualDuration);
    v.rest = !entry->isNote;
    for (std::size_t i = 0; entry->isNote && i < entry->notes.size(); ++i) {
        const auto& note = entry->notes[i];
        NoteView n;
        n.handle = {v.handle, note->getNoteId(), state.incarnation(v.handle.entry, note->getNoteId())};
        n.pitch = written(NoteInfoPtr(info, i));
        n.tieStart = note->tieStart;
        n.tieEnd = note->tieEnd;
        v.notes.push_back(n);
    }
    return v;
}
}

std::string EditError::message() const {
    std::vector<localization::Argument> values(args.begin(), args.end());
    switch (values.size()) {
    case 0: return localization::format(text);
    case 1: return localization::format(text, {values[0]});
    case 2: return localization::format(text, {values[0], values[1]});
    default: return localization::format(text, {values[0], values[1], values[2]});
    }
}

std::uint64_t DocumentSnapshot::revision() const { return state_->revision; }
const std::string& DocumentSnapshot::currentXml() const { return *state_->xml; }
const Summary& DocumentSnapshot::summary() const { return state_->summary; }

Result<EntryView> DocumentSnapshot::entry(const EntryHandle& handle) const {
    if (!(handle.document == token_)) return std::unexpected(error(EditErrorCode::ForeignDocument, TextId::EditForeignDocument));
    if (!state_->model) return std::unexpected(error(EditErrorCode::ReadOnly, TextId::EditReadOnly));
    const auto doc = DocumentAccess::model(*this);
    const auto raw = doc->getEntries()->get(handle.entry);
    if (!raw || !raw->location.found())
        return std::unexpected(error(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    const auto& at = raw->location;
    const auto& c = handle.context;
    if (c.staff != at.staffId || c.measure != at.measureId || c.layer != unsigned(at.layerIndex) + 1 ||
        c.voice != (raw->voice2 ? 2u : 1u))
        return std::unexpected(error(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    auto list = entries(c);
    if (!list) return std::unexpected(list.error());
    for (auto& v : *list) if (v.handle.entry == handle.entry) return std::move(v);
    return std::unexpected(error(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
}

Result<std::vector<EntryView>> DocumentSnapshot::entries(const MusicalContext& c) const {
    if (!state_->model) return std::unexpected(error(EditErrorCode::ReadOnly, TextId::EditReadOnly));
    if (c.layer < 1 || c.layer > 4 || c.voice < 1 || c.voice > 2)
        return std::unexpected(error(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition));
    const auto doc = DocumentAccess::model(*this);
    std::vector<EntryView> result;
    details::GFrameHoldContext context(doc, c.part, Cmper(c.staff), Cmper(c.measure));
    if (!context) return result;
    const auto frame = context.createEntryFrame(LayerIndex(c.layer - 1));
    if (!frame) return result;
    for (std::size_t i = 0; i < frame->getEntries().size(); ++i) {
        const EntryInfoPtr info(frame, i);
        if ((info->getEntry()->voice2 ? 2u : 1u) != c.voice) continue;
        result.push_back(view(info, *state_, token_, c.part));
    }
    return result;
}

MusicDocument::MusicDocument()
    : observers_(std::make_shared<std::vector<std::pair<std::uint64_t, std::function<void(const DocumentChange&)>>>>()) {}
MusicDocument::~MusicDocument() = default;

std::shared_ptr<MusicDocument> MusicDocument::open(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary);
    if (!stream || !std::filesystem::is_regular_file(path))
        throw std::runtime_error(std::string(localization::text(TextId::ErrorCannotRead)));
    std::vector<std::uint8_t> bytes(std::istreambuf_iterator<char>(stream), {});
    if (stream.bad()) throw std::runtime_error(std::string(localization::text(TextId::ErrorReadFailed)));
    if (integration::isNativeDocument(bytes)) return integration::readNativeDocument(bytes, path);
    auto loaded = integration::import(bytes, path);
    DocumentAccess::Initial initial;
    auto filename = path.filename().u8string();
    initial.title.assign(filename.begin(), filename.end());
    initial.path = path;
    initial.kind = loaded.kind;
    initial.diagnostics = std::move(loaded.diagnostics);
    initial.original = std::move(bytes);
    initial.sourceXml = loaded.xml;
    initial.currentXml = std::move(loaded.xml);
    initial.model = std::move(loaded.model);
    initial.summary = std::move(loaded.summary);
    initial.parseDiagnostics = std::move(loaded.parseDiagnostics);
    return DocumentAccess::make(std::move(initial));
}

std::shared_ptr<MusicDocument> MusicDocument::create(std::string title) {
    auto loaded = integration::create();
    DocumentAccess::Initial initial;
    initial.title = title.empty() ? std::string(localization::text(TextId::UntitledTitle)) : std::move(title);
    initial.kind = SourceKind::New;
    initial.diagnostics = std::move(loaded.diagnostics);
    initial.sourceXml = loaded.xml;
    initial.currentXml = std::move(loaded.xml);
    initial.model = std::move(loaded.model);
    initial.summary = std::move(loaded.summary);
    initial.parseDiagnostics = std::move(loaded.parseDiagnostics);
    return DocumentAccess::make(std::move(initial));
}

const Summary& MusicDocument::summary() const { return state_->summary; }
const std::string& MusicDocument::currentXml() const { return *state_->xml; }
DocumentSnapshot MusicDocument::snapshot() const { return DocumentAccess::snapshot(state_, token_); }
std::uint64_t MusicDocument::revision() const { return state_->revision; }

DocumentCapabilities MusicDocument::capabilities() const {
    DocumentCapabilities c;
    switch (kind_) {
    case SourceKind::LegacyMus:
        c.legacyImport = true;
        c.reasons.push_back(TextId::EditReadOnly);
        break;
    case SourceKind::New:
        c.edit = c.nativeSave = true;
        c.reasons.push_back(TextId::SaveNewToMusx);
        break;
    case SourceKind::Musx:
        c.edit = c.nativeSave = true;
        try {
            integration::validateMusxCopy(*original_, *sourceXml_);
            c.musxCopy = true;
        } catch (const std::exception&) {
            c.reasons.push_back(TextId::SaveUnsupportedContainer);
        }
        break;
    }
    return c;
}

bool MusicDocument::isDirty() const {
    const auto& now = state_->effective;
    const auto& then = saved_->effective;
    if (now.size() != then.size()) return true;
    return !std::equal(now.begin(), now.end(), then.begin(), [](const auto& a, const auto& b) {
        return a.first == b.first && a.second.current == b.second.current;
    });
}

bool MusicDocument::needsSave() const {
    return isDirty() || counter_ != savedCounter_ || (kind_ == SourceKind::New && !everSaved_);
}

Subscription MusicDocument::subscribe(std::function<void(const DocumentChange&)> observer) {
    const auto id = ++nextObserver_;
    observers_->emplace_back(id, std::move(observer));
    std::weak_ptr<std::vector<std::pair<std::uint64_t, std::function<void(const DocumentChange&)>>>> list = observers_;
    return Subscription([list, id] {
        if (auto observers = list.lock())
            std::erase_if(*observers, [id](const auto& entry) { return entry.first == id; });
    });
}
}
