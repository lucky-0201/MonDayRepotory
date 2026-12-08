#include "Card.h"
#include<iostream>

Card::Card(const string& name, int point, bool isAce)
	:name(name),point(point),isAce(isAce)
{
	cout << "Cardクラスのコンストラクタが呼ばれました。" << endl;
}

Card::~Card()
{
	cout << "Cardクラスのデストラクタが呼ばれました。" << endl;
}

void Card::Display() const
{
	cout << name << "(" << point << ")" << endl;
}

int Card::GetPoint() const
{
	return point;
}

bool Card::GetIsAce() const
{
	return isAce;
}