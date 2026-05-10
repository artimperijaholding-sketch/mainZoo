#pragma once
#include <iostream>
#include "Animal.h"
namespace Wild
{
	class Dog :public Animals::Animal
	{
	public:
		virtual void makeSound() override;
	};

}
