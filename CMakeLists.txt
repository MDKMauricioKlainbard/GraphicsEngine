cmake_minimum_required(VERSION 3.10)
project(GraphicsEngine VERSION 1.0)

add_library(CoreGraphics
    src/Vec3.cpp 
)   

target_include_directories(CoreGraphics PUBLIC include)

add_executable(Graphics examples/vec3_test.cpp)

target_link_libraries(Graphics CoreGraphics)