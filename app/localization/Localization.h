#pragma once
#include <initializer_list>
#include <span>
#include <string>
#include <string_view>

// User-visible text catalog shared by the document core and every platform UI.
// All text is UTF-8. See docs/LOCALIZATION.md for the rules new strings follow.
namespace finalerev::localization {
// English is the development language and the fallback for missing entries.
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

struct Translation {
    TextId id;
    std::string_view text;
};

std::span<const Language> languages();
std::string_view languageTag(Language language);
// BCP 47 tags compare ignoring ASCII case and '_' versus '-'. A supported tag
// matches itself or any longer tag it prefixes on a subtag boundary, so "es"
// matches "es-MX" and "zh-Hans" matches "zh_hans_CN"; "es" does not match "est".
bool tagMatches(std::string_view preferred, std::string_view supported);
// The first preferred tag matching a supported language wins; English otherwise.
Language matchLanguage(std::span<const std::string> preferredTags);
// Process-wide language, set once by the platform at launch.
void setLanguage(Language language);
Language currentLanguage();
std::span<const Translation> translations(Language language);
std::string_view text(TextId id, Language language = currentLanguage());
// Replaces {0}..{9} with the matching argument; other bytes are copied unchanged.
std::string format(TextId id, std::initializer_list<std::string_view> args = {},
    Language language = currentLanguage());

// Per-language tables, one source file each; use translations(Language).
std::span<const Translation> englishText();
std::span<const Translation> spanishText();
std::span<const Translation> italianText();
}
