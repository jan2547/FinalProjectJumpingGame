cmake_minimum_required(VERSION 3.28)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
project(<FinalGameProject> LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

include(FetchContent)
FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.0.0
        GIT_SHALLOW ON
        EXCLUDE_FROM_ALL
        SYSTEM)
FetchContent_MakeAvailable(SFML)

add_executable(main main.cpp
        JumpingGame.cpp
        JumpingGame.h
        src/Manager.cpp
        src/Manager.h
        src/FontManager.cpp
        src/FontManager.h
        src/FontEnum.h
        src/TextureManager.cpp
        src/TextureManager.h
        src/ImageEnum.h
        src/AnimatedSprite.cpp
        src/AnimatedSprite.h
        src/Rectangle.cpp
        src/Rectangle.h
        src/ObstacleManager.cpp
        src/ObstacleManager.h
        src/Player.cpp
        src/Player.h
        src/Colision.cpp
        src/Colision.h
        src/Score.cpp
        src/Score.h
        src/Obstacle.cpp
        src/Obstacle.h
        src/BackgroundManager.cpp
        BackgroundManager.h
        Menu.cpp
        Menu.h

)
target_compile_features(main PRIVATE cxx_std_17)
target_link_libraries(main PRIVATE SFML::Graphics)