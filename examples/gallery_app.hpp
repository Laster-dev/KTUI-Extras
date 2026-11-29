#pragma once

#include <ktui_extras/ktui_extras.hpp>
#include <memory>
#include <string>
#include <vector>

namespace gallery {

struct GalleryApp {
    ktui::Application* app{nullptr};
    std::shared_ptr<ktui::Window> window;

    ktui::Property<std::string> nav_selected{"home"};
    ktui::Property<ktui::NavigationPaneDisplayMode> nav_mode{ktui::NavigationPaneDisplayMode::Auto};

    // 扩展控件示例状态
    ktui::Property<int> flip_page{0};
    ktui::Property<int> pips_page{2};
    ktui::Property<std::string> layout_dock_status{
        "拖拽任意面板标题栏到中心五向指南针或四周边沿即可重新停靠，拖到其他面板标题栏可合并为标签页，拖拽分隔条可调尺寸"
    };
    ktui::Property<ktui::CalendarDate> picked_date{ktui::CalendarDate::today()};
    ktui::Property<std::string> date_status{"点击上方选择器打开月/年日历浮层"};
    ktui::Property<ktui::TimeOfDay> picked_time_12{ktui::TimeOfDay{10, 30}};
    ktui::Property<ktui::TimeOfDay> picked_time_24{ktui::TimeOfDay{18, 45}};
    ktui::Property<std::string> time_status{"当前时间: 10:30 AM / 18:45"};
    ktui::Property<ktui::Color> picked_color{ktui::Color{0.0f, 0.47f, 0.83f, 1.0f}};
    ktui::Property<std::string> color_status{"HEX: #0078D4 | RGB(0, 120, 212) | Alpha: 100%"};
    ktui::Property<float> rating_val{4.0f};
    ktui::Property<std::string> rating_caption{"当前评分: 4 / 5 星"};
    ktui::Property<float> rating_half_val{3.5f};
    ktui::Property<std::string> rating_half_caption{"当前半星评分: 3.5 / 5 星"};
    ktui::Property<std::string> tip_status{"点击下方按钮弹出指向型 TeachingTip 引导气泡"};

    ktui::Property<ktui::Color> window_bg{ktui::Color::transparent()};
    ktui::Property<ktui::Color> muted_text{ktui::Color{0xC5 / 255.0f, 0xC5 / 255.0f, 0xC5 / 255.0f, 1.0f}};
    ktui::Property<ktui::Color> accent_text{ktui::Color{96.0f / 255.0f, 205.0f / 255.0f, 255.0f / 255.0f, 1.0f}};

    [[nodiscard]] ktui::WidgetPtr make_card(ktui::WidgetPtr child);
    [[nodiscard]] ktui::WidgetPtr make_scroll_page(ktui::WidgetPtr body);
    [[nodiscard]] ktui::WidgetPtr make_full_page(ktui::WidgetPtr body);
    [[nodiscard]] ktui::WidgetPtr make_page_title(const std::string& title, float font_size = 22.0f);
    [[nodiscard]] ktui::WidgetPtr make_muted(const char* text, float font_size = 12.5f);
    [[nodiscard]] ktui::WidgetPtr make_accent(ktui::Property<std::string>& prop, float font_size = 12.0f,
                                              ktui::FontWeight weight = ktui::FontWeight::Regular);

    void setup(ktui::Application& application, std::shared_ptr<ktui::Window> win);
};

} // namespace gallery
