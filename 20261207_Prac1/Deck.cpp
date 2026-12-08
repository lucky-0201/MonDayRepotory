#include "Deck.h"
#include<iostream>

Deck::Deck()
{

}

Deck::~Deck()
{

}

void Deck::Suffle()
{
	srand((unsigned int)time(NULL));

	for (int i = 0;i < Config::DECK_SIZE;i++)
	{
		int DeakCard = rand() % (i + 1);
		auto temp = cards[i];
		cards[i] = cards[DeakCard];
		cards[DeakCard] = temp;

	}

}

void Deck::DrawCard()
{

}

void Deck::Display()
{

}