#include "compat.h"
#include "SP/cCivData.h"
// SP_cCivData_SetWealth @0x18 (App1_named.c:627608, offset+name verified vs header)
void SP::cCivData::SetWealth(float wealth)
{
    mWealth = wealth;
}

// SP_cCivData_SetPoliticalID @0x10 (App1_named.c:627626, offset+name verified vs header)
void SP::cCivData::SetPoliticalID(unsigned int politicalID)
{
    mPoliticalID = politicalID;
}

// SP_cCivData_SetColorID @0x14 (App1_named.c:627635, offset+name verified vs header)
void SP::cCivData::SetColorID(unsigned int color)
{
    mColorID = color;
}

