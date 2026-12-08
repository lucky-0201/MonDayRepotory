#pragma once
#include"Config.h"

#include<vector>
#include<memory>

using namespace std;

class Card;

class Deck
{
private:

	vector<unique_ptr<Card>> cards;

public:
	
	void CreateDeak();
	unique_ptr<Card> DrawCard();

	int GetCardCount();

};

