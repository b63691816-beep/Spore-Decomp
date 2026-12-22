/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e34020 @ 0x00e34020 (SporeApp(V2).c:1621662) [vcall_this]
void FUN_00e34020(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  
  if (*(char *)(param_1 + 0x49) == '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0xc3923e7,'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x18) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x104))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
      FUN_00806bf0(*(int **)(param_1 + 0x18));
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe29,'\x01');
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x1c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x1c) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)));
      if (iVar4 == 0) {
        pwVar5 = L"<Missing>";
      }
      else {
        pwVar5 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)));
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))((void *)(*(int *)(param_1 + 0x1c)), pwVar5);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe2a,'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x20) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
      if (iVar4 == 0) {
        pwVar5 = L"<Missing>";
      }
      else {
        pwVar5 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x80))((void *)(*(int *)(param_1 + 0x20)), pwVar5);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5e62a30,'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x24) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_0066bd40(puVar6);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x28);
    if (puVar6 != puVar2) {
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
      *(undefined4 **)(param_1 + 0x28) = puVar6;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar4 = puVar2[1], puVar2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    FUN_0066bd80(*(void **)(param_1 + 0x28),*(void **)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}

// FUN_00ea1900 @ 0x00ea1900 (SporeApp(V2).c:1689148) [vcall_this]
undefined4 * FUN_00ea1900(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01487238;
  param_1[1] = &PTR_LAB_0148721c;
  param_1[2] = &PTR_LAB_0148720c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00eb0ea0(puVar3);
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0xe] = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00ea4a10(puVar3);
  }
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
    }
    param_1[0xf] = puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)(puVar2[1] + 8))((void *)(puVar2 + 1));
    }
  }
  FUN_00ea4af0((void *)param_1[0xf],(int *)param_1[0xe]);
  return param_1;
}

// FUN_00ea1b00 @ 0x00ea1b00 (SporeApp(V2).c:1689260) [vcall_this]
void FUN_00ea1b00(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x35) = 0;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00ea1b33. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ea1c10 @ 0x00ea1c10 (SporeApp(V2).c:1689342) [ci_lift, frame, regvars, vcall_this]
void FUN_00ea1c10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 unaff_ESI;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0xc3923e7,'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x104))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
      FUN_00806bf0(*(int **)(param_1 + 0x18));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x34ac3265,'\x01');
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x1c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(int *)(param_1 + 0x18) != 0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0xe8))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
      (**(code **)(**(int **)(param_1 + 0x14) + 0xe8))((void *)(*(int *)(param_1 + 0x14)), *(undefined4 *)(param_1 + 0x18));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe29,'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x20) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)));
      if (iVar3 == 0) {
        pwVar4 = L"<Missing>";
      }
      else {
        pwVar4 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)));
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x80))((void *)(*(int *)(param_1 + 0x20)), pwVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe2a,'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x24) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
      if (iVar3 == 0) {
        pwVar4 = L"<Missing>";
      }
      else {
        pwVar4 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 0x80))((void *)(*(int *)(param_1 + 0x24)), pwVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0x4ba95b7d,'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x28) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))((void *)(*(int *)(param_1 + 0x30)));
    if (((*(int **)(param_1 + 0x28) != (int *)0x0) && (*(int *)(param_1 + 0x30) != 0)) &&
       (iVar3 != 0)) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x80))((void *)(*(int *)(param_1 + 0x28)), iVar3);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0x4ba95b86,'\x01');
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x2c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      puStack_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))((void *)(*(int *)(param_1 + 0x30)), &puStack_10);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))((void *)(*(int *)(param_1 + 0x2c)), unaff_ESI);
      if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
         (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
    }
    FUN_00ea4f00(*(void **)(param_1 + 0x3c),*(int **)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00ea1ee0 @ 0x00ea1ee0 (SporeApp(V2).c:1689474) [ci_lift, code_label, frame, vcall_this]
void FUN_00ea1ee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ea1ec0();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x72959eb5;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)(param_1 + 0x10),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),*(int **)(param_1 + 0x14),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_00ea1ec0,param_1);
  FUN_00ea1c10(param_1);
  return;
}
#undef local_c

// FUN_00ea1f90 @ 0x00ea1f90 (SporeApp(V2).c:1689511) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ea1f90_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  piVar3 = param_2;
  *(undefined1 *)((int)this + 0x35) = 1;
  piVar1 = *(int **)((int)this + 0x30);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      uStack_20 = 0xea1fb6;
      (**(code **)param_2[4])((void *)(param_2 + 4));
    }
    *(int **)((int)this + 0x30) = piVar3;
    if (piVar1 != (int *)0x0) {
      uStack_20 = 0xea1fc8;
      (**(code **)(piVar1[4] + 4))((void *)(piVar1 + 4));
    }
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      uStack_20 = 0xea1fdf;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      uStack_20 = 0xea1ff0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_20 = 0xea1ff7;
  FUN_00ea1ee0((int)this);
  param_2 = (int *)0x0;
  uStack_20 = 0xea2002;
  piVar4 = (int *)FUN_0067dcd0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    uStack_20 = 0xea2017;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *piVar4;
  uStack_20 = 0;
  uStack_24 = 0;
  uVar5 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3), &param_2,0,0);
  uVar5 = (**(code **)(iVar2 + 0xc))(uVar5);
  if ((char)uVar5 != '\0') {
    FUN_00eb0b70(*(void **)((int)this + 0x38),(int)unaff_EBX);
    FUN_00eacda0(*(void **)((int)this + 0x38),0x7b1e9d20);
    uStack_24 = 0;
    uStack_20 = 0;
    uVar5 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)), &uStack_24);
  }
  if (unaff_EBX != (int *)0x0) {
    uVar5 = (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef uStack_24
#undef uStack_20
