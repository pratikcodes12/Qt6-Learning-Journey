cmake_minimum_required(VERSION 3.19)
project(chapter-04 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

qt_add_executable(chapter-04
    main.cpp
    Employee.h
    EmployeeData.h
)

target_link_libraries(chapter-04
    PRIVATE
        Qt::Core
)

install(TARGETS chapter-04
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
