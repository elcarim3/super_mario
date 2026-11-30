#pragma once

#include <QWidget>

#include "game_map.hpp"
#include "qt_ui_obj.hpp"
#include "rect.hpp"

namespace biv {
	class QtGameMap : public GameMap, public QWidget {
		public:
			static constexpr int TILE = 16;

			QtGameMap(const int height, const int width);

			void add_obj(QtUIObject*);
			void clear() noexcept override;
			void refresh() noexcept override;
			void remove_obj(QtUIObject*);
			void remove_objs() override;
			void show() const noexcept override;

			void set_camera_target(const Rect* target) noexcept;

		protected:
			void paintEvent(QPaintEvent* event) override;

		private:
			std::vector<QtUIObject*> objs;
			const Rect* camera_target = nullptr;
	};
}