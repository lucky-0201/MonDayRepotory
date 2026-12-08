#include "Delaer.h"

bool Delaer::ShouldDrawCard() const
{
	return GetTotalPoint() <= Config::DEALER_DRAW_LIMIT;
}
