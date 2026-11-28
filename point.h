#pragma once
#include <iostream>
using namespace std;
class point
{
public:
	void set_x(int x);

	void set_y(int y);

	int get_x();

	int get_y();

private:
	int m_x, m_y;
};
