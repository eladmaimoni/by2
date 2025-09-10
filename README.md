# by2 - combined Rust and a C++ project

## Tools

This project uses the following tools and languages

- Rust - for IO, configuration, system management and system infrastructures
- C++ - for low level programming or compute intensive things. Generally we will limit C++ usage to integration with native-c APIs such as Cuda / Vulkan and integrating with known C++ libraries for computer vision such as opencv and openmvs.
- Bazel as the joint build system. we will prefer mainiting the compatability with Cargo where possible so that rust projects may enjoy IDE support.
- vcpkg will be used as the C++ package manager.

## Project Sturcture

- rcore - a rust crate that includes all infrastructure that is used both from rust and C++. examples include logging and tracing, loading configuration data. rcore has bingding to be called from C++.
- ccore - a C++ library combining all compute intesive code written in C++. may depend / link on other C++ libraries and rcore.
- app - main application written in rust.
