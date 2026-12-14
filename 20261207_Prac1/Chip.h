#pragma once
#include"Config.h"

class Chip
{
private:

	int chipCount;
	int betCount;

public:

	Chip();
	~Chip();

	void betChip();

	int GetChip() const;


};

