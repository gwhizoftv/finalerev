// Owned score-view projection over the immutable published musxdom model.
// The mutable dependency graph stays inside this adapter; ScoreView carries
// copied values only. Callers hold no lock: this projection takes the shared
// musxdom mutex once and never calls back into self-locking Model queries.
#include <musx/musx.h>
#include <musx/util/Logger.h>
#include "MusxImport.h"
#include "ScoreView.h"
#include <algorithm>
#include <map>
#include <set>
#include <stdexcept>
#include <string>
#include <tuple>

namespace finalerev::integration {
using namespace musx::dom;
namespace util = musx::util;
using localization::TextId;

namespace {
constexpr std::size_t kMaxStaves = 256, kMaxMeasures = 10000, kMaxEntries = 200000;
// Page-number inserts are left as this marker so layout can number its own pages.
constexpr std::string_view kPageMarker = "\x1F";

struct QuietLog {
    musx::util::Logger::LogCallback previous = musx::util::Logger::getCallback();
    QuietLog() { musx::util::Logger::setCallback([](auto, const std::string&) {}); }
    ~QuietLog() { musx::util::Logger::setCallback(previous); }
};
struct LimitExceeded : std::runtime_error { using std::runtime_error::runtime_error; };

Rational rational(const musx::util::Fraction& f) { return {f.numerator(), f.denominator()}; }
bool powerOfTwo(std::uint32_t v) { return v && !(v & (v - 1)); }

std::optional<ViewClef> classify(const DocumentPtr& doc, ClefIndex index, const MusxInstance<others::Staff>& staff) {
    auto options = doc->getOptions()->get<options::ClefOptions>();
    if (!options || index >= options->clefDefs.size()) return std::nullopt;
    const auto& def = options->clefDefs[index];
    if (def->isShape || def->isBlank()) return std::nullopt;
    const auto [type, octave] = def->calcInfo(staff);
    if (octave != 0) return std::nullopt;
    using music_theory::ClefType;
    if (type == ClefType::G && def->middleCPos == -10) return ViewClef::Treble;
    if (type == ClefType::F && def->middleCPos == 2) return ViewClef::Bass;
    if (type == ClefType::C && def->middleCPos == -4) return ViewClef::Alto;
    if (type == ClefType::C && def->middleCPos == -2) return ViewClef::Tenor;
    return std::nullopt;
}

class Projector {
public:
    Projector(const DocumentPtr& doc, std::uint16_t part, const std::map<std::pair<EntryId, NoteId>, std::uint64_t>& identities,
        DocumentToken token, ScoreView& view)
        : doc_(doc), part_(part), identities_(identities), token_(token), view_(view) {}

    void run(const Model& model) {
        parts();
        staves(model);
        measures();
        if (view_.staves.size() > kMaxStaves || view_.measures.size() > kMaxMeasures) throw LimitExceeded("staves/measures");
        coverage();
        view_.cells.resize(view_.measures.size() * view_.staves.size());
        for (std::size_t m = 0; m < view_.measures.size(); ++m)
            for (std::size_t s = 0; s < view_.staves.size(); ++s) cell(m, s);
        pages();
        texts();
        finishDiagnostics();
    }

private:
    void unsupported(TextId category, std::int16_t staff = 0, std::int16_t measure = 0, std::int64_t count = 1) {
        counts_[{category, staff, measure}] += count;
    }
    void parts() {
        view_.parts.push_back({0, {}});
        for (const auto& def : others::PartDefinition::getInUserOrder(doc_))
            if (!def->isScore()) view_.parts.push_back({static_cast<std::uint16_t>(def->getCmper()), def->getName(util::EnigmaString::AccidentalStyle::Unicode)});
    }
    void staves(const Model& model) {
        for (int id : model.staffIds(part_)) {
            auto staff = others::StaffComposite::createCurrent(doc_, part_, static_cast<StaffCmper>(id), 1, 0);
            if (!staff) continue;
            ViewStaff out;
            out.id = static_cast<std::int16_t>(id);
            if (part_ || !staff->hideNameInScore) {
                out.fullName = staff->getFullInstrumentName(util::EnigmaString::AccidentalStyle::Unicode);
                out.shortName = staff->getAbbreviatedInstrumentName(util::EnigmaString::AccidentalStyle::Unicode);
            }
            out.lines = staff->staffLines.value_or(5);
            if (staff->customStaff) { out.lines = static_cast<int>(staff->customStaff->size()); unsupported(TextId::NotationOther, out.id); }
            if (const auto& t = staff->transposition)
                out.transposing = (t->keysig && (t->keysig->interval || t->keysig->adjust)) || (t->chromatic && (t->chromatic->diatonic || t->chromatic->alteration));
            styles_.push_back(staff->notationStyle);
            view_.staves.push_back(std::move(out));
        }
    }
    void measures() {
        auto all = doc_->getOthers()->getArray<others::Measure>(part_);
        auto barlines = doc_->getOptions()->get<options::BarlineOptions>();
        const bool finalAtEnd = !barlines || barlines->drawFinalBarlineOnLastMeas;
        for (std::size_t i = 0; i < all.size(); ++i) {
            const auto& m = all[i];
            ViewMeasure out;
            out.id = static_cast<std::int16_t>(m->getCmper());
            out.duration = rational(m->calcDuration());
            out.preferredWidth = std::max<double>(0, m->width);
            using B = others::Measure::BarlineType;
            switch (m->barlineType) {
                case B::None: out.barline = ViewBarline::None; break;
                case B::Double: out.barline = ViewBarline::Double; break;
                case B::Final: out.barline = ViewBarline::Final; break;
                case B::Normal: case B::OptionsDefault: out.barline = ViewBarline::Single; break;
                default: out.barline = ViewBarline::Single; unsupported(TextId::NotationBarlines, 0, out.id);
            }
            if (i + 1 == all.size() && finalAtEnd && out.barline != ViewBarline::None) out.barline = ViewBarline::Final;
            if (i + 1 == all.size() && !barlines) out.barline = ViewBarline::Final; // New's starter has no barline options.
            out.systemBreak = m->beginNewSystem; out.pageBreak = m->pageBreak;
            if (m->forwardRepeatBar || m->backwardsRepeatBar || m->hasEnding || m->hasTextRepeat) unsupported(TextId::NotationRepeats, 0, out.id);
            if (m->hasSmartShape) unsupported(TextId::NotationSmartShapes, 0, out.id);
            if (m->hasExpression) unsupported(TextId::NotationExpressions, 0, out.id);
            if (m->hasChord) unsupported(TextId::NotationChords, 0, out.id);
            if (m->hasTextBlock || m->hasOssia) unsupported(TextId::NotationMeasureText, 0, out.id);
            measureRecords_.push_back(m);
            view_.measures.push_back(out);
        }
    }
    void coverage() {
        if (!doc_->getOthers()->getArray<others::MultimeasureRest>(part_).empty()) unsupported(TextId::NotationMultimeasureRests);
        if (!doc_->getDetails()->getArray<details::StaffGroup>(part_).empty()) unsupported(TextId::NotationStaffGroups);
        if (!doc_->getOthers()->getArray<others::PageGraphicAssign>(part_).empty()) unsupported(TextId::NotationMeasureText);
        for (std::size_t s = 0; s < view_.staves.size(); ++s)
            if (styles_[s] != others::Staff::NotationStyle::Standard) unsupported(TextId::NotationPercussionTab, view_.staves[s].id);
    }

    void cell(std::size_t mi, std::size_t si) {
        auto& out = view_.cells[mi * view_.staves.size() + si];
        const auto staffId = view_.staves[si].id;
        const auto& measure = measureRecords_[mi];
        const auto measureId = view_.measures[mi].id;
        auto staff = others::StaffComposite::createCurrent(doc_, part_, staffId, measureId, 0);
        if (!staff) { out.withheld = true; return; }
        if (styles_[si] != others::Staff::NotationStyle::Standard) out.withheld = true;
        // Clef at the barline, and changes within the measure.
        auto clefAt = [&](ClefIndex index) {
            auto clef = classify(doc_, index, staff);
            if (!clef) { out.withheld = true; unsupported(TextId::NotationClefs, staffId, measureId); }
            return clef.value_or(ViewClef::Treble);
        };
        auto hold = doc_->getDetails()->get<details::GFrameHold>(part_, staffId, measureId);
        if (hold && hold->clefListId) {
            auto list = doc_->getOthers()->getArray<others::ClefList>(part_, hold->clefListId);
            for (const auto& item : list) {
                const auto clef = clefAt(item->clefIndex);
                if (item->xEduPos <= 0) out.clef = clef;
                else out.clefChanges.push_back({{item->xEduPos, Edu(NoteType::Whole)}, clef});
            }
        } else out.clef = clefAt(staff->calcClefIndexAt(measureId, 0));
        if (mi > 0) {
            const auto& prior = view_.cells[(mi - 1) * view_.staves.size() + si];
            const auto ending = prior.clefChanges.empty() ? prior.clef : prior.clefChanges.back().clef;
            if (ending != out.clef) out.clefChanges.insert(out.clefChanges.begin(), {{0, 1}, out.clef});
        }
        // Key signature, written for transposing staves.
        // Keyless and "show accidentals instead" keys display no signature and
        // spell every accidental, which is the C-major accidental state.
        auto key = measure->createKeySignature(staffId);
        const bool noSignature = key && (key->keyless || key->hideKeySigShowAccis);
        if (!key || !key->isBuiltIn() || (!noSignature && std::abs(key->getAlteration(KeySignature::KeyContext::Written)) > 7)) {
            unsupported(TextId::NotationKeys, staffId, measureId);
            out.withheld = true;
        } else if (!noSignature) out.keyFifths = key->getAlteration(KeySignature::KeyContext::Written);
        out.previousKeyFifths = mi ? view_.cells[(mi - 1) * view_.staves.size() + si].keyFifths : 0;
        out.keyChange = mi == 0 ? out.keyFifths != 0 : out.keyFifths != out.previousKeyFifths;
        using KM = others::Measure::ShowKeySigMode;
        out.showKey = !noSignature && !staff->hideKeySigs && !staff->noKey && measure->showKey != KM::Never &&
            (out.keyChange || measure->showKey == KM::Always);
        // Time signature.
        auto time = measure->createDisplayTimeSignature(staffId);
        auto previous = mi ? measureRecords_[mi - 1]->createDisplayTimeSignature(staffId) : nullptr;
        using TM = others::Measure::ShowTimeSigMode;
        const bool changed = !previous || !time || !previous->isSame(*time);
        out.showTime = !staff->hideTimeSigs && measure->showTime != TM::Never && (changed || measure->showTime == TM::Always);
        if (time) {
            if (time->getAbbreviatedSymbol()) out.timeSymbol = time->isCutTime() ? ViewTimeSymbol::Cut : ViewTimeSymbol::Common;
            bool simple = time->components.size() == 1 && time->components[0].counts.size() == 1 && time->components[0].units.size() == 1;
            if (simple) {
                const auto component = time->components[0].normalizeCompound();
                const auto count = component.counts[0];
                const auto unit = component.units[0];
                simple = count.remainder() == 0 && count.quotient() >= 1 && count.quotient() <= 32 && unit > 0 &&
                    powerOfTwo(static_cast<std::uint32_t>(unit)) && unit >= 64 && unit <= 4096;
                if (simple) { out.timeBeats = count.quotient(); out.timeUnit = 4096 / unit; }
            }
            if (!simple) { if (out.showTime) unsupported(TextId::NotationMeters, staffId, measureId); out.showTime = false; }
        } else out.showTime = false;
        if (out.withheld) return;
        entries(out, mi, staffId, measureId);
    }

    void entries(ViewCell& out, std::size_t mi, std::int16_t staffId, std::int16_t measureId) {
        details::GFrameHoldContext context(doc_, part_, staffId, measureId);
        if (!context) return;
        // musxdom's stem calculation requires the staff in the part's Scroll View
        // list; documents without one use the conventional middle-line rule.
        const bool listed = doc_->getScrollViewStaves(part_).getIndexForStaff(staffId).has_value();
        struct Pending { ViewEntry entry; std::size_t frameIndex{}; };
        std::vector<Pending> pending;
        std::vector<std::shared_ptr<const EntryFrame>> frames(4);
        for (LayerIndex layer = 0; layer < 4; ++layer) {
            auto frame = context.createEntryFrame(layer);
            if (!frame) continue;
            frames[layer] = frame;
            auto attributes = frame->getLayerAttributes();
            for (std::size_t i = 0; i < frame->getEntries().size(); ++i) {
                EntryInfoPtr info(frame, i);
                auto e = info->getEntry();
                if (e->isHidden) continue;
                if (e->graceNote) { unsupported(TextId::NotationGraceNotes, staffId, measureId); continue; }
                if (e->voice2) { unsupported(TextId::NotationVoice2, staffId, measureId); continue; }
                if (e->crossStaff) { unsupported(TextId::NotationCrossStaff, staffId, measureId); continue; }
                const auto [type, dots] = calcDurationInfoFromEdu(e->duration);
                const auto base = static_cast<std::uint32_t>(type);
                if (!powerOfTwo(base) || base < 64 || base > 8192 || dots > 3 || info->actualDuration <= 0) {
                    unsupported(TextId::NotationDurations, staffId, measureId); continue;
                }
                if (++entryCount_ > kMaxEntries) throw LimitExceeded("entries");
                if (e->articDetail) unsupported(TextId::NotationArticulations, staffId, measureId);
                if (e->lyricDetail) unsupported(TextId::NotationLyrics, staffId, measureId);
                if (e->smartShapeDetail) unsupported(TextId::NotationSmartShapes, staffId, measureId);
                ViewEntry v;
                v.entry = e->getEntryNumber();
                v.layer = layer + 1; v.voice = 1;
                v.onset = rational(info->elapsedDuration); v.actual = rational(info->actualDuration);
                v.baseEdu = base; v.dots = static_cast<unsigned>(dots);
                v.rest = !e->isNote; v.noLedger = e->noLeger; v.secondaryBreak = e->secBeam;
                v.flags = base < 1024 ? calcNumberOfBeamsInEdu(static_cast<Edu>(base)) : 0;
                v.handle = EntryHandle{token_, {part_, staffId, measureId, v.layer, 1}, v.entry};
                if (listed) v.upStem = info.calcUpStem();
                if (v.rest) {
                    v.fullMeasureRest = info.calcIsFullMeasureRest();
                    int position = -4;
                    if (!e->floatRest && !e->notes.empty()) position = NoteInfoPtr(info, 0).calcNoteProperties().staffPosition;
                    else if (attributes && attributes->useRestOffset) position += attributes->restOffset;
                    v.restPosition = (base >= 4096 || v.fullMeasureRest) ? position + 2 : position;
                } else {
                    bool valid = true;
                    for (std::size_t n = 0; n < e->notes.size(); ++n) {
                        NoteInfoPtr note(info, n);
                        const auto properties = note.calcNoteProperties({PitchMode::Written});
                        if (properties.alteration < -2 || properties.alteration > 2) { valid = false; break; }
                        ViewNote vn;
                        vn.source.entry = v.entry; vn.source.note = note->getNoteId();
                        auto identity = identities_.find({v.entry, vn.source.note});
                        if (identity != identities_.end() && identity->second)
                            vn.source.handle = NoteHandle{*v.handle, vn.source.note, identity->second};
                        vn.staffPosition = properties.staffPosition;
                        vn.diatonic = (properties.octave - 4) * 7 + static_cast<int>(properties.noteName);
                        vn.alteration = properties.alteration;
                        vn.freezeAccidental = note->freezeAcci; vn.showAccidental = note->showAcci; vn.parentheses = note->parenAcci;
                        vn.tieStart = note.calcHasTieStart(); vn.tieEnd = note.calcHasTieEnd();
                        if (vn.tieStart) {
                            auto target = note.calcTieTo();
                            if (target && target.getEntryInfo().getStaff() == staffId &&
                                (target.getEntryInfo().getMeasure() == measureId ||
                                 (mi + 1 < view_.measures.size() && target.getEntryInfo().getMeasure() == view_.measures[mi + 1].id)))
                                vn.tieTo = std::pair{target.getEntryInfo()->getEntry()->getEntryNumber(), target->getNoteId()};
                            else unsupported(TextId::NotationTies, staffId, measureId);
                        }
                        if (auto alteration = doc_->getDetails()->getForNote<details::NoteAlterations>(note, part_); alteration && alteration->altNhead)
                            unsupported(TextId::NotationNoteheads, staffId, measureId);
                        v.notes.push_back(std::move(vn));
                    }
                    if (!valid) { unsupported(TextId::NotationOther, staffId, measureId); continue; }
                    // A legacy model can lack unambiguous note identities; such entries stay visible but not editable.
                    if (std::any_of(v.notes.begin(), v.notes.end(), [](const auto& n) { return !n.source.handle; })) v.handle.reset();
                    if (!listed && !v.notes.empty()) v.upStem = v.notes.front().staffPosition + v.notes.back().staffPosition < -8;
                }
                pending.push_back({std::move(v), i});
            }
        }
        std::stable_sort(pending.begin(), pending.end(), [](const auto& a, const auto& b) {
            return a.entry.onset != b.entry.onset ? a.entry.onset.numerator * b.entry.onset.denominator < b.entry.onset.numerator * a.entry.onset.denominator
                                                  : a.entry.layer < b.entry.layer;
        });
        std::map<std::pair<unsigned, std::size_t>, std::size_t> index;
        for (std::size_t i = 0; i < pending.size(); ++i) {
            index[{pending[i].entry.layer - 1, pending[i].frameIndex}] = i;
            out.entries.push_back(std::move(pending[i].entry));
        }
        for (LayerIndex layer = 0; layer < 4; ++layer) {
            const auto& frame = frames[layer];
            if (!frame) continue;
            auto lookup = [&](std::size_t frameIndex) -> std::optional<std::size_t> {
                auto found = index.find({layer, frameIndex});
                return found == index.end() ? std::nullopt : std::optional(found->second);
            };
            // Ordinary beam groups.
            for (std::size_t i = 0; i < frame->getEntries().size(); ++i) {
                EntryInfoPtr info(frame, i);
                if (!lookup(i) || !info.calcIsBeamStart()) continue;
                Evpu left{}, right{};
                if (info.calcBeamContinuesLeftOverBarline() || info.calcIsFeatheredBeamStart(left, right)) {
                    unsupported(TextId::NotationBeams, staffId, measureId); continue;
                }
                std::vector<std::size_t> group;
                bool ordinary = true;
                for (auto member = info; member; member = member.getNextInBeamGroup()) {
                    if (auto at = lookup(member.getIndexInFrame())) group.push_back(*at);
                    if (!member.getNextInBeamGroup() && member.calcBeamContinuesRightOverBarline()) ordinary = false;
                }
                if (!ordinary) { unsupported(TextId::NotationBeams, staffId, measureId); continue; }
                if (group.size() < 2) continue;
                for (auto at : group) out.entries[at].beamGroup = static_cast<int>(out.beams.size());
                out.beams.push_back(std::move(group));
            }
            // Complete, nonnested tuplets with a supported ratio.
            for (std::size_t t = 0; t < frame->tupletInfo.size(); ++t) {
                const auto& tuplet = frame->tupletInfo[t];
                const auto& def = tuplet.tuplet;
                if (tuplet.voice2 || def->hidden) continue;
                static const std::set<std::pair<int, int>> ratios{{3, 2}, {2, 3}, {5, 4}, {6, 4}, {7, 4}};
                bool nested = false;
                for (std::size_t o = 0; o < frame->tupletInfo.size(); ++o)
                    if (o != t && !frame->tupletInfo[o].voice2 && tuplet.startIndex <= frame->tupletInfo[o].endIndex &&
                        frame->tupletInfo[o].startIndex <= tuplet.endIndex) nested = true;
                const bool complete = tuplet.endIndex < frame->getEntries().size() &&
                    tuplet.endDura - tuplet.startDura == def->calcReferenceDuration();
                auto first = lookup(tuplet.startIndex), last = complete ? lookup(tuplet.endIndex) : std::nullopt;
                if (nested || !complete || !first || !last || def->displayDuration != def->referenceDuration ||
                    !ratios.contains({def->displayNumber, def->referenceNumber})) {
                    unsupported(TextId::NotationTuplets, staffId, measureId); continue;
                }
                using NS = details::TupletDef::NumberStyle;
                using BS = details::TupletDef::BracketStyle;
                ViewTuplet vt;
                vt.first = *first; vt.last = *last;
                vt.number = static_cast<unsigned>(def->displayNumber);
                // Ratio and note-value numbers and slur-shaped brackets show the plain number or nothing.
                if ((def->numStyle != NS::Nothing && def->numStyle != NS::Number) || def->brackStyle == BS::Slur)
                    unsupported(TextId::NotationTuplets, staffId, measureId);
                vt.showNumber = def->numStyle != NS::Nothing;
                const int group = out.entries[vt.first].beamGroup;
                bool beamed = group >= 0;
                for (auto at = vt.first; at <= vt.last; ++at)
                    if (out.entries[at].layer == layer + 1 && out.entries[at].beamGroup != group) beamed = false;
                vt.showBracket = def->brackStyle == BS::Bracket &&
                    !(beamed && def->autoBracketStyle != details::TupletDef::AutoBracketStyle::Always);
                for (auto at = vt.first; at <= vt.last; ++at)
                    if (out.entries[at].layer == layer + 1) out.entries[at].tuplet = static_cast<int>(out.tuplets.size());
                out.tuplets.push_back(vt);
            }
        }
    }

    void pages() {
        auto definition = part_ ? doc_->getOthers()->get<others::PartDefinition>(SCORE_PARTID, part_) : others::PartDefinition::getScore(doc_);
        auto formats = doc_->getOptions()->get<options::PageFormatOptions>();
        if (formats) if (auto format = formats->calcPageFormatForPart(part_); format && format->pageWidth > 0 && format->pageHeight > 0) {
            view_.format.pageWidth = format->pageWidth; view_.format.pageHeight = format->pageHeight;
            view_.format.marginLeft = format->leftPageMarginLeft; view_.format.marginRight = -format->leftPageMarginRight;
            view_.format.marginTop = -format->leftPageMarginTop; view_.format.marginBottom = format->leftPageMarginBottom;
            view_.format.scale = format->calcCombinedSystemScaling().toDouble();
        }
        if (!definition || !definition->isLayoutCalculated() || view_.measures.empty()) return;
        auto pages = doc_->getOthers()->getArray<others::Page>(part_);
        auto systems = doc_->getOthers()->getArray<others::StaffSystem>(part_);
        std::map<Cmper, std::size_t> pageIndex;
        for (const auto& page : pages) {
            pageIndex[page->getCmper()] = view_.pages.size();
            const double scale = page->calcPageScaling().toDouble();
            view_.pages.push_back({double(page->width), double(page->height), double(page->margLeft), double(-page->margRight),
                double(-page->margTop), double(page->margBottom), scale > 0 ? scale : 1, page->isBlank()});
        }
        std::map<std::int16_t, std::size_t> measureIndex, staffIndex;
        for (std::size_t i = 0; i < view_.measures.size(); ++i) measureIndex[view_.measures[i].id] = i;
        for (std::size_t i = 0; i < view_.staves.size(); ++i) staffIndex[view_.staves[i].id] = i;
        std::size_t expected = 0;
        bool valid = !pages.empty() && !systems.empty();
        for (const auto& system : systems) {
            if (!valid) break;
            auto first = measureIndex.find(system->startMeas), last = measureIndex.find(static_cast<std::int16_t>(system->getLastMeasure()));
            auto page = pageIndex.find(system->pageId);
            if (first == measureIndex.end() || last == measureIndex.end() || first->second != expected || last->second < first->second ||
                page == pageIndex.end()) { valid = false; break; }
            expected = last->second + 1;
            ViewSystem out;
            out.page = page->second; out.firstMeasure = first->second; out.lastMeasure = last->second;
            const double pageScale = view_.pages[out.page].scale;
            out.scale = system->calcEffectiveScaling().toDouble();
            out.left = system->left * pageScale; out.right = -system->right * pageScale;
            out.top = -system->top * pageScale; out.bottom = -system->bottom * pageScale;
            out.distanceToPrevious = -system->distanceToPrev * pageScale;
            auto used = doc_->getOthers()->getArray<others::StaffUsed>(part_, system->getCmper());
            std::optional<Evpu> origin;
            for (const auto& item : used) {
                auto found = staffIndex.find(static_cast<std::int16_t>(item->staffId));
                if (found == staffIndex.end()) continue;
                if (!origin) origin = item->distFromTop;
                out.staffOffsets.push_back({found->second, (*origin - item->distFromTop) * out.scale});
            }
            if (out.staffOffsets.size() != view_.staves.size() || !(out.scale > 0)) { valid = false; break; }
            std::sort(out.staffOffsets.begin(), out.staffOffsets.end());
            view_.systems.push_back(std::move(out));
        }
        if (!valid || expected != view_.measures.size()) {
            view_.pages.clear(); view_.systems.clear();
            diagnostic(TextId::LayoutRecomputed);
        }
    }

    void texts() {
        if (view_.newDocument && !view_.title.empty()) {
            ViewText title;
            title.text = view_.title; title.firstPage = title.lastPage = 1;
            title.horizontal = ViewAlign::Center; title.y = 48; title.pointSize = 24;
            view_.texts.push_back(std::move(title));
        }
        std::int64_t rich = 0;
        for (const auto& assign : doc_->getOthers()->getArray<others::PageTextAssign>(part_)) {
            if (assign->hidden) continue;
            auto start = assign->calcStartPageNumber(part_);
            if (!start) continue;
            auto end = assign->calcEndPageNumber(part_);
            auto context = assign->getRawTextCtx(part_);
            if (!context) continue;
            auto chunks = context.collectEnigmaTextChunks(util::EnigmaString::defaultInsertsCallback,
                util::EnigmaString::EnigmaParsingOptions(util::EnigmaString::AccidentalStyle::Unicode));
            ViewText out;
            std::optional<std::tuple<int, bool, bool>> style;
            bool varied = false;
            for (const auto& chunk : chunks) {
                const bool page = chunk.insert && chunk.insert->command == "page";
                out.text += page ? std::string(kPageMarker) : chunk.text;
                if (chunk.styles.font && !chunk.text.empty()) {
                    std::tuple<int, bool, bool> current{chunk.styles.font->fontSize, chunk.styles.font->bold, chunk.styles.font->italic};
                    if (style && *style != current) varied = true;
                    if (!style) style = current;
                }
            }
            if (out.text.empty()) continue;
            if (varied) ++rich;
            if (style) { out.pointSize = std::get<0>(*style) > 0 ? std::get<0>(*style) : 12; out.bold = std::get<1>(*style); out.italic = std::get<2>(*style); }
            out.firstPage = *start;
            out.lastPage = assign->isMultiAssignedThruLastPage() ? 0 : end.value_or(*start);
            using H = others::PageTextAssign::HorizontalAlignment;
            out.horizontal = assign->hPosLp == H::Center ? ViewAlign::Center : assign->hPosLp == H::Right ? ViewAlign::End : ViewAlign::Start;
            using V = others::PageTextAssign::VerticalAlignment;
            out.vertical = assign->vPos == V::Center ? ViewAlign::Center : assign->vPos == V::Bottom ? ViewAlign::End : ViewAlign::Start;
            out.x = assign->xDisp; out.y = -assign->yDisp;
            out.fromPageEdge = assign->hPosPageEdge; out.verticalFromPageEdge = assign->vPosPageEdge;
            view_.texts.push_back(std::move(out));
        }
        if (rich) { ViewDiagnostic d; d.text = TextId::LayoutTextStyleUnsupported; d.count = rich; d.part = part_; view_.diagnostics.push_back(d); }
    }

    void diagnostic(TextId text) { ViewDiagnostic d; d.text = text; d.part = part_; view_.diagnostics.push_back(std::move(d)); }
    void finishDiagnostics() {
        if (view_.legacy) diagnostic(TextId::LayoutLegacyCoverage);
        for (const auto& [key, count] : counts_) {
            ViewDiagnostic d;
            d.text = TextId::LayoutUnsupported; d.category = std::get<0>(key);
            d.staff = std::get<1>(key); d.measure = std::get<2>(key); d.count = count; d.part = part_;
            view_.diagnostics.push_back(std::move(d));
        }
        view_.status = counts_.empty() ? ViewStatus::Complete : ViewStatus::Partial;
    }

    DocumentPtr doc_;
    std::uint16_t part_;
    const std::map<std::pair<EntryId, NoteId>, std::uint64_t>& identities_;
    DocumentToken token_;
    ScoreView& view_;
    std::vector<others::Staff::NotationStyle> styles_;
    std::vector<MusxInstance<others::Measure>> measureRecords_;
    std::map<std::tuple<TextId, std::int16_t, std::int16_t>, std::int64_t> counts_;
    std::size_t entryCount_{};
};
}

std::shared_ptr<ScoreView> Model::scoreView(std::uint16_t part, const std::map<std::pair<EntryId, NoteId>, std::uint64_t>& identities,
    ScoreView seed) const {
    std::lock_guard lock(musxLogMutex());
    QuietLog quiet;
    if (part && !document_->getOthers()->get<others::PartDefinition>(SCORE_PARTID, part))
        throw std::out_of_range("Absent part");
    auto view = std::make_shared<ScoreView>(std::move(seed));
    view->part = part;
    try {
        Projector(document_, part, identities, view->token, *view).run(*this);
    } catch (const LimitExceeded& limit) {
        ScoreView failed;
        failed.token = view->token; failed.revision = view->revision; failed.title = view->title; failed.part = part;
        failed.parts = std::move(view->parts); failed.newDocument = view->newDocument; failed.legacy = view->legacy;
        ViewDiagnostic d; d.text = TextId::LayoutLimitExceeded; d.part = part; d.detail = limit.what(); d.fatal = true;
        failed.diagnostics.push_back(std::move(d));
        failed.status = ViewStatus::Failed;
        *view = std::move(failed);
    }
    if (auto fonts = document_->getOptions()->get<options::FontOptions>())
        if (auto music = fonts->getFontInfoOrNull(options::FontOptions::FontType::Music)) {
            try { view->musicFont = music->getName(); } catch (const std::exception&) {}
        }
    return view;
}
}
