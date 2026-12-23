file(GLOB GCTK_CLIENT_SOURCES ${CMAKE_CURRENT_LIST_DIR}/src/*.cpp)

add_library(gctk_client SHARED ${GCTK_CLIENT_SOURCES})
target_include_directories(gctk_client PUBLIC ${CMAKE_CURRENT_LIST_DIR}/include)
target_link_libraries(gctk_client PUBLIC gctk::shared)

add_library(gctk::client ALIAS gctk_client)