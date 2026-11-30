#pragma once

#include "ground_enemy.hpp"
#include "qt_ui_obj_rect_adapter.hpp"

namespace biv {
	class QtGroundEnemy : public GroundEnemy, public QtUIObjectRectAdapter {
		public:
			QtGroundEnemy(const Coord& top_left, const int width, const int height);

			QPixmap get_sprite() const noexcept override;
	};
}
