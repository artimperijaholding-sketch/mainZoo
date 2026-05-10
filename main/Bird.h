#pragma once
#include <iostream>
#include "Animal.h"
namespace Birds
{
	class Bird :public Animals::Animal
	{
	public:
		~Bird()=default;
		virtual void makeSound() =0;
	};

}

