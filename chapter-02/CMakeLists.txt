cmake_minimum_required(VERSION 3.19)
project(T_Signal_Slot LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(T_Signal_Slot
    main.cpp
    task.h task.cpp
    taskmanager.h taskmanager.cpp
)

target_link_libraries(T_Signal_Slot
    PRIVATE
        Qt::Core
)

install(TARGETS T_Signal_Slot
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
