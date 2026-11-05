// Adapter settings match Denigma's musx_reader.h at the locked source revision.
#define MUSX_USE_PUGIXML
#include <musx/xml/PugiXmlImpl.h>
#undef MUSX_USE_PUGIXML
#include <musx/musx.h>
#include <musx/factory/DocumentFactory.h>
#include <musx/util/Logger.h>
#include <finale_mus_reader/reader.h>
#include <denigma/formats/enigmaxml.h>
#include "MusxImport.h"
#include "Localization.h"
#include <algorithm>
#include <mutex>
#include <set>
#include <sstream>
#include <stdexcept>

namespace finalerev::integration {
using namespace musx::dom;
using Parser = musx::xml::pugi::Document;
using Logger = musx::util::Logger;
using finalerev::localization::TextId;
using finalerev::localization::text;

std::mutex& musxLogMutex() {
    static std::mutex mutex;
    return mutex;
}

bool knownOtherRecord(std::string_view name) {
    // musxdom PoolFactory.cpp RegisteredOthers (the locked public baseline).
    // The additional names are non-entry playback/metatool libraries described
    // by docs/enigmaxml-fields/*CreateMarkupMap.md (BankInfo, HP_OPTIONS,
    // MarkingsList, TupletDef, META*, PLAY*, VISETUP and the named value maps).
    static const std::set<std::string_view> known{
        others::AcciAmountFlats::XmlNodeName,
        others::AcciAmountSharps::XmlNodeName,
        others::AcciOrderFlats::XmlNodeName,
        others::AcciOrderSharps::XmlNodeName,
        others::OssiaBounds::XmlNodeName,
        others::OssiaHeader::XmlNodeName,
        others::OssiaMusic::XmlNodeName,
        others::ArticulationDef::XmlNodeName,
        others::BeatChartElement::XmlNodeName,
        others::ChordSuffixElement::XmlNodeName,
        others::ChordSuffixPlayback::XmlNodeName,
        others::ClefList::XmlNodeName,
        others::DrumStaff::XmlNodeName,
        others::DrumStaffStyle::XmlNodeName,
        others::FileAlias::XmlNodeName,
        others::FileDescription::XmlNodeName,
        others::FilePath::XmlNodeName,
        others::FontDefinition::XmlNodeName,
        others::Frame::XmlNodeName,
        others::TonalCenterFlats::XmlNodeName,
        others::TonalCenterSharps::XmlNodeName,
        others::SystemLock::XmlNodeName,
        others::FretboardGroup::XmlNodeName,
        others::FretInstrument::XmlNodeName,
        others::FretboardStyle::XmlNodeName,
        others::StaffUsed::XmlNodeName,
        others::KeyFormat::XmlNodeName,
        others::KeyMapArray::XmlNodeName,
        others::KeyAttributes::XmlNodeName,
        others::LayerAttributes::XmlNodeName,
        others::MeasureNumberRegion::XmlNodeName,
        others::MultimeasureRest::XmlNodeName,
        others::Measure::XmlNodeName,
        others::MeasureExprAssign::XmlNodeName,
        others::NamePositionAbbreviated::XmlNodeName,
        others::NamePositionStyleAbbreviated::XmlNodeName,
        others::NamePositionFull::XmlNodeName,
        others::NamePositionStyleFull::XmlNodeName,
        others::TextBlock::XmlNodeName,
        others::PlaybackRoute::XmlNodeName,
        others::PlaybackRouteName::XmlNodeName,
        others::Page::XmlNodeName,
        others::PageGraphicAssign::XmlNodeName,
        others::PageOssiaAssign::XmlNodeName,
        others::PageTextAssign::XmlNodeName,
        others::RepeatBack::XmlNodeName,
        others::RepeatEndingStart::XmlNodeName,
        others::RepeatEndingText::XmlNodeName,
        others::RepeatPassList::XmlNodeName,
        others::RepeatBackIndividualPositioning::XmlNodeName,
        others::RepeatEndingStartIndividualPositioning::XmlNodeName,
        others::RepeatEndingTextIndividualPositioning::XmlNodeName,
        others::TextRepeatIndividualPositioning::XmlNodeName,
        others::ShapeData::XmlNodeName,
        others::ShapeDef::XmlNodeName,
        others::ShapeInstructionList::XmlNodeName,
        others::ShapeGraphicAssign::XmlNodeName,
        others::SplitMeasure::XmlNodeName,
        others::SmartShape::XmlNodeName,
        others::SmartShapeMeasureAssign::XmlNodeName,
        others::SmartShapeCustomLine::XmlNodeName,
        others::StaffSystem::XmlNodeName,
        others::StaffListRepeatName::XmlNodeName,
        others::StaffListRepeatParts::XmlNodeName,
        others::StaffListRepeatPartsForced::XmlNodeName,
        others::StaffListRepeatScore::XmlNodeName,
        others::StaffListRepeatScoreForced::XmlNodeName,
        others::Staff::XmlNodeName,
        others::StaffPlayData::XmlNodeName,
        others::StaffStyle::XmlNodeName,
        others::StaffStyleAssign::XmlNodeName,
        others::ShapeExpressionDef::XmlNodeName,
        others::TimeCompositeLower::XmlNodeName,
        others::TimeCompositeUpper::XmlNodeName,
        others::TempoChange::XmlNodeName,
        others::TextExpressionDef::XmlNodeName,
        others::TextExpressionEnclosure::XmlNodeName,
        others::TextRepeatAssign::XmlNodeName,
        others::TextRepeatDef::XmlNodeName,
        others::TextRepeatEnclosure::XmlNodeName,
        others::TextRepeatText::XmlNodeName,
        others::PartDefinition::XmlNodeName,
        others::PartGlobals::XmlNodeName,
        others::PartVoicing::XmlNodeName,
        others::MarkingCategory::XmlNodeName,
        others::MarkingCategoryName::XmlNodeName,
        others::StaffListCategoryName::XmlNodeName,
        others::StaffListCategoryParts::XmlNodeName,
        others::StaffListCategoryScore::XmlNodeName,
        others::PercussionNoteInfo::XmlNodeName,
        others::MultiStaffInstrumentGroup::XmlNodeName,
        others::MultiStaffGroupId::XmlNodeName,
        others::FileUrlBookmark::XmlNodeName,
        "audioUnitInfo",
        "bypassFxValue",
        "channelPlayData",
        "drumLibName",
        "drumLayoutPmmRef", // DrumLayoutPMMRef.CreateMarkupMap: percussion map, not entry ownership.
        "durAllot",
        "execShape",
        "fretboardSymbol",
        "finnamFileDesc", // FILEDESC/FilePath.CreateMarkupMap: MIDI device library files.
        "finnamFilePath",
        "hpOptions",
        "markingsDialogList",
        "metaArtic",
        "metaClef",
        "metaDynam",
        "metaKeySig",
        "metaRepeat",
        "metaShape",
        "metaStaffStyle",
        "metaTimeSig",
        "metaTuplet",
        "moviePlayerState",
        "playDefs",
        "percMapRef", // PercMapRef.CreateMarkupMap: map file/name library reference.
        "playDumpText",
        "viSetup",
        "volumeValue",
    };
    return known.contains(name);
}
Model::Model(DocumentPtr doc) : document_(std::move(doc)) {}
std::vector<int> Model::staffIds(std::uint16_t part) const {
    if (part && !document_->getOthers()->get<others::PartDefinition>(SCORE_PARTID,part)) return {};
    std::vector<int> result;
    for (const auto& used:document_->getScrollViewStaves(part))
        if (document_->getOthers()->get<others::Staff>(part,used->staffId) && used->staffId!=32767 &&
            std::find(result.begin(),result.end(),used->staffId)==result.end()) result.push_back(used->staffId);
    // New and some imported scores have no explicit scroll-view list. Parts
    // must retain their own membership; a score-only fallback cannot define it.
    if (!part) for (const auto& staff:document_->getOthers()->getAllSources<others::Staff>())
        if (staff->getSourcePartId()==SCORE_PARTID && staff->getCmper()!=32767 &&
            std::find(result.begin(),result.end(),staff->getCmper())==result.end()) result.push_back(staff->getCmper());
    return result;
}
bool knownMusicField(std::string_view name,bool note) {
    auto contains=[&](const auto& fields) {
        return std::any_of(fields.begin(),fields.end(),[&](const auto& item){return std::get<0>(item)==name;});
    };
    return note ? contains(Note::xmlMappingArray()) : contains(Entry::xmlMappingArray());
}

std::vector<std::pair<EntryId, NoteId>> Model::noteIdentities() const {
    std::vector<std::pair<EntryId, NoteId>> result;
    document_->getEntries()->iterateRawEntries([&](const auto& entry) {
        for (const auto& note : entry->notes) result.emplace_back(entry->getEntryNumber(), note->getNoteId());
        return true;
    });
    return result;
}
std::vector<EntryView> Model::entries(MusicalContext c) const {
    std::lock_guard lock(musxLogMutex());
    if (c.layer < 1 || c.layer > 4 || c.voice < 1 || c.voice > 2 || c.staff <= 0 || c.measure <= 0 ||
        (c.part && !document_->getOthers()->get<others::PartDefinition>(SCORE_PARTID,c.part)) ||
        !document_->getOthers()->get<others::Staff>(c.part, c.staff) ||
        !document_->getOthers()->get<others::Measure>(c.part, c.measure))
        throw std::invalid_argument("Absent musical context");
    std::vector<EntryView> result;
    details::GFrameHoldContext context(document_, c.part, c.staff, c.measure);
    if (!context) return result;
    auto frame = context.createEntryFrame(static_cast<LayerIndex>(c.layer - 1));
    if (!frame) return result;
    for (std::size_t i = 0; i < frame->getEntries().size(); ++i) {
        EntryInfoPtr info(frame, i);
        auto e = info->getEntry();
        if (static_cast<unsigned>(info.getVoice()) != c.voice) continue;
        auto duration = calcDurationInfoFromEdu(e->duration);
        EntryView view;
        view.handle.context = c; view.handle.entry = e->getEntryNumber();
        view.previous = e->getPreviousEntryNumber(); view.next = e->getNextEntryNumber();
        view.duration = {static_cast<std::uint32_t>(duration.first), duration.second};
        view.onset = {info->elapsedDuration.numerator(), info->elapsedDuration.denominator()};
        view.effectiveDuration = {info->actualDuration.numerator(), info->actualDuration.denominator()};
        view.rest = !e->isNote;
        if (e->isNote) for (const auto& n : e->notes) {
            if (n->getNoteId()==31) throw std::invalid_argument("Rest identity cannot represent a pitched note");
            const auto properties = info.findNoteId(n->getNoteId()).calcNoteProperties({PitchMode::Written});
            NoteView note;
            note.handle.note = n->getNoteId();
            note.pitch = {(properties.octave - 4) * 7 + static_cast<int>(properties.noteName), properties.alteration};
            if (auto a=document_->getDetails()->getForNote<details::NoteAlterations>(info.findNoteId(n->getNoteId()),c.part)) {
                NoteAlteration value;
                value.sourcePart=a->getSourcePartId();value.incident=a->getInci().value_or(0);
                value.percent=a->percent;value.horizontalOffset=a->nxdisp;value.verticalOffset=a->nydisp;
                value.notehead=a->altNhead;value.ownFont=a->useOwnFont;value.allowVertical=a->allowVertPos;value.enharmonic=a->enharmonic;
                if (a->customFont) {
                    value.fontId=a->customFont->fontId;value.fontSize=a->customFont->fontSize;
                    value.fontEffects=a->customFont->getEnigmaStyles();
                }
                note.alteration=value;
            }
            view.notes.push_back(note);
        }
        result.push_back(std::move(view));
    }
    return result;
}
std::vector<TupletView> Model::tuplets(MusicalContext c) const {
    std::lock_guard lock(musxLogMutex());
    if (c.layer < 1 || c.layer > 4 || c.voice != 1 || c.staff <= 0 || c.measure <= 0 ||
        (c.part && !document_->getOthers()->get<others::PartDefinition>(SCORE_PARTID,c.part)) ||
        !document_->getOthers()->get<others::Staff>(c.part, c.staff) ||
        !document_->getOthers()->get<others::Measure>(c.part, c.measure))
        throw std::invalid_argument("Absent musical context");
    std::vector<TupletView> result;
    details::GFrameHoldContext context(document_, c.part, c.staff, c.measure);
    if (!context) return result;
    auto frame = context.createEntryFrame(static_cast<LayerIndex>(c.layer - 1));
    if (!frame) return result;
    const auto& entries = frame->getEntries();
    auto written = [](Edu edu) {
        auto value = calcDurationInfoFromEdu(edu);
        return WrittenDuration{static_cast<std::uint32_t>(value.first), value.second};
    };
    for (std::size_t i = 0; i < frame->tupletInfo.size(); ++i) {
        const auto& t = frame->tupletInfo[i];
        // Identity comes from the resolved frame; rendering coverage is irrelevant.
        if (t.voice2 || t.endIndex >= entries.size() || t.startIndex > t.endIndex ||
            t.endDura - t.startDura != t.tuplet->calcReferenceDuration())
            throw std::invalid_argument("Incomplete or voice-2 tuplet");
        for (std::size_t j = 0; j < frame->tupletInfo.size(); ++j)
            if (i != j && t.startIndex <= frame->tupletInfo[j].endIndex && frame->tupletInfo[j].startIndex <= t.endIndex)
                throw std::invalid_argument("Nested or overlapping tuplets are unsupported");
        const auto& def = *t.tuplet;
        if (def.displayNumber <= 0 || def.referenceNumber <= 0) throw std::invalid_argument("Invalid tuplet ratio");
        TupletView view;
        view.start.context = c; view.start.entry = entries[t.startIndex]->getEntry()->getEntryNumber();
        for (std::size_t k = t.startIndex; k <= t.endIndex; ++k) {
            EntryHandle member; member.context = c; member.entry = entries[k]->getEntry()->getEntryNumber();
            view.members.push_back(member);
        }
        view.incident = static_cast<std::int16_t>(def.getInci().value_or(0));
        view.symbolicCount = static_cast<unsigned>(def.displayNumber);
        view.referenceCount = static_cast<unsigned>(def.referenceNumber);
        view.symbolic = written(def.displayDuration); view.reference = written(def.referenceDuration);
        result.push_back(std::move(view));
    }
    return result;
}
int Model::inheritedClef(MusicalContext c) const {
    std::lock_guard lock(musxLogMutex());
    auto staff=others::StaffComposite::createCurrent(document_,c.part,c.staff,c.measure,0);
    if (!staff) throw std::invalid_argument("Missing staff");
    return staff->calcClefIndex(false);
}
std::pair<int, int> Model::nativePitch(MusicalContext c, Rational onset, WrittenPitch pitch) const {
    std::lock_guard lock(musxLogMutex());
    if (pitch.diatonicFromMiddleC < -28 || pitch.diatonicFromMiddleC > 41 ||
        pitch.alteration < -2 || pitch.alteration > 2 || onset.denominator <= 0 || onset.numerator < 0 ||
        onset.numerator > 32767 || onset.denominator > 32767)
        throw std::invalid_argument("Unsupported written pitch or position");
    auto staff = others::StaffComposite::createCurrent(document_, c.part, c.staff, c.measure,
        musx::util::Fraction(static_cast<int>(onset.numerator), static_cast<int>(onset.denominator)).calcEduDuration());
    auto measure = document_->getOthers()->get<others::Measure>(c.part, c.measure);
    if (!staff || !measure || staff->percussionMapId.has_value() || staff->notationStyle!=others::Staff::NotationStyle::Standard ||
        (staff->transposition && bool(staff->transposition->keysig)==bool(staff->transposition->chromatic)))
        throw std::invalid_argument("Unsupported percussion, tablature or ambiguous transposition context");
    auto key = measure->createKeySignature(c.staff);
    if (!key || key->key > 511) throw std::invalid_argument("Unsupported key signature");
    // A temporary note converts through the same musxdom pitch calculation used
    // for reads. It is never installed in a published model or retained as music.
    Note probe(document_, 1);
    for (int level = -42; level <= 55; ++level) {
        probe.harmLev = level; probe.harmAlt = 0;
        auto value = probe.calcNoteProperties(key, KeySignature::KeyContext::Written, staff->calcClefIndex(true), nullptr, staff);
        if ((value.octave - 4) * 7 + static_cast<int>(value.noteName) != pitch.diatonicFromMiddleC) continue;
        const int alter = pitch.alteration - value.alteration;
        if (alter < -7 || alter > 7) break;
        probe.harmAlt = alter;
        value = probe.calcNoteProperties(key, KeySignature::KeyContext::Written, staff->calcClefIndex(true), nullptr, staff);
        if (value.alteration == pitch.alteration) return {level, alter};
    }
    throw std::invalid_argument("Written pitch is not representable");
}
void Model::validateTiming(MusicalContext c) const {
    std::lock_guard lock(musxLogMutex());
    details::GFrameHoldContext context(document_, c.part, c.staff, c.measure);
    if (!context) return;
    auto frame = context.createEntryFrame(static_cast<LayerIndex>(c.layer - 1));
    if (!frame) return;
    for (const auto& e : frame->getEntries()) {
        if (e->getEntry()->voice2 || e->getEntry()->v2Launch || e->getEntry()->graceNote ||
            e->actualDuration <= 0 || e->actualDuration != e->untruncatedActualDuration ||
            e->elapsedDuration + e->actualDuration > frame->measureStaffDuration)
            throw std::invalid_argument("Unsupported voice, incomplete tuplet or overflowing measure");
    }
    for (std::size_t i = 0; i < frame->tupletInfo.size(); ++i) {
        const auto& t = frame->tupletInfo[i];
        if (t.endIndex >= frame->getEntries().size() || t.endDura - t.startDura != t.tuplet->calcReferenceDuration())
            throw std::invalid_argument("Incomplete tuplet");
        for (std::size_t j = 0; j < i; ++j)
            if (t.startIndex <= frame->tupletInfo[j].endIndex && frame->tupletInfo[j].startIndex <= t.endIndex)
                throw std::invalid_argument("Nested or overlapping tuplets are unsupported");
    }
}

namespace {
// musxdom's logger is global; serialize this adapter's calls and restore the
// callback on success and failure so no callback outlives its destination.
struct LogCapture {
    Logger::LogCallback previous = Logger::getCallback();
    explicit LogCapture(std::vector<std::string>& messages) {
        Logger::setCallback([&messages](auto level, const std::string& message) {
            if (level != Logger::LogLevel::Verbose) messages.push_back(message);
        });
    }
    ~LogCapture() { Logger::setCallback(previous); }
};

void finish(Loaded& loaded, DocumentPtr doc) {
    auto& summary = loaded.summary;
    loaded.model = std::make_shared<Model>(doc);
    summary.staffIds = loaded.model->staffIds(SCORE_PARTID);
    for (const auto& measure : doc->getOthers()->getAllSources<others::Measure>()) {
        if (measure->getSourcePartId() == SCORE_PARTID)
            summary.measureIds.push_back(measure->getCmper());
    }
    doc->getEntries()->iterateRawEntries([&](const auto& entry) {
        summary.entryIds.push_back(entry->getEntryNumber());
        return true;
    });
    std::sort(summary.measureIds.begin(), summary.measureIds.end());
    std::sort(summary.entryIds.begin(), summary.entryIds.end());
    if (summary.staffIds.empty() || summary.measureIds.empty())
        throw std::runtime_error(std::string(text(TextId::ErrorNoStavesOrMeasures)));
    auto staff = doc->getOthers()->get<others::Staff>(SCORE_PARTID, summary.staffIds.front());
    auto measure = doc->getOthers()->get<others::Measure>(SCORE_PARTID, summary.measureIds.front());
    summary.firstClef = staff->defaultClef;
    summary.firstKey = measure->globalKeySig->key;
    summary.firstBeats = measure->beats;
    summary.firstBeatDuration = measure->divBeat;
}

DocumentPtr parse(const std::string& xml) {
    pugi::xml_document check;
    if (!check.load_buffer(xml.data(), xml.size()) ||
        std::string_view(check.document_element().name()) != "finale")
        throw std::runtime_error(std::string(text(TextId::ErrorInvalidEnigmaXml)));
    return musx::factory::DocumentFactory::create<Parser>(xml);
}
}

Loaded import(std::span<const std::uint8_t> bytes, const std::filesystem::path& path) {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    LogCapture capture(loaded.diagnostics);
    try {
        if (bytes.size() >= 4 && bytes[0] == 'P' && bytes[1] == 'K' && bytes[2] == 3 && bytes[3] == 4) {
            denigma::BufferRandomAccessReader input(std::as_bytes(bytes));
            std::ostringstream xml;
            denigma::formats::enigmaxml::Options options;
            options.common.logCallback = [&](auto, auto message) { loaded.diagnostics.emplace_back(message); };
            auto result = denigma::formats::enigmaxml::MusxToEnigmaXmlConverter().convert(input, xml, options);
            for (const auto& diagnostic : result.diagnostics()) loaded.diagnostics.push_back(diagnostic.message);
            if (!result) throw std::runtime_error(std::string(text(TextId::ErrorArchiveExtraction)));
            loaded.xml = xml.str();
            finish(loaded, parse(loaded.xml));
        } else {
            auto recognition = finale_mus_reader::recognize(bytes);
            if (recognition.verdict != finale_mus_reader::MusRecognition::Candidate)
                throw std::runtime_error(finalerev::localization::format(TextId::ErrorUnsupportedScore, {recognition.detail}));
            finale_mus_reader::ImportOptions options;
            options.sourcePath = path;
            finish(loaded, finale_mus_reader::Reader::read<Parser>(bytes, {}, options));
        }
    } catch (const std::exception& error) {
        std::string message = error.what();
        for (const auto& diagnostic : loaded.diagnostics) message += "\n" + diagnostic;
        throw std::runtime_error(message);
    }
    loaded.diagnostics.insert(loaded.diagnostics.begin(), std::string(text(TextId::ImportReadOnlyNotice)));
    return loaded;
}

Loaded reconstruct(std::string xml) {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    loaded.xml = std::move(xml);
    LogCapture capture(loaded.diagnostics);
    finish(loaded, parse(loaded.xml));
    return loaded;
}

Loaded create() {
    std::lock_guard lock(musxLogMutex());
    Loaded loaded;
    LogCapture capture(loaded.diagnostics);
    // Construct only the starter records; no stock score or general writer.
    loaded.xml = R"(<finale><options><clefOptions><clefDef index="0">
      <adjust>-10</adjust><clefChar>38</clefChar><clefYDisp>-6</clefYDisp>
      </clefDef></clefOptions></options><others>
      <layerAtts cmper="0"/><layerAtts cmper="1"/><layerAtts cmper="2"/><layerAtts cmper="3"/>
      <staffSpec cmper="1"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>0</defaultClef>
      <dwRestOffset>-4</dwRestOffset><wRestOffset>-4</wRestOffset><hRestOffset>-4</hRestOffset><otherRestOffset>-4</otherRestOffset></staffSpec>
      <measSpec cmper="1"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat>
      <dispBeats>4</dispBeats><dispDivbeat>1024</dispDivbeat></measSpec>
      </others><details><gfhold cmper1="1" cmper2="1"><clefID>0</clefID><clefPercent>100</clefPercent></gfhold></details>
      <entries/></finale>)";
    finish(loaded, parse(loaded.xml));
    return loaded;
}
}
