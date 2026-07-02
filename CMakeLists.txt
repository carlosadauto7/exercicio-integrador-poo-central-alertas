cmake_minimum_required(VERSION 3.16)
project(central_alertas LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(central_alertas
    main.cpp
    alerta.cpp
    central.cpp
    alertas/alerta_critico.cpp
    alertas/alerta_aviso.cpp
    alertas/alerta_info.cpp
    alertas/alerta_debug.cpp
)

target_compile_options(central_alertas PRIVATE -Wall -Wextra -Wpedantic -fsanitize=address,undefined)
target_link_options(central_alertas PRIVATE -fsanitize=address,undefined)
