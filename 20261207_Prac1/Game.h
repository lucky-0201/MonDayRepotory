#pragma once
#include"Deck.h"
#include"Delaer.h"
#include"Player.h"
#include"Chip.h"

class Game
{
private:
	Deck deck;
	Delaer delaer;
	Player player;
	Chip chip;

	void InitializeGame();
	void PlayerTurn();
	void DelaerTurn();
	void Juge();

public:
	void GameStart();

};


