// ==== from src/auto/typed/SP_cSPEditorNaming__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPEditorNaming.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorNaming::ResetParentWin
//	(description pending)
//
//	WARNINGS:	calls unrecovered FUN_008121b0
////////////////////////////////////////////////////////////
// FUN_005bfb70 (SporeApp(V2).c:217028, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" unsigned int FUN_008121b0(void *, int *, char, unsigned int);
void SP::cSPEditorNaming::ResetParentWin()
{
  FUN_008121b0((void *)(((void *)mLayout.mpObject)), (int *)(((int *)mOriginalParent)), (char)('\x01'), 0x5b598fa);
  return;
}


