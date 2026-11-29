#pragma once

// ==============================================================================
// KTUI-Extras 聚合头文件
// 包含从 KerneTile/KTUI 核心框架拆分出来的重型、专业领域与 IDE 级扩展控件：
//   - Terminal (VT100/ANSI + Win32 ConPTY 终端模拟器)
//   - DockPanel (VS 风格多面板拖拽停靠与浮动分离窗口)
//   - HexViewer (偏移/十六进制/ASCII 字节流编辑器)
//   - InspectorGrid (引擎/IDE 属性检查器网格)
//   - QueryFilterBuilder / SyntaxFilterBar / IpPortInput
//   - MinimapTimelineSlider / ScrubNumberBox / HoldConfirmButton
//   - RollingNumber / SpotlightTour
// ==============================================================================

#include <ktui/ktui.hpp>

#include "dock_panel/dock_panel_data.hpp"
#include "dock_panel/dock_panel_style.hpp"
#include "dock_panel/dock_panel_logic.hpp"

#include "rolling_number/rolling_number_data.hpp"
#include "rolling_number/rolling_number_style.hpp"
#include "rolling_number/rolling_number_logic.hpp"

#include "query_filter_builder/query_filter_builder_data.hpp"
#include "query_filter_builder/query_filter_builder_style.hpp"
#include "query_filter_builder/query_filter_builder_logic.hpp"

#include "scrub_number_box/scrub_number_box_data.hpp"
#include "scrub_number_box/scrub_number_box_style.hpp"
#include "scrub_number_box/scrub_number_box_logic.hpp"

#include "hold_confirm_button/hold_confirm_button_data.hpp"
#include "hold_confirm_button/hold_confirm_button_style.hpp"
#include "hold_confirm_button/hold_confirm_button_logic.hpp"

#include "minimap_timeline_slider/minimap_timeline_slider_data.hpp"
#include "minimap_timeline_slider/minimap_timeline_slider_style.hpp"
#include "minimap_timeline_slider/minimap_timeline_slider_logic.hpp"

#include "ip_port_input/ip_port_input_data.hpp"
#include "ip_port_input/ip_port_input_style.hpp"
#include "ip_port_input/ip_port_input_logic.hpp"

#include "spotlight_tour/spotlight_tour_data.hpp"
#include "spotlight_tour/spotlight_tour_style.hpp"
#include "spotlight_tour/spotlight_tour_logic.hpp"

#include "inspector_grid/inspector_grid_data.hpp"
#include "inspector_grid/inspector_grid_style.hpp"
#include "inspector_grid/inspector_grid_logic.hpp"

#include "hex_viewer/hex_viewer_data.hpp"
#include "hex_viewer/hex_viewer_style.hpp"
#include "hex_viewer/hex_viewer_logic.hpp"

#include "syntax_filter_bar/syntax_filter_bar_data.hpp"
#include "syntax_filter_bar/syntax_filter_bar_style.hpp"
#include "syntax_filter_bar/syntax_filter_bar_logic.hpp"

#include "terminal/terminal_data.hpp"
#include "terminal/terminal_style.hpp"
#include "terminal/terminal_logic.hpp"

#include "calendar_date_picker/calendar_date_picker_data.hpp"
#include "calendar_date_picker/calendar_date_picker_style.hpp"
#include "calendar_date_picker/calendar_date_picker_logic.hpp"

#include "time_picker/time_picker_data.hpp"
#include "time_picker/time_picker_style.hpp"
#include "time_picker/time_picker_logic.hpp"

#include "color_picker/color_picker_data.hpp"
#include "color_picker/color_picker_style.hpp"
#include "color_picker/color_picker_logic.hpp"

#include "rich_text_block/rich_text_block_data.hpp"
#include "rich_text_block/rich_text_block_style.hpp"
#include "rich_text_block/rich_text_block_logic.hpp"

#include "pips_pager/pips_pager_data.hpp"
#include "pips_pager/pips_pager_style.hpp"
#include "pips_pager/pips_pager_logic.hpp"

#include "teaching_tip/teaching_tip_data.hpp"
#include "teaching_tip/teaching_tip_style.hpp"
#include "teaching_tip/teaching_tip_logic.hpp"

#include "rating_control/rating_control_data.hpp"
#include "rating_control/rating_control_style.hpp"
#include "rating_control/rating_control_logic.hpp"

#include "flip_view/flip_view_data.hpp"
#include "flip_view/flip_view_style.hpp"
#include "flip_view/flip_view_logic.hpp"

#include "status_bar/status_bar_data.hpp"
#include "status_bar/status_bar_style.hpp"
#include "status_bar/status_bar_logic.hpp"

#include "scroll_linked/scroll_linked_data.hpp"
#include "scroll_linked/scroll_linked_style.hpp"
#include "scroll_linked/scroll_linked_logic.hpp"
