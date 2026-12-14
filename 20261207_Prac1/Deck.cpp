#include "Deck.h"
#include"Card.h"

#include<iostream>
#include<memory>
#include<algorithm>
#include<random>
#include<utility>

using namespace std;

//Deck::~Deck() = default;

void Deck::CreateDeak()
{
	for (int suit = 0;suit < Config::SUIT_COUNT;suit++)
	{
		for (int rank = 1;rank <= Config::CARD_COUNT_PER_SUIT;rank++)
		{
			string name = Config::SUIT_NAME[suit];
			int point = rank;

			bool isAce = false;

			if (rank == Config::ACE_RANK)
			{
				name += "‚ÌA";
				point = Config::ACE_POINT_ONE;
				isAce = true;
			}
			else if (rank >= Config::JACK_RANK)
			{
				if (rank == Config::JACK_RANK)
				{
					name += "‚ÌJ";

				}
				else if (rank == Config::QUEEN_RANK)
				{
					name += "‚ÌQ";
				}
				else if (rank == Config::KING_RANK)
				{
					name += "‚ÌK";
				}

				point = Config::FACE_CARD_POINT;
			}
			else
			{
				name += "‚Ì" + to_string(rank);
			}

			cards.push_back(make_unique<Card>(name,point,isAce));

		}
	}

	random_device rd;
	mt19937 engine(rd());
	shuffle(cards.begin(),cards.end(),engine);
}

unique_ptr<Card> Deck::DrawCard()
{
	if (cards.empty())
	{
		return nullptr;
	}

	auto card = move(cards.back());
	cards.pop_back();
	return card;
}

int Deck::GetCardCount()
{
	return static_cast<int>(cards.size());
}