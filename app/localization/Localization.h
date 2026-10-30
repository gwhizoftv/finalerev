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
    X(InvalidTextEncoding) \
    X(ImportEditableNotice) \
    X(MenuUndo) \
    X(MenuRedo) \
    X(MenuUndoAction) \
    X(MenuRedoAction) \
    X(MenuSave) \
    X(MenuSaveAs) \
    X(EditInsertNote) \
    X(EditInsertRest) \
    X(EditAddChordNote) \
    X(EditDeleteNote) \
    X(EditDeleteEntry) \
    X(EditChangePitch) \
    X(EditChangeDuration) \
    X(EditChangeTupletRatio) \
    X(EditChangePartMeasureWidth) \
    X(EditReadOnly) \
    X(EditForeignDocument) \
    X(EditStaleTarget) \
    X(EditUnsupported) \
    X(EditInvalidPitch) \
    X(EditInvalidDuration) \
    X(EditInvalidPosition) \
    X(EditMeasureOverflow) \
    X(EditTupletIncomplete) \
    X(EditAttachedData) \
    X(EditIdentityExhausted) \
    X(EditTransactionActive) \
    X(EditHistoryAttached) \
    X(EditNothingToUndo) \
    X(EditVerificationFailed) \
    X(SaveWriteFailed) \
    X(SaveDestinationExists) \
    X(SaveCancelled) \
    X(SaveVerificationFailed) \
    X(SaveCleanupFailed) \
    X(SaveLegacy) \
    X(SaveNewToMusx) \
    X(SaveUnsupportedContainer) \
    X(SaveUnsafeLayout) \
    X(SaveOverwriteOriginal) \
    X(NativeDocumentMalformed) \
    X(NativeDocumentVersion) \
    X(NativeCounterRaised) \
    X(ExportEditedUnsupported) \
    X(SaveChangesTitle) \
    X(SaveChangesDetails) \
    X(ButtonSave) \
    X(ButtonDontSave) \
    X(SaveErrorTitle) \
    X(EditErrorTitle)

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
