// Sources: src/auto/simple/EA_Audio_Command.cpp, src/auto/typed/EA_Audio_CommandQueue__dump_match.cpp, src/auto/typed/EA_Audio_Command__repo_names.cpp, src/auto/link_stubs/stub_EA_Audio_Command.cpp
#include "compat.h"
#include "EA/Audio/Command.h"
#include "EA/Audio/CommandQueue.h"

////////////////////////////////////////////////////////////
//	EA::Audio::Command::End
//	Returns the command end.
//
//	OUTPUT:		mCommandEnd
////////////////////////////////////////////////////////////
// EA_Audio_Command_End @0x4 (App1_named.c:2732657, offset+name verified vs header)
void * EA::Audio::Command::End()
{
    return mCommandEnd;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Command::CommandId
//	Returns the command id.
//
//	OUTPUT:		mCommandId
////////////////////////////////////////////////////////////
// EA_Audio_Command_CommandId @0xc (App1_named.c:2732679, offset+name verified vs header)
unsigned int EA::Audio::Command::CommandId()
{
    return mCommandId;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Command::NumParameters
//	Returns the num parameters.
//
//	OUTPUT:		mNumParameters
////////////////////////////////////////////////////////////
// EA_Audio_Command_NumParameters @0x14 (App1_named.c:2732751, offset+name verified vs header)
unsigned int EA::Audio::Command::NumParameters()
{
    return mNumParameters;
}

////////////////////////////////////////////////////////////
//	EA::Audio::CommandQueue::CommandEnd
//	Finishes the current command: writes the size of the
//	data after the parameter count, counts the command and
//	resets the per-command state.
////////////////////////////////////////////////////////////
// FUN_00a0f940 (SporeApp(V2).c:968657, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
void EA::Audio::CommandQueue::CommandEnd()
{
    *(int *)mCurrentCommandSizePtr = (int)(mCommandPtr - mCurrentCommandNumParamsPtr) - 4;
    mNumCommands = mNumCommands + 1;
    mCurrentCommandPtr = 0;
    mCurrentCommandSizePtr = 0;
    mCurrentCommandNumParamsPtr = 0;
    mNumParams = 0;
    return;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Command::Find
//	Returns the data of the parameter with id a_1, or 0. a_2
//	receives the third header word and a_3 the data size,
//	when they are given.
//
//	INPUT:		a_1 - unsigned int
//			a_2 - unsigned int *
//			a_3 - unsigned int *
//	OUTPUT:		void *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00a0f8e0 (SporeApp(V2).c:968624, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void * EA::Audio::Command::Find(unsigned int a_1, unsigned int * a_2, unsigned int * a_3)
{
    int param_1 = (int)a_1;
    int * param_2 = (int *)a_2;
    int * param_3 = (int *)a_3;
    int iVar1;
    int *piVar2;
    int *piVar3;
    uint uVar4;
    
    piVar3 = ((int *)mCommandPtr);
    uVar4 = 0;
    if (mNumParameters != 0) {
        do {
            iVar1 = piVar3[1];
            piVar2 = piVar3 + 3;
            if (param_1 == *piVar3) {
                if (param_2 != 0) {
                    *param_2 = piVar3[2];
                }
                if (param_3 == 0) {
                    return piVar2;
                }
                *param_3 = iVar1;
                return piVar2;
            }
            uVar4 = uVar4 + 1;
            piVar3 = (int *)((int)piVar2 + (iVar1 + 3U & 0xfffffffc));
        } while (uVar4 < mNumParameters);
    }
    return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Command::DeleteParameter
//	Marks the parameter with id param_1 as deleted by
//	setting its id to -1.
//
//	INPUT:		param_1 - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00a0fd70 (SporeApp(V2).c:968985, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::Audio::Command::DeleteParameter(unsigned int param_1)
{
    int *piVar1;
    uint uVar2;
    
    piVar1 = ((int *)mCommandPtr);
    uVar2 = 0;
    if (mNumParameters != 0) {
        while( true ) {
            if (param_1 == *piVar1) break;
            uVar2 = uVar2 + 1;
            piVar1 = (int *)((int)(piVar1 + 3) + (piVar1[1] + 3U & 0xfffffffc));
            if (mNumParameters <= uVar2) {
                return;
            }
        }
        if (piVar1 + 3 != 0) {
            *piVar1 = -1;
        }
    }
    return;
}

////////////////////////////////////////////////////////////
//	EA::Audio::Command::GetUint32
//	Reads a uint32 parameter. False when it is missing or has
//	another type.
//
//	INPUT:		id - unsigned int
//				out - unsigned int *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// spore-decomp src/game/UTFSpore_Win32/AudioCommandQueue.cpp (FUN_00a0fab0), byte-exact per upstream
bool8 EA::Audio::Command::GetUint32(unsigned int id, unsigned int * out)
{
    unsigned int type;
    unsigned int size;
    unsigned int * data = (unsigned int *)Find(id, &type, &size);
    if (data == 0)
        return false;
    if (type != 1)  // 1 = uint32 parameter type
        return false;
    *out = *data;
    return true;
}
