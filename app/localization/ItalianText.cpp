#include "Localization.h"
#include <array>

// Initial translations; standard menu and button terms follow macOS Italian.
// The rest need native-speaker review before a release (docs/LOCALIZATION.md).
namespace finalerev::localization {
namespace {
constexpr std::array table{
    Translation{TextId::UntitledTitle, "Senza titolo"},
    Translation{TextId::ErrorCannotRead, "Impossibile leggere questa partitura. Verifica che esista e di avere il permesso di lettura."},
    Translation{TextId::ErrorReadFailed, "Lettura della partitura non riuscita. Prova con una copia locale leggibile."},
    Translation{TextId::ErrorNoStavesOrMeasures, "Questo file non contiene una partitura con pentagrammi e battute."},
    Translation{TextId::ErrorInvalidEnigmaXml, "La partitura non contiene EnigmaXML di Finale valido."},
    Translation{TextId::ErrorArchiveExtraction, "Estrazione dell'archivio MUSX/FTMX non riuscita."},
    Translation{TextId::ErrorUnsupportedScore, "Non è una partitura di Finale supportata oppure il file è danneggiato. {0}"},
    Translation{TextId::ImportReadOnlyNotice, "L'importazione è di sola lettura e potrebbe non interpretare tutte le funzioni di Finale. I byte originali vengono conservati; il salvataggio non è disponibile."},
    Translation{TextId::MenuQuitApp, "Esci da {0}"},
    Translation{TextId::MenuFile, "File"},
    Translation{TextId::MenuNew, "Nuovo…"},
    Translation{TextId::MenuOpen, "Apri…"},
    Translation{TextId::MenuClose, "Chiudi"},
    Translation{TextId::MenuEdit, "Modifica"},
    Translation{TextId::MenuCut, "Taglia"},
    Translation{TextId::MenuCopy, "Copia"},
    Translation{TextId::MenuPaste, "Incolla"},
    Translation{TextId::MenuSelectAll, "Seleziona tutto"},
    Translation{TextId::OpenErrorTitle, "Impossibile aprire la partitura"},
    Translation{TextId::ButtonOK, "OK"},
    Translation{TextId::OpenPanelTitle, "Apri partitura esistente"},
    Translation{TextId::OpenPanelPrompt, "Apri"},
    Translation{TextId::NewScoreTitle, "Nuova partitura"},
    Translation{TextId::NewScoreDetails, "Un pentagramma, chiave di violino, do maggiore, 4/4 e una battuta vuota.\nCreata in memoria; il salvataggio non è ancora disponibile."},
    Translation{TextId::ButtonCreate, "Crea"},
    Translation{TextId::ButtonCancel, "Annulla"},
    Translation{TextId::NewScoreTitlePlaceholder, "Titolo (facoltativo)"},
    Translation{TextId::NewScoreTitleAccessibility, "Titolo della partitura"},
    Translation{TextId::WelcomeWindowTitle, "Ti diamo il benvenuto in {0}"},
    Translation{TextId::WelcomePrompt, "Apri una partitura di Finale o iniziane una nuova."},
    Translation{TextId::WelcomeOpenButton, "Apri partitura esistente…"},
    Translation{TextId::WelcomeNewButton, "Nuova partitura…"},
    Translation{TextId::SummaryStaves, "Pentagrammi della partitura: {0}"},
    Translation{TextId::SummaryMeasures, "Battute: {0}"},
    Translation{TextId::SummaryEntries, "Elementi: {0}"},
    Translation{TextId::SummaryNewDocument, "Documento senza titolo in memoria\nUn pentagramma · Chiave di violino · Do maggiore · 4/4\nUna battuta vuota\n\nIl salvataggio non è disponibile in questa versione."},
    Translation{TextId::SummaryLoaded, "Caricato in memoria\nSorgente originale conservata: {0} byte"},
    Translation{TextId::SummaryImportNotes, "Note di importazione"},
    Translation{TextId::InvalidTextEncoding, "Codifica del testo non valida"},
};
}

std::span<const Translation> italianText() { return table; }
}
