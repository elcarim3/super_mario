#pragma once

#include <chrono>

#include "keyboard.hpp"
#include "os_control_settings.hpp"
#include "ui_factory.hpp"

namespace biv {
	class AppFactory {
		public:
			virtual ~AppFactory() = default;

			virtual void init_application(int& argc, char** argv) = 0;

			virtual OSControlSettings* create_control_settings(
				const int height, const int width) = 0;
			virtual KeyBoard* create_keyboard() = 0;
			virtual UIFactory* create_ui_factory(Game* game) = 0;
			virtual std::chrono::milliseconds get_frame_delay() const noexcept = 0;
	};
}	