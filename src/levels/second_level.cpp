#include "second_level.hpp"

#include "third_level.hpp"

using biv::SecondLevel;

SecondLevel::SecondLevel(UIFactory* ui_factory) : GameLevel(ui_factory) {
	init_data();
}

biv::GameLevel* SecondLevel::get_next() {
	if (!next) {
		clear_data();
		next = new biv::ThirdLevel(ui_factory);
	}
	return next;
}

// ----------------------------------------------------------------------------
// 									PROTECTED
// ----------------------------------------------------------------------------
void SecondLevel::init_data() {
	ui_factory->create_mario({39, 10}, 3, 3);
	
	ui_factory->create_ship({20, 25}, 40, 2);

    ui_factory->create_box({50, 17}, 5, 3);
    ui_factory->create_box({70, 15}, 5, 3);

    ui_factory->create_full_box({84, 12}, 5, 3);
    ui_factory->create_full_box({100, 12}, 5, 3);

    ui_factory->create_ship({80, 20}, 30, 2);
    ui_factory->create_ship({130, 25}, 20, 2);

    ui_factory->create_ship({180, 25}, 30, 2);
	
    ui_factory->create_ground_enemy({22, 22}, 3, 2);	
    ui_factory->create_ground_enemy({80, 15}, 3, 2);	
    ui_factory->create_ground_enemy({135, 20}, 3, 2);
    
    ui_factory->create_jumping_enemy({71, 13}, 3, 2);

    ui_factory->create_flying_enemy({43, 14}, 3, 2);
    ui_factory->create_flying_enemy({84, 15}, 3, 2);
    ui_factory->create_flying_enemy({135, 20}, 3, 2);

	
	
}
