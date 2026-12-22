// Sources: src/auto/simple/SP_cVehicle.cpp, src/auto/stubbed/SPVehicle.cpp
#include "compat.h"
#include "SP/cVehicle.h"
#include "cSPVector3.h"

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetLowLODCiv
//	Sets the mp low LOD civ.
//
//	INPUT:		pCivData - new value of mpLowLODCiv
////////////////////////////////////////////////////////////
// SP_cVehicle_SetLowLODCiv @0x6d8 (App1_named.c:464996, offset+name verified vs header)
void SP::cVehicle::SetLowLODCiv(SP::cCivData * pCivData)
{
    mpLowLODCiv = pCivData;
}

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetLowLODRep
//	Sets the mp low LOD rep.
//
//	INPUT:		pVehicleData - new value of mpLowLODRep
////////////////////////////////////////////////////////////
// SP_cVehicle_SetLowLODRep @0x6dc (App1_named.c:465005, offset+name verified vs header)
void SP::cVehicle::SetLowLODRep(SP::cVehicleData * pVehicleData)
{
    mpLowLODRep = pVehicleData;
}

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetMovePriority
//	Sets the move priority.
//
//	INPUT:		p - new value of mMovePriority
////////////////////////////////////////////////////////////
// SP_cVehicle_SetMovePriority @0x5ec (App1_named.c:465014, offset+name verified vs header)
void SP::cVehicle::SetMovePriority(int p)
{
    mMovePriority = p;
}

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetUnitsOfCargo
//	Sets the cargo units.
//
//	INPUT:		amount - new value of mCargoUnits
////////////////////////////////////////////////////////////
// SP_cVehicle_SetUnitsOfCargo @0x588 (App1_named.c:836397, offset+name verified vs header)
void SP::cVehicle::SetUnitsOfCargo(float amount)
{
    mCargoUnits = amount;
}

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetTypeOfCargo
//	Sets the cargo type.
//
//	INPUT:		cargo - new value of mCargoType
////////////////////////////////////////////////////////////
// SP_cVehicle_SetTypeOfCargo @0x558 (App1_named.c:836406, offset+name verified vs header)
void SP::cVehicle::SetTypeOfCargo(SP::cVehicle::eVehicleCargo cargo)
{
    mCargoType = cargo;
}

////////////////////////////////////////////////////////////
//	SP::cVehicle::SetHasBeenAbandoned
//	Sets the mb has been abandoned.
//
//	INPUT:		flag - new value of mbHasBeenAbandoned
////////////////////////////////////////////////////////////
// SP_cVehicle_SetHasBeenAbandoned @0x5f4 (App1_named.c:836415, offset+name verified vs header)
void SP::cVehicle::SetHasBeenAbandoned(bool8 flag)
{
    mbHasBeenAbandoned = flag;
}

namespace anonymous_namespace_ {
    class cPathAndTurnLocomotion {
    public:
        bool8 RotateTowardsPoint(const cSPVector3 *param_2, float param_3);
        int * OrientVehicleAir(int param_1);
        int OrientVehicleAir(int param_1, int *param_2, int *param_3);
        void OrientHovercraft(uint param_1);
        undefined4 OrientHovercraft(int param_1, undefined4 *param_2);
        int * OrientHovercraft(int *param_1, int *param_2, int *param_3, int param_4);
        void OrientHovercraft(cSPVector3 param_2, float param_3);
        void FindNextTurn(uint param_1);
        int * FindNextTurn(int *param_1);
        void FindNextTurn(int *param_1, int *param_2);
        int * FindNextTurn(int *param_1, int *param_2, int *param_3, int param_4);
        void FindNextTurn(undefined4 *param_1, int param_2, int *param_3);
        bool8 CalculateSegment2();
    };
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
bool8 anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(const cSPVector3 *param_2, float param_3)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int *anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(int param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(int param_1, int *param_2, int *param_3)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(uint param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
undefined4 anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int param_1, undefined4 *param_2)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int *anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int *param_1, int *param_2, int *param_3, int param_4)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(cSPVector3 param_2, float param_3)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(uint param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int *anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(int *param_1)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(int *param_1, int *param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
int *anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(int *param_1, int *param_2, int *param_3, int param_4)
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(undefined4 *param_1, int param_2, int *param_3)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
bool8 anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2()
{
    // TODO: implement
    return compat_zero_t();
}
