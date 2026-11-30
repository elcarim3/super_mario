#include "flying_enemy.hpp"

using biv::FlyingEnemy;

FlyingEnemy::FlyingEnemy(const Coord& top_left, const int width, const int height)
	: Enemy(top_left, width, height) {
	hspeed = 0.2f;
	vspeed = 0;
}

void FlyingEnemy::move_horizontally() noexcept {
	top_left.x += hspeed;

	frame_counter++;
	if (frame_counter >= PATROL_FRAMES) {
		hspeed = -hspeed;
		frame_counter = 0;
	}
}

void FlyingEnemy::move_vertically() noexcept {
	if (!is_active()) {
		Enemy::move_vertically();
		return;
	}
}

void FlyingEnemy::process_horizontal_static_collision(Rect* obj) noexcept {}

void FlyingEnemy::process_vertical_static_collision(Rect* obj) noexcept {}

void FlyingEnemy::process_mario_collision(Collisionable* mario) noexcept {
	if (mario == nullptr || !mario->is_active()) {
		return;
	}

	const Rect mario_rect = mario->get_rect();
	const Rect my_rect = get_rect();

	const bool mario_falls_from_above =
		(mario->get_speed().v > 0) &&
		(mario_rect.get_bottom() <= my_rect.get_top() + my_rect.get_height() / 2 + 1);

	if (mario_falls_from_above) {
		kill();
	} else {
		mario->kill();
	}
}
