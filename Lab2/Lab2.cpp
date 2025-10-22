// Lab2.cpp: определяет точку входа для приложения.
//

#include "Lab2.h"

using namespace std;

int main()
{
	int a;
	int b;
	int c;
	std::cin >> a >> b >> c;
	float p = ((float)a + (float)b + (float)c) / 2;
	std::cout << sqrt(p*(p-a)*(p-b)*(p-c));
	return 0;
}
