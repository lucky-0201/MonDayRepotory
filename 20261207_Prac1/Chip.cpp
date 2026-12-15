#include "Chip.h"
#include<iostream>

Chip::Chip()
{
	chip = Config::EARLY_CHIP;
}

int Chip::BetChip()
{
	std::cout << "“q‚¯‚½‚¢‹àŠz‚ð“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";

	while (true)
	{
		CheckbetChip();

		std::cout << "“q‚¯‹à:";
		std::cin >> betChip;
		if (betChip < Config::MIN_BET || betChip > chip)
		{
			std::cout << "‚»‚Ì‹àŠz‚ð“q‚¯‚é‚±‚Æ‚ª‚Å‚«‚Ü‚¹‚ñ\n";
		}
		else
		{

			break;
		}
	}
	
	return betChip;
}

void Chip::CheckbetChip()
{
	std::cout << "Œ»ÝŠŽ‚µ‚Ä‚éƒ`ƒbƒv”:" << chip << std::endl;
}

void Chip::Jug()
{
	if (chipResult == ChipResult::BlackJack)
	{
		chip +=(betChip * 5 + 1) / 2;;
	}
	else if (chipResult == ChipResult::Win)
	{
		chip += betChip * 2;
	}
	else if (chipResult == ChipResult::Draw)
	{
		chip += betChip * 1;
	}
	else
	{
		chip += betChip * 0;
	}

}

int Chip::GetChip() const
{
	return chip;
}

int Chip::GetBetChip()const
{
	return betChip;
}

bool Chip::isGameOver()const
{

	
	return chip <= 0 && betChip == 0;
	
	
}