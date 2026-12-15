#pragma once
#include"Config.h"

enum class ChipResult
{
	Win,      //勝利
	BlackJack,//BJ勝利
	Draw,     //引き分け
	Lose      //敗けた
};



class Chip
{
private:

	//所持チップ
	int chip;

	//賭けた金額
	int betChip;

	ChipResult chipResult;

public:

	//コンストラクタ
	Chip();
	
	//現在の所持チップを取得
	int GetChip() const;


	//現在の賭けたチップを取得
	int GetBetChip() const;

	//チップを賭ける
	int BetChip();


	//チップを賭けられるか確認
	void CheckbetChip();

	

	//勝敗の応じてチップを清算する
	void Jug();

	//ゲーム終了
	bool isGameOver() const;


};