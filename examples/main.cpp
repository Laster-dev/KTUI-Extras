#include "gallery_app.hpp"

using namespace ktui;

int main() {
    Application app;

    WindowDesc desc;
    desc.title = "KTUI-Extras Gallery";
    desc.size = Vec2{1120.0f, 720.0f};
    desc.min_size = Vec2{640.0f, 440.0f};
    desc.resizable = true;
    desc.custom_titlebar = true;

    auto win = app.create_window(desc);
    if (!win) return 1;

    gallery::GalleryApp gallery;
    gallery.setup(app, win);
    win->show();
    return app.run();
}
