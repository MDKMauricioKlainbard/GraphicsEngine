# C++ Ray Tracing Engine

A high-performance, from-scratch rendering engine written in modern C++.

This project implements the core mathematical foundations of **Ray Tracing** and **Global Illumination**. Unlike standard rasterization engines (like OpenGL/DirectX wrappers), this engine solves the rendering equation analytically per pixel, serving as a computational laboratory for studying optics, geometry, and eventually, relativistic light transport.

> **Note:** This engine is built without external graphics dependencies (no GPU APIs yet). It generates raw image data (PPM format) through pure CPU-based vector calculus.

## 🚀 Key Features

* **Custom Math Library:** A highly optimized `Vec3` class implementation for 3D vector algebra (dot products, cross products, normalization).
* **Analytic Geometry:** Precise ray-sphere intersection algorithms using quadratic discriminants.
* **PPM Export:** Direct output to Portable Pixel Map format for raw image analysis.
* **Modular Architecture:** Separation of core math (`src/`) from application logic (`examples/`), managed via CMake.

## 📂 Project Structure

```text
GraphicsEngine/
├── include/           # Header files (Vec3.h, Ray.h)
├── src/               # Implementation of mathematical primitives
├── examples/          # Executable demos (e.g., render_sphere.cpp)
├── CMakeLists.txt     # Build configuration
└── README.md          # Documentation