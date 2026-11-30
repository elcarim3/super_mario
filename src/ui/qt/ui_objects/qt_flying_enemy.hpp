#pragma once

#include "flying_enemy.hpp"
#include "qt_ui_obj_rect_adapter.hpp"

namespace biv {
	class QtFlyingEnemy : public FlyingEnemy, public QtUIObjectRectAdapter {
		public:
			QtFlyingEnemy(const Coord& top_left, const int width, const int height);

			QPixmap get_sprite() const noexcept override;
	};
}
