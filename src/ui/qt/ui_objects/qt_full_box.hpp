#pragma once

#include "full_box.hpp"
#include "qt_ui_obj_rect_adapter.hpp"
#include "ui_factory.hpp"

namespace biv {
	class QtFullBox : public FullBox, public QtUIObjectRectAdapter {
		public:
			QtFullBox(
				const Coord& top_left, 
				const int width, 
				const int height, 
				UIFactory* factory
			);

			QPixmap get_sprite() const noexcept override;
	};
}
