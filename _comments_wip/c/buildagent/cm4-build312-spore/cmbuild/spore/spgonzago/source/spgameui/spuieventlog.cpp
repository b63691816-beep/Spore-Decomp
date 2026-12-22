// ==== from src/auto/typed/SP_cSPUIEventLog__repo_names.cpp ====
#include "compat.h"
#include "SP/cSPUIEventLog.h"
#include "cSPUIAnimator.h"

////////////////////////////////////////////////////////////
//	SP::cSPUIEventLog::Update
//	(description pending)
//
//	INPUT:		param_1 - bool8
//	WARNINGS:	calls unrecovered FUN_007f63b0
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00dd8d80 (SporeApp(V2).c:1560943, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_007f63b0(int);
void SP::cSPUIEventLog::Update(bool8 param_1)
{
  if (mpAnimator != 0) {
    FUN_007f63b0((int)(((int)mpAnimator)));
    SP::cSPUIEventLog::update_ui(param_1);
  }
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cSPUIEventLog.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cSPUIEventLog.h"

void SP::cSPUIEventLog::update_ui(bool8) { OPENSPORE_STUB_RETURN(void, "SP::cSPUIEventLog::update_ui(unsigned char)"); }
