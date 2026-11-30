#include <algorithm>

#include <QPainter>

#include "qt_game_map.hpp"

using biv::QtGameMap;

QtGameMap::QtGameMap(const int height, const int width)
	: GameMap(height, width) {
	resize(40 * TILE, height * TILE);
	setWindowTitle("Super Mario Qt");
	QWidget::show();
}

void QtGameMap::add_obj(QtUIObject* obj) {
	objs.push_back(obj);
}

void QtGameMap::clear() noexcept {}

void QtGameMap::refresh() noexcept {
	update();                 
}

void QtGameMap::remove_obj(QtUIObject* obj) {
	objs.erase(std::remove(objs.begin(), objs.end(), obj), objs.end());
}

void QtGameMap::remove_objs() {
	objs.clear();
}

void QtGameMap::show() const noexcept {
	const_cast<QtGameMap*>(this)->update();
}

void QtGameMap::set_camera_target(const Rect* target) noexcept {
	camera_target = target;
}

void QtGameMap::paintEvent(QPaintEvent* event) {
	QPainter painter(this);
	painter.fillRect(rect(), QColor(0x5c, 0x94, 0xfc));

	const int camera_x = (camera_target != nullptr)
		? camera_target->get_left() - 15
		: 0;

	for (const QtUIObject* obj : objs) {
		const QPixmap sprite = obj->get_sprite();
		if (sprite.isNull()) {
			continue;
		}

		const int left = obj->get_left() - camera_x;
		const int top = obj->get_top();
		const int width = obj->get_right() - obj->get_left();
		const int height = obj->get_bottom() - obj->get_top();

		if (obj->is_tiled()) {
			for (int x = 0; x < width; ++x) {
				for (int y = 0; y < height; ++y) {
					painter.drawPixmap((left + x) * TILE, (top + y) * TILE, TILE, TILE, sprite);
				}
			}
		} else {
			painter.drawPixmap(left * TILE, top * TILE, width * TILE, height * TILE, sprite);
		}
	}
}
