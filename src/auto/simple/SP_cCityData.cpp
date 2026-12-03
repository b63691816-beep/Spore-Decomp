#include "compat.h"
#include "SP/cCityData.h"
// SP_cCityData_SetSize @0x38 (App1_named.c:627479, offset+name verified vs header)
void SP::cCityData::SetSize(int value)
{
    mSize = value;
}

// SP_cCityData_SetVehicleSpeciality @0x48 (App1_named.c:627488, offset+name verified vs header)
void SP::cCityData::SetVehicleSpeciality(SP::eVehiclePurpose purpose)
{
    mVehicleSpecialty = purpose;
}

// SP_cCityData_SetSpiceProduction @0x30 (App1_named.c:627506, offset+name verified vs header)
void SP::cCityData::SetSpiceProduction(float amt)
{
    mSpiceProduction = amt;
}

// SP_cCityData_SetWallStyle @0xb0 (App1_named.c:627515, offset+name verified vs header)
void SP::cCityData::SetWallStyle(unsigned int style)
{
    mWallStyle = style;
}

// SP_cCityData_SetCaptureID @0x4c (App1_named.c:627547, offset+name verified vs header)
void SP::cCityData::SetCaptureID(unsigned int id)
{
    mCaptureID = id;
}

// SP_cCityData_SetCapturePercent @0x50 (App1_named.c:627556, offset+name verified vs header)
void SP::cCityData::SetCapturePercent(float percent)
{
    mCapturePercent = percent;
}

