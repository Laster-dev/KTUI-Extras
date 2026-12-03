#pragma once

#include <ktui/event/event_types.hpp>
#include <ktui/event/keyboard_keys.hpp>
#include <ktui/tree/render_box.hpp>
#include <cstdint>

namespace ktui::extras_detail {

// 将新版 Flutter 对齐的 LogicalKeyboardKey 映射为标准虚拟键码 (兼容历史键盘处理逻辑)
[[nodiscard]] inline uint32_t vk_from_key_event(const KeyEvent& ev) noexcept {
    const LogicalKeyboardKey k = ev.logical_key;
    if (k == LogicalKey::backspace)  return 0x08u;
    if (k == LogicalKey::tab)        return 0x09u;
    if (k == LogicalKey::enter || k == LogicalKey::numpad_enter) return 0x0Du;
    if (k == LogicalKey::escape)     return 0x1Bu;
    if (k == LogicalKey::space)      return 0x20u;
    if (k == LogicalKey::page_up)    return 0x21u;
    if (k == LogicalKey::page_down)  return 0x22u;
    if (k == LogicalKey::end)        return 0x23u;
    if (k == LogicalKey::home)       return 0x24u;
    if (k == LogicalKey::arrow_left) return 0x25u;
    if (k == LogicalKey::arrow_up)   return 0x26u;
    if (k == LogicalKey::arrow_right) return 0x27u;
    if (k == LogicalKey::arrow_down) return 0x28u;
    if (k == LogicalKey::insert)     return 0x2Du;
    if (k == LogicalKey::del)        return 0x2Eu;
    if (k.key_id >= 0x30ULL && k.key_id <= 0x39ULL) return static_cast<uint32_t>(k.key_id); // '0'..'9'
    if (k.key_id >= 0x61ULL && k.key_id <= 0x7AULL) return static_cast<uint32_t>(k.key_id - 0x20ULL); // 'a'..'z' -> 'A'..'Z'
    if (k.key_id >= 0x41ULL && k.key_id <= 0x5AULL) return static_cast<uint32_t>(k.key_id);
    if (k.key_id < 0x10000ULL) return static_cast<uint32_t>(k.key_id);
    return 0u;
}

} // namespace ktui::extras_detail

#define KTUI_EXTRAS_STANDARD_INPUT_MESSAGE() \
    InputMessageResult handle_input_message(const InputMessage& msg) override { \
        switch (msg.kind) { \
            case InputMessageKind::Pointer:    return route_pointer_input(msg); \
            case InputMessageKind::Keyboard:   return route_keyboard_input(msg); \
            case InputMessageKind::TextInput:  return route_text_input(msg); \
            case InputMessageKind::Focus:      return route_focus_input(msg); \
            case InputMessageKind::Semantics:  return route_semantics_input(msg); \
            case InputMessageKind::SystemBack: return route_system_back_input(msg); \
            case InputMessageKind::DragDrop:   return route_drag_drop_input(msg); \
        } \
        return InputMessageResult::Ignored; \
    }
