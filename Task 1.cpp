#include <iostream>
using namespace std;

struct point
{
	double m_x;
	double m_y;
	point(double x, double y)
	{
		m_x = x;
		m_y = y;
	}
};

void print(const point& point_object)
{
	cout << "x:" << point_object.m_x << ", y: " << point_object.m_y << endl;
}

int main()
{
	for (int i = 0; i < 5; i++)
	{
		point my_point(i, 2 * i);
		print(my_point);
	}
	return EXIT_SUCCESS;
}