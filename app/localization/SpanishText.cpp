#include "Localization.h"
#include <array>

namespace finalerev::localization {
std::span<const Translation> spanishText() {
    static constexpr std::array<Translation, 39> table{{
        {TextId::UntitledTitle, "Sin título"},
        {TextId::ErrorCannotRead, "No se puede leer esta partitura. Comprueba que existe y que tienes permiso de lectura."},
        {TextId::ErrorReadFailed, "No se ha podido leer la partitura. Prueba con una copia local legible."},
        {TextId::ErrorNoStavesOrMeasures, "Este archivo no contiene una partitura con pentagramas y compases."},
        {TextId::ErrorInvalidEnigmaXml, "La partitura no contiene EnigmaXML de Finale válido."},
        {TextId::ErrorArchiveExtraction, "No se ha podido extraer el archivo MUSX/FTMX."},
        {TextId::ErrorUnsupportedScore, "No es una partitura de Finale compatible o el archivo está dañado. {0}"},
        {TextId::ImportReadOnlyNotice, "La importación es de solo lectura y puede no interpretar todas las funciones de Finale. Se conservan los bytes originales; no se puede guardar."},
        {TextId::MenuQuitApp, "Salir de {0}"},
        {TextId::MenuFile, "Archivo"},
        {TextId::MenuNew, "Nuevo…"},
        {TextId::MenuOpen, "Abrir…"},
        {TextId::MenuClose, "Cerrar"},
        {TextId::MenuEdit, "Edición"},
        {TextId::MenuCut, "Cortar"},
        {TextId::MenuCopy, "Copiar"},
        {TextId::MenuPaste, "Pegar"},
        {TextId::MenuSelectAll, "Seleccionar todo"},
        {TextId::OpenErrorTitle, "No se ha podido abrir la partitura"},
        {TextId::ButtonOK, "Aceptar"},
        {TextId::OpenPanelTitle, "Abrir partitura existente"},
        {TextId::OpenPanelPrompt, "Abrir"},
        {TextId::NewScoreTitle, "Nueva partitura"},
        {TextId::NewScoreDetails, "Un pentagrama, clave de sol, do mayor, 4/4 y un compás vacío.\nSe crea en memoria; todavía no se puede guardar."},
        {TextId::ButtonCreate, "Crear"},
        {TextId::ButtonCancel, "Cancelar"},
        {TextId::NewScoreTitlePlaceholder, "Título (opcional)"},
        {TextId::NewScoreTitleAccessibility, "Título de la partitura"},
        {TextId::WelcomeWindowTitle, "Te damos la bienvenida a {0}"},
        {TextId::WelcomePrompt, "Abre una partitura de Finale o empieza una nueva."},
        {TextId::WelcomeOpenButton, "Abrir partitura existente…"},
        {TextId::WelcomeNewButton, "Nueva partitura…"},
        {TextId::SummaryStaves, "Pentagramas de la partitura: {0}"},
        {TextId::SummaryMeasures, "Compases: {0}"},
        {TextId::SummaryEntries, "Elementos: {0}"},
        {TextId::SummaryNewDocument, "Documento sin título en memoria\nUn pentagrama · Clave de sol · Do mayor · 4/4\nUn compás vacío\n\nEsta versión no permite guardar."},
        {TextId::SummaryLoaded, "Cargado en memoria\nFuente original conservada: {0} bytes"},
        {TextId::SummaryImportNotes, "Notas de importación"},
        {TextId::InvalidTextEncoding, "Codificación de texto no válida"},
    }};
    return table;
}
}
