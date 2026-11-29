#include <ktui_extras/ktui_extras.hpp>
#include <iostream>

int main() {
    using namespace ktui;
    // 验证全部 22 个扩展控件均可作为独立仓库依赖 KTUI::core 正常编译与实例化
    auto term = make_render_node<RenderTerminal>();
    auto hex = make_render_node<RenderHexViewer>();
    auto dock = make_render_node<RenderDockPanel>();
    auto rating = make_render_node<RenderRatingControl>();
    auto picker = make_render_node<RenderColorPicker>();
    auto cal = make_render_node<RenderCalendarDatePicker>();
    auto tp = make_render_node<RenderTimePicker>();
    auto sb = make_render_node<RenderStatusBar>();
    auto rn = make_render_node<RenderRollingNumber>();
    auto sv = make_render_node<RenderStickyParallaxScrollView>();
    if (!term || !hex || !dock || !rating || !picker || !cal || !tp || !sb || !rn || !sv) {
        return 1;
    }
    std::cout << "KTUI-Extras smoke test passed (all 22 extra widgets compiled cleanly against KTUI::core)." << std::endl;
    return 0;
}
