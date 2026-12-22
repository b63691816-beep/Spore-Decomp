// ==== from src/auto/simple/SP_cSPSpaceToolData.cpp ====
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


// ==== from src/auto/typed/SP_cSPSpaceToolData__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPSpaceToolData.h"

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMaxDamage
//	Returns the max scale.
//
//	OUTPUT:		mMaxScale
////////////////////////////////////////////////////////////
// FUN_0104bdc0 (SporeApp(V2).c:1957635, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMaxDamage()
{
  return (double)mMaxScale;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetRechargeRateMS
//	(description pending)
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0104bde0 (SporeApp(V2).c:1957651, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
int SP::cSPSpaceToolData::GetRechargeRateMS()
{
  int iVar1;
  
  iVar1 = (int)(mAutoFireRate * 1000.0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMinRange
//	Returns the max range.
//
//	OUTPUT:		mMaxRange
////////////////////////////////////////////////////////////
// FUN_0104be20 (SporeApp(V2).c:1957679, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMinRange()
{
  return (double)mMaxRange;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetMaxRange
//	(description pending)
//
//	OUTPUT:		float
////////////////////////////////////////////////////////////
// FUN_0104be30 (SporeApp(V2).c:1957687, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetMaxRange()
{
  return (double)mDamageRadius * (double)mDamageMultiplier;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::GetDamageRadius
//	Returns the charge time.
//
//	OUTPUT:		mChargeTime
////////////////////////////////////////////////////////////
// FUN_0104be40 (SporeApp(V2).c:1957695, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
float SP::cSPSpaceToolData::GetDamageRadius()
{
  return (double)mChargeTime;
}

////////////////////////////////////////////////////////////
//	SP::cSPSpaceToolData::UsesAmmo
//	(description pending)
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0104cbc0 (SporeApp(V2).c:1958453, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPSpaceToolData::UsesAmmo()
{
  return mStrategyClassID >> 5 & 0xffffff01;
}


