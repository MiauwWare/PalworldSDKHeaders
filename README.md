# Palworld SDK Headers

A lightweight, C++ interface-only header library containing the exported CXX headers (`.hpp`) for Palworld. This repository allows you to easily reference Palworld's internal game structures and classes in your own C++ projects.

## Integration

You can easily integrate this library into your project using **CMake**.

```cmake
# Add the directory to your project
add_subdirectory(path/to/PalworldHeaders)

# Link against the interface library
target_link_libraries(your_project_target PRIVATE PalworldHeaders)
```

## Repository Structure

*   **`include/`**: Contains all exported C++ header (`.hpp`) files.
*   **`CMakeLists.txt`**: Configures the library as a CMake `INTERFACE` target.
