cmake_minimum_required(VERSION 3.10)
project(TCPFlowVisualizer)

set(CMAKE_CXX_STANDARD 17)
include_directories(include)

set(SOURCES
    src/main.cpp
    src/tcp_flow.cpp
)

add_executable(tcp_flow_visualizer ${SOURCES})
