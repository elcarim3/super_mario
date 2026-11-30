#include "qt_box.hpp"

using biv::QtBox;

QtBox::QtBox(const Coord& top_left, const int width, const int height)
	: Box(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtBox::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/box.png"));
	return sprite;
}
