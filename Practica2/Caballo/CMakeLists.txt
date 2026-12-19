cmake_minimum_required(VERSION 3.10)

project(Caballo)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_compile_options(-Wall)

add_executable(caballo
    main.cpp
    funcionesMedioNivel.cpp
    funcionesRecorridoCaballo.cpp
)