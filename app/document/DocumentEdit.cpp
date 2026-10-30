#include <musx/musx.h>
#include "DocumentEdit.h"
#include "import/MusxImport.h"
#include "save/XmlPatch.h"
#include "Localization.h"
#include <algorithm>
#include <atomic>
#include <cctype>
#include <limits>
#include <set>

namespace finalerev::integration {
using namespace musx::dom;
using localization::TextId;

namespace {
std::atomic<std::uint64_t> nextToken{0};

EditError failure(EditErrorCode code, TextId text, std::vector<std::string> args = {}) {
    return {code, text, std::move(args)};
}
std::string key(std::string_view section, std::string_view node, std::vector<std::pair<std::string, std::string>> attributes) {
    return recordKey(section, node, attributes);
}
std::string entryKey(EntryId entry) { return key("entries", "entry", {{"entnum", std::to_string(entry)}}); }
std::string frameKey(int frame, int inci) {
    return key("others", "frameSpec", {{"cmper", std::to_string(frame)}, {"inci", std::to_string(inci)}});
}
std::string holdKey(int staff, int measure) {
    return key("details", "gfhold", {{"cmper1", std::to_string(staff)}, {"cmper2", std::to_string(measure)}});
}

template<class T> std::vector<std::string_view> order() {
    std::vector<std::string_view> names;
    for (const auto& descriptor : T::xmlMappingArray()) names.push_back(std::get<0>(descriptor));
    return names;
}

std::string layerChild(unsigned layer) { return "frame" + std::to_string(layer); }

bool isEntryName(std::string_view name) {
    std::string lower(name);
    std::transform(lower.begin(), lower.end(), lower.begin(), [](unsigned char c) { return char(std::tolower(c)); });
    return lower.starts_with("ent") || name.find("Entry") != std::string_view::npos ||
        name.find("EntNum") != std::string_view::npos || name.find("Entnum") != std::string_view::npos;
}
std::string_view trimmed(std::string_view v) {
    while (!v.empty() && std::isspace(static_cast<unsigned char>(v.front()))) v.remove_prefix(1);
    while (!v.empty() && std::isspace(static_cast<unsigned char>(v.back()))) v.remove_suffix(1);
    return v;
}
void references(std::string_view text, const XmlNode& node, std::string_view value, bool& found) {
    for (const auto& [name, attribute] : node.attributes)
        if (isEntryName(name) && attribute == value) found = true;
    if (node.children.empty() && isEntryName(node.name) &&
        trimmed(text.substr(node.contentBegin, node.contentEnd - node.contentBegin)) == value) found = true;
    for (const auto& child : node.children) references(text, child, value, found);
}

// Supported record types for effective changes and native reopen.
bool supportedNode(std::string_view section, std::string_view node) {
    return (section == "entries" && node == "entry") ||
        (section == "others" && (node == "frameSpec" || node == "measSpec")) ||
        (section == "details" && (node == "gfhold" || node == "tupletDef" || node == "noteAlter"));
}

// Reconstructs the normalized change set from baseline and current XML, and
// proves it reproduces the current bytes exactly.
std::map<std::string, EffectiveRecord, std::less<>> difference(const std::string& source, const std::string& current) {
    const RecordIndex a(source), b(current);
    std::map<std::string, EffectiveRecord, std::less<>> result;
    auto text = [](const std::string& xml, const RecordSpan& r) { return xml.substr(r.begin, r.end - r.begin); };
    // Records without a unique native key (e.g. some text blocks) must be unchanged, occurrence by occurrence.
    std::map<std::string, std::vector<std::string>, std::less<>> all[2];
    for (const auto& r : a.records()) all[0][r.key].push_back(text(source, r));
    for (const auto& r : b.records()) all[1][r.key].push_back(text(current, r));
    for (const auto& r : a.records()) {
        const auto* other = b.find(r.key);
        if (other && text(source, r) == text(current, *other)) continue;
        if (a.ambiguous(r.key) || b.ambiguous(r.key)) {
            if (all[0][r.key] == all[1][r.key]) continue;
            throw XmlError("ambiguous changed record " + r.key);
        }
        result[r.key] = {r.section, r.node, text(source, r), other ? std::optional(text(current, *other)) : std::nullopt};
    }
    for (const auto& r : b.records()) {
        if (a.find(r.key)) continue;
        if (b.ambiguous(r.key)) throw XmlError("ambiguous inserted record " + r.key);
        result[r.key] = {r.section, r.node, std::nullopt, text(current, r)};
    }
    std::string rebuilt = source;
    for (const auto& [k, change] : result) {
        if (!supportedNode(change.section, change.node)) throw XmlError("unsupported changed record " + k);
        if (change.baseline) rebuilt = putRecord(rebuilt, change.section, change.node, k, change.baseline, change.current);
    }
    for (const auto& r : b.records()) {
        const auto it = result.find(r.key);
        if (it != result.end() && !it->second.baseline)
            rebuilt = putRecord(rebuilt, r.section, r.node, r.key, std::nullopt, it->second.current);
    }
    if (rebuilt != current) throw XmlError("current XML differs outside supported records");
    return result;
}

EntryId retainedMaximum(const Model* model) {
    EntryId maximum = 0;
    if (!model) return maximum;
    model->document->getEntries()->iterateRawEntries([&](const auto& entry) {
        maximum = std::max(maximum, entry->getEntryNumber());
        return true;
    });
    return maximum;
}

Result<void> checkTiming(const DocumentPtr& doc, const MusicalContext& c) {
    details::GFrameHoldContext context(doc, SCORE_PARTID, Cmper(c.staff), Cmper(c.measure));
    if (!context) return {};
    const auto frame = context.createEntryFrame(LayerIndex(c.layer - 1));
    if (!frame) return {};
    // A complete tuplet's written durations fill exactly its symbolic span; musxdom
    // otherwise leaves it open or truncates the entry that overruns it.
    const auto& entries = frame->getEntries();
    for (const auto& tuplet : frame->tupletInfo) {
        if (tuplet.endIndex == std::numeric_limits<std::size_t>::max() || tuplet.endDura < 0 || tuplet.endIndex >= entries.size())
            return std::unexpected(failure(EditErrorCode::TupletIncomplete, TextId::EditTupletIncomplete));
        Edu written = 0;
        for (auto i = tuplet.startIndex; i <= tuplet.endIndex; ++i)
            if (!entries[i]->getEntry()->graceNote) written += entries[i]->getEntry()->duration;
        if (written != Edu(tuplet.tuplet->displayNumber) * tuplet.tuplet->displayDuration)
            return std::unexpected(failure(EditErrorCode::TupletIncomplete, TextId::EditTupletIncomplete));
    }
    musx::util::Fraction end = 0;
    for (const auto& info : frame->getEntries()) end = std::max(end, info->calcNextElapsedDuration());
    if (end > frame->measureStaffDuration)
        return std::unexpected(failure(EditErrorCode::MeasureOverflow, TextId::EditMeasureOverflow));
    return {};
}

void notify(MusicDocument& doc, const DocumentChange& change,
    std::shared_ptr<std::vector<std::pair<std::uint64_t, std::function<void(const DocumentChange&)>>>> observers, bool& flag) {
    const auto list = *observers;  // observers may unsubscribe while notified
    flag = true;
    for (const auto& [id, observer] : list) {
        try { observer(change); } catch (...) {}  // a committed state cannot be rolled back
    }
    flag = false;
    (void)doc;
}
}

std::uint64_t WorkingState::incarnation(EntryId entry, NoteId note) const {
    const auto it = incarnations.find({entry, note});
    return it == incarnations.end() ? 1 : it->second;
}

std::vector<std::string_view> entryFieldOrder() {
    auto names = order<Entry>();
    names.push_back("note");
    return names;
}
std::vector<std::string_view> noteFieldOrder() { return order<Note>(); }

std::vector<std::string> unsupportedReferences(std::string_view xml, EntryId entry) {
    const auto value = std::to_string(entry);
    const RecordIndex index(xml);
    std::vector<std::string> found;
    for (const auto& r : index.records()) {
        if (r.section == "entries" || (r.section == "others" && r.node == "frameSpec") ||
            (r.section == "details" && r.node == "gfhold")) continue;
        const auto text = xml.substr(r.begin, r.end - r.begin);
        if (text.find(value) == std::string_view::npos) continue;
        const auto node = parseElement(text);
        if (r.node == "noteAlter" && node.attribute("entnum") == value) continue;  // removed with the entry
        bool hit = false;
        references(text, node, value, hit);
        if (hit) found.push_back(r.key);
    }
    return found;
}

std::shared_ptr<musx::dom::Document> DocumentAccess::model(const DocumentSnapshot& snapshot) {
    return snapshot.state_->model ? snapshot.state_->model->document : nullptr;
}

std::shared_ptr<MusicDocument> DocumentAccess::make(Initial initial) {
    auto doc = std::shared_ptr<MusicDocument>(new MusicDocument);
    doc->title_ = std::move(initial.title);
    doc->path_ = std::move(initial.path);
    doc->kind_ = initial.kind;
    doc->token_ = {++nextToken};
    doc->diagnostics_ = std::move(initial.diagnostics);
    doc->original_ = std::make_shared<const std::vector<std::uint8_t>>(std::move(initial.original));
    doc->sourceXml_ = std::make_shared<const std::string>(std::move(initial.sourceXml));
    auto state = std::make_shared<WorkingState>();
    state->xml = initial.currentXml == *doc->sourceXml_ ? doc->sourceXml_ :
        std::make_shared<const std::string>(std::move(initial.currentXml));
    if (initial.model) {
        state->model = std::move(initial.model);
        state->summary = std::move(initial.summary);
        state->parseDiagnostics = std::move(initial.parseDiagnostics);
    } else if (!state->xml->empty()) {
        auto loaded = rebuild(*state->xml);
        state->model = std::move(loaded.model);
        state->summary = std::move(loaded.summary);
        state->parseDiagnostics = loaded.parseDiagnostics;
        doc->diagnostics_.insert(doc->diagnostics_.end(), loaded.diagnostics.begin(), loaded.diagnostics.end());
    }
    if (state->xml != doc->sourceXml_) {
        try {
            state->effective = difference(*doc->sourceXml_, *state->xml);
        } catch (const std::exception& error) {
            throw std::runtime_error(localization::format(TextId::NativeDocumentMalformed, {std::string_view(error.what())}));
        }
    }
    state->editable = doc->kind_ != SourceKind::LegacyMus && state->model != nullptr;
    const auto retained = retainedMaximum(state->model.get());
    doc->counter_ = doc->savedCounter_ = retained;
    if (initial.persistedCounter) {
        doc->savedCounter_ = *initial.persistedCounter;
        doc->counter_ = std::max(retained, *initial.persistedCounter);
        if (*initial.persistedCounter < retained)
            doc->diagnostics_.push_back(localization::format(TextId::NativeCounterRaised,
                {std::int64_t(*initial.persistedCounter), std::int64_t(retained)}));
    }
    doc->everSaved_ = initial.nativeSaved;
    if (initial.nativeSaved) doc->nativePath_ = doc->path_;
    doc->state_ = state;
    doc->saved_ = state;
    return doc;
}

void DocumentAccess::acknowledgeSave(MusicDocument& doc, std::shared_ptr<const WorkingState> state, EntryId counter,
    const std::filesystem::path& path) {
    doc.saved_ = std::move(state);
    doc.savedCounter_ = counter;
    doc.everSaved_ = true;
    doc.nativePath_ = path;
    DocumentChange change;
    change.cause = DocumentChange::Cause::Save;
    change.revision = doc.state_->revision;
    change.saveState = true;
    notify(doc, change, doc.observers_, doc.notifying_);
}

bool DocumentAccess::attachHistory(MusicDocument& doc) {
    if (doc.historyAttached_) return false;
    doc.historyAttached_ = true;
    return true;
}
void DocumentAccess::detachHistory(MusicDocument& doc) { doc.historyAttached_ = false; }

Result<std::unique_ptr<EditTransaction>> DocumentAccess::begin(const std::shared_ptr<MusicDocument>& doc) {
    if (doc->kind_ == SourceKind::LegacyMus || !doc->state_->model)
        return std::unexpected(failure(EditErrorCode::ReadOnly, TextId::EditReadOnly));
    if (doc->transactionActive_ || doc->notifying_)
        return std::unexpected(failure(EditErrorCode::TransactionActive, TextId::EditTransactionActive));
    return std::unique_ptr<EditTransaction>(new EditTransaction(doc));
}

Result<DocumentChange> DocumentAccess::publish(EditTransaction& tx, DocumentChange::Cause cause) {
    auto& doc = *tx.doc_;
    if (doc.state_ != tx.base_)
        return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    DocumentChange change;
    change.cause = cause;
    change.revision = tx.base_->revision;
    // Net no change (including edits that cancel out) publishes nothing.
    if ((tx.changes_.empty() || tx.xml_ == *tx.base_->xml) && tx.incarnations_ == tx.base_->incarnations) return change;
    if (auto built = tx.rebuild(); !built) return std::unexpected(built.error());
    const auto& candidate = *tx.candidate_;
    // Reject integrity problems the edit introduced; existing ones are the baseline's.
    std::multiset<std::string> before(tx.base_->parseDiagnostics.begin(), tx.base_->parseDiagnostics.end());
    for (const auto& message : candidate.parseDiagnostics) {
        const auto it = before.find(message);
        if (it == before.end())
            return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {message}));
        before.erase(it);
    }
    const auto& model = candidate.model->document;
    for (const auto& context : tx.timing_)
        if (auto timing = checkTiming(model, context); !timing) return std::unexpected(timing.error());
    // Changed entries must be reachable with symmetric links.
    for (const auto& c : tx.changes_) {
        if (c.section != "entries" || !c.after) continue;
        const auto node = parseElement(*c.after);
        const auto entry = model->getEntries()->get(std::stoi(std::string(node.attribute("entnum").value_or("0"))));
        if (!entry) return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {c.key}));
        const auto previous = entry->getPreviousEntryNumber(), next = entry->getNextEntryNumber();
        if (previous) {
            const auto p = model->getEntries()->get(previous);
            if (!p || p->getNextEntryNumber() != entry->getEntryNumber())
                return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {c.key}));
        }
        if (next) {
            const auto n = model->getEntries()->get(next);
            if (!n || n->getPreviousEntryNumber() != entry->getEntryNumber())
                return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {c.key}));
        }
    }
    auto next = std::make_shared<WorkingState>(candidate);
    next->revision = tx.base_->revision + 1;
    next->effective = tx.base_->effective;
    for (const auto& c : tx.changes_) {
        auto it = next->effective.find(c.key);
        if (it == next->effective.end()) {
            it = next->effective.emplace(c.key, EffectiveRecord{c.section, c.node, c.before, c.after}).first;
        } else {
            it->second.current = c.after;
        }
        if (it->second.baseline == it->second.current) next->effective.erase(it);
    }
    next->incarnations = tx.incarnations_;
    doc.state_ = next;
    tx.base_ = next;
    change.revision = next->revision;
    std::set<std::string> keys;
    for (const auto& c : tx.changes_)
        if (keys.insert(c.key).second) change.keys.push_back(c.key);
    tx.changes_.clear();
    change.removed = tx.removed_;
    change.timing = !tx.timing_.empty();
    change.pitch = tx.pitch_;
    change.layout = change.playback = true;
    change.saveState = true;
    // Shared music is invalidated in the score and every linked part.
    const auto parts = model->getOthers()->getArray<others::PartDefinition>(SCORE_PARTID);
    for (const auto& context : tx.contexts_) {
        change.contexts.push_back(context);
        for (const auto& part : parts) {
            if (part->getCmper() == SCORE_PARTID || context.part != SCORE_PARTID) continue;
            auto copy = context;
            copy.part = std::uint16_t(part->getCmper());
            change.contexts.push_back(copy);
        }
    }
    notify(doc, change, doc.observers_, doc.notifying_);
    return change;
}

EditTransaction::EditTransaction(std::shared_ptr<MusicDocument> document)
    : doc_(std::move(document)), base_(doc_->state_), xml_(*base_->xml), incarnations_(base_->incarnations),
      candidate_(base_) {
    doc_->transactionActive_ = true;
}
EditTransaction::~EditTransaction() { doc_->transactionActive_ = false; }

DocumentToken EditTransaction::document() const { return doc_->token_; }

Result<void> EditTransaction::rebuild() {
    if (candidate_) return {};
    try {
        auto loaded = integration::rebuild(xml_);
        auto state = std::make_shared<WorkingState>();
        state->revision = base_->revision + 1;
        state->model = std::move(loaded.model);
        state->xml = std::make_shared<const std::string>(xml_);
        state->summary = std::move(loaded.summary);
        state->parseDiagnostics = std::move(loaded.parseDiagnostics);
        state->incarnations = incarnations_;
        state->editable = true;
        candidate_ = std::move(state);
    } catch (const std::exception& error) {
        return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {error.what()}));
    }
    return {};
}

Result<DocumentSnapshot> EditTransaction::snapshot() {
    if (auto built = rebuild(); !built) return std::unexpected(built.error());
    return DocumentAccess::snapshot(candidate_, doc_->token_);
}

Result<std::shared_ptr<musx::dom::Document>> EditTransaction::model() {
    if (auto built = rebuild(); !built) return std::unexpected(built.error());
    return candidate_->model->document;
}

Result<EntryId> EditTransaction::reserveEntry() {
    if (doc_->counter_ == std::numeric_limits<EntryId>::max())
        return std::unexpected(failure(EditErrorCode::IdentityExhausted, TextId::EditIdentityExhausted));
    return ++doc_->counter_;
}

std::uint64_t EditTransaction::freshIncarnation() { return doc_->nextIncarnation_++; }

std::uint64_t EditTransaction::incarnation(EntryId entry, NoteId note) const {
    const auto it = incarnations_.find({entry, note});
    return it == incarnations_.end() ? 1 : it->second;
}

void EditTransaction::setIncarnation(const NoteIdentity& identity) {
    if (identity.incarnation == 1) incarnations_.erase({identity.entry, identity.note});
    else incarnations_[{identity.entry, identity.note}] = identity.incarnation;
    if (candidate_) {
        auto copy = std::make_shared<WorkingState>(*candidate_);
        copy->incarnations = incarnations_;
        candidate_ = std::move(copy);
    }
}

std::optional<std::string> EditTransaction::record(std::string_view k) const {
    const RecordIndex index(xml_);
    if (index.ambiguous(k)) return std::nullopt;
    const auto* r = index.find(k);
    if (!r) return std::nullopt;
    return xml_.substr(r->begin, r->end - r->begin);
}

Result<void> EditTransaction::put(std::string_view section, std::string_view node, std::string_view k,
    const std::optional<std::string>& replacement) {
    try {
        const auto before = record(k);
        if (before == replacement) return {};
        std::optional<RecordPosition> position;
        if (before && !replacement) position = recordPosition(xml_, k);
        xml_ = putRecord(xml_, section, node, k, before, replacement);
        changes_.push_back({std::string(section), std::string(node), std::string(k), before, replacement, std::move(position)});
        candidate_.reset();
    } catch (const std::exception& error) {
        return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()}));
    }
    return {};
}

std::vector<RecordChange> EditTransaction::since(std::size_t first) const {
    return {changes_.begin() + static_cast<std::ptrdiff_t>(std::min(first, changes_.size())), changes_.end()};
}

Result<void> EditTransaction::replay(const std::vector<RecordChange>& changes, bool reverse) {
    auto apply = [&](const RecordChange& c) -> Result<void> {
        const auto& expected = reverse ? c.after : c.before;
        const auto& replacement = reverse ? c.before : c.after;
        if (record(c.key) != expected) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
        if (!reverse || !c.position) return put(c.section, c.node, c.key, replacement);
        // Undoing a removal restores the record at its recorded position.
        try {
            xml_ = putRecord(xml_, c.section, c.node, c.key, std::nullopt, replacement, &*c.position);
            changes_.push_back({c.section, c.node, c.key, std::nullopt, replacement, std::nullopt});
            candidate_.reset();
        } catch (const std::exception& error) {
            return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()}));
        }
        return {};
    };
    if (reverse) {
        for (auto it = changes.rbegin(); it != changes.rend(); ++it)
            if (auto r = apply(*it); !r) return r;
    } else {
        for (const auto& c : changes)
            if (auto r = apply(c); !r) return r;
    }
    return {};
}

void EditTransaction::touch(const MusicalContext& context, bool timing, bool pitch) {
    auto general = context;
    general.part = 0;
    if (std::find(contexts_.begin(), contexts_.end(), general) == contexts_.end()) contexts_.push_back(general);
    if (timing && std::find(timing_.begin(), timing_.end(), general) == timing_.end()) timing_.push_back(general);
    pitch_ = pitch_ || pitch;
}

namespace {
std::string noteText(const EditTransaction::NewNote& note, const std::string& indent) {
    return "<note id=\"" + std::to_string(note.id) + "\">\n" + indent + "  <harmLev>" + std::to_string(note.harmLev) +
        "</harmLev>\n" + indent + "  <harmAlt>" + std::to_string(note.harmAlt) + "</harmAlt>\n" + indent +
        "  <isValid/>\n" + indent + "</note>";
}
int intValue(const RecordText& text, std::string_view child) {
    const auto v = text.value(child);
    return v ? std::stoi(*v) : 0;
}
// Finale keeps chord notes ordered from lowest to highest; ids are unchanged.
void orderNotes(RecordText& entry) {
    struct Item { int level, alteration; std::string text; };
    std::vector<Item> items;
    for (const auto& child : entry.root().children) {
        if (child.name != "note") continue;
        RecordText note(entry.text().substr(child.begin, child.end - child.begin), noteFieldOrder());
        items.push_back({intValue(note, "harmLev"), intValue(note, "harmAlt"), note.text()});
    }
    if (std::is_sorted(items.begin(), items.end(), [](const auto& a, const auto& b) {
            return std::pair(a.level, a.alteration) < std::pair(b.level, b.alteration); })) return;
    std::stable_sort(items.begin(), items.end(), [](const auto& a, const auto& b) {
        return std::pair(a.level, a.alteration) < std::pair(b.level, b.alteration); });
    for (const auto& item : items) {
        const auto note = parseElement(item.text);
        entry.replaceKeyedChild("note", "id", note.attribute("id").value_or(""), std::nullopt);
    }
    for (const auto& item : items) entry.insertChild("note", std::numeric_limits<std::size_t>::max(), item.text);
}
}

Result<void> EditTransaction::insertEntry(const NewEntry& entry) {
    const auto k = entryKey(entry.id);
    if (record(k)) return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {k}));
    std::string indent;
    try { indent = recordIndent(xml_, "entries", "entry"); }
    catch (const std::exception& error) { return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()})); }
    const auto c = indent + "  ";
    auto notes = entry.notes;
    std::stable_sort(notes.begin(), notes.end(), [](const auto& a, const auto& b) {
        return std::pair(a.harmLev, a.harmAlt) < std::pair(b.harmLev, b.harmAlt); });
    std::string text = "<entry entnum=\"" + std::to_string(entry.id) + "\" prev=\"" + std::to_string(entry.previous) +
        "\" next=\"" + std::to_string(entry.next) + "\">\n" + c + "<dura>" + std::to_string(entry.edu) + "</dura>\n" + c +
        "<numNotes>" + std::to_string(notes.size()) + "</numNotes>\n" + c + "<isValid/>\n" + c +
        (notes.empty() ? "<floatRest/>" : "<isNote/>");
    for (const auto& note : notes) text += "\n" + c + noteText(note, c);
    text += "\n" + indent + "</entry>";
    return put("entries", "entry", k, text);
}

Result<void> EditTransaction::removeEntry(EntryId entry) {
    const RecordIndex index(xml_);
    const auto value = std::to_string(entry);
    for (const auto& r : index.records()) {
        if (r.section != "details" || r.key.find(" entnum=" + value) == std::string::npos) continue;
        const auto node = parseElement(std::string_view(xml_).substr(r.begin, r.end - r.begin));
        if (node.attribute("entnum") != value) continue;
        if (r.node != "noteAlter")
            return std::unexpected(failure(EditErrorCode::AttachedData, TextId::EditAttachedData, {r.node}));
    }
    for (const auto& r : RecordIndex(xml_).records()) {
        if (r.section != "details" || r.node != "noteAlter") continue;
        const auto node = parseElement(std::string_view(xml_).substr(r.begin, r.end - r.begin));
        if (node.attribute("entnum") == value) {
            if (auto removed = put(r.section, r.node, r.key, std::nullopt); !removed) return removed;
            return removeEntry(entry);  // the index changed; continue with a fresh one
        }
    }
    removed_.push_back(entry);
    return put("entries", "entry", entryKey(entry), std::nullopt);
}

namespace {
Result<RecordText> entryText(const EditTransaction& tx, EntryId entry) {
    auto text = tx.record(entryKey(entry));
    if (!text) return std::unexpected(EditError{EditErrorCode::StaleTarget, TextId::EditStaleTarget, {}});
    try { return RecordText(std::move(*text), entryFieldOrder()); }
    catch (const std::exception& error) { return std::unexpected(EditError{EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()}}); }
}
}

#define FINALEREV_EDIT(body) \
    try { body } catch (const std::exception& error) { \
        return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()})); }

Result<void> EditTransaction::setEntryLinks(EntryId entry, std::optional<EntryId> previous, std::optional<EntryId> next) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(
        if (previous) text->setAttribute("prev", std::to_string(*previous));
        if (next) text->setAttribute("next", std::to_string(*next));
        return put("entries", "entry", entryKey(entry), text->text());)
}

Result<void> EditTransaction::setEntryDuration(EntryId entry, int edu) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(text->setValue("dura", std::to_string(edu)); return put("entries", "entry", entryKey(entry), text->text());)
}

Result<void> EditTransaction::setNotePitch(EntryId entry, NoteId note, int harmLev, int harmAlt) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(
        const auto id = std::to_string(note);
        auto child = text->keyedChild("note", "id", id);
        if (!child) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
        RecordText n(*child, noteFieldOrder());
        n.setValue("harmLev", std::to_string(harmLev));
        n.setValue("harmAlt", std::to_string(harmAlt));
        text->replaceKeyedChild("note", "id", id, n.text());
        orderNotes(*text);
        return put("entries", "entry", entryKey(entry), text->text());)
}

Result<void> EditTransaction::addNote(EntryId entry, const NewNote& note) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(
        if (text->keyedChild("note", "id", std::to_string(note.id)))
            return std::unexpected(failure(EditErrorCode::Verification, TextId::EditVerificationFailed, {entryKey(entry)}));
        const auto count = intValue(*text, "numNotes");
        text->insertChild("note", std::numeric_limits<std::size_t>::max(), noteText(note, text->childIndent()));
        text->setValue("numNotes", std::to_string(count + 1));
        text->setFlag("floatRest", false);
        text->setFlag("isNote", true);
        orderNotes(*text);
        return put("entries", "entry", entryKey(entry), text->text());)
}

namespace {
// noteAlter records attached to one note (entnum attribute plus noteID child).
std::vector<RecordSpan> noteAttachments(const std::string& xml, EntryId entry, std::optional<NoteId> note) {
    std::vector<RecordSpan> result;
    const auto value = std::to_string(entry);
    for (const auto& r : RecordIndex(xml).records()) {
        if (r.section != "details" || r.node != "noteAlter") continue;
        RecordText text(xml.substr(r.begin, r.end - r.begin), {});
        if (text.root().attribute("entnum") != value) continue;
        if (note && text.value("noteID") != std::to_string(*note)) continue;
        result.push_back(r);
    }
    return result;
}
}

Result<void> EditTransaction::removeNote(EntryId entry, NoteId note) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(
        const auto count = intValue(*text, "numNotes");
        if (count <= 1) return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {"last note"}));
        text->replaceKeyedChild("note", "id", std::to_string(note), std::nullopt);
        text->setValue("numNotes", std::to_string(count - 1));
        for (const auto& r : noteAttachments(xml_, entry, note))
            if (auto removed = put(r.section, r.node, r.key, std::nullopt); !removed) return removed;
        return put("entries", "entry", entryKey(entry), text->text());)
}

Result<void> EditTransaction::makeFloatingRest(EntryId entry) {
    auto text = entryText(*this, entry);
    if (!text) return std::unexpected(text.error());
    FINALEREV_EDIT(
        for (const auto& r : noteAttachments(xml_, entry, std::nullopt))
            if (auto removed = put(r.section, r.node, r.key, std::nullopt); !removed) return removed;
        std::vector<std::string> ids;
        for (const auto& child : text->root().children)
            if (child.name == "note") ids.emplace_back(child.attribute("id").value_or(""));
        for (const auto& id : ids) text->replaceKeyedChild("note", "id", id, std::nullopt);
        text->setValue("numNotes", "0");
        text->setFlag("isNote", false);
        text->setFlag("floatRest", true);
        return put("entries", "entry", entryKey(entry), text->text());)
}

Result<void> EditTransaction::setFrameBounds(int frame, int inci, EntryId start, EntryId end) {
    const auto k = frameKey(frame, inci);
    auto current = record(k);
    if (!current) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    FINALEREV_EDIT(
        RecordText text(*current, order<others::Frame>());
        text.setValue("startEntry", std::to_string(start));
        text.setValue("endEntry", std::to_string(end));
        return put("others", "frameSpec", k, text.text());)
}

Result<int> EditTransaction::createFrame(int staff, int measure, unsigned layer, EntryId start, EntryId end, int clef) {
    try {
        int frame = 0;
        for (const auto& r : RecordIndex(xml_).records())
            if (r.section == "others" && r.node == "frameSpec")
                frame = std::max(frame, std::stoi(std::string(*parseElement(std::string_view(xml_).substr(r.begin, r.end - r.begin)).attribute("cmper"))));
        if (++frame > std::numeric_limits<Cmper>::max())
            return std::unexpected(failure(EditErrorCode::IdentityExhausted, TextId::EditIdentityExhausted));
        const auto indent = recordIndent(xml_, "others", "frameSpec");
        const auto text = "<frameSpec cmper=\"" + std::to_string(frame) + "\" inci=\"0\">\n" + indent + "  <startEntry>" +
            std::to_string(start) + "</startEntry>\n" + indent + "  <endEntry>" + std::to_string(end) + "</endEntry>\n" +
            indent + "</frameSpec>";
        if (auto r = put("others", "frameSpec", frameKey(frame, 0), text); !r) return std::unexpected(r.error());
        const auto k = holdKey(staff, measure);
        if (auto hold = record(k)) {
            RecordText h(*hold, order<details::GFrameHold>());
            h.setValue(layerChild(layer), std::to_string(frame));
            if (auto r = put("details", "gfhold", k, h.text()); !r) return std::unexpected(r.error());
        } else {
            const auto holdIndent = recordIndent(xml_, "details", "gfhold");
            const auto created = "<gfhold cmper1=\"" + std::to_string(staff) + "\" cmper2=\"" + std::to_string(measure) + "\">\n" +
                holdIndent + "  <clefID>" + std::to_string(clef) + "</clefID>\n" + holdIndent + "  <" + layerChild(layer) + ">" +
                std::to_string(frame) + "</" + layerChild(layer) + ">\n" + holdIndent + "</gfhold>";
            if (auto r = put("details", "gfhold", k, created); !r) return std::unexpected(r.error());
        }
        return frame;
    } catch (const std::exception& error) {
        return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {error.what()}));
    }
}

Result<void> EditTransaction::removeFrame(int staff, int measure, unsigned layer, int frame, int inci) {
    if (auto r = put("others", "frameSpec", frameKey(frame, inci), std::nullopt); !r) return r;
    const auto k = holdKey(staff, measure);
    auto hold = record(k);
    if (!hold) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    FINALEREV_EDIT(
        RecordText h(*hold, order<details::GFrameHold>());
        h.setFlag(layerChild(layer), false);
        return put("details", "gfhold", k, h.text());)
}

Result<void> EditTransaction::setTupletRatio(EntryId entry, int inci, int symbolicNum, int symbolicDur, int refNum, int refDur) {
    const auto k = key("details", "tupletDef", {{"entnum", std::to_string(entry)}, {"inci", std::to_string(inci)}});
    auto current = record(k);
    if (!current) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    FINALEREV_EDIT(
        RecordText text(*current, order<details::TupletDef>());
        text.setValue("symbolicNum", std::to_string(symbolicNum));
        text.setValue("symbolicDur", std::to_string(symbolicDur));
        text.setValue("refNum", std::to_string(refNum));
        text.setValue("refDur", std::to_string(refDur));
        return put("details", "tupletDef", k, text.text());)
}

Result<void> EditTransaction::setPartMeasureWidth(int part, int measure, int width) {
    const auto k = key("others", "measSpec", {{"part", std::to_string(part)}, {"cmper", std::to_string(measure)}});
    auto current = record(k);
    if (!current) return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {k}));
    FINALEREV_EDIT(
        RecordText text(*current, order<others::Measure>());
        if (!text.has("width")) return std::unexpected(failure(EditErrorCode::Unsupported, TextId::EditUnsupported, {k}));
        text.setValue("width", std::to_string(width));
        return put("others", "measSpec", k, text.text());)
}
}
