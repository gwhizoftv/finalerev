#include "Localization.h"
#include <array>
#include <atomic>

namespace finalerev::localization {
namespace {
std::atomic<Language> current{Language::English};

std::string_view find(std::span<const Translation> table, TextId id) {
    for (const auto& entry : table) {
        if (entry.id == id) return entry.text;
    }
    return {};
}

char lowerAscii(char c) {
    return c >= 'A' && c <= 'Z' ? static_cast<char>(c - 'A' + 'a') : c;
}
}

std::span<const Language> languages() {
    static constexpr std::array<Language, 3> all{
        Language::English, Language::Spanish, Language::Italian};
    return all;
}

std::string_view languageTag(Language language) {
    switch (language) {
        case Language::Spanish: return "es";
        case Language::Italian: return "it";
        case Language::English: break;
    }
    return "en";
}

Language matchLanguage(std::span<const std::string> preferredTags) {
    for (const auto& preferred : preferredTags) {
        std::string tag;
        tag.reserve(preferred.size());
        for (char c : preferred) tag += c == '_' ? '-' : lowerAscii(c);
        for (Language language : languages()) {
            const std::string_view supported = languageTag(language);
            if (tag == supported ||
                (tag.size() > supported.size() &&
                 tag.compare(0, supported.size(), supported) == 0 &&
                 tag[supported.size()] == '-'))
                return language;
        }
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
    const std::string_view found = find(translations(language), id);
    if (!found.empty() || language == Language::English) return found;
    return find(englishText(), id);
}

std::string format(TextId id, std::initializer_list<std::string_view> args,
                   Language language) {
    const std::string_view pattern = text(id, language);
    std::string result;
    result.reserve(pattern.size());
    for (std::size_t i = 0; i < pattern.size();) {
        if (pattern[i] == '{' && i + 2 < pattern.size() &&
            pattern[i + 1] >= '0' && pattern[i + 1] <= '9' &&
            pattern[i + 2] == '}') {
            const std::size_t index = static_cast<std::size_t>(pattern[i + 1] - '0');
            if (index < args.size()) {
                result += *(args.begin() + static_cast<std::ptrdiff_t>(index));
                i += 3;
                continue;
            }
        }
        result += pattern[i++];
    }
    return result;
}
}
