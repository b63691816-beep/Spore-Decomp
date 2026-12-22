// ==== from src/auto/simple/EA_Audio_Command.cpp ====
#include "compat.h"
#include "EA/Audio/Command.h"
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


// ==== from src/auto/typed/EA_Audio_CommandQueue__dump_match.cpp ====
#include "compat.h"
#include "EA/Audio/CommandQueue.h"

////////////////////////////////////////////////////////////
//	EA::Audio::CommandQueue::CommandEnd
//	(description pending)
////////////////////////////////////////////////////////////
// FUN_00a0f940 (SporeApp(V2).c:968657, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
void EA::Audio::CommandQueue::CommandEnd()
{
  *mCurrentCommandNumParamsPtr = (((int)mCommandDispatchPtr) - ((int)mNumCommands)) + -4;
  mCommandBufferSize = ((int)mCommandBufferSize) + 1;
  mCurrentCommandSizePtr = 0;
  mCurrentCommandNumParamsPtr = 0;
  mNumCommands = 0;
  mDispatchIndex = 0;
  return;
}


// ==== from src/auto/typed/EA_Audio_Command__repo_names.cpp ====
#include "compat.h"
#include "EA/Audio/Command.h"

////////////////////////////////////////////////////////////
//	EA::Audio::Command::Find
//	(description pending)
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
//	(description pending)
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


// ==== merged from src/auto/link_stubs/stub_EA_Audio_Command.cpp ====
// Сгенерировано tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "EA/Audio/Command.h"

bool8 EA::Audio::Command::GetUint32(unsigned int, unsigned int *) { OPENSPORE_STUB_RETURN(bool8, "EA::Audio::Command::GetUint32(unsigned int, unsigned int*)"); }
