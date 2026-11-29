#include "gallery_app.hpp"
#include "gallery_pages.hpp"

using namespace ktui;

namespace gallery {

WidgetPtr GalleryApp::make_card(WidgetPtr child) {
    return Box {
        .border_width = 1.0f,
        .corner_radius = 6.0f,
        .padding = EdgeInsets(12.0f, 14.0f),
        .theme_card = true,
        .child = std::move(child)
    };
}

WidgetPtr GalleryApp::make_scroll_page(WidgetPtr body) {
    return ScrollView {
        .child = Box {
            .padding = EdgeInsets(16.0f, 20.0f),
            .child = std::move(body)
        }
    };
}

WidgetPtr GalleryApp::make_full_page(WidgetPtr body) {
    return Box {
        .padding = EdgeInsets(16.0f, 20.0f),
        .child = std::move(body)
    };
}

WidgetPtr GalleryApp::make_page_title(const std::string& title, float font_size) {
    return Text {
        .text = title,
        .font_size = font_size,
        .font_weight = FontWeight::SemiBold
    };
}

WidgetPtr GalleryApp::make_muted(const char* text, float font_size) {
    return Text {
        .text = text,
        .font_size = font_size,
        .color = muted_text.get()
    }.bind(&RenderText::set_color, muted_text);
}

WidgetPtr GalleryApp::make_accent(Property<std::string>& prop, float font_size, FontWeight weight) {
    return Text {
        .text = prop.get(),
        .font_size = font_size,
        .color = accent_text.get(),
        .font_weight = weight
    }.bind(&RenderText::set_text, prop)
     .bind(&RenderText::set_color, accent_text);
}

namespace pages {

static WidgetPtr nav_chip(GalleryApp& app, const char* label, const char* page_id) {
    return Button {
        .text = label,
        .variant = ButtonVariant::Standard,
        .on_click = [&app, id = std::string(page_id)]() { app.nav_selected.set(id); }
    };
}

WidgetPtr build_home_page(GalleryApp& app) {
    return app.make_scroll_page(VStack {
        .align_items = AlignItems::Stretch,
        .spacing = 14.0f,
        .children = {
            app.make_page_title("KTUI-Extras Gallery", 26.0f),
            app.make_muted("KerneTile & KTUI 官方独立扩展控件库展厅 — 收录 22 个重型/专业/垂直领域组件与 13 个质感微交互特性演示。"),
            app.make_card(VStack {
                .align_items = AlignItems::Stretch,
                .spacing = 10.0f,
                .children = {
                    Text { .text = "IDE / 工作台", .font_size = 14.0f, .font_weight = FontWeight::SemiBold },
                    Wrap {
                        .spacing = 8.0f,
                        .run_spacing = 8.0f,
                        .children = {
                            nav_chip(app, "Terminal (ConPTY)", "terminal"),
                            nav_chip(app, "DockPanel", "layout_dock_panel"),
                            nav_chip(app, "HexViewer", "hex_viewer"),
                            nav_chip(app, "InspectorGrid", "inspector_grid"),
                            nav_chip(app, "StatusBar", "status_bar")
                        }
                    }
                }
            }),
            app.make_card(VStack {
                .align_items = AlignItems::Stretch,
                .spacing = 10.0f,
                .children = {
                    Text { .text = "日期、时间与色彩", .font_size = 14.0f, .font_weight = FontWeight::SemiBold },
                    Wrap {
                        .spacing = 8.0f,
                        .run_spacing = 8.0f,
                        .children = {
                            nav_chip(app, "CalendarDatePicker", "calendar_date_picker"),
                            nav_chip(app, "TimePicker", "time_picker"),
                            nav_chip(app, "ColorPicker", "color_picker")
                        }
                    }
                }
            }),
            app.make_card(VStack {
                .align_items = AlignItems::Stretch,
                .spacing = 10.0f,
                .children = {
                    Text { .text = "专业输入、过滤与展示", .font_size = 14.0f, .font_weight = FontWeight::SemiBold },
                    Wrap {
                        .spacing = 8.0f,
                        .run_spacing = 8.0f,
                        .children = {
                            nav_chip(app, "QueryFilterBuilder", "query_filter"),
                            nav_chip(app, "SyntaxFilterBar", "syntax_filter"),
                            nav_chip(app, "IpPortInput", "ip_port_input"),
                            nav_chip(app, "ScrubNumberBox", "scrub_number_box"),
                            nav_chip(app, "HoldConfirmButton", "hold_confirm_button"),
                            nav_chip(app, "MinimapTimelineSlider", "minimap_timeline"),
                            nav_chip(app, "RichTextBlock", "rich_text_block"),
                            nav_chip(app, "RatingControl", "rating_control"),
                            nav_chip(app, "FlipView", "flip_view"),
                            nav_chip(app, "PipsPager", "pips_pager"),
                            nav_chip(app, "TeachingTip", "teaching_tip"),
                            nav_chip(app, "SpotlightTour", "spotlight_tour")
                        }
                    }
                }
            }),
            app.make_card(VStack {
                .align_items = AlignItems::Stretch,
                .spacing = 10.0f,
                .children = {
                    Text { .text = "质感与微交互特性 (Tactile & Optical Polish)", .font_size = 14.0f, .font_weight = FontWeight::SemiBold },
                    Wrap {
                        .spacing = 8.0f,
                        .run_spacing = 8.0f,
                        .children = {
                            nav_chip(app, "质感与微交互总览", "polish_showcase"),
                            nav_chip(app, "Apple 超椭圆圆角", "squircle"),
                            nav_chip(app, "文字光渗补偿", "tactile_font_gamma"),
                            nav_chip(app, "方向性玻璃高光", "tactile_directional_rim"),
                            nav_chip(app, "OkLab 色彩插值", "tactile_oklab"),
                            nav_chip(app, "零纹理亚克力微颗粒", "tactile_acrylic_grain"),
                            nav_chip(app, "解析高斯内阴影", "tactile_inset_shadow"),
                            nav_chip(app, "灵动岛液态融合", "tactile_metaballs"),
                            nav_chip(app, "列表边缘渐隐羽化", "tactile_scroll_feather"),
                            nav_chip(app, "共享元素转场", "tactile_hero_transition"),
                            nav_chip(app, "微倾斜与按压缩放", "tactile_micro_tilt"),
                            nav_chip(app, "弹簧光滑输入光标", "tactile_spring_caret"),
                            nav_chip(app, "滚动吸顶与阻尼视差", "tactile_scroll_parallax"),
                            nav_chip(app, "翻滚数值与交叉切换", "tactile_rolling_counter"),
                            nav_chip(app, "同心嵌套圆角几何", "tactile_concentric_radius")
                        }
                    }
                }
            })
        }
    });
}

} // namespace pages

void GalleryApp::setup(Application& application, std::shared_ptr<Window> win) {
    app = &application;
    window = std::move(win);

    app->theme.subscribe([this](const Theme& t) {
        if (t.is_dark) {
            muted_text.set(Color{0xC5 / 255.0f, 0xC5 / 255.0f, 0xC5 / 255.0f, 1.0f});
            accent_text.set(Color{96.0f / 255.0f, 205.0f / 255.0f, 255.0f / 255.0f, 1.0f});
        } else {
            muted_text.set(Color{0x59 / 255.0f, 0x60 / 255.0f, 0x6A / 255.0f, 1.0f});
            accent_text.set(Color{0.0f, 95.0f / 255.0f, 184.0f / 255.0f, 1.0f});
        }
    });

#if !defined(__ANDROID__) && !defined(__EMSCRIPTEN__)
    window->titlebar().set_pin_button_visible(true);
    window->titlebar().set_theme_button_visible(true);
#endif

    auto build_page = [this](const std::string& page_id) -> WidgetPtr {
        struct Route { const char* id; WidgetPtr (*fn)(GalleryApp&); };
        static constexpr Route kRoutes[] = {
            {"home",                      pages::build_home_page},
            {"terminal",                  pages::build_terminal_page},
            {"layout_dock_panel",         pages::build_layout_dock_panel_page},
            {"hex_viewer",                pages::build_hex_viewer_page},
            {"inspector_grid",            pages::build_inspector_grid_page},
            {"status_bar",                pages::build_status_bar_page},
            {"calendar_date_picker",      pages::build_calendar_date_picker_page},
            {"time_picker",               pages::build_time_picker_page},
            {"color_picker",              pages::build_color_picker_page},
            {"query_filter",              pages::build_query_filter_page},
            {"syntax_filter",             pages::build_syntax_filter_page},
            {"ip_port_input",             pages::build_ip_port_input_page},
            {"scrub_number_box",          pages::build_scrub_number_box_page},
            {"hold_confirm_button",       pages::build_hold_confirm_button_page},
            {"rich_text_block",           pages::build_rich_text_block_page},
            {"rating_control",            pages::build_rating_control_page},
            {"flip_view",                 pages::build_flip_view_page},
            {"pips_pager",                pages::build_pips_pager_page},
            {"teaching_tip",              pages::build_teaching_tip_page},
            {"spotlight_tour",            pages::build_spotlight_tour_page},
            {"minimap_timeline",          pages::build_minimap_timeline_page},
            {"polish_showcase",           pages::build_polish_showcase_page},
            {"squircle",                  pages::build_squircle_page},
            {"tactile_font_gamma",        pages::build_tactile_font_gamma_page},
            {"tactile_directional_rim",   pages::build_tactile_directional_rim_page},
            {"tactile_oklab",             pages::build_tactile_oklab_page},
            {"tactile_acrylic_grain",     pages::build_tactile_acrylic_grain_page},
            {"tactile_inset_shadow",      pages::build_tactile_inset_shadow_page},
            {"tactile_metaballs",         pages::build_tactile_metaballs_page},
            {"tactile_scroll_feather",    pages::build_tactile_scroll_feather_page},
            {"tactile_hero_transition",   pages::build_tactile_hero_transition_page},
            {"tactile_micro_tilt",        pages::build_tactile_micro_tilt_page},
            {"tactile_spring_caret",      pages::build_tactile_spring_caret_page},
            {"tactile_scroll_parallax",   pages::build_tactile_scroll_parallax_page},
            {"tactile_rolling_counter",   pages::build_tactile_rolling_counter_page},
            {"tactile_concentric_radius", pages::build_tactile_concentric_radius_page}
        };
        for (const auto& r : kRoutes) {
            if (page_id == r.id) return r.fn(*this);
        }
        return pages::build_home_page(*this);
    };

    struct NavEntry { const char* id; const char* label; };
    auto make_cat = [](const char* id, const char* label, NavigationIcon icon, bool expanded, std::initializer_list<NavEntry> list) {
        NavigationViewItem cat;
        cat.id = id;
        cat.label = label;
        cat.icon = icon;
        cat.expanded = expanded;
        cat.children.reserve(list.size());
        for (const auto& e : list) {
            cat.children.push_back(NavigationViewItem{ .id = e.id, .label = e.label });
        }
        return cat;
    };

    window->set_content(NavigationView {
        .menu_items = {
            NavigationViewItem{ .id = "home", .label = "主页", .icon = NavigationIcon::Home },
            make_cat("cat_ide", "IDE / 工作台", NavigationIcon::System, true, {
                {"terminal",          "Terminal"},
                {"layout_dock_panel", "DockPanel"},
                {"hex_viewer",        "HexViewer"},
                {"inspector_grid",    "InspectorGrid"},
                {"status_bar",        "StatusBar"}
            }),
            make_cat("cat_datetime", "日期、时间与色彩", NavigationIcon::DateTime, true, {
                {"calendar_date_picker", "CalendarDatePicker"},
                {"time_picker",          "TimePicker"},
                {"color_picker",         "ColorPicker"}
            }),
            make_cat("cat_pro_input", "专业输入与过滤", NavigationIcon::Text, true, {
                {"query_filter",        "QueryFilterBuilder"},
                {"syntax_filter",       "SyntaxFilterBar"},
                {"ip_port_input",       "IpPortInput"},
                {"scrub_number_box",    "ScrubNumberBox"},
                {"hold_confirm_button", "HoldConfirmButton"},
                {"minimap_timeline",    "MinimapTimelineSlider"}
            }),
            make_cat("cat_showcase", "富文本与引导展示", NavigationIcon::Dialogs, false, {
                {"rich_text_block", "RichTextBlock"},
                {"rating_control",  "RatingControl"},
                {"flip_view",       "FlipView"},
                {"pips_pager",      "PipsPager"},
                {"teaching_tip",    "TeachingTip"},
                {"spotlight_tour",  "SpotlightTour"}
            }),
            make_cat("cat_tactile", "质感交互", NavigationIcon::Sparkles, false, {
                {"polish_showcase",           "质感与微交互特性"},
                {"squircle",                  "Apple 超椭圆圆角"},
                {"tactile_font_gamma",        "文字光渗补偿"},
                {"tactile_directional_rim",   "方向性玻璃高光"},
                {"tactile_oklab",             "OkLab 色彩插值"},
                {"tactile_acrylic_grain",     "零纹理亚克力微颗粒"},
                {"tactile_inset_shadow",      "解析高斯内阴影"},
                {"tactile_metaballs",         "灵动岛液态融合"},
                {"tactile_scroll_feather",    "列表边缘渐隐羽化"},
                {"tactile_hero_transition",   "共享元素转场"},
                {"tactile_micro_tilt",        "微倾斜与按压缩放"},
                {"tactile_spring_caret",      "弹簧光滑输入光标"},
                {"tactile_scroll_parallax",   "滚动吸顶与阻尼视差"},
                {"tactile_rolling_counter",   "翻滚数值与交叉切换"},
                {"tactile_concentric_radius", "同心嵌套圆角几何"}
            })
        },
        .pane_title = "KTUI-Extras Gallery",
        .is_pane_open = true,
        .is_pane_toggle_button_visible = true,
        .is_back_button_visible = true,
        .is_settings_visible = false,
        .is_search_box_visible = true,
        .search_placeholder = "搜索扩展控件",
        .open_pane_length = 240.0f,
        .page_builder = std::move(build_page)
    }.bind_two_way(nav_selected)
     .bind(&RenderNavigationView::set_pane_display_mode, nav_mode));
}

} // namespace gallery
