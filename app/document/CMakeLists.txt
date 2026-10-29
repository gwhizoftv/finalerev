add_library(finalerev-document MusicDocument.cpp import/MusxImport.cpp export/ScoreExport.cpp)
target_include_directories(finalerev-document PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
target_link_libraries(finalerev-document PRIVATE finalerev-localization musx finale_mus_reader::finale_mus_reader denigma::enigmaxml
  denigma::musicxml denigma::mnx denigma::mss denigma::svg pugixml)
if(MSVC)
  target_compile_options(finalerev-document PRIVATE /W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor)
  target_compile_definitions(finalerev-document PRIVATE NOMINMAX)
else()
  target_compile_options(finalerev-document PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(BUILD_TESTING)
  add_executable(finalerev-document-tests "${PROJECT_SOURCE_DIR}/tests/MusicDocumentTests.cpp")
  target_link_libraries(finalerev-document-tests PRIVATE finalerev-document finalerev-localization ICU::i18n denigma_minizip
    pugixml nlohmann_json::nlohmann_json)
  finalerev_copy_icu_runtime(finalerev-document-tests)
  if(MSVC)
    # The tests compare UTF-8 literals, including non-Western text.
    target_compile_options(finalerev-document-tests PRIVATE /utf-8)
  endif()
  target_include_directories(finalerev-document-tests PRIVATE "${FINALEREV_DEPENDENCIES}/src/denigma/src")
  add_test(NAME document-core COMMAND finalerev-document-tests
    "${FINALEREV_DEPENDENCIES}/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus")
  # Denigma's licensed test scores in the provisioned checkout; read, never written.
  add_test(NAME document-export COMMAND finalerev-document-tests
    --export "${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs")
  set(FINALEREV_MUSX_FIXTURE "" CACHE FILEPATH "Optional existing controlled MUSX fixture (never copied into Git)")
  if(FINALEREV_MUSX_FIXTURE)
    add_test(NAME document-existing-musx COMMAND finalerev-document-tests --existing "${FINALEREV_MUSX_FIXTURE}")
  endif()
endif()
