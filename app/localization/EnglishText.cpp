#include "Localization.h"
#include <array>

namespace finalerev::localization {
namespace {
constexpr std::array table{
    Translation{TextId::UntitledTitle, "Untitled"},
    Translation{TextId::ErrorCannotRead, "Cannot read this score. Check that it exists and you have read permission."},
    Translation{TextId::ErrorReadFailed, "Reading the score failed. Try a local, readable copy."},
    Translation{TextId::ErrorNoStavesOrMeasures, "This file does not contain a score with staves and measures."},
    Translation{TextId::ErrorInvalidEnigmaXml, "The score does not contain valid Finale EnigmaXML."},
    Translation{TextId::ErrorArchiveExtraction, "MUSX/FTMX archive extraction failed."},
    Translation{TextId::ErrorUnsupportedScore, "Not a supported Finale score, or the file is damaged. {0}"},
    Translation{TextId::ImportReadOnlyNotice, "Import is read-only and may not interpret every Finale feature. Original bytes are retained; saving is not available."},
    Translation{TextId::MenuQuitApp, "Quit {0}"},
    Translation{TextId::MenuFile, "File"},
    Translation{TextId::MenuNew, "New…"},
    Translation{TextId::MenuOpen, "Open…"},
    Translation{TextId::MenuClose, "Close"},
    Translation{TextId::MenuEdit, "Edit"},
    Translation{TextId::MenuCut, "Cut"},
    Translation{TextId::MenuCopy, "Copy"},
    Translation{TextId::MenuPaste, "Paste"},
    Translation{TextId::MenuSelectAll, "Select All"},
    Translation{TextId::OpenErrorTitle, "Could not open the score"},
    Translation{TextId::ButtonOK, "OK"},
    Translation{TextId::OpenPanelTitle, "Open Existing Score"},
    Translation{TextId::OpenPanelPrompt, "Open"},
    Translation{TextId::NewScoreTitle, "New Score"},
    Translation{TextId::NewScoreDetails, "One staff, treble clef, C major, 4/4, and one empty measure.\nCreated in memory; saving is not available yet."},
    Translation{TextId::ButtonCreate, "Create"},
    Translation{TextId::ButtonCancel, "Cancel"},
    Translation{TextId::NewScoreTitlePlaceholder, "Title (optional)"},
    Translation{TextId::NewScoreTitleAccessibility, "Score title"},
    Translation{TextId::WelcomeWindowTitle, "Welcome to {0}"},
    Translation{TextId::WelcomePrompt, "Open a Finale score or start a new one."},
    Translation{TextId::WelcomeOpenButton, "Open Existing Score…"},
    Translation{TextId::WelcomeNewButton, "New Score…"},
    Translation{TextId::SummaryStaves, "Score staves: {0}"},
    Translation{TextId::SummaryMeasures, "Measures: {0}"},
    Translation{TextId::SummaryEntries, "Entries: {0}"},
    Translation{TextId::SummaryNewDocument, "Untitled in-memory document\nOne staff · Treble clef · C major · 4/4\nOne empty measure\n\nSaving is not available in this version."},
    Translation{TextId::SummaryLoaded, "Loaded in memory\nOriginal source retained: {0} bytes"},
    Translation{TextId::SummaryImportNotes, "Import notes"},
    Translation{TextId::InvalidTextEncoding, "Invalid text encoding"},
};
}

std::span<const Translation> englishText() { return table; }
}
