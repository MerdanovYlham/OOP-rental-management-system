cmake_minimum_required(VERSION 3.10)

project(RentalManagementSystem)

set(CMAKE_CXX_STANDARD 17)

add_executable(app
    main.cpp
    Apartament.cpp
    Casa.cpp
    Villa.cpp
    Property.cpp
    PropertyFactory.cpp
    RentalSystem.cpp
    Client.cpp
    Config.cpp
)