cmake_minimum_required(VERSION 4.1)
project(projetos_C C)

set(CMAKE_C_STANDARD 11)

add_executable(projetos_C main.c
        intervalo_de_um_numero.c
        array_average.c
        imprimir_vetoresinverso.cpp
        evento_timer.c)
