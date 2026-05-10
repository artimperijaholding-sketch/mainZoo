#pragma once
#include <iostream>
#include "Animal.h"
namespace Wild
{
	class Lion :public Animals::Animal
	{
	public:
		virtual void makeSound() override;
	};

}


