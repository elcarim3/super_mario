#include "qt_jumping_enemy.hpp"

using biv::QtJumpingEnemy;

QtJumpingEnemy::QtJumpingEnemy(const Coord& top_left, const int width, const int height)
	: JumpingEnemy(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtJumpingEnemy::get_sprite() const noexcept {
	static const QPixmap sprite(QStringLiteral(":/sprites/jumping_enemy.png"));
	return sprite;
}
