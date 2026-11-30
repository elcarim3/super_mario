#include "qt_flying_platform.hpp"

using biv::QtFlyingPlatform;

QtFlyingPlatform::QtFlyingPlatform(const Coord& top_left, const int width, const int height)
	: FlyingPlatform(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtFlyingPlatform::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/flying_platform.png"));
	return sprite;
}
