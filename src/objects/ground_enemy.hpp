
#pragma once

#include "enemy.hpp"

namespace biv {
	class GroundEnemy : public Enemy {
		public:
			GroundEnemy(const Coord& top_left, const int width, const int height);

            void move_horizontally() noexcept override;
            void move_vertically() noexcept override;
			void process_horizontal_static_collision(Rect*) noexcept override;
			void process_mario_collision(Collisionable*) noexcept override;
			void process_vertical_static_collision(Rect*) noexcept override;
	};
}
