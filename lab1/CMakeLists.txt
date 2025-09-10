cmake_minimum_required(VERSION 3.10.0)
project(lab1 VERSION 0.1.0 LANGUAGES C CXX)

find_package(glm CONFIG REQUIRED)
find_package(glfw3 CONFIG REQUIRED)
find_package(gl3w CONFIG REQUIRED)

add_executable(lab1 src/main.cpp)


target_link_libraries(${PROJECT_NAME} PRIVATE
    glm::glm
    glfw
    unofficial::gl3w::gl3w
)
