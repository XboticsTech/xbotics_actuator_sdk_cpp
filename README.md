**English** · [简体中文](README.zh-CN.md)

# Xbotics Actuator SDK for C++

Discover PNDrive actuators, read position and velocity, and send motion commands from a Linux C++ application.

[![SDK](https://img.shields.io/github/v/release/XboticsTech/xbotics_actuator_sdk_cpp?label=SDK)](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest) · [Wiki](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki) · [All releases](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases) · [Python SDK](https://github.com/XboticsTech/xbotics_actuator_sdk_python)

## Download the latest stable release

Run `dpkg --print-architecture` on the target device. Choose the matching archive below. Each includes the libraries, headers and CMake examples.

| Command output | Platform | Download |
|---|---|---|
| `amd64` | Linux x86_64 | [x86_64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-x86_64.tar.gz) |
| `arm64` | Linux ARM64 | [arm64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-arm64.tar.gz) |
| `armhf` | Linux ARMv7 hard-float | [armv7l.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-actuator-sdk-cpp-linux-armv7l.tar.gz) |

[SHA-256 checksums](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/latest/download/xbotics-sha256.txt) · [Verify and extract the archive](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration)

## Check the SDK offline

On Ubuntu 22.04, open the extracted folder and run the following commands. This check needs no actuator or credentials.

```sh
sudo apt-get install build-essential cmake libssl3 libuv1
cmake -S . -B build
cmake --build build --parallel
./build/sdk_version
```

Check that both `C++ SDK` and `Core` report the version you downloaded.

## Next steps

- [Read your first feedback frame](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Discovery-and-feedback) — configure authentication and run the example without sending motion commands.
- [Integrate with CMake](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration) — link your application to `PNDrive::Cpp`.
- [Troubleshoot a problem](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Troubleshooting) — check library paths, device discovery and timeouts.

---

[API reference](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/API) · [Offline guide](wiki/Home.md) · [License](LICENSE) · [Third-party notices](licenses/)
