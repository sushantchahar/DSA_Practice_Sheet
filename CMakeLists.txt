cmake_minimum_required(VERSION 3.20)
project(DSA)

set(CMAKE_CXX_STANDARD 20)

include_directories("${PROJECT_SOURCE_DIR}/include")

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
        "${PROJECT_SOURCE_DIR}/*.cpp"
)

foreach(source ${SOURCES})

    get_filename_component(target_name "${source}" NAME_WE)

    add_executable("${target_name}" "${source}"
            Basic_Maths/Reverse_Number.cpp)

endforeach()