set(SOURCES
	test_bubble_sort_classic.cpp
)

add_executable(test_bubble_sort_classic ${SOURCES})

target_link_libraries(test_bubble_sort_classic
	gtest
	${SORT_LIB}
)

add_test(test_bubble_sort_classic "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_bubble_sort_classic${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_bubble_sort_no_swaped_optimized.cpp
)

add_executable(test_bubble_sort_no_swaped_opt ${SOURCES})

target_link_libraries(test_bubble_sort_no_swaped_opt
	gtest
	${SORT_LIB}
)

add_test(test_bubble_sort_no_swaped_optimized "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_bubble_sort_no_swaped_opt${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_bubble_sort_last_swap_optimized.cpp
)

add_executable(test_bubble_sort_last_swap_opt ${SOURCES})

target_link_libraries(test_bubble_sort_last_swap_opt
	gtest
	${SORT_LIB}
)

add_test(test_bubble_sort_last_swap_optimized "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_bubble_sort_last_swap_opt${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_shaker_sort.cpp
)

add_executable(test_shaker_sort ${SOURCES})

target_link_libraries(test_shaker_sort
	gtest
	${SORT_LIB}
)

add_test(test_shaker_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_shaker_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_shaker_sort_last_swap_optimized.cpp
)

add_executable(test_shaker_sort_last_swap_opt ${SOURCES})

target_link_libraries(test_shaker_sort_last_swap_opt
	gtest
	${SORT_LIB}
)

add_test(test_shaker_sort_last_swap_optimized "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_shaker_sort_last_swap_opt${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_odd_even_sort.cpp
)

add_executable(test_odd_even_sort ${SOURCES})

target_link_libraries(test_odd_even_sort
	gtest
	${SORT_LIB}
)

add_test(test_odd_even_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_odd_even_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_comb_sort.cpp
)

add_executable(test_comb_sort ${SOURCES})

target_link_libraries(test_comb_sort
	gtest
	${SORT_LIB}
)

add_test(test_comb_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_comb_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_selection_sort.cpp
)

add_executable(test_selection_sort ${SOURCES})

target_link_libraries(test_selection_sort
	gtest
	${SORT_LIB}
)

add_test(test_selection_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_selection_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_insertion_sort.cpp
)

add_executable(test_insertion_sort ${SOURCES})

target_link_libraries(test_insertion_sort
	gtest
	${SORT_LIB}
)

add_test(test_insertion_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_insertion_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_binary_insertion_sort.cpp
)

add_executable(test_binary_insertion_sort ${SOURCES})

target_link_libraries(test_binary_insertion_sort
	gtest
	${SORT_LIB}
)

add_test(test_binary_insertion_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_binary_insertion_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_shell_sort.cpp
)

add_executable(test_shell_sort ${SOURCES})

target_link_libraries(test_shell_sort
	gtest
	${SORT_LIB}
)

add_test(test_shell_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_shell_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_quick_sort.cpp
)

add_executable(test_quick_sort ${SOURCES})

target_link_libraries(test_quick_sort
	gtest
	${SORT_LIB}
)

add_test(test_quick_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_quick_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_merge_sort.cpp
)

add_executable(test_merge_sort ${SOURCES})

target_link_libraries(test_merge_sort
	gtest
	${SORT_LIB}
)

add_test(test_merge_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_merge_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_heap_sort.cpp
)

add_executable(test_heap_sort ${SOURCES})

target_link_libraries(test_heap_sort
	gtest
	${SORT_LIB}
)

add_test(test_heap_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_heap_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_intro_sort.cpp
)

add_executable(test_intro_sort ${SOURCES})

target_link_libraries(test_intro_sort
	gtest
	${SORT_LIB}
)

add_test(test_intro_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_intro_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_msd_sort.cpp
)

add_executable(test_msd_sort ${SOURCES})

target_link_libraries(test_msd_sort
	gtest
	${SORT_LIB}
)

add_test(test_msd_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_msd_sort${CMAKE_EXECUTABLE_SUFFIX}")

set(SOURCES
	test_lsd_sort.cpp
)

add_executable(test_lsd_sort ${SOURCES})

target_link_libraries(test_lsd_sort
	gtest
	${SORT_LIB}
)

add_test(test_lsd_sort "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/test_lsd_sort${CMAKE_EXECUTABLE_SUFFIX}")
