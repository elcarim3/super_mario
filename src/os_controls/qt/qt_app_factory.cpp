#include "qt_app_factory.hpp"

#include "qt_control_settings.hpp"
#include "qt_keyboard.hpp"
#include "qt_ui_factory.hpp"

using biv::QtAppFactory;

void QtAppFactory::init_application(int& argc, char** argv) {
	application = std::make_unique<QApplication>(argc, argv);
}

biv::OSControlSettings* QtAppFactory::create_control_settings(const int height, const int width) {
	return new biv::QtControlSettings(height, width);
}

biv::KeyBoard* QtAppFactory::create_keyboard() {
	return new biv::QtKeyboard();
}

biv::UIFactory* QtAppFactory::create_ui_factory(Game* game) {
	return new biv::QtUIFactory(game);
}

std::chrono::milliseconds QtAppFactory::get_frame_delay() const noexcept {
	return std::chrono::milliseconds(20);
}