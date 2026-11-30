#include "qt_keyboard.hpp"

using biv::QtKeyboard;

QtKeyboard::QtKeyboard() {
	qApp->installEventFilter(this);
}

void QtKeyboard::on() noexcept {}

void QtKeyboard::off() noexcept {}

biv::UserInput QtKeyboard::get_user_input() noexcept {
	QCoreApplication::processEvents();

	if (pressed.contains(Qt::Key_Escape)) {
		return UserInput::EXIT;
	}
	if (pressed.contains(Qt::Key_N)) {
		return UserInput::NEXT_LEVEL;
	}
	if (pressed.contains(Qt::Key_D)) {
		return UserInput::MAP_LEFT;
	}
	if (pressed.contains(Qt::Key_A)) {
		return UserInput::MAP_RIGHT;
	}
	if (pressed.contains(Qt::Key_Space) || pressed.contains(Qt::Key_Up)) {
		return UserInput::MARIO_JUMP;
	}
	return UserInput::NO_INPUT;
}

bool QtKeyboard::eventFilter(QObject* watched, QEvent* event) {
	if (event->type() == QEvent::KeyPress) {
		pressed.insert(static_cast<const QKeyEvent*>(event)->key());
		return true;
	}
	if (event->type() == QEvent::KeyRelease) {
		pressed.remove(static_cast<const QKeyEvent*>(event)->key());
		return true;
	}
	if (event->type() == QEvent::WindowDeactivate) {
		pressed.clear();
		return false;
	}
	return QObject::eventFilter(watched, event);
}