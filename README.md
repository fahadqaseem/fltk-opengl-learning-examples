# FLTK and Legacy OpenGL Learning Examples

A collection of small C++ programs for learning event-driven graphical user
interfaces with [FLTK](https://www.fltk.org/) and foundational computer
graphics techniques with OpenGL and GLUT.

These programs began as experiments for a computer graphics course. I have
kept them together as a compact reference for revisiting callbacks, animation,
object selection, blending, stencil buffers, and basic FLTK widgets.

> [!IMPORTANT]
> The OpenGL programs use the legacy fixed-function API. That makes the code
> useful for studying classic OpenGL concepts, but it is not a template for a
> modern shader-based renderer. OpenGL is also deprecated on macOS, although
> these examples still build with the macOS frameworks.

## Examples

| Target | Topic | What it demonstrates |
| --- | --- | --- |
| `spinning_square` | GLUT callbacks and animation | A double-buffered square controlled through mouse and idle callbacks |
| `fltk_hello` | FLTK basics | A window, styled box, and the FLTK event loop |
| `blending_icosahedrons` | 3D rendering | Lighting, alpha blending, depth testing, display lists, animation, and stroke text |
| `triangle_selection` | Object picking | Selection mode, mouse interaction, feedback mode, transformations, and polygon display modes |
| `stencil_test` | Stencil buffering | Masking drawing operations with stencil functions and operations |
| `fltk_widgets` | FLTK callbacks | A menu, button, slider, text input, confirmation dialog, and widget updates |

## What you can learn

- How a GUI event loop hands control to callback functions.
- How display, reshape, mouse, keyboard, and idle callbacks fit together.
- Why double buffering produces smoother animation.
- How the model-view and projection matrices affect a scene.
- How depth, blending, selection, feedback, and stencil buffers solve different
  rendering problems.
- How FLTK passes application data to widget callbacks.

## Requirements

- A C++17 compiler
- CMake 3.16 or newer
- FLTK
- OpenGL, GLU, and GLUT (or FreeGLUT on platforms that do not provide GLUT)

The original Xcode projects are included for historical reference. The root
`CMakeLists.txt` is the recommended way to build the collection because it does
not contain the original machine-specific Homebrew paths.

### macOS

Install the Xcode command-line tools and the CMake and FLTK packages:

```bash
xcode-select --install
brew install cmake fltk
```

The OpenGL and GLUT frameworks are supplied by the macOS SDK. Deprecation
warnings are silenced by the CMake build because this repository intentionally
studies the legacy API.

### Ubuntu or Debian-based Linux

Install a compiler, CMake, FLTK development files, and FreeGLUT development
files. Package names can vary between distribution releases; a common setup is:

```bash
sudo apt update
sudo apt install build-essential cmake libfltk1.3-dev freeglut3-dev
```

## Build

From the repository root:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
```

The six executables are written to `build/`. Run any example by name:

```bash
./build/fltk_hello
./build/fltk_widgets
./build/spinning_square
./build/blending_icosahedrons
./build/triangle_selection
./build/stencil_test
```

On multi-configuration generators such as Visual Studio, executables may be in
a configuration subdirectory such as `build/Release/`.

## Controls

### Spinning square

- Left-click to start spinning.
- Middle- or right-click to stop.

### Triangle selection

- Left-click a triangle to give it a new random color.
- Middle-click a triangle to enlarge it.
- Right-click a triangle to delete it.
- Press `z` to zoom in and `Z` to zoom out.
- Press the left or right arrow key to rotate the scene.
- Press `l` to switch between filled and wireframe triangles.
- Press `f` to print OpenGL feedback data in the terminal.
- Press `Esc` to quit.

### Stencil test

- Press `Esc` to quit.
- Run with `-sb` for single buffering or `-db` for double buffering. Double
  buffering is the default.

### FLTK widget demo

- Click **Click Me** to change the box label.
- Move the slider to resize the box.
- Type text and press Enter to copy it into the box label.
- Choose **File → Exit** to open the confirmation dialog.

The icosahedron example animates automatically, and the FLTK hello-world
example has no interactive controls beyond the standard window controls.

## Suggested learning path

1. Start with `fltk_hello` to see the smallest FLTK application.
2. Compare it with `fltk_widgets` to learn callbacks and shared widget state.
3. Read `spinning_square` to understand the GLUT event loop and animation.
4. Explore `blending_icosahedrons` for 3D transforms, lighting, and blending.
5. Use `stencil_test` to see how the stencil buffer restricts later drawing.
6. Finish with `triangle_selection`, the most interactive OpenGL example.

Each example keeps its implementation in one `main.cpp`, so it is easy to read
the complete setup, callback registration, rendering, and event loop in one
place.

## Repository layout

```text
.
├── 01 Xcode project/                # Spinning square
├── 02 TestFLTK/                     # Minimal FLTK hello world
├── 03 two spinning icosahedrons/    # Blending and animation
├── 04 Triangle selection program/   # Picking and feedback
├── 05 stencil test /                # Stencil buffer example
├── 06 FLTK Sample UI/               # Interactive FLTK widgets
├── CMakeLists.txt                   # Portable build entry point
└── README.md
```

## Historical code and attribution

Some OpenGL examples are based on classic demonstration programs by Mark J.
Kilgard and Silicon Graphics, Inc. Their original copyright and permission
notices remain at the top of the relevant source files. Those notices govern
the corresponding code and should be preserved when it is redistributed.

This repository is shared as learning material and an archive of coursework.
It is best used by running an example, changing one rendering state or callback
at a time, and observing the result.
