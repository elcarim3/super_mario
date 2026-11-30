#include "jumping_enemy.hpp"

using biv::JumpingEnemy;

JumpingEnemy::JumpingEnemy(const Coord& top_left, const int width, const int height)
	: Enemy(top_left, width, height) {
	hspeed = 0;
}

void JumpingEnemy::move_horizontally() noexcept {}

void JumpingEnemy::move_vertically() noexcept {
	frame_counter++;

	if (frame_counter >= JUMP_INTERVAL && vspeed == 0) {
		vspeed = -0.7f;
		frame_counter = 0;
	}

	Enemy::move_vertically();
}

void JumpingEnemy::process_vertical_static_collision(Rect* obj) noexcept {
	if (vspeed > 0) {
		top_left.y -= vspeed;   
		vspeed = 0;
	}
}

void JumpingEnemy::process_horizontal_static_collision(Rect* obj) noexcept {
}

void JumpingEnemy::process_mario_collision(Collisionable* mario) noexcept {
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