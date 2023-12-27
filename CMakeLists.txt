cmake_minimum_required(VERSION 3.27)
project(DesignPatterns)

set(CMAKE_CXX_STANDARD 23)

add_executable(DesignPatterns main.cpp)

add_executable(Builder  "Creational Patterns/Builder/mainBuilder.cpp"
        "Creational Patterns/Builder/Builder.cpp"
        "Creational Patterns/Builder/Builder.h"
)

add_executable(Bridge "Structural Patterns/Bridge/mainBridge.cpp"
        "Structural Patterns/Bridge/Bridge.cpp"
        "Structural Patterns/Bridge/Bridge.h"
)

add_executable(Blackboard "Behavioral Patterns/Blackboard/mainBlackboard.cpp"
        "Behavioral Patterns/Blackboard/Blackboard.cpp"
        "Behavioral Patterns/Blackboard/Blackboard.h")

add_executable(ActiveObject "Asynchronous Patterns/Active Object/mainActiveObject.cpp"
        "Asynchronous Patterns/Active Object/ActiveObject.h"
        "Asynchronous Patterns/Active Object/ActiveObject.cpp")
