#pragma once
#include <iostream>

#include "Bird.h"
namespace Birds
{
	namespace Domestic
	{
		class Duck: public Birds::Bird
		{
		public:
			virtual void makeSound() override;
		};

	}
}

