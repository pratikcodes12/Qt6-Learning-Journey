cmake_minimum_required(VERSION 3.19)
project(chapter-03 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(chapter-03
    main.cpp
    User.h User.cpp
    Chatroom.h Chatroom.cpp
)

target_link_libraries(chapter-03
    PRIVATE
        Qt::Core
)

install(TARGETS chapter-03
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
