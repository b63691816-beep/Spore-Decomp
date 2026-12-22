// Sources: src/auto/simple/SP_cTribeTokenTranslator.cpp
#include "compat.h"
#include "SP/cTribeTokenTranslator.h"

////////////////////////////////////////////////////////////
//	SP::cTribeTokenTranslator::SetAmount
//	Sets the amount.
//
//	INPUT:		amount - new value of mAmount
////////////////////////////////////////////////////////////
// SP_cTribeTokenTranslator_SetAmount @0x14 (App1_named.c:347737, offset+name verified vs header)
void SP::cTribeTokenTranslator::SetAmount(int amount)
{
    mAmount = amount;
}

////////////////////////////////////////////////////////////
//	SP::cTribeTokenTranslator::SetMaxPopulation
//	Sets the max population.
//
//	INPUT:		maxPopulation - new value of mMaxPopulation
////////////////////////////////////////////////////////////
// SP_cTribeTokenTranslator_SetMaxPopulation @0x18 (App1_named.c:503354, offset+name verified vs header)
void SP::cTribeTokenTranslator::SetMaxPopulation(int maxPopulation)
{
    mMaxPopulation = maxPopulation;
}
