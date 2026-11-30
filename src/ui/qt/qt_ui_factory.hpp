#pragma once

#include <vector>

#include "qt_game_map.hpp"
#include "ui_factory.hpp"
#include "qt_mario.hpp"

namespace biv {
	class QtUIFactory : public UIFactory {
		public:
			QtUIFactory(Game* game) : UIFactory(game) {}

			void clear_data() override;
			void create_box(const Coord&, const int, const int) override;
			void create_ground_enemy(const Coord&, const int, const int) override;
			void create_jumping_enemy(const Coord&, const int, const int) override;
			void create_flying_enemy(const Coord&, const int, const int) override;
			void create_flying_platform(const Coord&, const int, const int) override;
			void create_full_box(const Coord&, const int, const int) override;
			void create_mario(const Coord&, const int, const int) override;
			void create_money(const Coord&, const int, const int) override;
			void create_ship(const Coord&, const int, const int) override;
			GameMap* get_game_map(const int height, const int width) override;
			Mario* get_mario() override;

		private:
			QtGameMap* game_map = nullptr;
			QtMario* mario = nullptr;
			std::vector<QtUIObject*> boxes, ground_enemies, jumping_enemies, flying_enemies,
				flying_platforms, full_boxes, moneys, ships;
	};
}