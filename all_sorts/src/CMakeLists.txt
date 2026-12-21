add_subdirectory(sort)
add_subdirectory(test)

set(SOURCES
	main.cpp
)

add_executable(main ${SOURCES})

target_link_libraries(main
	${SORT_LIB}
)
