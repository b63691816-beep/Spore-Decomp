// Sources: src/auto/typed/SP_cGonzagoSubsystem__repo_names.cpp, src/auto/stubbed/SPGonzagoSubsystem.cpp
#include "compat.h"
#include "SP/cGonzagoSubsystem.h"

////////////////////////////////////////////////////////////
//	SP::cGonzagoSubsystem::CheckGonzagoSubsystemInitState
//	True when param_1 matches both the pre- and the
//	post-transition mode state and no transition is running
//	(mCurrentTransition == -1).
//
//	INPUT:		param_1 - SP::eGameMode
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00b5b840 (SporeApp(V2).c:1174654, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cGonzagoSubsystem::CheckGonzagoSubsystemInitState(SP::eGameMode param_1)
{
    int iVar1;
    
    iVar1 = GetPreModeTransitionState();
    if (param_1 == iVar1) {
        iVar1 = GetPostModeTransitionState();
        if ((param_1 == iVar1) && (mCurrentTransition == -1)) {
            return 1;
        }
    }
    return 0;
}
