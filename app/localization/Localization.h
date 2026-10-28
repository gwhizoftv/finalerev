#pragma once
#include <initializer_list>
#include <span>
#include <string>
#include <string_view>

namespace finalerev::localization {
enum class Language { English, Spanish, Italian };

enum class TextId {
    UntitledTitle,
    ErrorCannotRead,
    ErrorReadFailed,
    ErrorNoStavesOrMeasures,
    ErrorInvalidEnigmaXml,
    ErrorArchiveExtraction,
    ErrorUnsupportedScore,
    ImportReadOnlyNotice,
    MenuQuitApp,
    MenuFile,
    MenuNew,
    MenuOpen,
    MenuClose,
    MenuEdit,
    MenuCut,
    MenuCopy,
    MenuPaste,
    MenuSelectAll,
    OpenErrorTitle,
    ButtonOK,
    OpenPanelTitle,
    OpenPanelPrompt,
    NewScoreTitle,
    NewScoreDetails,
    ButtonCreate,
    ButtonCancel,
    NewScoreTitlePlaceholder,
    NewScoreTitleAccessibility,
    WelcomeWindowTitle,
    WelcomePrompt,
    WelcomeOpenButton,
    WelcomeNewButton,
    SummaryStaves,
    SummaryMeasures,
    SummaryEntries,
    SummaryNewDocument,
    SummaryLoaded,
    SummaryImportNotes,
    InvalidTextEncoding,
    Count
};

// Catalog and argument text is UTF-8. Returned views refer to static tables.
struct Translation {
    TextId id;
    std::string_view text;
};
std::span<const Language> languages();
std::string_view languageTag(Language language);
Language matchLanguage(std::span<const std::string> preferredTags);
// Set once before building the UI; changing this does not retitle existing views.
void setLanguage(Language language);
Language currentLanguage();
std::span<const Translation> translations(Language language);
std::string_view text(TextId id, Language language = currentLanguage());
// Substitute supplied {0}..{9} arguments once; preserve all other bytes.
std::string format(TextId id, std::initializer_list<std::string_view> args = {},
                   Language language = currentLanguage());
std::span<const Translation> englishText();
std::span<const Translation> spanishText();
std::span<const Translation> italianText();
}
