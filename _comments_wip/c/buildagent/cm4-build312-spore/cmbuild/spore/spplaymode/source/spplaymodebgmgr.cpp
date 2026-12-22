// ==== from src/auto/typed/SP_cSPPlayModeBGMgr__dump_match2.cpp ====
#include "compat.h"
#include "SP/cSPPlayModeBGMgr.h"

////////////////////////////////////////////////////////////
//	SP::cSPPlayModeBGMgr::SetBGHilite
//	(description pending)
//
//	INPUT:		param_1 - unsigned int
//	WARNINGS:	calls unrecovered FUN_00635760
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0062f340 (SporeApp(V2).c:291747, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_00635760(void *, int);
void SP::cSPPlayModeBGMgr::SetBGHilite(unsigned int param_1)
{
  if (param_1 < 0x445b341) {
    if (param_1 == 0x445b340) {
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
      return;
    }
    if (param_1 == 0x445b018) {
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
      return;
    }
    if (param_1 == 0x445b318) {
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
      return;
    }
  }
  else if (param_1 == 0x445b388) {
    FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
    FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
    FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
    FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
  }
  return;
}

////////////////////////////////////////////////////////////
//	SP::cSPPlayModeBGMgr::UpdateBGHilite
//	(description pending)
//
//	WARNINGS:	calls unrecovered FUN_00635760
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0062f480 (SporeApp(V2).c:291784, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_00635760(void *, int);
void SP::cSPPlayModeBGMgr::UpdateBGHilite()
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = mCurrBkgEffectID;
  uVar1 = mPageCount;
  FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
  FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
  FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
  FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
  if (uVar2 >> 2 == uVar1) {
    switch(mCurrBkgEffectID & 3) {
    case 0:
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b0f0);
      return;
    case 1:
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b298);
      return;
    case 2:
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b2d8);
      return;
    case 3:
      FUN_00635760((void *)(((void *)mCurrentPage)), 0x459b348);
    }
  }
  return;
}


