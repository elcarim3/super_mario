#pragma once

#include "os_control_settings.hpp"

namespace biv {
	class QtControlSettings : public OSControlSettings {
		public:
			QtControlSettings(const int height, const int width);

			void init() noexcept override;
			void set_cursor_start_position() noexcept override;
	};
}