#include "Localization.h"
#include <atomic>

namespace finalerev::localization {
namespace {
constexpr Language supported[] = {Language::English, Language::Spanish, Language::Italian};
std::atomic<Language> selected{Language::English};

std::string normalizedTag(std::string_view tag) {
    std::string result(tag);
    for (char& c : result) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c + ('a' - 'A'));
        else if (c == '_') c = '-';
    }
    return result;
}
}

std::span<const Language> languages() { return supported; }

std::string_view languageTag(Language language) {
    switch (language) {
        case Language::English: return "en";
        case Language::Spanish: return "es";
        case Language::Italian: return "it";
    }
    return "en";
}

Language matchLanguage(std::span<const std::string> preferredTags) {
    for (const auto& tag : preferredTags) {
        const auto normalized = normalizedTag(tag);
        for (const auto language : languages()) {
            const auto candidate = normalizedTag(languageTag(language));
            if (normalized == candidate ||
                (normalized.starts_with(candidate) && normalized.size() > candidate.size() &&
                 normalized[candidate.size()] == '-'))
                return language;
        }
    }
    return Language::English;
}

void setLanguage(Language language) { selected.store(language, std::memory_order_relaxed); }
Language currentLanguage() { return selected.load(std::memory_order_relaxed); }

std::span<const Translation> translations(Language language) {
    switch (language) {
        case Language::English: return englishText();
        case Language::Spanish: return spanishText();
        case Language::Italian: return italianText();
    }
    return englishText();
}

std::string_view text(TextId id, Language language) {
    for (const auto& entry : translations(language))
        if (entry.id == id && !entry.text.empty()) return entry.text;
    if (language != Language::English) return text(id, Language::English);
    return {};
}

std::string format(TextId id, std::initializer_list<std::string_view> args, Language language) {
    const auto pattern = text(id, language);
    std::string result;
    result.reserve(pattern.size());
    for (std::size_t i = 0; i < pattern.size(); ++i) {
        if (pattern[i] == '{' && i + 2 < pattern.size() && pattern[i + 2] == '}' &&
            pattern[i + 1] >= '0' && pattern[i + 1] <= '9') {
            const auto index = static_cast<std::size_t>(pattern[i + 1] - '0');
            if (index < args.size()) {
                result.append(args.begin()[index]);
                i += 2;
                continue;
            }
        }
        result.push_back(pattern[i]);
    }
    return result;
}
}
