#pragma once
#include <iostream>
namespace Animals
{
	class Animal
	{
	public:
		virtual ~Animal() = default;
		virtual void makeSound() = 0;
	};
}