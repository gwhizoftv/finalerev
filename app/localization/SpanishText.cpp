#include "Localization.h"
#include <array>

// Initial translations; standard menu and button terms follow macOS Spanish.
// The rest need native-speaker review before a release (docs/LOCALIZATION.md).
namespace finalerev::localization {
namespace {
constexpr std::array table{
    Translation{TextId::UntitledTitle, "Sin título"},
    Translation{TextId::ErrorCannotRead, "No se puede leer esta partitura. Comprueba que existe y que tienes permiso de lectura."},
    Translation{TextId::ErrorReadFailed, "No se ha podido leer la partitura. Prueba con una copia local legible."},
    Translation{TextId::ErrorNoStavesOrMeasures, "Este archivo no contiene una partitura con pentagramas y compases."},
    Translation{TextId::ErrorInvalidEnigmaXml, "La partitura no contiene EnigmaXML de Finale válido."},
    Translation{TextId::ErrorArchiveExtraction, "No se ha podido extraer el archivo MUSX/FTMX."},
    Translation{TextId::ErrorUnsupportedScore, "No es una partitura de Finale compatible o el archivo está dañado. {0}"},
    Translation{TextId::ImportReadOnlyNotice, "La importación es de solo lectura y puede no interpretar todas las funciones de Finale. Se conservan los bytes originales; no se puede guardar."},
    Translation{TextId::MenuQuitApp, "Salir de {0}"},
    Translation{TextId::MenuFile, "Archivo"},
    Translation{TextId::MenuNew, "Nuevo…"},
    Translation{TextId::MenuOpen, "Abrir…"},
    Translation{TextId::MenuClose, "Cerrar"},
    Translation{TextId::MenuEdit, "Edición"},
    Translation{TextId::MenuCut, "Cortar"},
    Translation{TextId::MenuCopy, "Copiar"},
    Translation{TextId::MenuPaste, "Pegar"},
    Translation{TextId::MenuSelectAll, "Seleccionar todo"},
    Translation{TextId::OpenErrorTitle, "No se ha podido abrir la partitura"},
    Translation{TextId::ButtonOK, "Aceptar"},
    Translation{TextId::OpenPanelTitle, "Abrir partitura existente"},
    Translation{TextId::OpenPanelPrompt, "Abrir"},
    Translation{TextId::NewScoreTitle, "Nueva partitura"},
    Translation{TextId::NewScoreDetails, "Un pentagrama, clave de sol, do mayor, 4/4 y un compás vacío.\nSe crea en memoria; todavía no se puede guardar."},
    Translation{TextId::ButtonCreate, "Crear"},
    Translation{TextId::ButtonCancel, "Cancelar"},
    Translation{TextId::NewScoreTitlePlaceholder, "Título (opcional)"},
    Translation{TextId::NewScoreTitleAccessibility, "Título de la partitura"},
    Translation{TextId::WelcomeWindowTitle, "Te damos la bienvenida a {0}"},
    Translation{TextId::WelcomePrompt, "Abre una partitura de Finale o empieza una nueva."},
    Translation{TextId::WelcomeOpenButton, "Abrir partitura existente…"},
    Translation{TextId::WelcomeNewButton, "Nueva partitura…"},
    Translation{TextId::SummaryStaves, "Pentagramas de la partitura: {0}"},
    Translation{TextId::SummaryMeasures, "Compases: {0}"},
    Translation{TextId::SummaryEntries, "Elementos: {0}"},
    Translation{TextId::SummaryNewDocument, "Documento sin título en memoria\nUn pentagrama · Clave de sol · Do mayor · 4/4\nUn compás vacío\n\nEsta versión no permite guardar."},
    Translation{TextId::SummaryLoaded, "Cargado en memoria\nFuente original conservada: {0} bytes"},
    Translation{TextId::SummaryImportNotes, "Notas de importación"},
    Translation{TextId::InvalidTextEncoding, "Codificación de texto no válida"},
};
}

std::span<const Translation> spanishText() { return table; }
}
