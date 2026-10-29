set(resource_output "${CMAKE_CURRENT_BINARY_DIR}/resources/$<CONFIG>")
file(GENERATE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/resources/$<CONFIG>/list.txt"
  CONTENT "root.res\nes.res\nit.res\n")
set(resource_sources resources/root.txt resources/es.txt resources/it.txt)
set(resource_paths)
foreach(source IN LISTS resource_sources)
  list(APPEND resource_paths "${CMAKE_CURRENT_SOURCE_DIR}/${source}")
endforeach()
add_custom_command(OUTPUT "${resource_output}/fluidic_text_dat.c"
  COMMAND "${FINALEREV_ICU_PREFIX}/bin/genrb${CMAKE_EXECUTABLE_SUFFIX}"
    --strict --encoding UTF-8 --destdir "${resource_output}" ${resource_paths}
  COMMAND "${FINALEREV_ICU_PREFIX}/bin/pkgdata${CMAKE_EXECUTABLE_SUFFIX}"
    --name fluidic_text --mode common --sourcedir "${resource_output}"
    --destdir "${resource_output}" "${resource_output}/list.txt"
  COMMAND "${FINALEREV_ICU_GENCCODE}" --entrypoint fluidic_text
    --destdir "${resource_output}" "${resource_output}/fluidic_text.dat"
  DEPENDS ${resource_paths} finalerev-icu-build
  VERBATIM)
add_library(finalerev-localization Localization.cpp "${resource_output}/fluidic_text_dat.c")
target_include_directories(finalerev-localization PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
target_link_libraries(finalerev-localization PRIVATE ICU::i18n)
if(MSVC)
  target_compile_options(finalerev-localization PRIVATE /W4 /utf-8)
else()
  target_compile_options(finalerev-localization PRIVATE -Wall -Wextra -Wpedantic)
endif()
