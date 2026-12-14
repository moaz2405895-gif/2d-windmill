# 2D Windmill

A 2D animated windmill made with C++ and OpenGL (FreeGLUT) for the Computer Graphics course.

## Features
- Sky background, green ground and a brown tower
- Four rotating blades with a red hub, drawn using translate and rotate transformations
- Smooth animation with double buffering and a timer (~60 FPS)

## Controls
| Key | Action |
|-----|--------|
| `Space` | Start / stop the windmill |
| `+` or `=` | Increase speed |
| `-` | Decrease speed |

## Build and run (Linux)
```bash
sudo apt install freeglut3-dev
g++ main.cpp -o windmill -lglut -lGLU -lGL
./windmill
```
