// ==== from src/auto/typed/EA.cpp ====
#include "compat.h"

// IsolateHighestBit (SporeApp(V2).c:896702, name via short-name+pdb-sig, signature from App1.pdb)
namespace EA { unsigned int IsolateHighestBit(unsigned int); }
////////////////////////////////////////////////////////////
//	EA::IsolateHighestBit
//	(description pending)
//
//	INPUT:		x - unsigned int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
unsigned int EA::IsolateHighestBit(unsigned int x)
{
  uint uVar1;
  
  uVar1 = x | x >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar1 = uVar1 | uVar1 >> 0x10;
  return uVar1 >> 1 ^ uVar1;
}


