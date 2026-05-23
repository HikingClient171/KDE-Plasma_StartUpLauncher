cmake_minimum_required(VERSION 3.16) # Für Qt6 wird mindestens 3.16 empfohlen
project(StartUpLauncher VERSION 0.1.0 LANGUAGES C CXX)

# C++ Standard festlegen
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Suchpfad für KDE-Module (extra-cmake-modules) unter Arch/CachyOS hinzufügen
list(APPEND CMAKE_MODULE_PATH "/usr/share/ECM/find-modules")

# Automatische Qt-Generierung aktivieren (wichtig für Q_OBJECT Makros)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_AUTOUIC_SEARCH_PATHS 
    "${CMAKE_CURRENT_SOURCE_DIR}/Windows"
    "${CMAKE_CURRENT_SOURCE_DIR}/code"
)

# Pakete suchen (KF6_DIR wurde gelöscht, da Arch es automatisch im System findet)
find_package(Qt6 REQUIRED COMPONENTS 
    Core 
    Widgets 
    WebEngineWidgets
    HttpServer
)
find_package(KF6 REQUIRED COMPONENTS 
    CoreAddons 
    I18n
)
find_package(KF6WidgetsAddons REQUIRED)

add_definitions(-DTRANSLATION_DOMAIN="StartUpLauncher")

# Qt-Standardsetup ausführen
qt_standard_project_setup()

# Variablen für die Quelldateien und Executable
set(SOURCE_FILES 
    code/main.cpp
    code/api.cpp
    code/api.hpp
    code/Windows/MainWindow_raw.cpp
    code/Windows/MainWindow_raw.hpp
)
set(WINDOW_FILES
    Windows/MainWindow_raw.ui
)
set(NAME_EXE "StartUpLauncher")

# Executable erstellen
add_executable(${NAME_EXE} ${SOURCE_FILES} ${WINDOW_FILES})

# Bibliotheken KORREKT verknüpfen (Zuerst das Target, dann die Bibliotheken)
target_link_libraries(${NAME_EXE}
    PRIVATE
        Qt6::Widgets
        Qt6::Core
        Qt6::WebEngineWidgets
        Qt6::HttpServer
        
        KF6::CoreAddons
        KF6::I18n
        KF6::WidgetsAddons
)

# Ordner zu QT dateien
target_include_directories(${NAME_EXE} PRIVATE "${CMAKE_CURRENT_BINARY_DIR}:/${NAME_EXE}_autogen/include")
