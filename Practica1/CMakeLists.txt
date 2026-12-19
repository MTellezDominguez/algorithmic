#Cmake version
cmake_minimum_required(VERSION 3.10)

#Folder name
project(PRACTICA1)

#C++ standard especifier
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

#Warnings
add_compile_options(-Wall)

#Define the exec and the source files that compose it
add_executable(Practica1
    main.cpp
    menu.cpp
    algoritmos.cpp
    ajustes.cpp
    general.cpp
    sistemaEcuaciones.cpp
)

#Link "rt" library needed for clock_gettime()
target_link_libraries(Practica1 rt)