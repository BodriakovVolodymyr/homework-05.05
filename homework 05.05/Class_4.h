#pragma once
#include "Class_1.h"

namespace Namespace1 {
	class Class_4 :public Class_1 {
	public:
		void show() {
			std::cout << "Class_4, Namespace1" << std::endl;
		}
	};
}