// ==== from src/auto/typed/SP_cSPPlayModeAnimation__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPPlayModeAnimation.h"

////////////////////////////////////////////////////////////
//	SP::cSPPlayModeAnimation::IsExtraAnims
//	(description pending)
//
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0062e5f0 (SporeApp(V2).c:291102, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cSPPlayModeAnimation::IsExtraAnims()
{
  int iVar1;
  
  iVar1 = ((int)SP::cSPPlayModeAnimation::GetAnimCount());
  return iVar1 != 0;
}


// ==== merged from src/auto/link_stubs/stub_SP_cSPPlayModeAnimation.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPPlayModeAnimation.h"

unsigned int SP::cSPPlayModeAnimation::GetAnimCount() { OPENSPORE_STUB_RETURN(unsigned int, "SP::cSPPlayModeAnimation::GetAnimCount()"); }
