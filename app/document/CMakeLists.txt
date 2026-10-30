add_library(finalerev-document MusicDocument.cpp DocumentEdit.cpp import/MusxImport.cpp export/ScoreExport.cpp
  save/XmlPatch.cpp save/MusxArchive.cpp save/DocumentSave.cpp)
target_include_directories(finalerev-document PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
# Localization.h is part of the public MusicDocument API (EditError text IDs).
target_link_libraries(finalerev-document PUBLIC finalerev-localization)
target_link_libraries(finalerev-document PRIVATE musx finale_mus_reader::finale_mus_reader denigma::enigmaxml pugixml)
target_link_libraries(finalerev-document PRIVATE denigma::musicxml denigma::mnx denigma::mss denigma::svg)
# Preservation writer: Denigma's score.dat codec header, its provisioned zlib, and the JSON native manifest.
target_link_libraries(finalerev-document PRIVATE denigma_minizip nlohmann_json::nlohmann_json)
target_include_directories(finalerev-document PRIVATE "${FINALEREV_DEPENDENCIES}/src/denigma/src")
if(MSVC)
  target_compile_options(finalerev-document PRIVATE /W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor)
  target_compile_definitions(finalerev-document PRIVATE NOMINMAX)
else()
  target_compile_options(finalerev-document PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(BUILD_TESTING)
  # The test executable owns this exporter object; the library's exporter is
  # built without fault injection and is used by Fluidic.
  # Likewise its save publisher object carries the test-only fault seam.
  add_executable(finalerev-document-tests "${PROJECT_SOURCE_DIR}/tests/MusicDocumentTests.cpp" export/ScoreExport.cpp
    save/DocumentSave.cpp)
  target_compile_definitions(finalerev-document-tests PRIVATE FINALEREV_EXPORT_TESTING FINALEREV_SAVE_TESTING)
  target_include_directories(finalerev-document-tests PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
  target_link_libraries(finalerev-document-tests PRIVATE finalerev-document finalerev-localization ICU::i18n denigma_minizip musx)
  target_link_libraries(finalerev-document-tests PRIVATE pugixml nlohmann_json::nlohmann_json
    denigma::musicxml denigma::mnx denigma::mss denigma::svg)
  finalerev_copy_icu_runtime(finalerev-document-tests)
  if(MSVC)
    # The tests compare UTF-8 literals, including non-Western text.
    target_compile_options(finalerev-document-tests PRIVATE /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor)
    target_compile_definitions(finalerev-document-tests PRIVATE NOMINMAX)
  endif()
  target_include_directories(finalerev-document-tests PRIVATE "${FINALEREV_DEPENDENCIES}/src/denigma/src")
  add_test(NAME document-core COMMAND finalerev-document-tests
    "${FINALEREV_DEPENDENCIES}/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus")
  add_test(NAME document-export COMMAND finalerev-document-tests --export
    "${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs")
  set(FINALEREV_MUSX_FIXTURE "" CACHE FILEPATH "Optional existing controlled MUSX fixture (never copied into Git)")
  if(FINALEREV_MUSX_FIXTURE)
    add_test(NAME document-existing-musx COMMAND finalerev-document-tests --existing "${FINALEREV_MUSX_FIXTURE}")
  endif()
endif()
