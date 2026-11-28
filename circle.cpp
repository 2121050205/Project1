#include "circle.h"


void circle::set_radius(int radius)
{
	m_radius = radius;
}
int circle::get_radius()
{
	return m_radius;
}
void circle::set_center(point center)
{
	m_center = center;
}
point circle::get_center()
{
	return m_center;
}
void circle::is_point_in_circle(point& a)
{
	int distance_sq = (m_center.get_x() - a.get_x()) * (m_center.get_x() - a.get_x()) + (m_center.get_y() - a.get_y()) * (m_center.get_y() - a.get_y());
	int radius_sq = get_radius() * get_radius();
	if (distance_sq > radius_sq)
		cout << "距离的平方是" << distance_sq << "   点在圆外";
	if (distance_sq == radius_sq)
		cout << "距离的平方是" << distance_sq << "  点在圆上";
	if (distance_sq < radius_sq)
		cout << "距离的平方是" << distance_sq << "  点在圆内";
}
