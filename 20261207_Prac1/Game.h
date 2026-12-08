#pragma once
#include"Deck.h"
#include"Delaer.h"
#include"Player.h"

class Game
{
private:
	Deck deck;
	Delaer delaer;
	Player player;

	void InitializeGame();
	void PlayerTurn();
	void DelaerTurn();
	void Juge();

public:
	void GameStart();

};


