#include "compat.h"
#include "SP/cTribeData.h"
// SP_cTribeData_SetPopulation @0x10 (App1_named.c:627461, offset+name verified vs header)
void SP::cTribeData::SetPopulation(int population)
{
    mPopulation = population;
}

// SP_cTribeData_SetFood @0x14 (App1_named.c:627470, offset+name verified vs header)
void SP::cTribeData::SetFood(int food)
{
    mFood = food;
}

