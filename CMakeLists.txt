# 设置CMake最低版本要求
cmake_minimum_required(VERSION 3.10)

# 设置项目名称
project(opencv-vscode)

# 设置C++标准
set(CMAKE_CXX_STANDARD 11)

# 查找OpenCV库
find_package(OpenCV REQUIRED)

# 包含OpenCV头文件目录
include_directories(${OpenCV_INCLUDE_DIRS})

# 添加可执行文件，这里以src目录下的main.cpp为例
add_executable(cpp_app src/main.cpp)

# 链接OpenCV库到可执行文件
target_link_libraries(cpp_app ${OpenCV_LIBS})