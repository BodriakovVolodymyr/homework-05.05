
#include <iostream>
#include "Class_1.h"
#include "Class_2.h"
#include "Class_4.h"
#include "Class_4NS2.h"
#include "Class_3NS2.h"
#include "Class_2NS2.h"

int main()
{
	Namespace1::Class_1 a;
	a.show();
	Namespace2::Class_4 b;
	b.show();
	Namespace2::Class_2 c;
	c.show();
	Namespace1::Class_4 d;
	d.show();
	return 0;
}