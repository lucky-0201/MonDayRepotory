#pragma once

#include<vector>
#include<memory>
//#include"Card.h"

using namespace std;

class Card;

class Player
{
private:

	vector<unique_ptr<Card>> hand;

public:
	//~Player();

	void AddCrad(unique_ptr<Card> card);
	void DisplayCrads() const;
	int GetTotalPoint() const;
};

