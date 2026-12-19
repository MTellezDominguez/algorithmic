cmake_minimum_required(VERSION 3.10)
project(Practica5 LANGUAGES CXX)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

add_executable(main.x
    main.cpp
    funcionesMedioNivel.cpp
    funcionesMedioNivel.hpp
    funcionesGrafos.cpp
    funcionesGrafos.hpp
    funcionesNReinas.cpp
    funcionesNReinas.hpp
    funcionesRecorridoCaballo.cpp
    funcionesRecorridoCaballo.hpp
)

set_target_properties(main.x PROPERTIES
    CXX_STANDARD 11
    CXX_STANDARD_REQUIRED YES
    CXX_EXTENSIONS NO
)
