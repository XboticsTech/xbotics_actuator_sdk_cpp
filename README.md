**English** · [简体中文](README.zh-CN.md)

# Xbotics Actuator SDK for C++

Discover PNDrive actuators, read position and velocity, and send motion commands from a Linux C++ application.

[Wiki](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki) · [Release notes](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/tag/v1.5.1) · [Python SDK](https://github.com/XboticsTech/xbotics_actuator_sdk_python)

## Download v1.5.1

Run `dpkg --print-architecture` on the target device. Choose the matching archive below. Each includes the libraries, headers and CMake examples.

| Command output | Platform | Download |
|---|---|---|
| `amd64` | Linux x86_64 | [x86_64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-x86_64.tar.gz) |
| `arm64` | Linux ARM64 | [arm64.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-arm64.tar.gz) |
| `armhf` | Linux ARMv7 hard-float | [armv7l.tar.gz](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/pnd-actuator-sdk-cpp-1.5.1-linux-armv7l.tar.gz) |

[SHA-256 checksums](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/releases/download/v1.5.1/SHA256SUMS) · [Verify and extract the archive](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration)

## Check the SDK offline

On Ubuntu 22.04, open the extracted folder and run the following commands. This check needs no actuator or credentials.

```sh
sudo apt-get install build-essential cmake libssl3 libuv1
cmake -S . -B build
cmake --build build --parallel
./build/sdk_version
```

Both libraries should report the same version.

```text
C++ SDK 1.5.1
Core 1.5.1
```

## Next steps

- [Read your first feedback frame](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Discovery-and-feedback) — configure authentication and run the example without sending motion commands.
- [Integrate with CMake](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Integration) — link your application to `PNDrive::Cpp`.
- [Troubleshoot a problem](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/Troubleshooting) — check library paths, device discovery and timeouts.

---

[API reference](https://github.com/XboticsTech/xbotics_actuator_sdk_cpp/wiki/API) · [Offline guide](wiki/Home.md) · [License](LICENSE) · [Third-party notices](licenses/)
