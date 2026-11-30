#include "qt_money.hpp"

using biv::QtMoney;

QtMoney::QtMoney(const Coord& top_left, const int width, const int height)
	: Money(top_left, width, height),
	  QtUIObjectRectAdapter(top_left, width, height) {}

QPixmap QtMoney::get_sprite() const noexcept {
	static const QPixmap sprite = [] {
		QPixmap p(24, 24);
		p.fill(QColor(250, 200, 0));
		return p;
	}();
	return sprite;
}