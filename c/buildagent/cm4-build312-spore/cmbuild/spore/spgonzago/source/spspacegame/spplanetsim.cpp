// Sources: src/auto/simple/SP_cCityData.cpp, src/auto/simple/SP_cCivData.cpp, src/auto/simple/SP_cTribeData.cpp, src/auto/stubbed/SPPlanetSim.cpp
// NOTE: 1 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
#include "compat.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include "SP/cTribeData.h"
#include "eastl/copy_generic_iterator_0_0_.h"
#include "eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cOrnamentData_eastl__sp_vector_allocator_.h"

////////////////////////////////////////////////////////////
//	SP::cCityData::SetSize
//	Sets the size.
//
//	INPUT:		value - new value of mSize
////////////////////////////////////////////////////////////
// SP_cCityData_SetSize @0x38 (App1_named.c:627479, offset+name verified vs header)
void SP::cCityData::SetSize(int value)
{
    mSize = value;
}

////////////////////////////////////////////////////////////
//	SP::cCityData::SetVehicleSpeciality
//	Sets the vehicle specialty.
//
//	INPUT:		purpose - new value of mVehicleSpecialty
////////////////////////////////////////////////////////////
// SP_cCityData_SetVehicleSpeciality @0x48 (App1_named.c:627488, offset+name verified vs header)
void SP::cCityData::SetVehicleSpeciality(SP::eVehiclePurpose purpose)
{
    mVehicleSpecialty = purpose;
}

////////////////////////////////////////////////////////////
//	SP::cCityData::SetSpiceProduction
//	Sets the spice production.
//
//	INPUT:		amt - new value of mSpiceProduction
////////////////////////////////////////////////////////////
// SP_cCityData_SetSpiceProduction @0x30 (App1_named.c:627506, offset+name verified vs header)
void SP::cCityData::SetSpiceProduction(float amt)
{
    mSpiceProduction = amt;
}

////////////////////////////////////////////////////////////
//	SP::cCityData::SetWallStyle
//	Sets the wall style.
//
//	INPUT:		style - new value of mWallStyle
////////////////////////////////////////////////////////////
// SP_cCityData_SetWallStyle @0xb0 (App1_named.c:627515, offset+name verified vs header)
void SP::cCityData::SetWallStyle(unsigned int style)
{
    mWallStyle = style;
}

////////////////////////////////////////////////////////////
//	SP::cCityData::SetCaptureID
//	Sets the capture ID.
//
//	INPUT:		id - new value of mCaptureID
////////////////////////////////////////////////////////////
// SP_cCityData_SetCaptureID @0x4c (App1_named.c:627547, offset+name verified vs header)
void SP::cCityData::SetCaptureID(unsigned int id)
{
    mCaptureID = id;
}

////////////////////////////////////////////////////////////
//	SP::cCityData::SetCapturePercent
//	Sets the capture percent.
//
//	INPUT:		percent - new value of mCapturePercent
////////////////////////////////////////////////////////////
// SP_cCityData_SetCapturePercent @0x50 (App1_named.c:627556, offset+name verified vs header)
void SP::cCityData::SetCapturePercent(float percent)
{
    mCapturePercent = percent;
}

////////////////////////////////////////////////////////////
//	SP::cCivData::SetWealth
//	Sets the wealth.
//
//	INPUT:		wealth - new value of mWealth
////////////////////////////////////////////////////////////
// SP_cCivData_SetWealth @0x18 (App1_named.c:627608, offset+name verified vs header)
void SP::cCivData::SetWealth(float wealth)
{
    mWealth = wealth;
}

////////////////////////////////////////////////////////////
//	SP::cCivData::SetPoliticalID
//	Sets the political ID.
//
//	INPUT:		politicalID - new value of mPoliticalID
////////////////////////////////////////////////////////////
// SP_cCivData_SetPoliticalID @0x10 (App1_named.c:627626, offset+name verified vs header)
void SP::cCivData::SetPoliticalID(unsigned int politicalID)
{
    mPoliticalID = politicalID;
}

////////////////////////////////////////////////////////////
//	SP::cCivData::SetColorID
//	Sets the color ID.
//
//	INPUT:		color - new value of mColorID
////////////////////////////////////////////////////////////
// SP_cCivData_SetColorID @0x14 (App1_named.c:627635, offset+name verified vs header)
void SP::cCivData::SetColorID(unsigned int color)
{
    mColorID = color;
}

////////////////////////////////////////////////////////////
//	SP::cTribeData::SetPopulation
//	Sets the population.
//
//	INPUT:		population - new value of mPopulation
////////////////////////////////////////////////////////////
// SP_cTribeData_SetPopulation @0x10 (App1_named.c:627461, offset+name verified vs header)
void SP::cTribeData::SetPopulation(int population)
{
    mPopulation = population;
}

////////////////////////////////////////////////////////////
//	SP::cTribeData::SetFood
//	Sets the food.
//
//	INPUT:		food - new value of mFood
////////////////////////////////////////////////////////////
// SP_cTribeData_SetFood @0x14 (App1_named.c:627470, offset+name verified vs header)
void SP::cTribeData::SetFood(int food)
{
    mFood = food;
}
