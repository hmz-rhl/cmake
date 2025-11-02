cmake_minimum_required(VERSION 3.0)

project(hello_project)


set(    SRCS
            hello.c
)
set(    HEADERS
            hello.h
)

add_library(hello ${SRCS} ${HEADERS})
