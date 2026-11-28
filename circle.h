#pragma once
#include <iostream>
#include"point.h"
using namespace std;

class circle
{
private:
	int m_radius;
	point m_center;

public:
	void set_radius(int radius);

	int get_radius();

	void set_center(point center);

	point get_center();

	void is_point_in_circle(point& a);

};
