#pragma once
#include"Config.h"
#include"Card.h"

#include<iostream>
#include<cstdlib>
#include<ctime>

class Deck
{
private:

	

	Card *cards[Config::DECK_SIZE];
	int currentIndex;


public:
	Deck();
	~Deck();

	void Suffle();
	void DrawCard();
	void Display();


};

