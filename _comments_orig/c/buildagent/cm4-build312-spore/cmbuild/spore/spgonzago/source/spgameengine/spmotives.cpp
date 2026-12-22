












// ==== merged from src/auto/typed/SP_cMotiveTuning__repo_names.cpp ====
#include "compat.h"
#include "SP/cMotiveTuning.h"

// FUN_00b71480 (SporeApp(V2).c:1188114, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cMotiveTuning::Init(unsigned int param_1)
{
  if (param_1 == 0) {
    param_1 = -0x8e05cef;
  }
  SP::cMotiveTuning::SetValues(param_1);
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cMotiveTuning.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cMotiveTuning.h"

void SP::cMotiveTuning::SetValues(unsigned int) { OPENSPORE_STUB_RETURN(void, "SP::cMotiveTuning::SetValues(unsigned int)"); }
// ==== merged from src/auto/stubbed/SPMotives.cpp ====

