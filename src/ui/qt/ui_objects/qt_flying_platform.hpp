#pragma once

#include "flying_platform.hpp"
#include "qt_ui_obj_rect_adapter.hpp"

namespace biv {
	class QtFlyingPlatform : public FlyingPlatform, public QtUIObjectRectAdapter {
		public:
			QtFlyingPlatform(const Coord& top_left, const int width, const int height);

			QPixmap get_sprite() const noexcept override;
			bool is_tiled() const noexcept override { return true; }
	};
}
