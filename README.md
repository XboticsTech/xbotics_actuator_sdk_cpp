# Xbotics actuator SDK for C++

[English Wiki](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki) · [中文指南](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Home-zh-CN) · [Release v1.5.1](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/tag/v1.5.1) · [Python SDK](https://github.com/XboticsTech/xbotics_actuator_sdk_python)

Discover PNDrive actuators, read group feedback and prepare motion commands. This distribution contains prebuilt shared libraries, public API headers, CMake integration and two client examples. The SDK implementation is private.

本仓库提供执行器 C++ SDK 预编译动态库、接口头文件、CMake 配置和调用示例。无需编译 SDK。可直接下载对应平台的压缩包，或克隆仓库获取全部架构。

The repository is now `xbotics_actuator_sdk_cpp`. Version 1.5.1 retains its archive names, `PNDrive::Cpp` target, `Pnd` namespace and library names for compatibility.

## Downloads

| Target | Ubuntu ABI | Package |
|---|---|---|
| Linux x86_64 | amd64 | [x86_64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-x86_64.tar.gz) |
| Linux ARM64 | arm64 | [arm64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-arm64.tar.gz) |
| Linux ARMv7 hard-float | armhf | [armv7l.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-armv7l.tar.gz) |

[SHA-256 checksums](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/SHA256SUMS) · [Verification and installation](wiki/Integration.md)

## Offline quick start

From the extracted package or repository root on Ubuntu 22.04, build the client examples with CMake 3.14+ and a GCC 11-compatible toolchain.

```sh
sudo apt-get install build-essential cmake libssl3 libuv1
cmake -S . -B build
cmake --build build --parallel
./build/sdk_version
```

Both version lines should report `1.5.1`. No hardware or credentials are needed for this check.

For device access, review [discovery and authentication](wiki/Discovery-and-feedback.md) before using the [feedback example](examples/read_feedback.cpp). The SDK requires the matching native libraries and headers from this release.

## Documentation and notices

- [Offline Wiki](wiki/Home.md) · [中文离线文档](wiki/Home-zh-CN.md)
- [Public API reference](wiki/API.md)
- [Troubleshooting](wiki/Troubleshooting.md)
- [SDK license](LICENSE) and [third-party notices](licenses/)
