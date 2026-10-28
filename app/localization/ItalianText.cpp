#include "Localization.h"
#include <array>

namespace finalerev::localization {
std::span<const Translation> italianText() {
    static constexpr std::array<Translation, 39> table{{
        {TextId::UntitledTitle, "Senza titolo"},
        {TextId::ErrorCannotRead, "Impossibile leggere questa partitura. Verifica che esista e di avere il permesso di lettura."},
        {TextId::ErrorReadFailed, "Lettura della partitura non riuscita. Prova con una copia locale leggibile."},
        {TextId::ErrorNoStavesOrMeasures, "Questo file non contiene una partitura con pentagrammi e battute."},
        {TextId::ErrorInvalidEnigmaXml, "La partitura non contiene EnigmaXML di Finale valido."},
        {TextId::ErrorArchiveExtraction, "Estrazione dell'archivio MUSX/FTMX non riuscita."},
        {TextId::ErrorUnsupportedScore, "Non è una partitura di Finale supportata oppure il file è danneggiato. {0}"},
        {TextId::ImportReadOnlyNotice, "L'importazione è di sola lettura e potrebbe non interpretare tutte le funzioni di Finale. I byte originali vengono conservati; il salvataggio non è disponibile."},
        {TextId::MenuQuitApp, "Esci da {0}"},
        {TextId::MenuFile, "Archivio"},
        {TextId::MenuNew, "Nuovo…"},
        {TextId::MenuOpen, "Apri…"},
        {TextId::MenuClose, "Chiudi"},
        {TextId::MenuEdit, "Composizione"},
        {TextId::MenuCut, "Taglia"},
        {TextId::MenuCopy, "Copia"},
        {TextId::MenuPaste, "Incolla"},
        {TextId::MenuSelectAll, "Seleziona tutto"},
        {TextId::OpenErrorTitle, "Impossibile aprire la partitura"},
        {TextId::ButtonOK, "OK"},
        {TextId::OpenPanelTitle, "Apri partitura esistente"},
        {TextId::OpenPanelPrompt, "Apri"},
        {TextId::NewScoreTitle, "Nuova partitura"},
        {TextId::NewScoreDetails, "Un pentagramma, chiave di violino, do maggiore, 4/4 e una battuta vuota.\nCreata in memoria; il salvataggio non è ancora disponibile."},
        {TextId::ButtonCreate, "Crea"},
        {TextId::ButtonCancel, "Annulla"},
        {TextId::NewScoreTitlePlaceholder, "Titolo (facoltativo)"},
        {TextId::NewScoreTitleAccessibility, "Titolo della partitura"},
        {TextId::WelcomeWindowTitle, "Ti diamo il benvenuto in {0}"},
        {TextId::WelcomePrompt, "Apri una partitura di Finale o iniziane una nuova."},
        {TextId::WelcomeOpenButton, "Apri partitura esistente…"},
        {TextId::WelcomeNewButton, "Nuova partitura…"},
        {TextId::SummaryStaves, "Pentagrammi della partitura: {0}"},
        {TextId::SummaryMeasures, "Battute: {0}"},
        {TextId::SummaryEntries, "Elementi: {0}"},
        {TextId::SummaryNewDocument, "Documento senza titolo in memoria\nUn pentagramma · Chiave di violino · Do maggiore · 4/4\nUna battuta vuota\n\nIl salvataggio non è disponibile in questa versione."},
        {TextId::SummaryLoaded, "Caricato in memoria\nSorgente originale conservata: {0} byte"},
        {TextId::SummaryImportNotes, "Note di importazione"},
        {TextId::InvalidTextEncoding, "Codifica del testo non valida"},
    }};
    return table;
}
}
