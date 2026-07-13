cmake_minimum_required(VERSION 3.16)

project(csc5870_graphics_examples LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)
find_package(FLTK REQUIRED)

function(add_glut_example target source)
    add_executable(${target} "${source}")
    target_link_libraries(${target} PRIVATE OpenGL::GL OpenGL::GLU GLUT::GLUT)
    if(APPLE)
        target_compile_definitions(${target} PRIVATE GL_SILENCE_DEPRECATION)
    endif()
endfunction()

function(add_fltk_example target source)
    add_executable(${target} "${source}")
    target_include_directories(${target} PRIVATE ${FLTK_INCLUDE_DIR})
    target_link_libraries(${target} PRIVATE ${FLTK_LIBRARIES})
endfunction()

add_glut_example(spinning_square
    "01 Xcode project/AsignmentCG1Cplusplus/AsignmentCG1Cplusplus/main.cpp")
add_fltk_example(fltk_hello
    "02 TestFLTK/TestFLTK/main.cpp")
add_glut_example(blending_icosahedrons
    "03 two spinning icosahedrons/AsignmentCG1Cplusplus/main.cpp")
add_glut_example(triangle_selection
    "04 Triangle selection program/AsignmentCG1Cplusplus/main.cpp")
add_glut_example(stencil_test
    "05 stencil test /AsignmentCG1Cplusplus/main.cpp")
add_fltk_example(fltk_widgets
    "06 FLTK Sample UI/TestFLTK/main.cpp")
