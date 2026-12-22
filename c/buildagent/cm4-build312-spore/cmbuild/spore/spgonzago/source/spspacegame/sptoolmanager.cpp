// Sources: src/auto/simple/SP_cSPSpaceToolData.cpp, src/auto/typed/SP_cSPSpaceToolData__repo_names.cpp
#include "compat.h"
#include "SP/cSPSpaceToolData.h"

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::SetUseCost
//	Sets the use cost.
//
//	INPUT:		value - new value of mUseCost
////////////////////////////////////////////////////////////
// SP_cSPSpaceToolData_SetUseCost @0x1a0 (App1_named.c:706821, offset+name verified vs header)
void SP::cSPSpaceToolData::SetUseCost(int value)
{
    mUseCost = value;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMaxDamage
//	Maximum damage.
//
//	OUTPUT:		mMaxDamage
////////////////////////////////////////////////////////////
// FUN_0104bdc0 (SporeApp(V2).c:1957635, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMaxDamage()
{
    return (double)mMaxDamage;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetRechargeRateMS
//	mRechargeRate converted to whole milliseconds; negative results become -1.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0104bde0 (SporeApp(V2).c:1957651, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
int SP::cSPSpaceToolData::GetRechargeRateMS()
{
    int iVar1;
    
    iVar1 = (int)(mRechargeRate * 1000.0);
    if (iVar1 < 0) {
        iVar1 = -1;
    }
    return iVar1;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMinRange
//	Minimum range.
//
//	OUTPUT:		mMinRange
////////////////////////////////////////////////////////////
// FUN_0104be20 (SporeApp(V2).c:1957679, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMinRange()
{
    return (double)mMinRange;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMaxRange
//	Maximum range: mMaxRange times mRangeMultiplier.
//
//	OUTPUT:		float
////////////////////////////////////////////////////////////
// FUN_0104be30 (SporeApp(V2).c:1957687, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMaxRange()
{
    return (double)mMaxRange * (double)mRangeMultiplier;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetDamageRadius
//	Damage radius.
//
//	OUTPUT:		mDamageRadius
////////////////////////////////////////////////////////////
// FUN_0104be40 (SporeApp(V2).c:1957695, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetDamageRadius()
{
    return (double)mDamageRadius;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::UsesAmmo
//	True when the tool uses ammo.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0104cbc0 (SporeApp(V2).c:1958453, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPSpaceToolData::UsesAmmo()
{
#ifdef OPENSPORE_RETAIL_LAYOUT
    return mFlags >> 5 & 1;
#else
    return mUsesAmmo;
#endif
}
