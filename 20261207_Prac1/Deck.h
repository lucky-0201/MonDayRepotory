#pragma once
#include"Config.h"

#include<vector>
#include<memory>
#include"Card.h"
using namespace std;

//class Card;

class Deck
{
private:

	vector<unique_ptr<Card>> cards;

public:

	//~Deck();
	
	void CreateDeak();
	unique_ptr<Card> DrawCard();

	int GetCardCount();

};

