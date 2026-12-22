// ==== from src/auto/typed/EA_UTFWinControls_BiStateEffect.cpp ====
#include "compat.h"
#include "EA/UTFWinControls/BiStateEffect.h"

////////////////////////////////////////////////////////////
//	EA::UTFWinControls::BiStateEffect::GetEventMask
//	(description pending)
//
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// EA_UTFWinControls_BiStateEffect_GetEventMask (SporeApp(V2).c:869353, name via by_body, retail body typed by App1.pdb layout)
unsigned int EA::UTFWinControls::BiStateEffect::GetEventMask()
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = GetStateTargets();
  uVar2 = ((int)mTickMask) | 0x10459;
  if ((uVar1 & 1) != 0) {
    uVar2 = ((int)mTickMask) | 0x10659;
  }
  return uVar2;
}


