#pragma once

#include "enemy.hpp"

namespace biv {
	class JumpingEnemy : public Enemy {
		private:
			int frame_counter = 0;
			static constexpr int JUMP_INTERVAL = 45;

		public:
			JumpingEnemy(const Coord& top_left, const int width, const int height);

			void move_horizontally() noexcept override;
			void move_vertically() noexcept override;
			void process_vertical_static_collision(Rect* obj) noexcept override;
            void process_horizontal_static_collision(Rect* obj) noexcept override;
            void process_mario_collision(Collisionable* mario) noexcept override;
	};
}