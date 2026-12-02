cmake_minimum_required(VERSION 3.19)
project(chapter-06 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(chapter-06
    main.cpp
)

target_link_libraries(chapter-06
    PRIVATE
        Qt::Core
)

target_compile_features(chapter-06 PRIVATE cxx_std_17)

install(TARGETS chapter-06
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
