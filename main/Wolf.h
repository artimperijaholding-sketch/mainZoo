#pragma once
#include <iostream>
#include "Animal.h"
namespace Wild
{
	class Wolf:public Animals::Animal
	{
	public:
		virtual void makeSound() override;
	};

}

