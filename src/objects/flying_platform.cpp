#include "flying_platform.hpp"

using biv::FlyingPlatform;

FlyingPlatform::FlyingPlatform(const Coord& top_left, const int width, const int height)
	: RectMapMovableAdapter(top_left, width, height) {
	hspeed = 0.2f;
	vspeed = 0;
}

void FlyingPlatform::move_horizontally() noexcept {
	last_dx = hspeed;
	top_left.x += hspeed;

	frame_counter++;
	if (frame_counter >= PATROL_FRAMES) {
		hspeed = -hspeed;
		frame_counter = 0;
	}
}

void FlyingPlatform::move_vertically() noexcept {
    
}