# The application source verifier has already checked the exact ICU source pin.
# No network access or host ICU lookup is involved in this build.
set(_icu_source "${FINALEREV_DEPENDENCIES}/src/icu")
set(FINALEREV_ICU_PREFIX "${CMAKE_BINARY_DIR}/dependencies/icu-install/$<CONFIG>")
set(_icu_build "${CMAKE_BINARY_DIR}/dependencies/icu-build/$<CONFIG>")
set(_icu_args)
if(MSVC)
  if(NOT CMAKE_SIZEOF_VOID_P EQUAL 8 OR NOT CMAKE_GENERATOR_PLATFORM STREQUAL "x64")
    message(FATAL_ERROR "The pinned ICU build currently requires the Windows x64 generator")
  endif()
  list(APPEND _icu_args --msbuild "${CMAKE_VS_MSBUILD_COMMAND}")
  set(_icu_tools bin/genrb.exe bin/pkgdata.exe bin/genccode.exe)
  set(FINALEREV_ICU_GENCCODE "${FINALEREV_ICU_PREFIX}/bin/genccode.exe")
else()
  set(_icu_tools bin/genrb bin/pkgdata sbin/genccode)
  set(FINALEREV_ICU_GENCCODE "${FINALEREV_ICU_PREFIX}/sbin/genccode")
endif()
set(_icu_outputs)
foreach(tool IN LISTS _icu_tools)
  list(APPEND _icu_outputs "${FINALEREV_ICU_PREFIX}/${tool}")
endforeach()
foreach(component IN ITEMS uc i18n data)
  if(MSVC)
    if(component STREQUAL "i18n")
      set(stem icuin)
    elseif(component STREQUAL "data")
      set(stem icudt)
    else()
      set(stem icuuc)
    endif()
    add_library(ICU::${component} SHARED IMPORTED GLOBAL)
    foreach(config IN ITEMS Debug Release RelWithDebInfo MinSizeRel)
      string(TOUPPER "${config}" upper_config)
      set(suffix "")
      if(config STREQUAL "Debug" AND NOT component STREQUAL "data")
        set(suffix d)
      endif()
      set_target_properties(ICU::${component} PROPERTIES
        IMPORTED_IMPLIB_${upper_config} "${CMAKE_BINARY_DIR}/dependencies/icu-install/${config}/lib/${stem}${suffix}.lib"
        IMPORTED_LOCATION_${upper_config} "${CMAKE_BINARY_DIR}/dependencies/icu-install/${config}/bin/${stem}79${suffix}.dll")
    endforeach()
    list(APPEND _icu_outputs "${FINALEREV_ICU_PREFIX}/lib/${stem}$<$<AND:$<CONFIG:Debug>,$<NOT:$<STREQUAL:${component},data>>>:d>.lib")
    list(APPEND _icu_outputs "${FINALEREV_ICU_PREFIX}/bin/${stem}79$<$<AND:$<CONFIG:Debug>,$<NOT:$<STREQUAL:${component},data>>>:d>.dll")
  else()
    add_library(ICU::${component} STATIC IMPORTED GLOBAL)
    set_target_properties(ICU::${component} PROPERTIES
      IMPORTED_LOCATION "${CMAKE_BINARY_DIR}/dependencies/icu-install/${CMAKE_BUILD_TYPE}/lib/libicu${component}.a"
      INTERFACE_COMPILE_DEFINITIONS U_STATIC_IMPLEMENTATION)
    foreach(config IN ITEMS Debug Release RelWithDebInfo MinSizeRel)
      string(TOUPPER "${config}" upper_config)
      set_property(TARGET ICU::${component} PROPERTY IMPORTED_LOCATION_${upper_config}
        "${CMAKE_BINARY_DIR}/dependencies/icu-install/${config}/lib/libicu${component}.a")
    endforeach()
    list(APPEND _icu_outputs "${FINALEREV_ICU_PREFIX}/lib/libicu${component}.a")
  endif()
  set_property(TARGET ICU::${component} PROPERTY INTERFACE_INCLUDE_DIRECTORIES
    "${_icu_source}/source/common;${_icu_source}/source/i18n")
endforeach()
set_property(TARGET ICU::i18n PROPERTY INTERFACE_LINK_LIBRARIES ICU::uc)
set_property(TARGET ICU::uc PROPERTY INTERFACE_LINK_LIBRARIES "ICU::data;${CMAKE_DL_LIBS}")
add_custom_command(OUTPUT "${FINALEREV_ICU_PREFIX}/built.stamp"
  BYPRODUCTS ${_icu_outputs}
  COMMAND "${Python3_EXECUTABLE}" "${PROJECT_SOURCE_DIR}/scripts/build_icu.py"
    --source "${_icu_source}" --build "${_icu_build}" --prefix "${FINALEREV_ICU_PREFIX}"
    --configuration "$<CONFIG>" ${_icu_args}
  DEPENDS "${PROJECT_SOURCE_DIR}/scripts/build_icu.py" "${PROJECT_SOURCE_DIR}/cmake/dependencies.json"
  VERBATIM)
add_custom_target(finalerev-icu-build DEPENDS "${FINALEREV_ICU_PREFIX}/built.stamp")
foreach(component IN ITEMS uc i18n data)
  add_dependencies(ICU::${component} finalerev-icu-build)
endforeach()

function(finalerev_copy_icu_runtime target)
  if(MSVC)
    foreach(component IN ITEMS uc i18n data)
      add_custom_command(TARGET ${target} POST_BUILD COMMAND "${CMAKE_COMMAND}" -E copy_if_different
        "$<TARGET_FILE:ICU::${component}>" "$<TARGET_FILE_DIR:${target}>" VERBATIM)
    endforeach()
    add_custom_command(TARGET ${target} POST_BUILD COMMAND "${CMAKE_COMMAND}" -E copy_if_different
      "${FINALEREV_DEPENDENCIES}/src/icu/LICENSE" "$<TARGET_FILE_DIR:${target}>/ICU-LICENSE.txt" VERBATIM)
  endif()
endfunction()
