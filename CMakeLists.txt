cmake_minimum_required(VERSION 4.0)

project(gctk_shared)
project(gctk_client)
project(gctk_server)

enable_testing()

set(CMAKE_C_STANDARD 23)
set(CMAKE_CXX_STANDARD 26)

add_compile_definitions(GLM_ENABLE_EXPERIMENTAL)
if (WIN32)
	add_compile_definitions(_CRT_SECURE_NO_WARNING)
endif()

add_subdirectory(engine)
add_subdirectory(example)
add_subdirectory(thirdparty)