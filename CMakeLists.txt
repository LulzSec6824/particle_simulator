cmake_minimum_required(VERSION 3.15)
project("particlesim" LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED TRUE)
set(CMAKE_CXX_EXTENSIONS FALSE)

include(CheckIPOSupported)
check_ipo_supported(RESULT ipo_support OUTPUT ipo_error)
if (ipo_support)
	message(STATUS "IPO/LTO support : ${ipo_support}")
	set(CMAKE_INTERPROCEDURAL_OPTIMIZATION_RELEASE TRUE)
	set(CMAKE_INTERPROCEDURAL_OPTIMIZATION_MINSIZEREL TRUE)
else ()
	message(STATUS "IPO/LTO support : ${ipo_error}")
endif ()

set(BUILD_SHARED_LIBS OFF CACHE BOOL "Building Static Libs" FORCE)
add_subdirectory(thirdparty/raylib)

add_executable(${PROJECT_NAME}
		"src/main.cpp"
		"src/Engine.cpp"
)

target_include_directories(${PROJECT_NAME} PRIVATE header)
target_link_libraries(${PROJECT_NAME} PRIVATE raylib)