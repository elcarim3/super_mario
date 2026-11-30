#include "ground_enemy.hpp"

using biv::GroundEnemy;

GroundEnemy::GroundEnemy(const Coord& top_left, const int width, const int height) 
	: Enemy(top_left, width, height) {
	hspeed = 0.2;
    vspeed = 0;
}

void GroundEnemy::move_horizontally() noexcept {
    top_left.x += hspeed;
}

void GroundEnemy::move_vertically() noexcept {
    vspeed += V_ACCELERATION;
    top_left.y += vspeed;
}

void GroundEnemy::process_horizontal_static_collision(Rect* obj) noexcept {
	hspeed = -hspeed;
	move_horizontally();
}

void GroundEnemy::process_mario_collision(Collisionable* mario) noexcept {
	if (mario->get_speed().v > 0 && mario->get_speed().v != V_ACCELERATION) {
		kill();
	} else {
		mario->kill();
	}
}

void GroundEnemy::process_vertical_static_collision(Rect* obj) noexcept {
	// Проверка: не свалился ли враг с корабля. 
	// Т.е., если он на краю, то он должен разверуться 
	// и побежать в обратную сторону.
	top_left.x += hspeed;
	if (!has_collision(obj)) {
		process_horizontal_static_collision(obj);
	} else {
		top_left.x -= hspeed;
	}
	
	// Особенность модели вертикального передвижения в игре.
	if (vspeed > 0) {
		top_left.y -= vspeed;
		vspeed = 0;
	}
}
