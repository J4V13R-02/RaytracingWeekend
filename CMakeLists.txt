cmake_minimum_required(VERSION 4.2)
project(3CRayTracin)

set(CMAKE_CXX_STANDARD 14)

include_directories(src)

add_executable(3CRayTracin
        src/camera.h
        src/color.h
        src/hittable.h
        src/hittable_list.h
        src/interval.h
        src/main.cpp
        src/ray.h
        src/rtweekend.h
        src/sphere.h
        src/vec3.h)
