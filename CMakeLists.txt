cmake_minimum_required(VERSION 3.20)
project(cppCartographer LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(demo src/main.cpp
	src/declarations_menu.cpp
	src/abc.cpp
	src/loops_menu.cpp
	src/selections_menu.cpp
	src/structs.cpp
	src/validthing.cpp
)

target_include_directories(demo PRIVATE include
	declarations_menu.hpp
	abc.hpp
	loops_menu.hpp
	selections_menu.hpp
	structs.hpp
	validthing.hpp
)
