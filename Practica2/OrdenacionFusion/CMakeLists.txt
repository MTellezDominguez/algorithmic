cmake_minimum_required(VERSION 3.10)

project(Ordenacion)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_compile_options(-Wall)

add_executable(ordenacionfusion
    main.cpp
    funcionesMedioNivel.cpp
    funcionesAuxiliares.cpp
    ordenacion.cpp
)