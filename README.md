# KTUI-Extras

独立于 [KerneTile / KTUI](../KerneTile) 核心框架的专业/重型/垂直领域扩展控件库。

## 包含控件

- **IDE / 工具类**：`Terminal`（VT100/ANSI + ConPTY）、`DockPanel`、`HexViewer`、`InspectorGrid`
- **专业输入与过滤**：`QueryFilterBuilder`、`SyntaxFilterBar`、`IpPortInput`、`ScrubNumberBox`、`HoldConfirmButton`
- **数据可视化与引导动效**：`MinimapTimelineSlider`、`RollingNumber` / `CrossfadeText`、`SpotlightTour`

## 使用方式

```cmake
add_subdirectory(path/to/KerneTile)
add_subdirectory(path/to/KTUI-Extras)
target_link_libraries(my_app PRIVATE KTUI::core KTUI::extras)
```

```cpp
#include <ktui_extras/ktui_extras.hpp>
// 或按需引入单个扩展控件：
#include <ktui_extras/terminal/terminal_logic.hpp>
```
