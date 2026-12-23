[English](README.md) · **简体中文**

# Xbotics 执行器 C++ SDK

[中文指南](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Home-zh-CN) · [下载 v1.5.1](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/tag/v1.5.1) · [Python SDK](https://github.com/XboticsTech/xbotics_actuator_sdk_python)

使用 C++ SDK 发现 PNDrive 执行器、读取分组反馈并准备运动指令。本仓库提供预编译动态库、公开接口头文件、CMake 配置和两个调用示例。SDK 实现源码保存在私有仓库中。

可下载目标平台对应的压缩包，或克隆本仓库获取全部三种架构的文件。

仓库已更名为 `xbotics_actuator_sdk_cpp`。为兼容现有项目，1.5.1 版保留了原压缩包文件名、`PNDrive::Cpp` 构建目标、`Pnd` 命名空间和动态库名称。

## 下载安装包

| 目标平台 | Ubuntu ABI | 下载 |
|---|---|---|
| Linux x86_64 | amd64 | [x86_64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-x86_64.tar.gz) |
| Linux ARM64 | arm64 | [arm64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-arm64.tar.gz) |
| Linux ARMv7 hard-float | armhf | [armv7l.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-armv7l.tar.gz) |

[SHA-256 校验文件](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/SHA256SUMS) · [校验与安装](wiki/Integration-zh-CN.md)

## 离线快速上手

在 Ubuntu 22.04 上，进入解压后的 SDK 目录或仓库根目录，使用 CMake 3.14 或更高版本和兼容 GCC 11 的工具链编译示例。

```sh
sudo apt-get install build-essential cmake libssl3 libuv1
cmake -S . -B build
cmake --build build --parallel
./build/sdk_version
```

两行版本号均应显示 `1.5.1`。此检查无需连接执行器或提供认证凭据。

连接设备前，请先阅读[设备发现与认证说明](wiki/Discovery-and-feedback-zh-CN.md)，再运行[反馈读取示例](examples/read_feedback.cpp)。请使用同一版本的动态库和头文件。

## 文档与许可

- [中文离线文档](wiki/Home-zh-CN.md)
- [接口速查](wiki/API-zh-CN.md)
- [故障排查](wiki/Troubleshooting-zh-CN.md)
- [SDK 许可证](LICENSE)与[第三方许可声明](licenses/)
