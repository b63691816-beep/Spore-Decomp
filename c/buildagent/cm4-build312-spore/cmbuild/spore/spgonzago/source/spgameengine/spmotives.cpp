// Sources: src/auto/typed/SP_cMotiveTuning__repo_names.cpp, src/auto/link_stubs/stub_SP_cMotiveTuning.cpp, src/auto/stubbed/SPMotives.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cMotiveTuning.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cMotiveTuning::Init
//	Initialises the motive tuning: uses param_1 as the
//	tuning id, or the default 0xF71FA311 when it is 0, and
//	applies it with SetValues.
//
//	INPUT:		param_1 - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00b71480 (SporeApp(V2).c:1188114, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cMotiveTuning::Init(unsigned int param_1)
{
    if (param_1 == 0) {
        param_1 = -0x8e05cef;
    }
    SP::cMotiveTuning::SetValues(param_1);
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cMotiveTuning::SetValues(unsigned int) { OPENSPORE_STUB_RETURN(void, "SP::cMotiveTuning::SetValues(unsigned int)"); }
