#include "third_level.hpp"

using biv::ThirdLevel;

ThirdLevel::ThirdLevel(UIFactory* ui_factory) : GameLevel(ui_factory) {
	init_data();
}

bool ThirdLevel::is_final() const noexcept {
	return true;
}

biv::GameLevel* ThirdLevel::get_next() {
	return next;
}

// ----------------------------------------------------------------------------
// 									PROTECTED
// ----------------------------------------------------------------------------
void ThirdLevel::init_data() {
	ui_factory->create_mario({39, 13}, 3, 3);
	
	ui_factory->create_ship({20, 25}, 60, 2);
	ui_factory->create_ship({20, 17}, 5, 8);
	ui_factory->create_ship({75, 19}, 5, 6);

	ui_factory->create_full_box({40, 16}, 5, 3);
	ui_factory->create_full_box({55, 16}, 5, 3);

	ui_factory->create_ship({15, 10}, 70, 2);

	ui_factory->create_full_box({40, 3}, 5, 3);
	ui_factory->create_full_box({55, 3}, 5, 3);

	ui_factory->create_flying_platform({90, 20}, 10, 2);



	ui_factory->create_full_box({100, 12}, 5, 3);
	ui_factory->create_full_box({125, 12}, 5, 3);

	ui_factory->create_ship({150, 25}, 40, 2);

	ui_factory->create_ship({210, 20}, 10, 7);
	ui_factory->create_flying_platform({220, 26}, 10, 2);


	ui_factory->create_ship({245, 18}, 1, 1);
	ui_factory->create_ship({260, 11}, 1, 1);
	ui_factory->create_ship({280, 5}, 1, 1);
	ui_factory->create_ship({320, 25}, 1, 1);
	ui_factory->create_ship({350, 23}, 1, 1);
	ui_factory->create_ship({380, 20}, 1, 1);
	ui_factory->create_ship({400, 25}, 10, 2);

	ui_factory->create_ground_enemy({26, 22}, 3, 2);
	ui_factory->create_ground_enemy({46, 22}, 3, 2);
	ui_factory->create_ground_enemy({66, 22}, 3, 2);

	ui_factory->create_jumping_enemy({76, 17}, 3, 2);

	ui_factory->create_ground_enemy({22, 8}, 3, 2);
	ui_factory->create_ground_enemy({32, 8}, 3, 2);
	ui_factory->create_ground_enemy({52, 8}, 3, 2);
	ui_factory->create_ground_enemy({62, 8}, 3, 2);

	ui_factory->create_flying_enemy({97, 15}, 3, 2);
    ui_factory->create_flying_enemy({117, 15}, 3, 2);

    ui_factory->create_flying_enemy({315, 20}, 3, 2);













	// ui_factory->create_enemy({60, 5}, 3, 2);
	// ui_factory->create_flying_enemy({60, 8}, 3, 2);
}
