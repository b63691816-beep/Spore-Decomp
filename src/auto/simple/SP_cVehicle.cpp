#include "compat.h"
#include "SP/cVehicle.h"
// SP_cVehicle_SetLowLODCiv @0x6d8 (App1_named.c:464996, offset+name verified vs header)
void SP::cVehicle::SetLowLODCiv(SP::cCivData * pCivData)
{
    mpLowLODCiv = pCivData;
}

// SP_cVehicle_SetLowLODRep @0x6dc (App1_named.c:465005, offset+name verified vs header)
void SP::cVehicle::SetLowLODRep(SP::cVehicleData * pVehicleData)
{
    mpLowLODRep = pVehicleData;
}

// SP_cVehicle_SetMovePriority @0x5ec (App1_named.c:465014, offset+name verified vs header)
void SP::cVehicle::SetMovePriority(int p)
{
    mMovePriority = p;
}

// SP_cVehicle_SetUnitsOfCargo @0x588 (App1_named.c:836397, offset+name verified vs header)
void SP::cVehicle::SetUnitsOfCargo(float amount)
{
    mCargoUnits = amount;
}

// SP_cVehicle_SetTypeOfCargo @0x558 (App1_named.c:836406, offset+name verified vs header)
void SP::cVehicle::SetTypeOfCargo(SP::cVehicle::eVehicleCargo cargo)
{
    mCargoType = cargo;
}

// SP_cVehicle_SetHasBeenAbandoned @0x5f4 (App1_named.c:836415, offset+name verified vs header)
void SP::cVehicle::SetHasBeenAbandoned(bool8 flag)
{
    mbHasBeenAbandoned = flag;
}

