#include "gallery_app.hpp"
#include <memory>

using namespace ktui;

#if defined(__EMSCRIPTEN__)
namespace {
std::unique_ptr<Application> g_web_app;
std::unique_ptr<gallery::GalleryApp> g_web_gallery;
} // namespace
#endif

int main() {
#if defined(__EMSCRIPTEN__)
    g_web_app = std::make_unique<Application>(create_platform_backend(false));
    auto& app = *g_web_app;
#else
    Application app(create_platform_backend(false));
#endif

    WindowDesc desc;
    desc.title = "KTUI-Extras Gallery";
    desc.size = Vec2{1120.0f, 720.0f};
    desc.min_size = Vec2{640.0f, 440.0f};
    desc.resizable = true;
#if !defined(__EMSCRIPTEN__)
    desc.custom_titlebar = true;
#endif

    auto win = app.create_window(desc);
    if (!win) return 1;

#if defined(__EMSCRIPTEN__)
    g_web_gallery = std::make_unique<gallery::GalleryApp>();
    auto& gallery = *g_web_gallery;
#else
    gallery::GalleryApp gallery;
#endif
    gallery.setup(app, win);
    win->show();
    return app.run();
}
