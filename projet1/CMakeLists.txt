cmake_minimum_required(VERSION 3.0)

project(main_project)

add_subdirectory(hello/)

set(    SRCS
            main.c
)

#set(CMAKE_EXE_LINKER_FLAGS "-static")

include_directories(hello/)
add_executable(test ${SRCS})

target_link_libraries(test hello)
