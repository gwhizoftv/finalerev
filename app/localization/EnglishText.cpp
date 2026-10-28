#include "Localization.h"
#include <array>

namespace finalerev::localization {
std::span<const Translation> englishText() {
    static constexpr std::array<Translation, 39> table{{
        {TextId::UntitledTitle, "Untitled"},
        {TextId::ErrorCannotRead, "Cannot read this score. Check that it exists and you have read permission."},
        {TextId::ErrorReadFailed, "Reading the score failed. Try a local, readable copy."},
        {TextId::ErrorNoStavesOrMeasures, "This file does not contain a score with staves and measures."},
        {TextId::ErrorInvalidEnigmaXml, "The score does not contain valid Finale EnigmaXML."},
        {TextId::ErrorArchiveExtraction, "MUSX/FTMX archive extraction failed."},
        {TextId::ErrorUnsupportedScore, "Not a supported Finale score, or the file is damaged. {0}"},
        {TextId::ImportReadOnlyNotice, "Import is read-only and may not interpret every Finale feature. Original bytes are retained; saving is not available."},
        {TextId::MenuQuitApp, "Quit {0}"},
        {TextId::MenuFile, "File"},
        {TextId::MenuNew, "New…"},
        {TextId::MenuOpen, "Open…"},
        {TextId::MenuClose, "Close"},
        {TextId::MenuEdit, "Edit"},
        {TextId::MenuCut, "Cut"},
        {TextId::MenuCopy, "Copy"},
        {TextId::MenuPaste, "Paste"},
        {TextId::MenuSelectAll, "Select All"},
        {TextId::OpenErrorTitle, "Could not open the score"},
        {TextId::ButtonOK, "OK"},
        {TextId::OpenPanelTitle, "Open Existing Score"},
        {TextId::OpenPanelPrompt, "Open"},
        {TextId::NewScoreTitle, "New Score"},
        {TextId::NewScoreDetails, "One staff, treble clef, C major, 4/4, and one empty measure.\nCreated in memory; saving is not available yet."},
        {TextId::ButtonCreate, "Create"},
        {TextId::ButtonCancel, "Cancel"},
        {TextId::NewScoreTitlePlaceholder, "Title (optional)"},
        {TextId::NewScoreTitleAccessibility, "Score title"},
        {TextId::WelcomeWindowTitle, "Welcome to {0}"},
        {TextId::WelcomePrompt, "Open a Finale score or start a new one."},
        {TextId::WelcomeOpenButton, "Open Existing Score…"},
        {TextId::WelcomeNewButton, "New Score…"},
        {TextId::SummaryStaves, "Score staves: {0}"},
        {TextId::SummaryMeasures, "Measures: {0}"},
        {TextId::SummaryEntries, "Entries: {0}"},
        {TextId::SummaryNewDocument, "Untitled in-memory document\nOne staff · Treble clef · C major · 4/4\nOne empty measure\n\nSaving is not available in this version."},
        {TextId::SummaryLoaded, "Loaded in memory\nOriginal source retained: {0} bytes"},
        {TextId::SummaryImportNotes, "Import notes"},
        {TextId::InvalidTextEncoding, "Invalid text encoding"},
    }};
    return table;
}
}
