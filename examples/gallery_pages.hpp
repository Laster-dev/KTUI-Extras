#pragma once

#include "gallery_app.hpp"

namespace gallery::pages {

ktui::WidgetPtr build_home_page(GalleryApp& app);

// ==================== IDE / 工作台 ====================
ktui::WidgetPtr build_terminal_page(GalleryApp& app);
ktui::WidgetPtr build_layout_dock_panel_page(GalleryApp& app);
ktui::WidgetPtr build_hex_viewer_page(GalleryApp& app);
ktui::WidgetPtr build_inspector_grid_page(GalleryApp& app);
ktui::WidgetPtr build_status_bar_page(GalleryApp& app);

// ==================== 日期、时间与色彩 ====================
ktui::WidgetPtr build_calendar_date_picker_page(GalleryApp& app);
ktui::WidgetPtr build_time_picker_page(GalleryApp& app);
ktui::WidgetPtr build_color_picker_page(GalleryApp& app);

// ==================== 专业输入与过滤 ====================
ktui::WidgetPtr build_query_filter_page(GalleryApp& app);
ktui::WidgetPtr build_syntax_filter_page(GalleryApp& app);
ktui::WidgetPtr build_ip_port_input_page(GalleryApp& app);
ktui::WidgetPtr build_scrub_number_box_page(GalleryApp& app);
ktui::WidgetPtr build_hold_confirm_button_page(GalleryApp& app);

// ==================== 富文本、展示与引导 ====================
ktui::WidgetPtr build_rich_text_block_page(GalleryApp& app);
ktui::WidgetPtr build_rating_control_page(GalleryApp& app);
ktui::WidgetPtr build_flip_view_page(GalleryApp& app);
ktui::WidgetPtr build_pips_pager_page(GalleryApp& app);
ktui::WidgetPtr build_teaching_tip_page(GalleryApp& app);
ktui::WidgetPtr build_spotlight_tour_page(GalleryApp& app);
ktui::WidgetPtr build_minimap_timeline_page(GalleryApp& app);

// ==================== 质感与微交互 ====================
ktui::WidgetPtr build_polish_showcase_page(GalleryApp& app);
ktui::WidgetPtr build_squircle_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_font_gamma_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_directional_rim_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_oklab_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_acrylic_grain_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_inset_shadow_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_metaballs_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_scroll_feather_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_hero_transition_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_micro_tilt_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_spring_caret_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_scroll_parallax_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_rolling_counter_page(GalleryApp& app);
ktui::WidgetPtr build_tactile_concentric_radius_page(GalleryApp& app);

} // namespace gallery::pages
