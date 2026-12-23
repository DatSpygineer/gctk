file(GLOB GCTK_SHARED_SOURCES ${CMAKE_CURRENT_LIST_DIR}/src/*.cpp)

add_library(gctk_shared SHARED ${GCTK_SHARED_SOURCES})
target_include_directories(gctk_shared PUBLIC ${CMAKE_CURRENT_LIST_DIR}/include)
target_link_libraries(gctk_shared PUBLIC SDL3::SDL3)

add_library(gctk::shared ALIAS gctk_shared)

add_subdirectory(test)