#pragma once
#include "MusicDocument.h"
#include <map>
#include <span>
#include <mutex>
namespace musx::dom { class Document; }
namespace finalerev { struct ScoreView; }
namespace finalerev::integration {
std::mutex& musxLogMutex();
// Ownership classification from pinned musxdom schemas and the documented Finale
// playback/metatool library records. Unknown others cannot bound entry references.
bool knownOtherRecord(std::string_view);
bool knownMusicField(std::string_view,bool note);
class Model {
public:
    explicit Model(std::shared_ptr<musx::dom::Document>);
    std::vector<int> staffIds(std::uint16_t part) const;
    std::vector<EntryView> entries(MusicalContext) const;
    void validateTiming(MusicalContext) const;
    std::vector<std::pair<EntryId, NoteId>> noteIdentities() const;
    std::pair<int, int> nativePitch(MusicalContext, Rational, WrittenPitch) const;
    int inheritedClef(MusicalContext) const;
    // Owned read-only projection of one score or linked part (see ScoreView.h).
    // Takes musxLogMutex itself; seed supplies token, revision and title.
    // Throws std::out_of_range for an absent part.
    std::shared_ptr<ScoreView> scoreView(std::uint16_t part,
        const std::map<std::pair<EntryId, NoteId>, std::uint64_t>& identities, ScoreView seed) const;
private:
    std::shared_ptr<musx::dom::Document> document_;
    friend class EditTransaction;
};
struct Loaded {
    std::shared_ptr<const Model> model;
    Summary summary;
    std::string xml;
    std::vector<std::string> diagnostics;
};
Loaded import(std::span<const std::uint8_t>, const std::filesystem::path&);
Loaded create();
Loaded reconstruct(std::string xml);
}
