# CMake 实战学习计划

## 学习目标与方式

用户希望通过亲手编译和运行 C++ 示例项目，循序渐进地学会 CMake。由助手设计课程、生成项目和编写 CMakeLists.txt，由用户实际操作。

- 以计算器为贯穿课程的示例项目，逐步引入新的 CMake 用法，兼容 CMake 3.16。
- 每一课使用独立目录，保留此前的示例，方便回顾和比较。
- 每次只推进一课。提供可以编译运行的完整代码、CMakeLists.txt、操作命令、预期输出和动手练习。
- 讲解本课新出现的 CMake 指令，以及终端命令、参数、执行阶段和实际生成的文件。帮助用户理解每条命令的用途。
- 用户完成当前练习或要求进入下一课时，再生成下一课的项目。遇到问题时先结合当前项目解决。

## 课程路线

| 阶段 | 目录 | 知识点 |
| --- | --- | --- |
| 01 | `01-basic/` | 单个源文件、项目配置、构建、可执行程序 |
| 02 | `02-multi-file/` | 多个源文件、头文件和头文件搜索路径 |
| 03 | `03-static-library/` | 静态库的生成和链接 |
| 04 | `04-shared-library/` | 动态库的生成和链接 |
| 05 | `05-subdirectories/` | 子目录、模块化项目和目标依赖 |
| 06 | `06-build-options/` | 编译选项、Debug 和 Release |
| 07 | `07-third-party/` | 查找和链接第三方库 |
| 08 | `08-testing/` | CTest 单元测试 |
| 09 | `09-install-package/` | 安装与打包 |

## 当前进度

- 第一课已完成，用户已练习配置、构建、运行和指定 `build/bin/` 为可执行文件输出目录。
- 第二课已完成，学习了 `add_executable()` 如何声明多个源文件，以及 `target_include_directories()` 的作用域和相对路径。
- 第三课已完成，学习了 `add_library(STATIC)`、目标链接、`PUBLIC` 头文件路径的传递及静态库输出目录。
- 第四课已完成，学习了 `add_library(SHARED)`、动态库输出目录和运行时依赖。
- 第五课已完成，学习了 `add_subdirectory()`、源码与构建目录变量，以及跨目录目标链接。
- 第六课已完成，学习了 Debug 和 Release、CMake 配置开关、编译选项、预处理器宏及缓存变量。
- 第七课已完成，学习了 `find_package()`、导入目标、第三方库查找路径及状态消息。
- 第八课已完成，学习了 `include(CTest)`、`BUILD_TESTING`、`add_test()`、测试程序退出码和 CTest 执行流程。
- 第九课已完成，学习了 `install()`、`CMAKE_INSTALL_PREFIX`、构建与安装接口、导出的 CMake 包、运行库搜索路径和 CPack，并通过 `consumer/` 项目体验 `find_package(CalculatorMath)`。
- 原定九课的实战学习已全部完成。
- 后续每完成一课，更新这里的进度。
