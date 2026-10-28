#include "Localization.h"
#include <unicode/locid.h>
#include <unicode/localematcher.h>
#include <unicode/msgfmt.h>
#include <unicode/udata.h>
#include <unicode/ures.h>
#include <unicode/ustring.h>
#include <array>
#include <atomic>
#include <limits>
#include <memory>
#include <stdexcept>
#include <vector>

// genccode emits an aligned, linked application-data package.
extern "C" const char fluidic_text_dat[];

namespace finalerev::localization {
namespace {
constexpr std::array supported{Language::English, Language::Spanish, Language::Italian};
constexpr std::array<std::string_view, 3> tags{"en", "es", "it"};
constexpr std::array<const char*, 3> bundles{"root", "es", "it"};
constexpr std::array keys{
#define FINALEREV_TEXT_KEY(name) #name,
    FINALEREV_TEXT_IDS(FINALEREV_TEXT_KEY)
#undef FINALEREV_TEXT_KEY
};
static_assert(keys.size() == static_cast<std::size_t>(TextId::Count));
std::atomic<Language> current{Language::English};

void checked(UErrorCode status) {
    if (U_FAILURE(status)) throw std::runtime_error(std::string("ICU localization: ") + u_errorName(status));
}

std::size_t index(Language language) {
    const auto value = static_cast<std::size_t>(language);
    return value < supported.size() ? value : 0;
}

// Catalog patterns convert strictly, so invalid UTF-8 in a pattern fails. Argument
// values are external data: invalid bytes become U+FFFD instead of replacing the
// whole message with an ICU error.
icu::UnicodeString unicode(std::string_view source, bool strict = true) {
    if (source.size() > static_cast<std::size_t>(std::numeric_limits<int32_t>::max()))
        throw std::length_error("ICU message exceeds the supported length");
    std::u16string buffer(source.size(), u'\0');
    int32_t length = 0;
    UErrorCode status = U_ZERO_ERROR;
    u_strFromUTF8WithSub(buffer.data(), static_cast<int32_t>(buffer.size()), &length,
        source.data(), static_cast<int32_t>(source.size()), strict ? U_SENTINEL : 0xFFFD, nullptr, &status);
    checked(status);
    return icu::UnicodeString(buffer.data(), length);
}

struct Catalogs {
    std::array<std::array<std::string, keys.size()>, supported.size()> strings;
    std::array<std::array<Translation, keys.size()>, supported.size()> entries;
    Catalogs() {
        UErrorCode status = U_ZERO_ERROR;
        udata_setAppData("fluidic_text", fluidic_text_dat, &status);
        checked(status);
        for (std::size_t language = 0; language < supported.size(); ++language) {
            status = U_ZERO_ERROR;
            std::unique_ptr<UResourceBundle, decltype(&ures_close)> bundle(
                ures_openDirect("fluidic_text", bundles[language], &status), ures_close);
            checked(status);
            if (ures_getSize(bundle.get()) > static_cast<int32_t>(keys.size()))
                throw std::runtime_error("Unexpected localization resource keys");
            for (std::size_t id = 0; id < keys.size(); ++id) {
                status = U_ZERO_ERROR;
                int32_t length = 0;
                const auto* value = ures_getStringByKey(bundle.get(), keys[id], &length, &status);
                // Preserve missing/empty raw entries for completeness tests; text()
                // applies the explicit English fallback only at runtime lookup.
                if (status != U_MISSING_RESOURCE_ERROR) {
                    checked(status);
                    icu::UnicodeString(value, length).toUTF8String(strings[language][id]);
                }
                entries[language][id] = {static_cast<TextId>(id), strings[language][id]};
            }
        }
    }
};

const Catalogs& catalogs() {
    static const Catalogs value;
    return value;
}
}

std::span<const Language> languages() { return supported; }
std::string_view languageTag(Language language) { return tags[index(language)]; }

std::string_view matchLanguageTag(std::span<const std::string> preferredTags,
    std::span<const std::string_view> supportedTags) {
    if (supportedTags.empty()) throw std::invalid_argument("No supported localization languages");
    std::vector<icu::Locale> locales;
    icu::LocaleMatcher::Builder builder;
    for (const auto tag : supportedTags) {
        locales.push_back(icu::Locale::createCanonical(std::string(tag).c_str()));
        if (locales.back().isBogus()) throw std::invalid_argument("Invalid supported locale");
        builder.addSupportedLocale(locales.back());
    }
    builder.setDefaultLocale(&locales.front());
    UErrorCode status = U_ZERO_ERROR;
    const auto matcher = builder.build(status);
    checked(status);
    for (const auto& tag : preferredTags) {
        if (tag.empty() || tag.find('\0') != std::string::npos) continue;
        const auto desired = icu::Locale::createCanonical(tag.c_str());
        if (desired.isBogus()) continue;
        const auto result = matcher.getBestMatchResult(desired, status);
        checked(status);
        const auto selected = result.getSupportedIndex();
        // Product policy: unsupported languages fall back to English, rather
        // than choosing a merely related language from CLDR distance data.
        if (selected >= 0 && std::string_view(desired.getLanguage()) == locales[selected].getLanguage())
            return supportedTags[selected];
    }
    return supportedTags.front();
}

Language matchLanguage(std::span<const std::string> preferredTags) {
    const auto tag = matchLanguageTag(preferredTags, tags);
    for (std::size_t i = 0; i < tags.size(); ++i)
        if (tag == tags[i]) return supported[i];
    return Language::English;
}

void setLanguage(Language language) { current.store(language); }
Language currentLanguage() { return current.load(); }
std::span<const Translation> translations(Language language) { return catalogs().entries[index(language)]; }

std::string_view text(TextId id, Language language) {
    const auto value = static_cast<std::size_t>(id);
    if (value >= keys.size()) return {};
    const auto translated = translations(language)[value].text;
    return translated.empty() ? translations(Language::English)[value].text : translated;
}

std::string formatMessage(std::string_view pattern, std::initializer_list<Argument> args, Language language) {
    UErrorCode status = U_ZERO_ERROR;
    icu::MessageFormat formatter(unicode(pattern),
        icu::Locale::createCanonical(std::string(languageTag(language)).c_str()), status);
    checked(status);
    std::vector<icu::Formattable> values;
    values.reserve(args.size());
    for (const auto& argument : args) {
        std::visit([&](const auto& value) {
            using T = std::decay_t<decltype(value)>;
            if constexpr (std::is_same_v<T, std::string_view>) values.emplace_back(unicode(value, false));
            else values.emplace_back(value);
        }, argument);
    }
    icu::UnicodeString output;
    icu::FieldPosition position(0);
    formatter.format(values.data(), static_cast<int32_t>(values.size()), output, position, status);
    checked(status);
    std::string result;
    output.toUTF8String(result);
    return result;
}

std::string format(TextId id, std::initializer_list<Argument> args, Language language) {
    return formatMessage(text(id, language), args, language);
}
}
