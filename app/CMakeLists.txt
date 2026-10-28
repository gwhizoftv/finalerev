add_subdirectory(localization)
add_subdirectory(document)

if(APPLE)
  add_subdirectory(macos)
endif()
