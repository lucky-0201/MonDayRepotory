#pragma once

#include<vector>
#include<memory>

using namespace std;

class Card;

class Player
{
private:
	vector<unique_ptr<Card>> hand;

public:
	void AddCrad(unique_ptr<Card> card);
	void DisplayCrads() const;
	int GetTotalPoint() const;
};

