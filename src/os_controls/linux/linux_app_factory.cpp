#include "linux_app_factory.hpp"

#include "console_ui_factory.hpp"
#include "linux_control_settings.hpp"
#include "linux_keyboard.hpp"

using biv::LinuxAppFactory;

void LinuxAppFactory::init_application(int& argc, char** argv) {
	(void)argc;
	(void)argv;
}

biv::OSControlSettings* LinuxAppFactory::create_control_settings(const int height, const int width) {
	return new biv::LinuxControlSettings(height, width);
}

biv::KeyBoard* LinuxAppFactory::create_keyboard() {
	return new biv::LinuxKeyboard();
}

biv::UIFactory* LinuxAppFactory::create_ui_factory(Game* game) {
	return new biv::ConsoleUIFactory(game);
}

std::chrono::milliseconds LinuxAppFactory::get_frame_delay() const noexcept {
	return std::chrono::milliseconds(20);
}