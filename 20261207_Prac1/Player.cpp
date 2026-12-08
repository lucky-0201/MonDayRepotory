#include "Player.h"
#include"Card.h"
#include"Config.h"

#include<iostream>
#include<utility>

//Player::~Player() = default;

void Player::AddCrad(unique_ptr<Card> card)
{
	if (card == nullptr)
	{
		return;
	}

	hand.push_back(move(card));
}

void Player::DisplayCrads() const
{
	cout << "プレイヤーの手札" << endl;

	for (const auto& card : hand)
	{
		card->Display();
	}

	cout << "合計点数" << GetTotalPoint() << endl;
}

int Player::GetTotalPoint() const
{
	int total = 0;
	int aceCount = 0;
	for (const auto& card : hand)
	{
		total += card->GetPoint();
		if (card->GetIsAce())
		{
			aceCount++;
		}
	}

	while (aceCount > 0 && total + (Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE)
		<= Config::BLACKJACK_POINT)
	{
		total += Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE;
		aceCount--;
	}

	return total;
}