
#include"Animal.h"
#include"Wolf.h"
#include"Dog.h"
#include"Lion.h"
#include"Chicken.h"
#include"Duck.h"
#include <iostream>
#include <vector>

int main()
{
    std::vector<Animals::Animal*> zoo;
    zoo.push_back(new Wild::Wolf);
    zoo.push_back(new Wild::Dog);
    zoo.push_back(new Wild::Lion);
    zoo.push_back(new Birds::Domestic::Duck);
    zoo.push_back(new Birds::Domestic::Chicken);

    for (auto i : zoo)
    {
        i->makeSound();
    }

    return 0;
}

