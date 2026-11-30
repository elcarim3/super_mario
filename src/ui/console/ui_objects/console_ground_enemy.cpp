#include "console_ground_enemy.hpp"

using biv::ConsoleGroundEnemy;

ConsoleGroundEnemy::ConsoleGroundEnemy(const Coord& top_left, const int width, const int height) 
	: GroundEnemy(top_left, width, height) {}

char ConsoleGroundEnemy::get_brush() const noexcept {
	return 'e';
}
