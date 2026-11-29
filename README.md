# KTUI-Extras

<p align="center">
  <strong><a href="https://github.com/Laster-dev/KerneTile">KerneTile &amp; KTUI</a> 官方独立扩展控件库 —— 收录重型、专业与垂直领域 UI 组件</strong>
</p>

<p align="center">
  <a href="https://laster-dev.github.io/KTUI-Extras/"><img src="https://img.shields.io/badge/Live%20Demo-WebAssembly%20Gallery-0078D4?style=for-the-badge&logo=webassembly" alt="Live Demo"></a>
  <a href="https://github.com/Laster-dev/KerneTile"><img src="https://img.shields.io/badge/Core-KerneTile%20%2F%20KTUI-0078D4?style=for-the-badge" alt="Core Repo"></a>
  <a href="https://github.com/Laster-dev/KTUI-Extras/actions/workflows/build-release.yml"><img src="https://img.shields.io/github/actions/workflow/status/Laster-dev/KTUI-Extras/build-release.yml?branch=main&style=for-the-badge&label=CI%20%26%20Gallery" alt="CI Status"></a>
  <img src="https://img.shields.io/badge/C%2B%2B-20%20(Header--Only)-00599C?style=for-the-badge&logo=c%2B%2B" alt="C++20">
  <img src="https://img.shields.io/badge/Widgets-22%20Extended%20Controls-6F42C1?style=for-the-badge" alt="22 Widgets">
  <a href="LICENSE"><img src="https://img.shields.io/badge/License-MIT-green?style=for-the-badge" alt="MIT License"></a>
</p>

> 🌐 **在线体验 KTUI-Extras Gallery（WebAssembly 单文件）**：[https://laster-dev.github.io/KTUI-Extras/](https://laster-dev.github.io/KTUI-Extras/)  
> 📦 **预编译桌面版下载**：前往 [GitHub Releases](https://github.com/Laster-dev/KTUI-Extras/releases) 下载 Windows（D3D12 / Pure-GDI）、Linux 及离线 Web 单文件展厅。

为了让核心框架 [**KerneTile & KTUI**](https://github.com/Laster-dev/KerneTile) 始终保持极简体积、零冗余依赖与低维护成本，重型工作台组件、专业工具控件及垂直领域控件已全部拆分至本仓库（`KTUI-Extras`），以纯头文件库 `KTUI::extras` 的形式按需引入。

---

## 包含控件（共 22 个）

### IDE / 工具与工作台
- `Terminal`：VT100 / ANSI 终端仿真器 + Windows ConPTY 后端
- `DockPanel`：拖拽停靠面板 + 独立浮动子窗口
- `HexViewer`：十六进制与 ASCII 双栏二进制查看器
- `InspectorGrid`：属性检查器双栏网格
- `StatusBar`：经典桌面应用底部状态栏

### 日期、时间与色彩
- `CalendarDatePicker`：日历日期选择器
- `TimePicker`：时间滚轮 / 选择器
- `ColorPicker`：HSV 色轮、透明度滑块与十六进制取色器

### 专业输入与过滤
- `QueryFilterBuilder`：结构化多条件查询构造器
- `SyntaxFilterBar`：语法高亮过滤搜索栏
- `IpPortInput`：IPv4 / 端口分段输入框
- `ScrubNumberBox`：支持鼠标左右拖拽微调的数值框
- `HoldConfirmButton`：长按进度确认防误触按钮

### 富文本、展示与引导动效
- `RichTextBlock`：多样式富文本段落排版
- `RatingControl`：星级评分控件
- `FlipView`：平滑翻页轮播视图
- `PipsPager`：圆点分页指示器
- `TeachingTip`：指向型功能引导气泡
- `SpotlightTour`：全屏聚光灯分步引导漫游
- `MinimapTimelineSlider`：带缩略波形 / 迷你地图的时间轴滑块
- `RollingNumber` / `CrossfadeText`：数字滚动与平滑交叉淡入文本
- `ScrollLinked`：多滚动区域联动控制器

> 仓库内 `examples/pages/` 同步收录了全部 22 个扩展控件的参考示例页面，以及 `examples/pages/tactile/` 下的 13 个**质感与微交互特性**演示页（超椭圆圆角、文字光渗补偿、方向性玻璃高光、OkLab 色彩插值、零纹理亚克力微颗粒、解析高斯内阴影、灵动岛液态融合、列表边缘渐隐羽化、共享元素转场、微倾斜与按压缩放、弹簧光滑输入光标、同心嵌套圆角几何等）。

---

## 集成方式（CMake）

### 方式 1：本地同级目录引入（推荐开发环境）

假设 `KerneTile` 与 `KTUI-Extras` 位于同一父目录下：

```cmake
add_subdirectory(path/to/KerneTile)
add_subdirectory(path/to/KTUI-Extras)

target_link_libraries(my_app PRIVATE KTUI::core KTUI::extras)
```

### 方式 2：CMake `FetchContent` 自动拉取

```cmake
include(FetchContent)

FetchContent_Declare(
    KerneTile
    GIT_REPOSITORY https://github.com/Laster-dev/KerneTile.git
    GIT_TAG        main
)
FetchContent_Declare(
    KTUIExtras
    GIT_REPOSITORY https://github.com/Laster-dev/KTUI-Extras.git
    GIT_TAG        main
)
FetchContent_MakeAvailable(KerneTile KTUIExtras)

target_link_libraries(my_app PRIVATE KTUI::core KTUI::extras)
```

### 代码引入

```cpp
// 引入全部 22 个扩展控件
#include <ktui_extras/ktui_extras.hpp>

// 或按需引入单个扩展控件（零额外编译开销）
#include <ktui_extras/terminal/terminal_logic.hpp>
#include <ktui_extras/dock_panel/dock_panel_logic.hpp>
#include <ktui_extras/color_picker/color_picker.hpp>
```

---

## 构建并运行 KTUI-Extras Gallery

仓库内置独立的 **`ktui_extras_gallery`** 演示程序（完整收录全部 22 个扩展控件与 13 个质感微交互页面，支持深浅主题切换、侧边栏搜索与键盘导航）：

```powershell
# 指定本地 KerneTile 源码路径（若与 KTUI-Extras 同级可省略 -DKERNETILE_ROOT）
cmake -B build -DKTUI_EXTRAS_BUILD_GALLERY=ON -DKTUI_EXTRAS_BUILD_TESTS=ON -DKERNETILE_ROOT=../KerneTile
cmake --build build --config Release --target ktui_extras_gallery --parallel

# 运行扩展控件展厅
.\build\Release\ktui_extras_gallery.exe

# 运行编译冒烟测试
cmake --build build --config Release --target test_extras_compile
ctest --test-dir build -C Release --output-on-failure
```

如果本地不存在 `KERNETILE_ROOT`，可附加 `-DKTUI_EXTRAS_FETCH_CORE=ON` 由 CMake 自动从 GitHub 拉取 `KerneTile`。

---

## 相关仓库

- 核心渲染引擎与基础控件框架：[**Laster-dev/KerneTile**](https://github.com/Laster-dev/KerneTile)

---

## 开源协议

本项目基于 [MIT License](LICENSE) 开源。
