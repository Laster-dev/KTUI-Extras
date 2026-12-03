#include <ktui_extras/color_picker/color_picker_style.hpp>

namespace ktui {

ResolvedColorPickerStyle ColorPickerStyleResolver::resolve(const Theme& theme) noexcept {
        ResolvedColorPickerStyle style;
        style.background = theme.colors.background;
        style.surface = theme.colors.surface;
        style.border = theme.colors.border;
        style.text_primary = theme.colors.text_primary;
        style.text_secondary = theme.colors.text_secondary;
        style.accent = theme.colors.primary;
        style.hover_overlay = theme.colors.hover_overlay;
        style.active_overlay = theme.colors.active_overlay;
        style.focus_ring = theme.colors.focus_ring;
        style.corner_radius = theme.radii.md;
        style.font_size = theme.typography.base;
        style.padding = EdgeInsets(theme.spacing.xs, theme.spacing.md);
        return style;
    }

} // namespace ktui
