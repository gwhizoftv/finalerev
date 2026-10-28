#pragma once
#include <initializer_list>
#include <span>
#include <string>
#include <string_view>
#include <vector>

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

struct Translation {
    TextId id;
    std::string_view text;
};

std::span<const Language> languages();
std::string_view languageTag(Language language);
Language matchLanguage(std::span<const std::string> preferredTags);
void setLanguage(Language language);
Language currentLanguage();
std::span<const Translation> translations(Language language);
std::string_view text(TextId id, Language language = currentLanguage());
std::string format(TextId id, std::initializer_list<std::string_view> args = {},
                   Language language = currentLanguage());

std::span<const Translation> englishText();
std::span<const Translation> spanishText();
std::span<const Translation> italianText();

}
