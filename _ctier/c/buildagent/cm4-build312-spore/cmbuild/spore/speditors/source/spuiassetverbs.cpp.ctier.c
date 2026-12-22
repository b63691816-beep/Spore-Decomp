/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006566f0 @ 0x006566f0 (SporeApp(V2).c:320079) [vcall_this]
void FUN_006566f0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x3c),*(int *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
  }
  return;
}

// FUN_00656830 @ 0x00656830 (SporeApp(V2).c:320163) [vcall_this]
void FUN_00656830(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 < 6) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc00)[param_1],'\x01');
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),(&DAT_013ffc18)[param_1],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
    }
  }
  return;
}

// FUN_00656890 @ 0x00656890 (SporeApp(V2).c:320184) [vcall_this, vcall_this_var]
void FUN_00656890(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (param_3 == '\0') {
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x20);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x24);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x2c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = *(int **)(param_1 + 0x28);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00656908. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x149371c4,'\x01');
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x30) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a3600,1);
      piVar4 = *(int **)(param_1 + 0x1c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x1c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
        *(undefined4 *)(param_1 + 0x4c) = *puVar3;
        *(undefined4 *)(param_1 + 0x50) = puVar3[1];
        *(undefined4 *)(param_1 + 0x54) = puVar3[2];
        pcVar1 = *(code **)(**(int **)(param_1 + 0x18) + 0xdc);
        *(undefined4 *)(param_1 + 0x58) = puVar3[3];
        (*pcVar1)((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x30));
        (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x30));
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x667bf68,1);
      piVar4 = *(int **)(param_1 + 0x20);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x20) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a3238,1);
      piVar4 = *(int **)(param_1 + 0x24);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x24) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x67a32d0,'\x01');
      piVar4 = *(int **)(param_1 + 0x2c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x2c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
        (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), *(undefined4 *)(param_1 + 0x2c));
        if (*(int **)(param_1 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(undefined4 *)(param_1 + 0x2c));
        }
      }
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x67a36c0,1);
      piVar4 = *(int **)(param_1 + 0x28);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x28) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      FUN_00806bf0(*(int **)(param_1 + 0x30));
    }
  }
  return;
}

// FUN_00656b80 @ 0x00656b80 (SporeApp(V2).c:320363) [frame, vcall_this]
void FUN_00656b80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = *(int **)((int)this + 0x18);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  aiStack_c[0] = -0x45a11daf;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = DAT_015261e4;
  cSPUILayout_Init(*(void **)((int)this + 0x14),aiStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x14),*(int **)((int)this + 0x18),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x14),FUN_00656890,this);
  FUN_00656890((int)this,*(undefined4 *)((int)this + 0x14),'\x01');
  return;
}
#undef aiStack_c
