/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c07d0 @ 0x005c07d0 (SporeApp(V2).c:217565) [ci_lift, vcall_unknown_this]
void FUN_005c07d0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c0840 @ 0x005c0840 (SporeApp(V2).c:217591) [frame, vcall_this]
void FUN_005c0840(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    local_c[0] = -0x4ffc62df;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    cSPUILayout_Init(*(void **)((int)this + 0x10),local_c,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 0x10),param_1,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    piVar2 = *(int **)((int)this + 0x1c);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x1c) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x104))((void *)(*(int *)((int)this + 0x1c)), this);
    }
    piVar2 = *(int **)((int)this + 0x14);
    if (param_2 != piVar2) {
      (**(code **)(*param_2 + 8))((void *)(param_2));
      *(int **)((int)this + 0x14) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x734afa63,'\x01');
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x18) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_c

// FUN_005c0990 @ 0x005c0990 (SporeApp(V2).c:217661) [vcall_this]
void FUN_005c0990(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x005c09fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005c0a60 @ 0x005c0a60 (SporeApp(V2).c:217712) [ci_lift, frame, vcall_this]
void FUN_005c0a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar3 = 0;
    iVar4 = *(int *)(iVar4 + 0x8c) - *(int *)(iVar4 + 0x88) >> 3;
    local_14 = 0;
    if (0 < iVar4) {
      do {
        uVar1 = FUN_005c29c0(*(void **)(param_1 + 0x14),iVar2);
        if ((char)uVar1 != '\0') {
          if (iVar2 == *(int *)(*(int *)(param_1 + 0x14) + 0xa0)) {
            local_14 = iVar3;
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
      if (1 < iVar3) {
        if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,1);
        }
        if ((*(int *)(param_1 + 0x20) == local_14) && (*(int *)(param_1 + 0x24) == iVar3)) {
          return;
        }
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,L"%i/%i");
        (**(code **)(**(int **)(param_1 + 0x18) + 0x80))((void *)(*(int *)(param_1 + 0x18)), local_10);
        *(int *)(param_1 + 0x20) = local_14;
        *(int *)(param_1 + 0x24) = iVar3;
        if ((int)((int)local_c - local_14 & 0xfffffffeU) < 3) {
          return;
        }
        if (local_14 == 0) {
          return;
        }
        FUN_00f47380(local_14);
        return;
      }
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
