// ==== from src/auto/typed/EA_Text.cpp ====
#include "compat.h"

// IsCharZeroWidth (SporeApp(V2).c:709426, name via short-name+pdb-sig, signature from App1.pdb)
namespace EA { namespace Text { bool8 IsCharZeroWidth(wchar_t); }}
////////////////////////////////////////////////////////////
//	EA::Text::IsCharZeroWidth
//	(description pending)
//
//	INPUT:		c - wchar_t
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
bool8 EA::Text::IsCharZeroWidth(wchar_t c)
{
  uint uVar1;
  
  uVar1 = (uint)c;
  if ((((uVar1 & 0xffffff80) != 0x2000) ||
      ((((4 < uVar1 - 0x200b && (4 < uVar1 - 0x202a)) && (3 < uVar1 - 0x2060)) &&
       (c != 0x2028)))) && (((c != 0xad && (c != 0x34f)) && (c != 0xfeff))))
  {
    return 0;
  }
  return 1;
}


