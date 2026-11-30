#pragma once

#include <QApplication>
#include <QKeyEvent>
#include <QSet>

#include "keyboard.hpp"

namespace biv {
	class QtKeyboard : public QObject, public KeyBoard {
		public:
			QtKeyboard();

			void on() noexcept override;
			void off() noexcept override;
			UserInput get_user_input() noexcept override;

		protected:
			bool eventFilter(QObject* watched, QEvent* event) override;

		private:
			QSet<int> pressed;
	};
}