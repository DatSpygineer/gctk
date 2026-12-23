file(GLOB GCTK_SHARED_TEST_SOURCES ${CMAKE_CURRENT_LIST_DIR}/*.cpp)

add_executable(gctk_shared_test ${GCTK_SHARED_TEST_SOURCES})
target_link_libraries(gctk_shared_test PRIVATE
	gctk::shared
	GTest::gtest
	GTest::gtest_main
)

add_test(gctk_shared_test gctk_shared_test)