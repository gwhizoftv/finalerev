#include "Localization.h"
#include <algorithm>
#include <array>
#include <atomic>

namespace finalerev::localization {
namespace {
struct LanguageInfo {
    Language language;
    std::string_view tag;
};
constexpr std::array<LanguageInfo, 3> languageInfo{{
    {Language::English, "en"}, {Language::Spanish, "es"}, {Language::Italian, "it"}}};
constexpr std::array<Language, 3> supported{Language::English, Language::Spanish, Language::Italian};
std::atomic<Language> current{Language::English};

std::string normalized(std::string_view tag) {
    std::string result(tag);
    for (auto& c : result) {
        if (c == '_') c = '-';
        else if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    }
    return result;
}
}

std::span<const Language> languages() { return supported; }

std::string_view languageTag(Language language) {
    for (const auto& info : languageInfo)
        if (info.language == language) return info.tag;
    return "en";
}

bool tagMatches(std::string_view preferred, std::string_view supported) {
    const auto tag = normalized(preferred);
    const auto prefix = normalized(supported);
    return tag == prefix || (tag.size() > prefix.size() && tag.starts_with(prefix) && tag[prefix.size()] == '-');
}

Language matchLanguage(std::span<const std::string> preferredTags) {
    for (const auto& preferred : preferredTags) {
        for (const auto& info : languageInfo)
            if (tagMatches(preferred, info.tag)) return info.language;
    }
    return Language::English;
}

void setLanguage(Language language) { current.store(language); }
Language currentLanguage() { return current.load(); }

std::span<const Translation> translations(Language language) {
    switch (language) {
    case Language::Spanish: return spanishText();
    case Language::Italian: return italianText();
    case Language::English: break;
    }
    return englishText();
}

std::string_view text(TextId id, Language language) {
    for (auto table : {translations(language), englishText()}) {
        auto found = std::find_if(table.begin(), table.end(), [id](const auto& t) { return t.id == id; });
        if (found != table.end() && !found->text.empty()) return found->text;
    }
    return {};
}

std::string format(TextId id, std::initializer_list<std::string_view> args, Language language) {
    const auto source = text(id, language);
    std::string result;
    result.reserve(source.size());
    for (std::size_t i = 0; i < source.size(); ++i) {
        if (source[i] == '{' && i + 2 < source.size() && source[i + 1] >= '0' && source[i + 1] <= '9'
                && source[i + 2] == '}') {
            const auto index = static_cast<std::size_t>(source[i + 1] - '0');
            if (index < args.size()) {
                result += args.begin()[index];
                i += 2;
                continue;
            }
        }
        result += source[i];
    }
    return result;
}
}
