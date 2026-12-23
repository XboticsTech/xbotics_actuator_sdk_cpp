[English](README.md) · **简体中文**

# Xbotics 执行器 C++ SDK

在 Linux C++ 应用中发现 PNDrive 执行器、读取位置和速度，并发送运动指令。

[![SDK](https://img.shields.io/github/v/release/XboticsTech/xbotics_actuator_sdk_cpp?label=SDK)](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest) · [Wiki](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Home-zh-CN) · [历史版本](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases) · [Python SDK](https://github.com/XboticsTech/xbotics_actuator_sdk_python)

## 下载最新稳定版

在目标设备上运行 `dpkg --print-architecture`，按输出结果选择下方的安装包。每个包都包含预编译库、头文件和 CMake 示例。

| 命令输出 | 平台 | 下载 |
|---|---|---|
| `amd64` | Linux x86_64 | [x86_64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-x86_64.tar.gz) |
| `arm64` | Linux ARM64 | [arm64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-arm64.tar.gz) |
| `armhf` | Linux ARMv7 hard-float | [armv7l.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-armv7l.tar.gz) |

[SHA-256 校验文件](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-sha256.txt) · [校验与解压步骤](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration-zh-CN)

## 离线验证

在 Ubuntu 22.04 上，进入解压后的目录运行以下命令。此步骤无需连接执行器或配置认证信息。

```sh
sudo apt-get install build-essential cmake libssl3 libuv1
cmake -S . -B build
cmake --build build --parallel
./build/sdk_version
```

确认 `C++ SDK` 和 `Core` 两行的版本号都与所下载的版本一致。

## 接入设备与开发

- [读取第一帧反馈](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Discovery-and-feedback-zh-CN)，无需发送运动指令。
- [接入 CMake 工程](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration-zh-CN)，链接 `PNDrive::Cpp`。
- [排查常见问题](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Troubleshooting-zh-CN)，包括缺少动态库、找不到设备和反馈超时。

---

[接口速查](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/API-zh-CN) · [离线文档](wiki/Home-zh-CN.md) · [许可证](LICENSE) · [第三方声明](licenses/)
