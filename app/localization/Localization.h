#pragma once
#include <cstdint>
#include <initializer_list>
#include <variant>
#include <span>
#include <string>
#include <string_view>

// User-visible text catalog shared by the document core and every platform UI.
// All text is UTF-8. See docs/LOCALIZATION.md for the rules new strings follow.
namespace finalerev::localization {
// English is the development language and the fallback for missing entries.
enum class Language { English, Spanish, Italian };

// Each ID names the ICU resource key holding its message in every language.
#define FINALEREV_TEXT_IDS(X) \
    X(MenuPrint) \
    X(MenuPageSetup) \
    X(PrintSettings) \
    X(PrintInvalidSettings) \
    X(PrintUnsupported) \
    X(PrintFailure) \
    X(PrintPath) \
    X(PrintWarning) \
    X(PrintContinue) \
    X(PrintFit) \
    X(PrintActual) \
    X(PrintTop) \
    X(PrintRight) \
    X(PrintBottom) \
    X(PrintLeft) \
    X(PrintHint) \
    X(PrintTarget) \
    X(PrintPercent) \
    X(PrintCleanup) \
    X(ViewScore) \
    X(ViewPart) \
    X(ViewZoom) \
    X(ViewZoomPercent) \
    X(ViewZoomIn) \
    X(ViewZoomOut) \
    X(ViewActualSize) \
    X(ViewFitPage) \
    X(ViewFitWidth) \
    X(ViewDiagnostics) \
    X(ViewPage) \
    X(ViewAccessibility) \
    X(LayoutBusy) \
    X(LayoutPartial) \
    X(LayoutReady) \
    X(LayoutInvalid) \
    X(LayoutOmitted) \
    X(LayoutLocation) \
    X(LayoutLimit) \
    X(LayoutFailureDetails) \
    X(LayoutMissingFont) \
    X(LayoutMissingGlyph) \
    X(LayoutFontSubstitution) \
    X(LayoutTextFontSubstitution) \
    X(LayoutReflow) \
    X(LayoutLegacyCoverage) \
    X(LayoutMoreDiagnostics) \
    X(NotationOther) \
    X(NotationStaff) \
    X(NotationClef) \
    X(NotationKeyTime) \
    X(NotationDuration) \
    X(NotationVoice) \
    X(NotationBeam) \
    X(NotationTuplet) \
    X(NotationTie) \
    X(NotationAnnotations) \
    X(MenuSave) \
    X(MenuSaveAs) \
    X(MenuUndo) \
    X(MenuRedo) \
    X(MenuUndoAction) \
    X(MenuRedoAction) \
    X(RecoverySaved) \
    X(AutoSaved) \
    X(AutoSaveFailed) \
    X(SaveFailed) \
    X(SaveCleanupFailed) \
    X(SaveFailedDetails) \
    X(CloseSaveTitle) \
    X(CloseSaveDetails) \
    X(ButtonDiscard) \
    X(RecoveryOpenTitle) \
    X(RecoveryOpenDetails) \
    X(EditInvalid) \
    X(EditUnsupported) \
    X(EditStaleHandle) \
    X(EditBusy) \
    X(EditExhausted) \
    X(EditDependency) \
    X(EditIo) \
    X(EditCancelled) \
    X(EditExists) \
    X(EditClosed) \
    X(NativeInvalid) \
    X(CounterRaised) \
    X(LegacyReadOnly) \
    X(NewNativeOnly) \
    X(MusxCopyUnsupported) \
    X(EditFailure) \
    X(EditNotes) \
    X(EditPitch) \
    X(EditDuration) \
    X(EditTuplet) \
    X(EditPartWidth) \
    X(UntitledTitle) \
    X(ErrorCannotRead) \
    X(ErrorReadFailed) \
    X(ErrorNoStavesOrMeasures) \
    X(ErrorInvalidEnigmaXml) \
    X(ErrorArchiveExtraction) \
    X(ErrorUnsupportedScore) \
    X(ImportReadOnlyNotice) \
    X(ExportOptionsInvalid) \
    X(ExportDestinationExists) \
    X(ExportWriteFailed) \
    X(ExportCleanupFailed) \
    X(ExportEmptyOutput) \
    X(MenuQuitApp) \
    X(MenuFile) \
    X(MenuNew) \
    X(MenuOpen) \
    X(MenuClose) \
    X(MenuEdit) \
    X(MenuCut) \
    X(MenuCopy) \
    X(MenuPaste) \
    X(MenuSelectAll) \
    X(MenuNotes) \
    X(MenuInsertNote) \
    X(MenuInsertRest) \
    X(MenuAddChordNote) \
    X(MenuApplyPitch) \
    X(MenuApplyDuration) \
    X(MenuDeleteNote) \
    X(MenuDeleteEntry) \
    X(MenuSelectEntry) \
    X(MenuEditTuplet) \
    X(MenuPartWidth) \
    X(MenuNextEntry) \
    X(MenuPreviousEntry) \
    X(MenuNextStaff) \
    X(MenuPreviousStaff) \
    X(MenuClearSelection) \
    X(InspectorControls) \
    X(InspectorStaff) \
    X(InspectorMeasure) \
    X(InspectorLayer) \
    X(InspectorLayerNumber) \
    X(InspectorVoice) \
    X(InspectorVoiceOne) \
    X(InspectorVoiceTwo) \
    X(InspectorPosition) \
    X(InspectorBefore) \
    X(InspectorEnd) \
    X(InspectorPitch) \
    X(InspectorOctave) \
    X(InspectorAccidental) \
    X(InspectorDuration) \
    X(InspectorDots) \
    X(PitchName) \
    X(AccidentalName) \
    X(DurationName) \
    X(DotCount) \
    X(ScoreContext) \
    X(SelectionNone) \
    X(SelectionNote) \
    X(SelectionEntry) \
    X(SelectionRest) \
    X(SelectionRange) \
    X(ScoreViewHelp) \
    X(EditStatusLabel) \
    X(EditNoInsertion) \
    X(EditNoNote) \
    X(EditNoEntry) \
    X(EditPartScope) \
    X(EditNoTuplet) \
    X(EditPartWidthScore) \
    X(EditPartWidthInherited) \
    X(EditChanged) \
    X(EditNoChange) \
    X(TupletTitle) \
    X(TupletDetails) \
    X(TupletMember) \
    X(TupletSymbolic) \
    X(TupletReference) \
    X(ButtonApply) \
    X(PartWidthTitle) \
    X(PartWidthDetails) \
    X(OpenErrorTitle) \
    X(ButtonOK) \
    X(OpenPanelTitle) \
    X(OpenPanelPrompt) \
    X(NewScoreTitle) \
    X(NewScoreDetails) \
    X(ButtonCreate) \
    X(ButtonCancel) \
    X(NewScoreTitlePlaceholder) \
    X(NewScoreTitleAccessibility) \
    X(WelcomeWindowTitle) \
    X(WelcomePrompt) \
    X(WelcomeOpenButton) \
    X(WelcomeNewButton) \
    X(SummaryStaves) \
    X(SummaryMeasures) \
    X(SummaryEntries) \
    X(SummaryNewDocument) \
    X(SummaryLoaded) \
    X(SummaryImportNotes) \
    X(InvalidTextEncoding)

enum class TextId {
#define FINALEREV_TEXT_ID(name) name,
    FINALEREV_TEXT_IDS(FINALEREV_TEXT_ID)
#undef FINALEREV_TEXT_ID
    Count
};

struct Translation {
    TextId id;
    std::string_view text;
};

std::span<const Language> languages();
std::string_view languageTag(Language language);
// ICU canonicalizes locale tags and matches script/region variants.
// Unsupported languages fall back to English; preference order is preserved.
Language matchLanguage(std::span<const std::string> preferredTags);
// Shared matching policy; the first supported tag is the explicit fallback.
std::string_view matchLanguageTag(std::span<const std::string> preferredTags,
    std::span<const std::string_view> supportedTags);
// Process-wide language, set once by the platform at launch.
void setLanguage(Language language);
Language currentLanguage();
std::span<const Translation> translations(Language language);
std::string_view text(TextId id, Language language = currentLanguage());
// Arguments retain their numeric types for ICU plural and number formatting.
using Argument = std::variant<std::string_view, std::int64_t, double>;
std::string format(TextId id, std::initializer_list<Argument> args = {},
    Language language = currentLanguage());
// The same ICU formatter used by catalog lookup, also available for validation.
std::string formatMessage(std::string_view pattern, std::initializer_list<Argument> args,
    Language language);
}
