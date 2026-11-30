#include "console_flying_platform.hpp"

using biv::ConsoleFlyingPlatform;

ConsoleFlyingPlatform::ConsoleFlyingPlatform(const Coord& top_left, const int width, const int height)
	: FlyingPlatform(top_left, width, height) {}

char ConsoleFlyingPlatform::get_brush() const noexcept {
	return '=';
}