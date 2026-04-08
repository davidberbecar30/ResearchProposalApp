cmake_minimum_required(VERSION 3.31)
project(e_911_916_davidberbecar)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(Qt6_DIR "/Users/davidberbecar/Qt/6.9.0/macos/lib/cmake/Qt6")
find_package(Qt6 COMPONENTS Core Widgets REQUIRED)
add_executable(e_911_916_davidberbecar
        main.cpp
        Researcher.cpp
        Researcher.h
        Idea.cpp
        Idea.h
        RepoIdea.cpp
        RepoIdea.h
        RepoResearcher.cpp
        RepoResearcher.h
        Service.cpp
        Service.h
        researcherwindow.cpp
        researcherwindow.h
        IdeaTableModel.cpp
        IdeaTableModel.h
        developmentwindow.cpp
        developmentwindow.h
        #developmentwindow.ui
        #researcherwindow.ui

)
target_link_libraries(e_911_916_davidberbecar
        Qt6::Core
        Qt6::Gui
        Qt6::Widgets
)