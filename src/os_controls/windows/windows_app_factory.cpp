#include "windows_app_factory.hpp"

#include "console_ui_factory.hpp"
#include "windows_keyboard.hpp"
#include "windows_app_factory.hpp"

using biv::WindowsAppFactory;

WindowsAppFactory::init_application(int argc, char* argv[]) {
    (void)argc;
    (void)argv;
}

biv::OSControlSettings* WindowsAppFactory::create_control_settings(const int height, const int width) {
    return new biv::LinuxControlSettings(height, width);
}

biv::KeyBoard* WindowsAppFactory::create_keyboard() {
    return new biv::LinuxKeyboard();
}

biv::UIFactory* WindowsAppFactory::create_ui_factory(Game* game) {
    return new biv::ConsoleUIFactory(game);
}

std::chrono::milliseconds WindowsAppFactory::get_frame_delay() const noexcept {
    return std::chrono::milliseconds(20);
}

