# CMake 实战学习

本仓库以 C++ 计算器为例，通过九个循序渐进的独立实验学习 CMake，从简单的可执行程序到多模块项目、第三方库、单元测试以及安装和打包。

## 学习路线

| 实验 | 内容 |
| --- | --- |
| [01-basic](01-basic/) | 单源文件、配置与构建 |
| [02-multi-file](02-multi-file/) | 多源文件与头文件搜索路径 |
| [03-static-library](03-static-library/) | 静态库与目标链接 |
| [04-shared-library](04-shared-library/) | 动态库与运行时依赖 |
| [05-subdirectories](05-subdirectories/) | 子目录和模块化项目 |
| [06-build-options](06-build-options/) | Debug、Release、编译选项与宏 |
| [07-third-party](07-third-party/) | `find_package()` 和第三方库 ZLIB |
| [08-testing](08-testing/) | CTest 单元测试 |
| [09-install-package](09-install-package/) | 安装、导出 CMake 包和 CPack 打包 |

## 环境与使用方法

示例在 Linux 上使用 CMake 3.16 和 GCC 编写。Ubuntu 下可以安装所需开发工具及第三方库。

```bash
sudo apt install build-essential cmake zlib1g-dev
```

每个实验都是独立的 CMake 项目。以第一课为例：

```bash
cd 01-basic
cmake -S . -B build
cmake --build build
./build/bin/calculator
```

第八课可以在构建后进入 `build/`，使用 `ctest --output-on-failure` 运行测试。第九课通过 `cmake --install build` 安装项目，并提供独立的 `consumer/` 示例来体验如何使用自己导出的 CMake 库。
