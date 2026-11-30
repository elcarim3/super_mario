#pragma once

#include <memory>

#include <QApplication>

#include "app_factory.hpp"

namespace biv {
	class QtAppFactory : public AppFactory {
		public:
			void init_application(int& argc, char** argv) override;
			OSControlSettings* create_control_settings(const int height, const int width) override;
			KeyBoard* create_keyboard() override;
			UIFactory* create_ui_factory(Game* game) override;
			std::chrono::milliseconds get_frame_delay() const noexcept override;

		private:
			std::unique_ptr<QApplication> application;
	};
}