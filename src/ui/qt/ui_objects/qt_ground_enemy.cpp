#include "qt_ground_enemy.hpp"

using biv::QtGroundEnemy;

QtGroundEnemy::QtGroundEnemy(const Coord& top_left, const int width, const int height)
	: GroundEnemy(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtGroundEnemy::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/ground_enemy.png"));
	return sprite;
}
