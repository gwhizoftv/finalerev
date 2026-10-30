add_subdirectory(localization)
add_subdirectory(document)
add_subdirectory(editing)

if(APPLE)
  add_subdirectory(macos)
endif()
