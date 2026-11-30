#include "qt_full_box.hpp"

using biv::QtFullBox;

QtFullBox::QtFullBox(
	const Coord& top_left, 
	const int width, 
	const int height, 
	UIFactory* factory
) : FullBox(top_left, width, height, factory),
	QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtFullBox::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/full_box.png"));
	return sprite;
}
