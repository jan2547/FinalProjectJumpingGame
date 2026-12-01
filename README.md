# 🎮 Jumpy Joo - Jumping Game

A 2D endless runner game developed in **C++ using SFML 3**, featuring animated characters, randomly generated obstacles, and progressively increasing difficulty.

**Project Type:** Object-Oriented Programming Final Project  
**Language:** C++  
**Graphics Library:** SFML 3  
**Build System:** CMake

## Overview

Jumpy Joo is a 2D endless runner inspired by Google's offline dinosaur game, commonly known as Chrome Dino.

I developed this game as the final project for my Object-Oriented Programming course. I wanted to create my own version of the classic jumping game while adding character selection, animated sprites, different obstacles, and increasing difficulty.

My main focus was applying object-oriented programming concepts to build a graphical application, organize gameplay into reusable classes, and manage interactions between different game components.

## Features

- Two selectable robot characters
- Animated running and jumping using sprite sheets
- Gravity-based jumping mechanics
- Four randomly generated obstacles: cactus, snake, turtle, and rock
- Pixel-perfect collision detection
- Scrolling background with sky, mountains, and clouds
- Score tracking during gameplay
- Increasing obstacle speed and spawn frequency
- Character selection and start screens
- Game-over screen with a restart option

## How to Play

The objective is to avoid obstacles and survive as long as possible.

| Key | Action |
|---|---|
| `1` | Select the first character |
| `2` | Select the second character |
| `Enter` | Start the game |
| `Space` | Jump |
| `Enter` | Restart after game over |

After selecting a character, press `Enter` to begin. Jump over incoming obstacles to keep playing and increase your score.

The game ends when the player collides with an obstacle.

## How It Works

### Player Movement and Animation

The `Player` class manages jumping, gravity, and vertical movement.

When the player presses `Space`, an upward velocity is applied. Gravity gradually increases the downward velocity until the character returns to the ground.

The `Player` class inherits from `AnimatedSprite`, allowing it to reuse the sprite animation system.

The animation changes between running and jumping states based on the player's movement.

### Obstacle Generation

The `ObstacleManager` class randomly generates four types of obstacles:

- Cactus
- Snake
- Turtle
- Rock

Obstacles spawn outside the right edge of the screen and move toward the player.

Active obstacles are stored in a `std::vector` and removed once they move completely off-screen.

### Collision Detection

The `Colision` class implements pixel-perfect collision detection.

The collision algorithm first checks whether the sprites' bounding areas overlap, then examines the relevant image pixels to determine whether a collision has occurred.

This provides more precise collision checking than rectangular boundaries alone.

### Increasing Difficulty

The game becomes more challenging over time.

- Obstacle movement speed increases every 10 seconds.
- The obstacle spawn interval gradually decreases.
- The minimum spawn interval is limited to 1 second.

These mechanics require the player to react more quickly as the game continues.

### Background and Scoring

The `BackgroundManager` class manages scrolling background elements, including the sky, mountains, and clouds.

The `Score` class tracks and displays the player's score as the game progresses.

### Game States and Restarting

The `JumpingGame` class manages the main game loop and game states, including character selection, gameplay, and game over.

After a collision, the player can restart the game. The restart logic resets the player position, obstacles, score, background, and movement speeds.

## Technologies Used

- **Language:** C++17
- **Graphics:** SFML 3
- **Build System:** CMake
- **Programming Concepts:** Object-Oriented Programming, Inheritance, Encapsulation, Animation, Collision Detection
- **Data Structures:** Vectors, Unordered Maps, Custom Classes

## Project Structure

The project is organized into separate source and header files, allowing each class to handle a specific responsibility.

### Main Files

| File | Responsibility |
|---|---|
| `main.cpp` | Application entry point |
| `JumpingGame.cpp / .h` | Main game loop, game states, and rendering |
| `Menu.cpp / .h` | Character selection, start, and game-over screens |
| `BackgroundManager.h` | Background management interface |
| `CMakeLists.txt` | CMake build configuration |

### Source Folder (`src/`)

| Component | Responsibility |
|---|---|
| `AnimatedSprite.cpp / .h` | Sprite-sheet animation |
| `BackgroundManager.cpp` | Background scrolling and resetting |
| `Colision.cpp / .h` | Bounding-box and pixel-perfect collision checks |
| `FontEnum.h` | Font identifiers |
| `FontManager.cpp / .h` | Font loading and management |
| `ImageEnum.h` | Image identifiers |
| `Manager.cpp / .h` | Shared resource-management functionality |
| `Obstacle.cpp / .h` | Individual obstacle representation |
| `ObstacleManager.cpp / .h` | Obstacle generation, movement, and removal |
| `Player.cpp / .h` | Character movement, jumping, and gravity |
| `Rectangle.cpp / .h` | Rectangle and ground objects |
| `Score.cpp / .h` | Score tracking and display |
| `TextureManager.cpp / .h` | Texture loading and management |

The `src/additional file/` folder contains graphical assets referenced by the game, including character sprites, obstacles, and background images.

### Object-Oriented Design

One of the main goals of this project was to practice designing a program using reusable C++ classes.

**Inheritance:** The `Player` class inherits from `AnimatedSprite`, which extends SFML's `sf::Sprite`. This allows the player to reuse animation functionality while adding jumping and movement behavior.

**Encapsulation:** Each class manages its own data and behavior. For example, `Player` handles vertical velocity and gravity, while `ObstacleManager` manages obstacle generation and removal.

**Separation of Responsibilities:** The game separates movement, animation, collision detection, resource management, scoring, and rendering into different components.

This structure made it easier to work on individual game systems and organize the project as it grew.

## Building and Running

### Requirements

- C++17-compatible compiler
- CMake
- SFML 3 and its required dependencies
- Game textures and fonts included with the project

### Instructions

**1. Clone the repository**

```bash
git clone https://github.com/jan2547/FinalProjectJumpingGame.git
cd FinalProjectJumpingGame
```

**2. Configure the project**

```bash
cmake -S . -B build
```

**3. Compile**

```bash
cmake --build build
```

**4. Run the application**

Launch the executable generated by the CMake build.

Run the application from a working directory where the relative paths to `src/additional file/` resolve correctly.

**Note:** These build commands have not yet been verified with a fresh checkout of the current repository. Depending on the CMake configuration, SFML may need to be installed separately.

## What I Learned

Through this project, I gained experience with:

- Applying object-oriented programming concepts in C++
- Creating reusable classes using inheritance and encapsulation
- Organizing code across multiple header and source files
- Implementing gravity-based jumping mechanics
- Creating animations using sprite sheets
- Managing dynamically generated objects with vectors
- Implementing pixel-perfect collision detection
- Using timers to control gameplay difficulty
- Managing different game states and restart behavior
- Developing graphical applications with SFML

## Inspiration

This project was inspired by **Chrome Dino**, Google's offline dinosaur jumping game.

I used its simple endless-runner gameplay as inspiration while experimenting with my own characters, obstacles, animations, and gameplay mechanics.

## Project Status

**Completed - Object-Oriented Programming Final Project**

Jumpy Joo represents my experience applying C++ and object-oriented design to create an interactive graphical game.
