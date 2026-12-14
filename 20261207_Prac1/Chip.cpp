#include "Chip.h"
#include<iostream>

Chip::Chip()
{
	chipCount = Config::EARLY_CHIP;
}

Chip::~Chip()
{

}

void Chip::betChip()
{
	std::cout << "“q‚¯‚½‚¢‹àŠz‚ð“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
	std::cout << "“q‚¯‹à:";
	std::cin >> betCount;

}

int Chip::GetChip() const
{
	return chipCount;
}