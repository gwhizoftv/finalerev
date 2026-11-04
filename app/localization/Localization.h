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
    X(MenuPageSetup) \
    X(MenuPrint) \
    X(PrintTarget) \
    X(PrintPartNumber) \
    X(PrintRevisionNote) \
    X(PrintPdfHint) \
    X(PrintScaling) \
    X(PrintFit) \
    X(PrintActualSize) \
    X(PrintMargins) \
    X(PrintMarginTop) \
    X(PrintMarginLeft) \
    X(PrintMarginRight) \
    X(PrintMarginBottom) \
    X(PrintUnitMillimeters) \
    X(PrintUnitInches) \
    X(PrintPreparing) \
    X(PrintFailedTitle) \
    X(PrintNoticeTitle) \
    X(ButtonContinue) \
    X(PrintLayoutFailed) \
    X(PrintNoPages) \
    X(PrintPageInvalid) \
    X(PrintUnsupported) \
    X(PrintMissingGlyph) \
    X(PrintSettingsInvalid) \
    X(PrintRangeInvalid) \
    X(PrintClipped) \
    X(PrintBusy) \
    X(PdfFailedTitle) \
    X(PdfProtectedDestination) \
    X(PdfDestinationInvalid) \
    X(PdfDestinationExists) \
    X(PdfWriteFailed) \
    X(PdfInvalidOutput) \
    X(PdfCleanupFailed) \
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
