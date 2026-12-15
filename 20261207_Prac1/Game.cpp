#include "Game.h"
#include"Config.h"

#include<iostream>
#include<limits>

using namespace std;

void Game::InitializeGame()
{
	cout << "GameStart" << endl;

	for (int i = 0;i < Config::INITTAL_HAND_COUNT;i++)
	{
		player.AddCrad(deck.DrawCard());
		delaer.AddCrad(deck.DrawCard());
	}

	player.DisplayCrads();
	
	delaer.DisplayCrads();
}

void Game::PlayerTurn()
{
	cout << "PlayerTrue\n";

	while (true)
	{
		int total = player.GetTotalPoint();

		if (total > Config::BLACKJACK_POINT)
		{
			cout << "Burst" << endl;

			return;
		}

		cout <<  " カードを引きますか？(1:引く、2:引かない)\n";
		cout <<  " 入力: ";

		int choice;

		cin >> choice;

		if (cin.fail())
		{
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << " 無効な入力です。 " << std::endl;
			continue;
		}

		if (choice == Config::CHOICE_HIT)
		{
			auto card = deck.DrawCard();

			if (card == nullptr)
			{
				cout << " 山札が空です " << endl;
				return;
			}

			player.AddCrad(move(card));
			player.DisplayCrads();
		}
		else if (choice == Config::CHOICE_STAND)
		{
			cout << "カードを引くことをやめます\n";
			return;
		}
		else
		{
			cout << "数字の入力に誤りがあります\n";
		}
	}
}

void Game::DelaerTurn()
{
	cout << "ディーラーのターンです\n";

	while (delaer.ShouldDrawCard())
	{
		auto card = deck.DrawCard();

		if(card == nullptr)
		{
			
			cout << " 山札が空です " << endl;
			return;
		}

		delaer.AddCrad(move(card));
		cout << "1ディーラーがカードを引きました" << endl;
		delaer.DisplayCrads();
	}
}

void Game::Juge()
{
	int playerTotal = player.GetTotalPoint();
	int dealerTotal = delaer.GetTotalPoint();

	player.DisplayCrads();
	delaer.DisplayCrads();
	std::cout << std::endl;

	if (playerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << " プレイヤーがバーストしました。ディーラーの勝利です。 " << std::endl;
	}
	else if (dealerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << " ディーラーがバーストしました。プレイヤーの勝利です。 " << std::endl;
	}
	else if (playerTotal > dealerTotal)
	{
		std::cout << " プレイヤーの勝利です。 " << std::endl;
	}
	else if (playerTotal < dealerTotal)
	{
		std::cout << " ディーラーの勝利です。 " << std::endl;
	}
	else
	{
		std::cout << " 引き分けです。 " << std::endl;
	}
}

void Game::GameStart()
{
	std::cout << "=============================\n";
	std::cout << "=======BLACKJACK START=======\n";
	std::cout << "=============================\n";

	cout << " ゲーム開始 " << endl;
	deck.CreateDeak();

	while (!chip.isGameOver())
	{
		

		cout << "山札\n";
		InitializeGame();

		cout << "プレイヤーターン\n";

		chip.BetChip();
		
		PlayerTurn();
		chip.Jug();
		if (player.GetTotalPoint() <= Config::BLACKJACK_POINT)
		{
			DelaerTurn();
		}
		Juge();

		if (chip.isGameOver())
		{
			cout << " ゲーム終了 " << endl;
			break;
		}
	}
	
	
	
}