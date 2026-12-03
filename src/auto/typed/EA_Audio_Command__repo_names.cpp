#include "compat.h"
#include "EA/Audio/Command.h"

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

