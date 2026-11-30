#pragma once

#include "console_ui_obj_rect_adapter.hpp"
#include "ground_enemy.hpp"

namespace biv {
	class ConsoleGroundEnemy : public GroundEnemy, public ConsoleUIObjectRectAdapter {
		public:
			ConsoleGroundEnemy(const Coord& top_left, const int width, const int height);

			char get_brush() const noexcept override;
	};
}
