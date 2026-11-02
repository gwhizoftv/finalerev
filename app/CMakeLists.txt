add_subdirectory(localization)
add_subdirectory(document)
add_subdirectory(editing)
add_subdirectory(layout)

if(APPLE)
  add_subdirectory(macos)
endif()
