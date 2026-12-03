#include "compat.h"
#include "SP/cBuildingCityHall.h"
// SP_cBuildingCityHall_SetSpaceShieldState @0x2b8 (App1_named.c:633984, offset+name verified vs header)
void SP::cBuildingCityHall::SetSpaceShieldState(bool8 isUp)
{
    mSpaceShieldsUp = isUp;
}

