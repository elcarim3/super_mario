#pragma once

#include "movable.hpp"
#include "rect_map_movable_adapter.hpp"

namespace biv {
	class FlyingPlatform : public RectMapMovableAdapter, public Movable {
		private:
			int frame_counter = 0;
			float last_dx = 0.0f;
			static constexpr int PATROL_FRAMES = 200;

		public:
			FlyingPlatform(const Coord& top_left, const int width, const int height);

			void move_horizontally() noexcept override;
			void move_vertically() noexcept override;
	};
}