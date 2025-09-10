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

## Resources

- [bazel-rust-guided-experiment](https://github.com/prestontw/bazel-rust-guided-experiment/tree/main/src)
- [Building a Rust workspace with Bazel](https://www.tweag.io/blog/2023-07-27-building-rust-workspace-with-bazel/)

## Installation

#### Bazel

1. install bazelisk using winget `winget install Bazel.Bazelisk`
2. search for bazelisk.exe, one of those files is a symbolik link called bazelisk.exe.
3. rename the symbolic link to bazel.exe, you may bow use bazel command from the terminal (it will actually use bazelisk under the hood)

- `int32_t c_add_i32(int32_t a, int32_t b);` — adds two 32-bit integers and returns the sum.

Building with Bazel (minimal):

- build all targets
  `bazel build //...`
- build the ccore library
  `bazel build //src/ccore:ccore`
- build the rcore library
  `bazel build //src/rcore:rcore`
