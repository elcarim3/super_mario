#include "qt_mario.hpp"

using biv::QtMario;

QtMario::QtMario(const Coord& top_left, const int width, const int height)
	: Mario(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtMario::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/mario.png"));
	return sprite;
}
