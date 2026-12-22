// Sources: src/auto/typed/SP_cGalaxyGameEntryUIStateMachine__repo_names.cpp, src/auto/link_stubs/stub_SP_cGalaxyGameEntryUIStateMachine.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cGalaxyGameEntryUIStateMachine.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cGalaxyGameEntryUIStateMachine::LoadAsset
//	Maps three ids to UI events: 0x95964774 to 0x5404617,
//	0x95964777 to 0x54045E3 and 0x9596477A to 0x54045CE.
//	Other ids are ignored.
//
//	INPUT:		param_1 - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00dec940 (SporeApp(V2).c:1572740, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGalaxyGameEntryUIStateMachine::LoadAsset(unsigned int param_1)
{
    if (param_1 == -0x6a69b88c) {
        SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x5404617);
        return;
    }
    if (param_1 != -0x6a69b889) {
        if (param_1 == -0x6a69b886) {
            SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x54045ce);
            return;
        }
        return;
    }
    SP::cGalaxyGameEntryUIStateMachine::HandleEvent(0x54045e3);
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cGalaxyGameEntryUIStateMachine::HandleEvent(unsigned int) { OPENSPORE_STUB_RETURN(void, "SP::cGalaxyGameEntryUIStateMachine::HandleEvent(unsigned int)"); }
