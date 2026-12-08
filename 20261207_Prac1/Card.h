#pragma once
#include<string>

using namespace std;

class Card
{
private:
	string name;
	int point;//点数
	bool isAce;//エースかどうか

public:
	Card(const string& name,int point,bool isAce);
	~Card();
	void Display()const;
	int GetPoint()const;
	bool GetIsAce()const;

};

