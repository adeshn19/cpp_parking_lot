cmake_minimum_required(VERSION 3.10)
project(ParkingLot)

set(CMAKE_CXX_STANDARD 17)

include_directories(${PROJECT_SOURCE_DIR}/include)

file(GLOB_RECURSE SOURCES
    ${PROJECT_SOURCE_DIR}/src/*.cpp
)

add_executable(parking_lot main.cpp ${SOURCES})