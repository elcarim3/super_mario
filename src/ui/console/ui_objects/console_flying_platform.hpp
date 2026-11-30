#pragma once

#include "console_ui_obj_rect_adapter.hpp"
#include "flying_platform.hpp"

namespace biv {
	class ConsoleFlyingPlatform : public FlyingPlatform, public ConsoleUIObjectRectAdapter {
		public:
			ConsoleFlyingPlatform(const Coord& top_left, const int width, const int height);

			char get_brush() const noexcept override;
	};
}