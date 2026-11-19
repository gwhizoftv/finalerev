#include "MusxImport.h"
#include "ScoreView.h"
#include "save/XmlPatch.h"
#include <musx/musx.h>
#include <musx/util/Layout.h>
#include <musx/util/Logger.h>
#include <algorithm>
#include <cmath>
#include <set>

namespace finalerev::integration {
namespace {
using namespace musx::dom;
using localization::TextId;
using View = ScoreView;
double real(const musx::util::Fraction& f) { return double(f.numerator()) / f.denominator(); }
Rational rational(const musx::util::Fraction& f) { return {f.numerator(), f.denominator()}; }
void omitted(View& v, TextId kind, MusicalContext c = {}) {
    v.partial = true;
    for (auto& d : v.diagnostics) if (d.code == TextId::LayoutOmitted && d.category == kind && d.context == c) {
        ++d.count; return;
    }
    if (v.diagnostics.size() < 200) v.diagnostics.push_back({TextId::LayoutOmitted, kind, c, {}});
    else if (v.diagnostics.back().code == TextId::LayoutMoreDiagnostics) ++v.diagnostics.back().count;
    else v.diagnostics.back() = {TextId::LayoutMoreDiagnostics, kind, {}, {}, 1};
}
View::Clef clef(const DocumentPtr& doc, ClefIndex index) {
    auto options = doc->getOptions()->get<options::ClefOptions>();
    if (!options || index >= options->clefDefs.size()) return {};
    auto def = options->getClefDef(index);
    View::Clef result{{}, def->middleCPos, def->staffPosition};
    if (def->isShape) return result;
    // The four ordinary clefs are determined by both pitch and anchor, not by
    // a font-specific character or a default-file-dependent clef index.
    if (result.middleC == -10 && result.position == -6) result.glyph = "gClef";
    else if (result.middleC == 2 && result.position == -2) result.glyph = "fClef";
    else if ((result.middleC == -4 && result.position == -4) ||
             (result.middleC == -2 && result.position == -2)) result.glyph = "cClef";
    return result;
}
void signatures(View& view, View::StaffMeasure& dest, const DocumentPtr& doc,
    const MusxInstance<others::Measure>& measure, const MusxInstance<others::StaffComposite>& staff,
    MusicalContext context) {
    dest.clef = clef(doc, staff->calcClefIndex(true));
    dest.hideLines = staff->hideStaffLines;
    dest.showDefaultRest = !staff->hideRests;
    if(auto pickup=measure->calcDefaultPickupRestValue())
        dest.defaultRest={std::uint32_t(pickup->first),pickup->second};
    dest.defaultRestPosition = staff->calcRestOffset(dest.defaultRest.baseEdu);
    if(dest.defaultRest.baseEdu<64 || dest.defaultRest.baseEdu>8192 || dest.defaultRest.dots>3) {
        dest.supported=false;omitted(view,TextId::NotationDuration,context);
    }
    dest.showKey = !staff->hideKeySigs && measure->showKey != others::Measure::ShowKeySigMode::Never;
    dest.showTime = !(context.part ? staff->hideTimeSigsInParts : staff->hideTimeSigs) &&
        measure->showTime != others::Measure::ShowTimeSigMode::Never;
    dest.forceKey = measure->showKey == others::Measure::ShowKeySigMode::Always;
    dest.forceTime = measure->showTime == others::Measure::ShowTimeSigMode::Always;
    if (dest.clef.glyph.empty()) { dest.supported = false; omitted(view, TextId::NotationClef, context); }
    auto key = measure->createKeySignature(context.staff);
    dest.fifths = key->getAlteration(KeySignature::KeyContext::Written);
    if (!key->isBuiltIn() || std::abs(dest.fifths) > 7) {
        dest.supported = false; omitted(view, TextId::NotationKeyTime, context);
    }
    for (unsigned i = 0; i < 7; ++i)
        dest.keyAlterations[i] = key->calcAlterationOnNote(i, KeySignature::KeyContext::Written);
    if (key->keyless || key->hideKeySigShowAccis || staff->hideKeySigsShowAccis) {
        dest.fifths = 0; dest.keyAlterations.fill(0);
    }
    auto time = measure->createDisplayTimeSignature(context.staff);
    if (time->components.size() != 1) { dest.supported = false; omitted(view, TextId::NotationKeyTime, context); return; }
    auto component = time->components.front().normalizeCompound();
    if (component.counts.size() != 1 || component.units.size() != 1 ||
        component.counts.front().denominator() != 1 || component.units.front() <= 0 ||
        (component.units.front() & (component.units.front() - 1))) {
        dest.supported = false; omitted(view, TextId::NotationKeyTime, context); return;
    }
    dest.numerator = component.counts.front().numerator();
    dest.denominator = 4096 / component.units.front();
    dest.commonTime = time->getAbbreviatedSymbol().has_value() && time->isCommonTime();
    dest.cutTime = time->getAbbreviatedSymbol().has_value() && time->isCutTime();
    if (dest.numerator < 1 || dest.numerator > 32 || dest.denominator < 1 || dest.denominator > 64) {
        dest.supported = false; omitted(view, TextId::NotationKeyTime, context);
    }
}
// Logger callbacks cannot outlive an extraction, even when a dependency throws.
struct Capture {
    using Logger = musx::util::Logger;
    Logger::LogCallback previous = Logger::getCallback();
    explicit Capture(View& v) {
        Logger::setCallback([&v](auto level, const std::string&) {
            if (level != Logger::LogLevel::Verbose && level != Logger::LogLevel::Info)
                omitted(v, TextId::NotationOther);
        });
    }
    ~Capture() { Logger::setCallback(previous); }
};
}

std::shared_ptr<ScoreView> Model::scoreView(std::uint16_t part, const std::string& retainedXml) const {
    using namespace musx::dom;
    std::lock_guard lock(musxLogMutex());
    auto result = std::make_shared<ScoreView>();
    auto& view = *result; view.part = part;
    Capture capture(view);
    const auto& doc = document_;
    if (part && !doc->getOthers()->get<others::PartDefinition>(SCORE_PARTID, part))
        throw std::invalid_argument("Absent layout part");
    view.parts.push_back({0, {}});
    for (auto p : others::PartDefinition::getInUserOrder(doc))
        if (p->getCmper() != 0) view.parts.push_back({p->getCmper(), p->getName()});
    auto ids = staffIds(part); // This helper does not acquire musxLogMutex.
    if (ids.empty() || ids.size() > 256) throw std::invalid_argument("Invalid layout staff count");
    for (int id : ids) {
        auto staff = doc->getOthers()->get<others::Staff>(part, static_cast<Cmper>(id));
        view.staves.push_back({id, staff->getFullInstrumentName(), staff->getAbbreviatedName()});
    }
    if (auto font = options::FontOptions::getFontInfoOrNull(doc, options::FontOptions::FontType::Music))
        view.musicFont = font->getName();
    if (auto formatOptions = doc->getOptions()->get<options::PageFormatOptions>()) {
        auto f = part ? formatOptions->pageFormatParts : formatOptions->pageFormatScore;
        if (f && f->pageWidth > 0 && f->pageHeight > 0 && f->pagePercent > 0) {
            auto& p = view.defaults;
            p.width = f->pageWidth; p.height = f->pageHeight; p.scale = real(f->calcPageScaling());
            p.left = f->leftPageMarginLeft; p.right = -f->leftPageMarginRight;
            p.top = -f->leftPageMarginTop; p.bottom = f->leftPageMarginBottom;
            if (f->rawStaffHeight > 0 && f->sysPercent > 0) view.defaultSystemScale = real(f->calcSystemScaling());
        }
    }
    for (auto p : doc->getOthers()->getArray<others::Page>(part)) {
        if (view.pages.size() >= 1000) throw std::length_error("Layout page limit");
        // Sparse/generated documents can have valid explicit page records even
        // when the dependency has not populated its derived page-range cache.
        if (!p->width && !p->height && !p->firstSystemId) continue;
        view.pages.push_back({p->getCmper(), double(p->width), double(p->height), double(p->margLeft),
            double(-p->margTop), double(-p->margRight), double(p->margBottom), real(p->calcPageScaling()),
            p->firstSystemId, p->isBlank(), p->holdMargins});
    }
    for (auto s : doc->getOthers()->getArray<others::StaffSystem>(part)) {
        if (s->startMeas <= 0 || s->endMeas <= s->startMeas) continue;
        View::System system;
        system.id = s->getCmper(); system.first = s->startMeas; system.last = s->getLastMeasure(); system.page = s->pageId;
        system.left = s->left; system.right = -s->right; system.top = -s->top;
        system.bottom = -(s->bottom + 96); system.gap = -s->distanceToPrev;
        system.scale = real(s->calcSystemScaling()); system.noNames = s->noNames;
        system.holdMargins = s->holdMargins;
        for (auto used : musx::util::calcSystemStavesOrScrollView(doc, part, s->startMeas)) {
            if (std::find(ids.begin(), ids.end(), used->staffId) == ids.end()) continue;
            system.staves.push_back({used->staffId, double(-used->distFromTop), real(s->calcStaffScaling(used->staffId))});
        }
        view.systems.push_back(std::move(system));
    }
    std::size_t entryCount = 0;
    const auto measures = doc->getOthers()->getArray<others::Measure>(part);
    if (measures.empty() || measures.size() > 10000) throw std::length_error("Layout measure limit");
    for (auto measure : measures) {
        View::Measure m;
        m.id = measure->getCmper(); m.width = measure->width;
        m.duration = rational(measure->calcDuration());
        m.systemBreak = measure->beginNewSystem; m.pageBreak = measure->pageBreak;
        using B = others::Measure::BarlineType;
        switch (measure->barlineType) {
            case B::None: m.barline = View::Measure::Barline::None; break;
            case B::Normal: m.barline = View::Measure::Barline::Single; break;
            case B::Double: m.barline = View::Measure::Barline::Double; break;
            case B::Final: m.barline = View::Measure::Barline::Final; break;
            default: omitted(view, TextId::NotationAnnotations, {part, 0, std::int16_t(m.id)}); break;
        }
        if (measure->hasSmartShape || measure->hasExpression || measure->hasOssia || measure->hasTextBlock ||
            measure->hasChord || measure->forwardRepeatBar || measure->backwardsRepeatBar || measure->hasEnding ||
            measure->hasTextRepeat || measure->allowSplitPoints)
            omitted(view, TextId::NotationAnnotations, {part,0,std::int16_t(m.id)});
        for (int staffId : ids) {
            MusicalContext context{part, std::int16_t(staffId), std::int16_t(m.id), 1, 1};
            View::StaffMeasure sm; sm.staff = staffId;
            try {
                auto staff = others::StaffComposite::createCurrent(doc, part, context.staff, context.measure, 0);
                if (!staff || staff->notationStyle != others::Staff::NotationStyle::Standard ||
                    staff->percussionMapId || staff->staffLines != 5 || staff->altNotation != others::Staff::AlternateNotation::Normal ||
                    (staff->transposition && bool(staff->transposition->keysig) == bool(staff->transposition->chromatic))) {
                    sm.supported = false; omitted(view, TextId::NotationStaff, context);
                } else signatures(view, sm, doc, measure, staff, context);
                if(staff && ((staff->useNoteShapes && staff->getNoteShapes()) || staff->useNoteFont)) {
                    sm.supported=false;omitted(view,TextId::NotationAnnotations,context);
                }
                details::GFrameHoldContext hold(doc, part, context.staff, context.measure);
                if (hold) for (unsigned layer = 0; layer < 4; ++layer) {
                    context.layer = layer + 1;
                    auto frame = hold.createEntryFrame(static_cast<LayerIndex>(layer));
                    if (!frame) continue;
                    if (hold.getPartVoicing()) { sm.supported = false; omitted(view, TextId::NotationStaff, context); }
                    const auto& entries = frame->getEntries();
                    if (entryCount + entries.size() > 200000) throw std::length_error("Layout entry limit");
                    entryCount += entries.size();
                    for (std::size_t i = 0; i < entries.size(); ++i) {
                        EntryInfoPtr info(frame, i); auto e = info->getEntry();
                        View::Entry out;
                        out.handle = {{},context,e->getEntryNumber()};
                        out.handle.context.voice = unsigned(info.getVoice());
                        out.onset = rational(info.calcGlobalElapsedDuration());
                        out.duration = rational(info.calcGlobalActualDuration());
                        out.insertionOnset = rational(info->elapsedDuration);
                        out.insertionEnd = rational(info->elapsedDuration + info->actualDuration);
                        auto duration = calcDurationInfoFromEdu(e->duration);
                        out.written = {std::uint32_t(duration.first), duration.second};
                        out.rest = info.calcDisplaysAsRest(); out.hidden = e->isHidden || (out.rest && staff->hideRests);
                        out.fullRest = out.rest && info.calcIsFullMeasureRest();
                        // Cross-barline constructions can keep visible entries
                        // beyond this measure's duration. Their placement is not
                        // supported: withhold those entries, not the score.
                        if(!out.hidden && out.duration.numerator>0 &&
                            info.calcGlobalElapsedDuration()>=measure->calcDuration()) {
                            out.supported=false;omitted(view,TextId::NotationDuration,context);
                        }
                        // Cross-staff layout is outside this subset. The full
                        // helper assumes instUsed records, absent in New files.
                        auto forced = info.calcStemDirectionForced();
                        out.up = forced == StemDirection::Default ? info.calcUpStemDefault() : forced == StemDirection::AlwaysUp;
                        out.beams = info.calcNumberOfBeams();
                        out.beamStart = info.calcIsBeamStart(); out.beamStubLeft = info.calcBeamStubIsLeft();
                        out.secondaryBreak = e->secBeam ? 2 : 0;
                        if(e->secBeam) if(auto br = doc->getDetails()->get<details::SecondaryBeamBreak>(part,e->getEntryNumber()))
                            if(br->mask && br->mask < unsigned(NoteType::Eighth))out.secondaryBreak=br->calcLowestBreak();
                        if (auto next = info.getNextInBeamGroup()) out.nextBeam = next->getEntry()->getEntryNumber();
                        auto current = others::StaffComposite::createCurrent(doc, part, context.staff, context.measure,
                            info->elapsedDuration.calcEduDuration());
                        if(out.rest) {
                            if(!info.calcIsZeroNote()) out.restPosition=info.calcTopBottomStaffPositions().first;
                            else if(frame->getLayerAttributes()) out.restPosition=info.calcZeroNotePosition();
                            else out.restPosition=current->calcRestOffset(e->duration);
                        }
                        auto clefIndex = info->clefIndex;
                        out.clef = clef(doc, clefIndex);
                        if (e->voice2 || e->v2Launch || e->graceNote) {
                            out.supported = false; omitted(view, TextId::NotationVoice, context);
                        }
                        // Finale also permits zero-length tuplets (used in
                        // cross-barline beam constructions), not just grace notes.
                        if (out.written.baseEdu < 64 || out.written.baseEdu > 8192 || out.written.dots > 3 ||
                            (!e->graceNote && out.duration.numerator==0)) {
                            out.supported = false; omitted(view, TextId::NotationDuration, context);
                        }
                        if (out.clef.glyph.empty()) { out.supported = false; omitted(view, TextId::NotationClef, context); }
                        if (e->crossStaff) { out.supported = false; omitted(view, TextId::NotationStaff, context); }
                        if (e->articDetail || e->lyricDetail || e->smartShapeDetail || e->splitStem || e->doubleStem)
                            omitted(view, TextId::NotationAnnotations, context);
                        if (info.calcBeamContinuesRightOverBarline() || info.calcBeamContinuesLeftOverBarline()) {
                            out.nextBeam = 0; omitted(view, TextId::NotationBeam, context);
                        }
                        for (std::size_t slot = 0; slot < e->notes.size() && !out.rest; ++slot) {
                            const auto& n = e->notes[slot];
                            View::Note note; note.id = n->getNoteId(); note.slot = slot;
                            NoteInfoPtr ni(info,slot);
                            auto properties = ni.calcNoteProperties({PitchMode::Written,EnharmonicOverride::None,true});
                            note.pitch = {(properties.octave-4)*7+int(properties.noteName), properties.alteration};
                            note.staffPosition = properties.staffPosition;
                            if(std::abs(double(note.staffPosition))>1000)throw std::length_error("Layout pitch range");
                            note.forcedAccidental = n->freezeAcci; note.showAccidental = n->showAcci;
                            note.parenthesized = n->parenAcci; note.tieEnd = n->tieEnd;
                            if (n->crossStaff || std::abs(note.pitch.alteration) > 2) {
                                out.supported = false; omitted(view, TextId::NotationStaff, context);
                            }
                            if (ni && ni.calcHasTieStart()) {
                                auto target = ni.calcTieTo();
                                // Finale displays the resolved tie even when
                                // the destination's optional tieEnd flag is absent.
                                if (target) {
                                    note.tieEntry = target.getEntryInfo()->getEntry()->getEntryNumber();
                                    note.tieNote = target->getNoteId(); note.tieMeasure = target.getEntryInfo().getFrame()->getMeasure();
                                } else omitted(view, TextId::NotationTie, context);
                            }
                            if (auto a = doc->getDetails()->getForNote<details::NoteAlterations>(ni, part)) {
                                NoteAlteration alt;
                                alt.percent = a->percent; alt.horizontalOffset = a->nxdisp; alt.verticalOffset = a->nydisp;
                                alt.allowVertical = a->allowVertPos; alt.notehead = a->altNhead;
                                note.alteration = alt;
                                note.hidden=a->percent==0;
                                if (a->altNhead || a->useOwnFont || a->percent<0) {out.supported=false;omitted(view, TextId::NotationAnnotations, context);}
                            }
                            out.notes.push_back(std::move(note));
                        }
                        if(!out.rest && !out.notes.empty() && std::all_of(out.notes.begin(),out.notes.end(),[](const auto& n){return n.hidden;}))out.hidden=true;
                        sm.entries.push_back(std::move(out));
                    }
                    for (std::size_t i = 0; i < frame->tupletInfo.size(); ++i) {
                        const auto& t = frame->tupletInfo[i];
                        bool valid = t.endIndex < entries.size() && t.startIndex <= t.endIndex &&
                            t.endDura - t.startDura == t.tuplet->calcReferenceDuration();
                        for (std::size_t j = 0; j < frame->tupletInfo.size(); ++j) if (i != j &&
                            t.startIndex <= frame->tupletInfo[j].endIndex && frame->tupletInfo[j].startIndex <= t.endIndex) valid = false;
                        const auto ratio = std::pair{t.tuplet->displayNumber, t.tuplet->referenceNumber};
                        const std::set<std::pair<int,int>> ratios{{3,2},{2,3},{5,4},{6,4},{7,4}};
                        if (!valid || !ratios.contains(ratio) || t.voice2) { omitted(view, TextId::NotationTuplet, context); continue; }
                        const auto& def=*t.tuplet;
                        using T=details::TupletDef;
                        View::Tuplet tuple;
                        tuple.first=entries[t.startIndex]->getEntry()->getEntryNumber();
                        tuple.last=entries[t.endIndex]->getEntry()->getEntryNumber();tuple.layer=layer+1;
                        tuple.hidden=def.hidden;tuple.bracket=def.brackStyle==T::BracketStyle::Bracket;
                        tuple.autoBracket=int(def.autoBracketStyle);
                        tuple.placement=def.posStyle==T::PositioningStyle::NoteSide?1:
                            def.posStyle==T::PositioningStyle::Above?2:def.posStyle==T::PositioningStyle::Below?3:0;
                        if(def.numStyle==T::NumberStyle::Number)tuple.label=std::to_string(ratio.first);
                        else if(def.numStyle==T::NumberStyle::UseRatio)tuple.label=std::to_string(ratio.first)+":"+std::to_string(ratio.second);
                        else if(def.numStyle!=T::NumberStyle::Nothing)omitted(view,TextId::NotationTuplet,context);
                        if(def.brackStyle==T::BracketStyle::Slur || def.tupOffX || def.tupOffY || def.brackOffX ||
                            def.brackOffY || def.manualSlopeAdj || def.leftHookExt || def.rightHookExt)
                            omitted(view,TextId::NotationTuplet,context);
                        sm.tuplets.push_back(std::move(tuple));
                    }
                }
            } catch (const std::length_error&) { throw; }
            catch (const std::exception&) { sm.supported = false; omitted(view, TextId::NotationOther, context); }
            m.staves.push_back(std::move(sm));
        }
        view.measures.push_back(std::move(m));
    }
    // Copy page text now: no parsing context or dependency reference reaches a worker.
    for (auto assignment : doc->getOthers()->getArray<others::PageTextAssign>(part)) {
        View::PageText text;
        text.id = assignment->block;
        auto first = assignment->calcStartPageNumber(part), last = assignment->calcEndPageNumber(part);
        if (!first) continue;
        text.firstPage = *first; text.lastPage = last.value_or(0);
        text.parity = assignment->oddEven == others::PageTextAssign::PageAssignType::Odd ? 1 :
            assignment->oddEven == others::PageTextAssign::PageAssignType::Even ? 2 : 0;
        auto ctx = assignment->getRawTextCtx(part, PageCmper(text.firstPage));
        musx::util::EnigmaString::EnigmaParsingOptions parsing(musx::util::EnigmaString::AccidentalStyle::Unicode);
        parsing.stripUnknownTags = true;
        bool rich = false;
        std::optional<std::pair<std::string,int>> firstStyle;
        ctx.parseEnigmaText([&](const std::string& chunk, const musx::util::EnigmaStyles& style) {
            if(style.font) {
                auto current = std::pair{style.font->getName(),style.font->fontSize};
                if(firstStyle && *firstStyle != current)rich=true;
                if(!firstStyle)firstStyle=current;
                rich |= style.font->bold || style.font->italic || style.font->underline ||
                    style.font->strikeout || style.font->hidden || style.font->absolute;
            }
            rich |= style.baseline || style.superscript || style.tracking;
            text.text += chunk; return true;
        }, [](const std::vector<std::string>& command)->std::optional<std::string> {
            if(!command.empty() && (command[0]=="page" || command[0]=="totpages")) return "^"+command[0]+"()";
            return std::nullopt;
        }, parsing);
        if (auto f = ctx.parseFirstFontInfo()) { text.family = f->getName(); if (f->fontSize > 0) text.size = f->fontSize * 4; }
        text.x = assignment->xDisp; text.y = -assignment->yDisp;
        text.horizontal = assignment->hPosLp == others::PageTextAssign::HorizontalAlignment::Center ? 1 :
            assignment->hPosLp == others::PageTextAssign::HorizontalAlignment::Right ? 2 : 0;
        text.vertical = int(assignment->vPos);
        text.pageEdgeX = assignment->hPosPageEdge; text.pageEdgeY = assignment->vPosPageEdge;
        if (assignment->indRpPos || rich) omitted(view, TextId::NotationAnnotations);
        view.texts.push_back(std::move(text));
    }
    // Active non-entry records are not necessarily reflected in an entry flag.
    if(!doc->getOthers()->getArray<others::PageGraphicAssign>(part).empty() ||
       !doc->getOthers()->getArray<others::PageOssiaAssign>(part).empty() ||
       !doc->getOthers()->getArray<others::MultimeasureRest>(part).empty()) omitted(view,TextId::NotationAnnotations);
    // Retained bytes only identify coverage gaps. All geometry above came from
    // the current model, including legacy models which have no retained XML.
    if(!retainedXml.empty()) {
        XmlPatch xml(retainedXml);
        auto report=[&](const std::string& name, MusicalContext c={}) {
            view.partial=true;
            for(auto& d:view.diagnostics)if(d.code==TextId::LayoutOmitted && d.category==TextId::NotationOther && d.context==c && d.value==name){++d.count;return;}
            if(view.diagnostics.size()<200)view.diagnostics.push_back({TextId::LayoutOmitted,TextId::NotationOther,c,name});
            else omitted(view,TextId::NotationOther,c);
        };
        if(auto entries=xml.child(0,"entries"))for(auto index:xml.node(*entries).children) {
            const auto& entry=xml.node(index);if(entry.name!="entry"){report(entry.name);continue;}
            for(auto field:entry.children) {
                const auto& node=xml.node(field);
                if(node.name!="note" && !knownMusicField(node.name,false))report(node.name);
                if(node.name=="note")for(auto n:node.children)if(!knownMusicField(xml.node(n).name,true))report(xml.node(n).name);
            }
        }
        if(auto others=xml.child(0,"others"))for(auto index:xml.node(*others).children)
            if(!knownOtherRecord(xml.node(index).name))report(xml.node(index).name);
        static const std::set<std::string_view> measuredDetails{"gfhold","floats","noteAlter","tupletDef","staffSize","secBeamBreak","beamStub","entryPartFieldDetail"};
        // Chord/fretboard/note-shape definitions and the lyric editor's cursor
        // are libraries/UI state; active assignments are checked separately.
        static const std::set<std::string_view> libraryDetails{"crossChord","fretboard","shapeNote","shapeNoteStyle","activeLyric"};
        // Baselines and playback-only data alone do not imply active visible
        // annotations. Other retained detail records conservatively mark partial.
        if(auto details=xml.child(0,"details"))for(auto index:xml.node(*details).children) {
            const auto& name=xml.node(index).name;
            auto sourcePart=xml.attribute(index,"part","0");
            if(sourcePart!="0" && sourcePart!=std::to_string(part))continue;
            if(!measuredDetails.contains(name) && !libraryDetails.contains(name) && !name.starts_with("baselines") && name!="lyricEntryInfo")report(name);
        }
    }
    return result;
}
}
