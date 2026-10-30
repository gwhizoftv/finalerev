#include <musx/musx.h>
#include "NoteEntry.h"
#include "DocumentEdit.h"
#include "save/XmlPatch.h"
#include <algorithm>
#include <numeric>

namespace finalerev {
using namespace musx::dom;
using integration::DocumentAccess;
using integration::EditTransaction;
using integration::NoteIdentity;
using integration::RecordChange;
using localization::TextId;

namespace {
constexpr NoteId MaxFreshNote = 12;  // the initial fresh chord-note id subset (31 is the rest id)

EditError failure(EditErrorCode code, TextId text, std::vector<std::string> args = {}) {
    return {code, text, std::move(args)};
}
std::unexpected<EditError> fail(EditErrorCode code, TextId text, std::vector<std::string> args = {}) {
    return std::unexpected(failure(code, text, std::move(args)));
}

Rational normalized(Rational r) {
    if (r.denominator < 0) { r.numerator = -r.numerator; r.denominator = -r.denominator; }
    const auto g = std::gcd(r.numerator, r.denominator);
    if (g > 1) { r.numerator /= g; r.denominator /= g; }
    return r;
}
Rational sum(Rational a, Rational b) {
    return normalized({a.numerator * b.denominator + b.numerator * a.denominator, a.denominator * b.denominator});
}

Result<void> scoreVoiceOne(const MusicalContext& c) {
    if (c.layer < 1 || c.layer > 4) return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
    if (c.part != SCORE_PARTID) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"part-scoped note edit"});
    if (c.voice != 1) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"voice 2"});
    return {};
}

Result<MusxInstance<others::StaffComposite>> standardStaff(const DocumentPtr& doc, const MusicalContext& c) {
    const auto staff = others::StaffComposite::createCurrent(doc, SCORE_PARTID, StaffCmper(c.staff), MeasCmper(c.measure), 0);
    if (!staff || !doc->getOthers()->get<others::Measure>(SCORE_PARTID, Cmper(c.measure)))
        return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
    if (staff->notationStyle != others::Staff::NotationStyle::Standard)
        return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"percussion or tablature staff"});
    return staff;
}

// Finale harmLev/harmAlt for a written pitch, found by searching the native
// values whose contextual written spelling (key, staff transposition) round-
// trips exactly through musxdom. Ambiguity or no match is rejected.
Result<std::pair<int, int>> nativePitch(const DocumentPtr& doc, const MusicalContext& c, WrittenPitch p) {
    if (p.alteration < -2 || p.alteration > 2 || p.diatonicFromMiddleC < -28 || p.diatonicFromMiddleC > 41)
        return fail(EditErrorCode::InvalidPitch, TextId::EditInvalidPitch);
    auto staff = standardStaff(doc, c);
    if (!staff) return std::unexpected(staff.error());
    const auto measure = doc->getOthers()->get<others::Measure>(SCORE_PARTID, Cmper(c.measure));
    const auto key = measure->createKeySignature(StaffCmper(c.staff));
    if (!key || !key->isBuiltIn()) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"nonstandard key"});
    const auto clef = (*staff)->calcClefIndex(true);
    Note probe(doc, 1);
    std::vector<std::pair<int, int>> matches;
    for (int level = -80; level <= 80; ++level) {
        for (int alteration = -7; alteration <= 7; ++alteration) {
            probe.harmLev = level;
            probe.harmAlt = alteration;
            const auto q = probe.calcNoteProperties(key, KeySignature::KeyContext::Written, clef, nullptr, *staff, false);
            if ((q.octave - 4) * 7 + static_cast<int>(q.noteName) == p.diatonicFromMiddleC && q.alteration == p.alteration)
                matches.emplace_back(level, alteration);
        }
    }
    if (matches.empty()) return fail(EditErrorCode::InvalidPitch, TextId::EditInvalidPitch);
    if (matches.size() > 1) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"ambiguous transposition"});
    return matches.front();
}

// Flags whose attached records Stage 4 cannot keep consistent across a
// structural change of the entry.
Result<void> structural(const MusxInstance<Entry>& entry) {
    if (entry->voice2 || entry->v2Launch) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"voice 2"});
    const std::pair<bool, const char*> attached[] = {
        {entry->lyricDetail, "lyric"}, {entry->articDetail, "articulation"}, {entry->smartShapeDetail, "smart shape"},
        {entry->crossStaff, "cross-staff"}, {entry->performanceData, "performance"}, {entry->beamExt, "beam extension"},
        {entry->tupletStart, "tuplet"}};
    for (const auto& [present, name] : attached)
        if (present) return fail(EditErrorCode::AttachedData, TextId::EditAttachedData, {name});
    return {};
}
Result<void> untied(const MusxInstance<Entry>& entry, std::optional<NoteId> only = std::nullopt) {
    for (const auto& note : entry->notes) {
        if (only && note->getNoteId() != *only) continue;
        if (note->tieStart || note->tieEnd) return fail(EditErrorCode::AttachedData, TextId::EditAttachedData, {"tie"});
    }
    return {};
}

struct Layer {
    bool exists = false;
    int frame = 0, inci = 0;
    EntryId start = 0, end = 0;
};
Result<Layer> layerOf(const DocumentPtr& doc, const MusicalContext& c) {
    const auto hold = doc->getDetails()->get<details::GFrameHold>(SCORE_PARTID, Cmper(c.staff), Cmper(c.measure));
    if (!hold) return Layer{};
    const auto [frame, start] = hold->findLayerFrame(LayerIndex(c.layer - 1));
    if (!frame) return Layer{};
    if (start != 0 || frame->startTime || !frame->startEntry)
        return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"legacy pickup frame"});
    bool voice2 = false;
    frame->iterateRawEntries([&](const auto& e) { voice2 = voice2 || e->voice2 || e->v2Launch; return true; });
    if (voice2) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"voice 2"});
    return Layer{true, frame->getCmper(), frame->getInci().value_or(0), frame->startEntry, frame->endEntry};
}

// Resolves a handle in one revision; the entry must still be at its context.
Result<MusxInstance<Entry>> resolve(const DocumentSnapshot& s, const EntryHandle& handle) {
    if (!(handle.document == s.document())) return fail(EditErrorCode::ForeignDocument, TextId::EditForeignDocument);
    if (auto view = s.entry(handle); !view) return std::unexpected(view.error());
    return DocumentAccess::model(s)->getEntries()->get(handle.entry);
}
Result<MusxInstance<Note>> resolveNote(const DocumentSnapshot& s, const NoteHandle& handle) {
    auto entry = resolve(s, handle.parent);
    if (!entry) return std::unexpected(entry.error());
    const auto state = DocumentAccess::state(s);
    for (const auto& note : (*entry)->notes)
        if (note->getNoteId() == handle.note && state->incarnation(handle.parent.entry, handle.note) == handle.incarnation)
            return MusxInstance<Note>(note);
    return fail(EditErrorCode::StaleTarget, TextId::EditStaleTarget);
}

// Commands record the exact record changes of their first application; undo
// and redo replay those bytes and note incarnations, never recomputing them.
class RecordedCommand : public EditCommand {
public:
    Result<void> validate(const DocumentSnapshot& snapshot) const final {
        if (!DocumentAccess::state(snapshot)->editable) return fail(EditErrorCode::ReadOnly, TextId::EditReadOnly);
        return check(snapshot);
    }
protected:
    virtual Result<void> check(const DocumentSnapshot& snapshot) const = 0;
    virtual Result<void> perform(EditTransaction& tx, const DocumentSnapshot& candidate) = 0;
    void touch(const MusicalContext& context, bool timing, bool pitch) { touches_.push_back({context, timing, pitch}); }
    void incarnation(EditTransaction& tx, NoteIdentity before, NoteIdentity after) {
        before_.push_back(before);
        after_.push_back(after);
        tx.setIncarnation(after);
    }
    Result<ChangeOutcome> apply(EditTransaction& tx) final {
        if (recorded_) {
            if (auto r = tx.replay(changes_, false); !r) return std::unexpected(r.error());
            for (const auto& n : after_) tx.setIncarnation(n);
            return outcome(tx);
        }
        auto candidate = tx.snapshot();
        if (!candidate) return std::unexpected(candidate.error());
        if (auto valid = validate(*candidate); !valid) return std::unexpected(valid.error());
        const auto mark = tx.mark();
        if (auto r = perform(tx, *candidate); !r) return std::unexpected(r.error());
        changes_ = tx.since(mark);
        recorded_ = true;
        return outcome(tx);
    }
    Result<ChangeOutcome> revert(EditTransaction& tx) final {
        if (!recorded_) return ChangeOutcome{};
        if (auto r = tx.replay(changes_, true); !r) return std::unexpected(r.error());
        for (auto it = before_.rbegin(); it != before_.rend(); ++it) tx.setIncarnation(*it);
        return outcome(tx);
    }
private:
    struct Touch { MusicalContext context; bool timing, pitch; };
    ChangeOutcome outcome(EditTransaction& tx) const {
        ChangeOutcome o{!changes_.empty() || !after_.empty(), {}};
        for (const auto& t : touches_) {
            tx.touch(t.context, t.timing, t.pitch);
            o.contexts.push_back(t.context);
        }
        return o;
    }
    std::vector<RecordChange> changes_;
    std::vector<NoteIdentity> before_, after_;
    std::vector<Touch> touches_;
    bool recorded_ = false;
};

class InsertCommand final : public RecordedCommand {
public:
    InsertCommand(InsertionPoint at, std::optional<WrittenPitch> pitch, int edu) : at_(std::move(at)), pitch_(pitch), edu_(edu) {}
    CommandDescription describe() const override { return {pitch_ ? TextId::EditInsertNote : TextId::EditInsertRest, {}}; }
protected:
    struct Plan {
        Layer layer;
        EntryId before = 0, previous = 0, next = 0;
        std::optional<std::pair<int, int>> pitch;
    };
    Result<Plan> plan(const DocumentSnapshot& s) const {
        if (!(at_.document == s.document())) return fail(EditErrorCode::ForeignDocument, TextId::EditForeignDocument);
        if (auto r = scoreVoiceOne(at_.context); !r) return std::unexpected(r.error());
        const auto doc = DocumentAccess::model(s);
        if (auto staff = standardStaff(doc, at_.context); !staff) return std::unexpected(staff.error());
        Plan p;
        auto layer = layerOf(doc, at_.context);
        if (!layer) return std::unexpected(layer.error());
        p.layer = *layer;
        auto views = s.entries(at_.context);
        if (!views) return std::unexpected(views.error());
        const auto onset = normalized(at_.onset);
        if (at_.before) {
            if (!(at_.before->context == at_.context)) return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
            const auto it = std::find_if(views->begin(), views->end(), [&](const auto& v) { return v.handle.entry == at_.before->entry; });
            if (it == views->end()) return fail(EditErrorCode::StaleTarget, TextId::EditStaleTarget);
            if (!(normalized(it->onset) == onset)) return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
            if (it->duration.baseEdu && doc->getEntries()->get(it->handle.entry)->graceNote)
                return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"grace note position"});
            p.before = it->handle.entry;
            p.previous = it->previous;
            p.next = it->handle.entry;
        } else {
            Rational end;
            for (const auto& v : *views) end = sum(v.onset, v.effectiveDuration);
            if (!(normalized(end) == onset)) return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
            if (p.layer.exists) {
                p.previous = p.layer.end;
                p.next = doc->getEntries()->get(p.layer.end)->getNextEntryNumber();
            }
        }
        // A tie from the preceding entry would be redirected to the new entry.
        if (p.previous) {
            const auto previous = doc->getEntries()->get(p.previous);
            if (previous) for (const auto& note : previous->notes)
                if (note->tieStart) return fail(EditErrorCode::AttachedData, TextId::EditAttachedData, {"tie"});
        }
        if (pitch_) {
            auto native = nativePitch(doc, at_.context, *pitch_);
            if (!native) return std::unexpected(native.error());
            p.pitch = *native;
        }
        return p;
    }
    Result<void> check(const DocumentSnapshot& s) const override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        const auto id = tx.reserveEntry();
        if (!id) return std::unexpected(id.error());
        EditTransaction::NewEntry entry{*id, p->previous, p->next, edu_, {}};
        if (p->pitch) entry.notes.push_back({1, p->pitch->first, p->pitch->second});
        if (auto r = tx.insertEntry(entry); !r) return r;
        const auto& c = at_.context;
        if (!p->layer.exists) {
            const auto staff = others::StaffComposite::createCurrent(DocumentAccess::model(s), SCORE_PARTID,
                StaffCmper(c.staff), MeasCmper(c.measure), 0);
            if (auto frame = tx.createFrame(c.staff, c.measure, c.layer, *id, *id, staff->calcClefIndex()); !frame)
                return std::unexpected(frame.error());
        } else {
            if (p->previous) if (auto r = tx.setEntryLinks(p->previous, std::nullopt, *id); !r) return r;
            if (p->next) if (auto r = tx.setEntryLinks(p->next, *id, std::nullopt); !r) return r;
            const bool first = p->before && p->before == p->layer.start;
            if (auto r = tx.setFrameBounds(p->layer.frame, p->layer.inci, first ? *id : p->layer.start,
                    p->before ? p->layer.end : *id); !r) return r;
        }
        if (p->pitch) incarnation(tx, {*id, 1, 1}, {*id, 1, tx.freshIncarnation()});
        touch(c, true, p->pitch.has_value());
        return {};
    }
private:
    InsertionPoint at_;
    std::optional<WrittenPitch> pitch_;
    int edu_;
};

class DeleteEntryCommand final : public RecordedCommand {
public:
    explicit DeleteEntryCommand(EntryHandle handle) : handle_(handle) {}
    CommandDescription describe() const override { return {TextId::EditDeleteEntry, {}}; }
protected:
    Result<void> check(const DocumentSnapshot& s) const override {
        if (auto r = scoreVoiceOne(handle_.context); !r) return r;
        auto entry = resolve(s, handle_);
        if (!entry) return std::unexpected(entry.error());
        if (auto r = structural(*entry); !r) return r;
        if (auto r = untied(*entry); !r) return r;
        if (auto layer = layerOf(DocumentAccess::model(s), handle_.context); !layer) return std::unexpected(layer.error());
        // Records Stage 4 cannot update may refer to this entry by number.
        const auto references = integration::unsupportedReferences(s.currentXml(), handle_.entry);
        if (!references.empty()) return fail(EditErrorCode::AttachedData, TextId::EditAttachedData, {references.front()});
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        const auto doc = DocumentAccess::model(s);
        const auto entry = doc->getEntries()->get(handle_.entry);
        const auto layer = *layerOf(doc, handle_.context);
        const auto previous = entry->getPreviousEntryNumber(), next = entry->getNextEntryNumber();
        const auto& c = handle_.context;
        if (previous) if (auto r = tx.setEntryLinks(previous, std::nullopt, next); !r) return r;
        if (next) if (auto r = tx.setEntryLinks(next, previous, std::nullopt); !r) return r;
        if (layer.start == handle_.entry && layer.end == handle_.entry) {
            if (auto r = tx.removeFrame(c.staff, c.measure, c.layer, layer.frame, layer.inci); !r) return r;
        } else if (layer.start == handle_.entry || layer.end == handle_.entry) {
            if (auto r = tx.setFrameBounds(layer.frame, layer.inci, layer.start == handle_.entry ? next : layer.start,
                    layer.end == handle_.entry ? previous : layer.end); !r) return r;
        }
        const auto state = DocumentAccess::state(s);
        for (const auto& note : entry->notes) {
            const auto id = note->getNoteId();
            incarnation(tx, {handle_.entry, id, state->incarnation(handle_.entry, id)}, {handle_.entry, id, 1});
        }
        if (auto r = tx.removeEntry(handle_.entry); !r) return r;
        touch(c, true, true);
        return {};
    }
private:
    EntryHandle handle_;
};

class DeleteNoteCommand final : public RecordedCommand {
public:
    explicit DeleteNoteCommand(NoteHandle handle) : handle_(handle) {}
    CommandDescription describe() const override { return {TextId::EditDeleteNote, {}}; }
protected:
    Result<void> check(const DocumentSnapshot& s) const override {
        if (auto r = scoreVoiceOne(handle_.parent.context); !r) return r;
        auto note = resolveNote(s, handle_);
        if (!note) return std::unexpected(note.error());
        auto entry = resolve(s, handle_.parent);
        return untied(*entry, handle_.note);
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        const auto entry = *resolve(s, handle_.parent);
        const auto r = entry->notes.size() == 1 ? tx.makeFloatingRest(handle_.parent.entry) :
            tx.removeNote(handle_.parent.entry, handle_.note);
        if (!r) return r;
        incarnation(tx, {handle_.parent.entry, handle_.note, handle_.incarnation}, {handle_.parent.entry, handle_.note, 1});
        touch(handle_.parent.context, false, true);
        return {};
    }
private:
    NoteHandle handle_;
};

class AddChordNoteCommand final : public RecordedCommand {
public:
    AddChordNoteCommand(EntryHandle handle, WrittenPitch pitch) : handle_(handle), pitch_(pitch) {}
    CommandDescription describe() const override { return {TextId::EditAddChordNote, {}}; }
protected:
    Result<std::pair<NoteId, std::pair<int, int>>> plan(const DocumentSnapshot& s) const {
        if (auto r = scoreVoiceOne(handle_.context); !r) return std::unexpected(r.error());
        auto entry = resolve(s, handle_);
        if (!entry) return std::unexpected(entry.error());
        if ((*entry)->voice2 || (*entry)->v2Launch) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"voice 2"});
        auto native = nativePitch(DocumentAccess::model(s), handle_.context, pitch_);
        if (!native) return std::unexpected(native.error());
        std::vector<bool> used(MaxFreshNote + 1);
        for (const auto& note : (*entry)->notes) {
            if (std::pair(note->harmLev, note->harmAlt) == *native) return fail(EditErrorCode::InvalidPitch, TextId::EditInvalidPitch);
            if (note->getNoteId() <= MaxFreshNote) used[note->getNoteId()] = true;
        }
        if (!(*entry)->isNote && !(*entry)->notes.empty())
            return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"positioned rest"});
        for (NoteId id = 1; id <= MaxFreshNote; ++id)
            if (!used[id]) return std::pair(id, *native);
        return fail(EditErrorCode::IdentityExhausted, TextId::EditIdentityExhausted);
    }
    Result<void> check(const DocumentSnapshot& s) const override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        const auto [id, native] = *p;
        if (auto r = tx.addNote(handle_.entry, {id, native.first, native.second}); !r) return r;
        incarnation(tx, {handle_.entry, id, 1}, {handle_.entry, id, tx.freshIncarnation()});
        touch(handle_.context, false, true);
        return {};
    }
private:
    EntryHandle handle_;
    WrittenPitch pitch_;
};

class ChangePitchCommand final : public RecordedCommand {
public:
    ChangePitchCommand(NoteHandle handle, WrittenPitch pitch) : handle_(handle), pitch_(pitch) {}
    CommandDescription describe() const override { return {TextId::EditChangePitch, {}}; }
protected:
    Result<std::pair<int, int>> plan(const DocumentSnapshot& s) const {
        if (auto r = scoreVoiceOne(handle_.parent.context); !r) return std::unexpected(r.error());
        auto note = resolveNote(s, handle_);
        if (!note) return std::unexpected(note.error());
        if ((*note)->tieStart || (*note)->tieEnd) return fail(EditErrorCode::AttachedData, TextId::EditAttachedData, {"tie"});
        auto native = nativePitch(DocumentAccess::model(s), handle_.parent.context, pitch_);
        if (!native) return std::unexpected(native.error());
        for (const auto& other : (*resolve(s, handle_.parent))->notes)
            if (other->getNoteId() != handle_.note && std::pair(other->harmLev, other->harmAlt) == *native)
                return fail(EditErrorCode::InvalidPitch, TextId::EditInvalidPitch);
        return *native;
    }
    Result<void> check(const DocumentSnapshot& s) const override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        if (auto r = tx.setNotePitch(handle_.parent.entry, handle_.note, p->first, p->second); !r) return r;
        touch(handle_.parent.context, false, true);
        return {};
    }
private:
    NoteHandle handle_;
    WrittenPitch pitch_;
};

class ChangeDurationCommand final : public RecordedCommand {
public:
    ChangeDurationCommand(EntryHandle handle, int edu) : handle_(handle), edu_(edu) {}
    CommandDescription describe() const override { return {TextId::EditChangeDuration, {}}; }
protected:
    Result<void> check(const DocumentSnapshot& s) const override {
        if (auto r = scoreVoiceOne(handle_.context); !r) return r;
        auto entry = resolve(s, handle_);
        if (!entry) return std::unexpected(entry.error());
        if ((*entry)->voice2 || (*entry)->v2Launch) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"voice 2"});
        if (auto layer = layerOf(DocumentAccess::model(s), handle_.context); !layer) return std::unexpected(layer.error());
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot&) override {
        if (auto r = tx.setEntryDuration(handle_.entry, edu_); !r) return r;
        touch(handle_.context, true, false);
        return {};
    }
private:
    EntryHandle handle_;
    int edu_;
};

class ChangeTupletRatioCommand final : public RecordedCommand {
public:
    ChangeTupletRatioCommand(TupletHandle tuplet, TupletRatio ratio, int symbolic, int reference)
        : tuplet_(tuplet), ratio_(ratio), symbolic_(symbolic), reference_(reference) {}
    CommandDescription describe() const override { return {TextId::EditChangeTupletRatio, {}}; }
protected:
    Result<MusicalContext> plan(const DocumentSnapshot& s) const {
        if (!(tuplet_.document == s.document())) return fail(EditErrorCode::ForeignDocument, TextId::EditForeignDocument);
        if (tuplet_.part != SCORE_PARTID) return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"part-scoped tuplet"});
        const auto doc = DocumentAccess::model(s);
        const auto def = doc->getDetails()->get<details::TupletDef>(SCORE_PARTID, tuplet_.start, Inci(tuplet_.incident));
        const auto entry = doc->getEntries()->get(tuplet_.start);
        if (!def || !entry || !entry->location.found()) return fail(EditErrorCode::StaleTarget, TextId::EditStaleTarget);
        const MusicalContext c{SCORE_PARTID, std::int16_t(entry->location.staffId), std::int16_t(entry->location.measureId),
            unsigned(entry->location.layerIndex) + 1, entry->voice2 ? 2u : 1u};
        if (auto r = scoreVoiceOne(c); !r) return std::unexpected(r.error());
        // Only simple, non-nested tuplets: no other tuplet may overlap this one.
        details::GFrameHoldContext hold(doc, SCORE_PARTID, Cmper(c.staff), Cmper(c.measure));
        const auto frame = hold ? hold.createEntryFrame(LayerIndex(c.layer - 1)) : nullptr;
        if (!frame) return fail(EditErrorCode::StaleTarget, TextId::EditStaleTarget);
        const EntryFrame::TupletInfo* target = nullptr;
        for (const auto& t : frame->tupletInfo)
            if (t.tuplet->getEntryNumber() == tuplet_.start && t.tuplet->getInci().value_or(0) == tuplet_.incident) target = &t;
        if (!target) return fail(EditErrorCode::StaleTarget, TextId::EditStaleTarget);
        for (const auto& t : frame->tupletInfo)
            if (&t != target && !(t.endIndex < target->startIndex || t.startIndex > target->endIndex))
                return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"nested tuplet"});
        return c;
    }
    Result<void> check(const DocumentSnapshot& s) const override {
        auto p = plan(s);
        if (!p) return std::unexpected(p.error());
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot& s) override {
        auto c = plan(s);
        if (!c) return std::unexpected(c.error());
        if (auto r = tx.setTupletRatio(tuplet_.start, tuplet_.incident, ratio_.symbolicCount, symbolic_,
                ratio_.referenceCount, reference_); !r) return r;
        touch(*c, true, false);
        return {};
    }
private:
    TupletHandle tuplet_;
    TupletRatio ratio_;
    int symbolic_, reference_;
};

class ChangePartMeasureWidthCommand final : public RecordedCommand {
public:
    ChangePartMeasureWidthCommand(PartMeasureHandle measure, std::int32_t evpu) : measure_(measure), evpu_(evpu) {}
    CommandDescription describe() const override { return {TextId::EditChangePartMeasureWidth, {}}; }
protected:
    Result<void> check(const DocumentSnapshot& s) const override {
        if (!(measure_.document == s.document())) return fail(EditErrorCode::ForeignDocument, TextId::EditForeignDocument);
        const auto doc = DocumentAccess::model(s);
        if (measure_.part == SCORE_PARTID || !doc->getOthers()->get<others::PartDefinition>(SCORE_PARTID, measure_.part))
            return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
        // The override must already exist explicitly; inherited widths are not rewritten.
        const auto key = integration::recordKey("others", "measSpec",
            {{"part", std::to_string(measure_.part)}, {"cmper", std::to_string(measure_.measure)}});
        const integration::RecordIndex index(s.currentXml());
        if (!index.find(key) || index.ambiguous(key))
            return fail(EditErrorCode::Unsupported, TextId::EditUnsupported, {"no explicit part measure override"});
        return {};
    }
    Result<void> perform(EditTransaction& tx, const DocumentSnapshot&) override {
        if (auto r = tx.setPartMeasureWidth(measure_.part, measure_.measure, evpu_); !r) return r;
        touch({measure_.part, 0, measure_.measure, 1, 1}, false, false);
        return {};
    }
private:
    PartMeasureHandle measure_;
    std::int32_t evpu_;
};

// Factories check arguments and document identity only. Targets and musical
// context are validated by UndoHistory against the revision the command will
// change, so grouped commands can build on earlier commands' staged results.
Result<std::unique_ptr<EditCommand>> checked(const MusicDocument& document, DocumentToken token, std::unique_ptr<EditCommand> command) {
    if (!(token == document.token())) return fail(EditErrorCode::ForeignDocument, TextId::EditForeignDocument);
    if (!document.capabilities().edit) return fail(EditErrorCode::ReadOnly, TextId::EditReadOnly);
    return command;
}
}

std::optional<int> NoteEntry::edu(WrittenDuration d) {
    const auto base = d.baseEdu;
    if (base < 16 || base > 8192 || (base & (base - 1)) || d.dots > 3 || (base >> d.dots) < 1) return std::nullopt;
    int total = 0;
    for (unsigned i = 0; i <= d.dots; ++i) total += int(base >> i);
    return total;
}

Result<std::unique_ptr<EditCommand>> NoteEntry::insertNote(const MusicDocument& document, InsertionPoint at,
    WrittenPitch pitch, WrittenDuration duration) {
    const auto value = edu(duration);
    if (!value) return fail(EditErrorCode::InvalidDuration, TextId::EditInvalidDuration);
    return checked(document, at.document, std::make_unique<InsertCommand>(at, pitch, *value));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::insertRest(const MusicDocument& document, InsertionPoint at, WrittenDuration duration) {
    const auto value = edu(duration);
    if (!value) return fail(EditErrorCode::InvalidDuration, TextId::EditInvalidDuration);
    return checked(document, at.document, std::make_unique<InsertCommand>(at, std::nullopt, *value));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::addChordNote(const MusicDocument& document, EntryHandle entry, WrittenPitch pitch) {
    return checked(document, entry.document, std::make_unique<AddChordNoteCommand>(entry, pitch));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::deleteNote(const MusicDocument& document, NoteHandle note) {
    return checked(document, note.parent.document, std::make_unique<DeleteNoteCommand>(note));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::deleteEntry(const MusicDocument& document, EntryHandle entry) {
    return checked(document, entry.document, std::make_unique<DeleteEntryCommand>(entry));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::changePitch(const MusicDocument& document, NoteHandle note, WrittenPitch pitch) {
    return checked(document, note.parent.document, std::make_unique<ChangePitchCommand>(note, pitch));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::changeDuration(const MusicDocument& document, EntryHandle entry, WrittenDuration duration) {
    const auto value = edu(duration);
    if (!value) return fail(EditErrorCode::InvalidDuration, TextId::EditInvalidDuration);
    return checked(document, entry.document, std::make_unique<ChangeDurationCommand>(entry, *value));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::changeTupletRatio(const MusicDocument& document, TupletHandle tuplet, TupletRatio ratio) {
    const auto symbolic = edu(ratio.symbolicDuration), reference = edu(ratio.referenceDuration);
    if (!symbolic || !reference || ratio.symbolicCount < 1 || ratio.referenceCount < 1 ||
        ratio.symbolicCount > 255 || ratio.referenceCount > 255)
        return fail(EditErrorCode::InvalidDuration, TextId::EditInvalidDuration);
    return checked(document, tuplet.document, std::make_unique<ChangeTupletRatioCommand>(tuplet, ratio, *symbolic, *reference));
}
Result<std::unique_ptr<EditCommand>> NoteEntry::changePartMeasureWidth(const MusicDocument& document, PartMeasureHandle measure,
    std::int32_t evpu) {
    if (evpu < 1 || evpu > 32767) return fail(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition);
    return checked(document, measure.document, std::make_unique<ChangePartMeasureWidthCommand>(measure, evpu));
}
}
