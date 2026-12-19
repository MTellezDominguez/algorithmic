#Cmake version
cmake_minimum_required(VERSION 3.10)

#Folder name
project(PRACTICA4)

#C++ standard especifier
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

#Warnings
add_compile_options(-Wall)

#Define the exec and the source files that compose it
add_executable(Practica4
    main.cpp
    funcionesMedioNivel.cpp
    problemaCambio.cpp
    problemaMochila.cpp
)