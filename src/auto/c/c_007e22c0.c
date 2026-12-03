/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e22c0 @ 0x007e22c0 (SporeApp(V2).c:596516) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_007e22c0_ghidra(void *this, undefined4 param_1, int param_2, void *param_3, uint param_4_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_012165f0();
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012165f0;
  local_c = ExceptionList;
  local_30 = param_2;
  local_38 = param_1;
  local_34 = 0x24a0e52;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x81) = param_4;
  cVar1 = FUN_008476b0(*(undefined4 *)((int)this + 0x158),(int)&local_38);
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = FUN_0092b300(param_3,(ushort *)L"preload",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), "Preload");
    if (iVar3 != -1) {
      (**(code **)(*(int *)this + 0x28))((void *)(this), iVar3);
    }
  }
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  piVar4 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  if (cVar1 == '\0') {
    uVar2 = FUN_0092b300(param_3,(ushort *)L"state",'\0',&local_2c,(undefined *)0x0);
    if (uVar2 != 0xffffffff) {
      puVar5 = ConvertToString8(&uStack_1c,&local_2c);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), *puVar5);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
        FUN_00f47380(iStack_20);
      }
      goto LAB_007e2408;
    }
    puVar6 = &DAT_01413510;
  }
  else {
    puVar6 = &DAT_01413524;
  }
  iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), puVar6);
LAB_007e2408: ;
  if (iVar3 != -1) {
    (**(code **)(*(int *)this + 0x28))((void *)(this), iVar3);
  }
  if ((2 < (int)((int)local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  ExceptionList = pvStack_10;
  return 1;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef uStack_1c
#undef iStack_18
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e24b0 @ 0x007e24b0 (SporeApp(V2).c:596597) [code_label, frame, regvars, vcall_this]
void FUN_007e24b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 2) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e2520 @ 0x007e2520 (SporeApp(V2).c:596630) [code_label, regvars]
int * FUN_007e2520(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006a40a0(this,param_1[1] - *param_1 >> 3);
  local_4 = 0;
  FUN_007e17a0((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_007e25a0 @ 0x007e25a0 (SporeApp(V2).c:596653)
int FUN_007e25a0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
  }
  FUN_007e17a0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// SP_cAppStateManager_cActions_cActions @ 0x007e2600 (SporeApp(V2).c:596670)
void SP_cAppStateManager_cActions_cActions(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &DAT_01667bad;
  param_1[0x13] = 0xffffffff;
  return;
}

// FUN_007e2640 @ 0x007e2640 (SporeApp(V2).c:596691)
void FUN_007e2640(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)(*(int *)((int)this + 0xc) + 0x68),(char *)*puVar2,pcVar3);
  return;
}

// FUN_007e2680 @ 0x007e2680 (SporeApp(V2).c:596710) [code_label, frame, regvars]
void FUN_007e2680(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01216608();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216608;
  local_c = ExceptionList;
  iVar1 = param_1[0xf];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < param_1[0x11] - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007e24b0(param_1 + 5);
  local_4 = 0xffffffff;
  FUN_007e24b0(param_1);
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2700 @ 0x007e2700 (SporeApp(V2).c:596740) [ci_lift, regvars, stackref, vcall_this]
void FUN_007e2700_ghidra(void *this, void *param_1)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBX;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), *puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  if (*(int *)(iVar1 + 0x7c) == -1) {
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    return;
  }
  sym_1_find_082850((void *)(iVar1 + 0xb8),(undefined4 *)&stack0xfffffff4,(uint *)(iVar1 + 0x7c));
  if (unaff_EBX != *(int *)(*(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 0xc0) * 4)) {
    *(undefined4 *)(*(int *)(unaff_EBX + 4) * 0x50 + 0x4c + *(int *)(iVar1 + 0xa4)) = uVar3;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = uVar3;
    return;
  }
  *(undefined4 *)(iVar1 + 0x7c) = uVar3;
  return;
}

// FUN_007e27a0 @ 0x007e27a0 (SporeApp(V2).c:596767)
void FUN_007e27a0(int param_1)
{
  FUN_0093dc70(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007e27d0 @ 0x007e27d0 (SporeApp(V2).c:596780) [ci_lift, frame, regvars, stackref]
undefined4 FUN_007e27d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xb8),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xbc) >> 8),
                  local_8[0] != *(int *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xc0) * 4));
}
#undef local_8

// FUN_007e2810 @ 0x007e2810 (SporeApp(V2).c:596792) [frame, vcall_this]
void FUN_007e2810(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xb8),local_8,&param_1);
  SP_MessageServer();
  if ((local_8[0] != *(int *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)) &&
     (iVar3 = *(int *)(local_8[0] + 4) * 0x50 + *(int *)((int)this + 0xa4),
     *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 3 != 0)) {
    uVar2 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0x14);
      if ((*(byte *)(iVar4 + 4 + uVar2 * 8) & 1) == 0) {
        iVar4 = *(int *)(iVar4 + uVar2 * 8);
        param_1 = *(uint *)(iVar4 + 0x30);
        piVar1 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar5 = (int)this + 4;
          goto LAB_007e28e4;
        }
        if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,iVar4,(int)this + 4);
        }
      }
      else {
        iVar4 = *(int *)(iVar4 + uVar2 * 8);
        param_1 = *(uint *)(iVar4 + 0x30);
        piVar1 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar5 = 0;
LAB_007e28e4: ;
          (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,iVar4,0,iVar5);
        }
        else if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,iVar4,0);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 3));
  }
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  if (*(int *)((int)this + 0x14) == 0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0xcef220df,0,0,iVar3);
  }
  else if (*(int *)((int)this + 0x14) == 1) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xcef220df,0,iVar3);
    return;
  }
  return;
}
#undef local_8

// FUN_007e2960 @ 0x007e2960 (SporeApp(V2).c:596857) [code_label]
void FUN_007e2960(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_007e29a8();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = (param_2[1] ^ *param_2) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_007e29a8;
      local_8 = (uint *)local_8[3];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_007e29a8: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_007e29d0 @ 0x007e29d0 (SporeApp(V2).c:596885) [frame]
void FUN_007e29d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[1];
  uVar2 = *param_2;
  uVar6 = (uVar1 ^ uVar2) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar5 = *(uint **)(iVar3 + uVar6 * 4);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = (uVar1 ^ uVar2) % local_4;
        FUN_007e1950(this,local_4);
      }
      iVar3 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar3 + *(int *)((int)this + 4));
      *(uint **)(iVar3 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar3;
      return;
    }
    if ((*param_2 == *puVar5) && (param_2[1] == puVar5[1])) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_007e2ae0 @ 0x007e2ae0 (SporeApp(V2).c:596938) [code_label, regvars]
void * FUN_007e2ae0(void *this, int *param_1)
{
  extern uint LAB_0121663e();
  undefined4 *this_00;
  int iVar1;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121663e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2520(this,param_1);
  local_4 = 0;
  FUN_007e2520((void *)((int)this + 0x14),piVar2 + 5);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006a40a0((undefined4 *)((int)this + 0x28),piVar2[0xb] - piVar2[10] >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)piVar2[10],(undefined4 *)piVar2[0xb],
               *(undefined4 **)((int)this + 0x28));
  *(int **)((int)this + 0x2c) = param_1;
  this_00 = (undefined4 *)((int)this + 0x3c);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  iVar1 = piVar2[0x10];
  param_1 = (int *)piVar2[0xf];
  _Size = iVar1 - (int)param_1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,param_1,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)param_1));
  *(undefined1 **)((int)this + 0x40) = puVar3;
  *puVar3 = 0;
  *(int *)((int)this + 0x4c) = piVar2[0x13];
  ExceptionList = local_c;
  return this;
}

// FUN_007e2be0 @ 0x007e2be0 (SporeApp(V2).c:596985)
void FUN_007e2be0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 9) {
    FUN_007e1a80(param_1);
  }
  return;
}

// FUN_007e2c10 @ 0x007e2c10 (SporeApp(V2).c:596996) [code_label, frame, regvars]
void * FUN_007e2c10(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007e2ae0(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2ca0 @ 0x007e2ca0 (SporeApp(V2).c:597026)
int FUN_007e2ca0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007e2680(param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007e2ce0 @ 0x007e2ce0 (SporeApp(V2).c:597042) [vcall_this]
void FUN_007e2ce0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar5 = (int *)(param_1 * 0x50 + *(int *)((int)this + 0xa4));
  SP_MessageServer();
  iVar7 = *piVar5;
  uVar4 = 0;
  if (piVar5[1] - iVar7 >> 3 != 0) {
    do {
      iVar1 = *(int *)(iVar7 + uVar4 * 8);
      if ((*(byte *)(iVar7 + 4 + uVar4 * 8) & 1) == 0) {
        param_1 = *(int *)(iVar1 + 0x30);
        piVar2 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar7 = (int)this + 4;
          goto LAB_007e2d7c;
        }
        if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1,iVar1,(int)this + 4);
        }
      }
      else {
        param_1 = *(int *)(iVar1 + 0x30);
        piVar2 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar7 = 0;
LAB_007e2d7c: ;
          (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,iVar1,0,iVar7);
        }
        else if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1,iVar1,0);
        }
      }
      iVar7 = *piVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(piVar5[1] - iVar7 >> 3));
  }
  piVar2 = (int *)FUN_0067ddd0();
  if ((piVar2 != (int *)0x0) && (uVar4 = 0, piVar5[0xb] - piVar5[10] >> 3 != 0)) {
    do {
      (**(code **)(*piVar2 + 0x98))
                ((void *)(piVar2), *(undefined4 *)(piVar5[10] + uVar4 * 8),*(undefined1 *)(piVar5[10] + 4 + uVar4 * 8)
                );
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(piVar5[0xb] - piVar5[10] >> 3));
  }
  if (piVar5[0x13] != -1) {
    *(int *)((int)this + 0x8c) = piVar5[0x13];
  }
  if ((*(char *)((int)this + 0x81) != '\0') && (piVar5[0xf] != piVar5[0x10])) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    puVar6 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0xc] = 0;
      *puVar3 = &PTR_FUN_013eb90c;
      LOCK();
      puVar3[1] = 0;
      UNLOCK();
      puVar3[0xe] = 0;
      *puVar3 = &PTR_FUN_013eb844;
      puVar6 = puVar3;
    }
    FUN_00618bd0((int)puVar6,0,(char *)piVar5[0xf]);
    puVar6[4] = this;
    piVar5 = (int *)SP_MessageServer();
    if (*(int *)((int)this + 0x14) == 0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0xe11331,puVar6,0,0);
    }
    else if (*(int *)((int)this + 0x14) == 1) {
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xe11331,puVar6,0);
      return;
    }
  }
  return;
}

// find_fa76b0 @ 0x007e2ea0 (SporeApp(V2).c:597128) [ci_lift, code_label, unknown_ret]
undefined4 find_fa76b0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_007e2f0b();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_007e2efd: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_007e2f0b: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_007e2f0b;
      goto LAB_007e2efd;
    }
    local_8 = (int *)local_8[5];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007e2f40 @ 0x007e2f40 (SporeApp(V2).c:597173) [code_label, frame, regvars]
void FUN_007e2f40(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 9) {
    FUN_007e1a80(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2fb0 @ 0x007e2fb0 (SporeApp(V2).c:597204) [ci_lift, regvars, stackref, vcall_this]
void FUN_007e2fb0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar3);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar3[1]);
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = *(undefined4 **)(iVar1 + 0x58);
  if (puVar3 < *(undefined4 **)(iVar1 + 0x5c)) {
    *(undefined4 **)(iVar1 + 0x58) = puVar3 + 2;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar4;
      puVar3[1] = CONCAT31((int3)((uint)uVar4 >> 8),uVar2);
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x54),puVar3,(undefined4 *)&stack0xfffffff0);
  }
  return;
}

// FUN_007e3030 @ 0x007e3030 (SporeApp(V2).c:597233) [frame]
undefined4 FUN_007e3030(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x164);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  find_fa76b0((void *)((int)this + 0xf8),local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}
#undef local_8

// FUN_007e30a0 @ 0x007e30a0 (SporeApp(V2).c:597258) [frame]
void FUN_007e30a0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_10 = param_1;
  local_c = param_2;
  FUN_007e2960((void *)((int)this + 0xd8),local_8,&local_10);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4)) {
    FUN_007e2ce0(this,*(int *)(local_8[0] + 8));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_007e30f0 @ 0x007e30f0 (SporeApp(V2).c:597276) [frame]
int FUN_007e30f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_007e2960(this,&local_18,param_1);
  if (local_18 == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    FUN_007e29d0(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_007e3160 @ 0x007e3160 (SporeApp(V2).c:597297)
int * FUN_007e3160(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 3) < uVar8) {
      iVar5 = FUN_007e25a0(uVar8,piVar1,piVar3);
      EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 8;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 8;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 3;
    if (uVar7 < uVar8) {
      FUN_007e1b00(piVar1,piVar1 + uVar7 * 2,piVar2);
      FUN_007e17a0((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
      return this;
    }
    piVar6 = FUN_007e1b00(piVar1,piVar3,piVar2);
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
  }
  return this;
}

// FUN_007e3250 @ 0x007e3250 (SporeApp(V2).c:597345) [code_label, frame, regvars]
void FUN_007e3250(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x14) {
    FUN_007e2680(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e32c0 @ 0x007e32c0 (SporeApp(V2).c:597376) [code_label, regvars, vcall_this]
void FUN_007e32c0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-2];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_008df050((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 3;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007e33e7;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 8,&DAT_013ebc58,0);
LAB_007e33e7: ;
  piVar1 = *(int **)this;
  piVar3 = FUN_007e1830(piVar1,param_1,local_18);
  int_0555f0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar4 = FUN_007e1830(param_1,piVar1,piVar3 + 2);
  int_0555f0(param_1,piVar1,(int)(piVar3 + 2));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar4;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 2;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e34a0 @ 0x007e34a0 (SporeApp(V2).c:597470)
void * FUN_007e34a0(void *this, int *param_1)
{
  FUN_007e3160(this,param_1);
  FUN_007e3160((void *)((int)this + 0x14),param_1 + 5);
  FUN_007f1ac0((void *)((int)this + 0x28),param_1 + 10);
  if (param_1 + 0xf != (int *)((int)this + 0x3c)) {
    FUN_00454cb0((int *)((int)this + 0x3c),(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
  }
  *(int *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// FUN_007e3d90 @ 0x007e3d90 (SporeApp(V2).c:597485) [code_label, regvars, vcall_this]
void FUN_007e3d90(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 2;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1[1] = param_1[1];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e32c0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007e3e20 @ 0x007e3e20 (SporeApp(V2).c:597523)
void * FUN_007e3e20(int *param_1, int *param_2, void *param_3)
{
  int *this;
  
  if (param_1 != param_2) {
    this = (int *)((int)param_3 + 0x3c);
    do {
      FUN_007e3160(param_3,param_1);
      FUN_007e3160(this + -10,param_1 + 5);
      FUN_007f1ac0(this + -5,param_1 + 10);
      if (param_1 + 0xf != this) {
        FUN_00454cb0(this,(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
      }
      this[4] = param_1[0x13];
      param_1 = param_1 + 0x14;
      param_3 = (void *)((int)param_3 + 0x50);
      this = this + 0x14;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_007e3e90 @ 0x007e3e90 (SporeApp(V2).c:597549)
void * FUN_007e3e90(int *param_1, int *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  int *this;
  
  if (param_2 != param_1) {
    piVar2 = (int *)((int)param_3 + 0x3c);
    do {
      piVar1 = param_2 + -0x14;
      param_3 = (void *)((int)param_3 + -0x50);
      this = piVar2 + -0x14;
      FUN_007e3160(param_3,piVar1);
      FUN_007e3160(piVar2 + -0x1e,param_2 + -0xf);
      FUN_007f1ac0(piVar2 + -0x19,param_2 + -10);
      if (param_2 + -5 != this) {
        FUN_00454cb0(this,(void *)param_2[-5],(undefined1 *)param_2[-4]);
      }
      piVar2[-0x10] = param_2[-1];
      param_2 = piVar1;
      piVar2 = this;
    } while (piVar1 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_007e40d0 @ 0x007e40d0 (SporeApp(V2).c:597579) [code_label, frame, regvars, vcall_this]
void FUN_007e40d0(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007e4101();
  extern uint LAB_012166a0();
  undefined4 uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e4101: ;
    if (*(char *)((int)this + 0x80) == '\0') {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4162;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = HasFlag(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e4101;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4162: ;
  local_10 = 0;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e4190 @ 0x007e4190 (SporeApp(V2).c:597630) [code_label, frame, regvars, vcall_this]
void FUN_007e4190(void *this, void *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  extern uint LAB_007e41c1();
  extern uint LAB_012166c0();
  undefined4 uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e41c1: ;
    if ((*(char *)((int)this + 0x80) == '\0') && (param_3 == '\0')) {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4226;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = HasFlag(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e41c1;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4226: ;
  local_10 = 1;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e4260 @ 0x007e4260 (SporeApp(V2).c:597681)
void FUN_007e4260(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar3 = piVar2;
  }
  piVar3[0xc] = 0xe11330;
  FUN_00618bd0((int)piVar3,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// FUN_007e44c0 @ 0x007e44c0 (SporeApp(V2).c:597709)
void FUN_007e44c0(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  uVar3 = HasFlag(param_1,"noStop");
  piVar4[0xc] = ((char)uVar3 != '\0') + 0xcef220dd;
  FUN_00618bd0((int)piVar4,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4550 @ 0x007e4550 (SporeApp(V2).c:597739)
void FUN_007e4550(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = -0x310ddf20;
  FUN_00618bd0((int)piVar4,0,(char *)*puVar1);
  uVar3 = HasFlag(param_1,"softStop");
  piVar4[4] = (uint)((char)uVar3 != '\0');
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e46f0 @ 0x007e46f0 (SporeApp(V2).c:597770)
void FUN_007e46f0(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar3 = piVar2;
  }
  piVar3[0xc] = -0x310ddf1f;
  FUN_00618bd0((int)piVar3,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// FUN_007e4760 @ 0x007e4760 (SporeApp(V2).c:597798) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007e4760_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012166d8();
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_38 GHIDRA_FVAR(ulong, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,4);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (param_1 == &DAT_00000001) {
    puVar3 = EA_ConvertToString16(local_2c,(LPCWSTR)*puVar2,0xffffffff);
    local_4 = 0;
    FUN_0068d840(&local_38,(wchar_t *)*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(local_24 - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      FUN_00f47380(local_2c[0]);
    }
  }
  else {
    if (param_1 == (void *)0x2) {
      EA_ArgScript_cError_cError(local_1c,"need type, group, and instance");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[2]);
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar6 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar4[0xc] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    piVar4[0xe] = 0;
    *piVar4 = (int)&PTR_FUN_013eb844;
    piVar6 = piVar4;
  }
  piVar6[0xc] = -0x70eb6940;
  piVar6[2] = local_34;
  piVar6[4] = local_30;
  piVar6[6] = local_38;
  if (3 < (int)param_1) {
    iVar5 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[3]);
    piVar6[8] = iVar5;
  }
  FUN_007e40d0(*(void **)((int)this + 0xc),pvVar1,piVar6);
  ExceptionList = pvStack_c;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_1c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e48f0 @ 0x007e48f0 (SporeApp(V2).c:597872)
void FUN_007e48f0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
  }
  piVar1[0xc] = 0x6f188ef2;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00618bd0((int)piVar1,0,(char *)*puVar2);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}

// FUN_007e4970 @ 0x007e4970 (SporeApp(V2).c:597900)
void FUN_007e4970(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
  }
  piVar1[0xc] = 0x6f188ef8;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00618bd0((int)piVar1,0,(char *)*puVar2);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}

// FUN_007e4a80 @ 0x007e4a80 (SporeApp(V2).c:597928) [vcall_this]
void FUN_007e4a80(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151d;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[4] = iVar3;
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4b20 @ 0x007e4b20 (SporeApp(V2).c:597961) [vcall_this]
void FUN_007e4b20(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151e;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[4] = (int)(float)fVar5;
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4bc0 @ 0x007e4bc0 (SporeApp(V2).c:597995) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007e4bc0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012167be();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012167be;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01413628;
  param_1[1] = &PTR_LAB_01413614;
  param_1[2] = &PTR_LAB_01413610;
  iVar1 = param_1[0x59];
  local_4 = 0xf;
  if ((1 < param_1[0x5b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 0x10))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 0x10))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xc;
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 4))();
  }
  piVar2 = (int *)param_1[0x50];
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  if (piVar2 != (int *)0x0) {
    param_1[0x50] = 0;
    FUN_00571db0(piVar2,param_1[0x51],param_1[0x52],param_1[0x53],param_1[0x54]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 10;
  FUN_004b5440(param_1 + 0x4b);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  FUN_004b5440(param_1 + 0x46);
  FUN_006a85b0(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    FUN_00f47380(param_1[0x3f]);
  }
  FUN_0093dc70(param_1[0x37],param_1[0x38]);
  param_1[0x39] = 0;
  if (1 < (uint)param_1[0x38]) {
    FUN_00f47380(param_1[0x37]);
  }
  FUN_00693230(param_1[0x2f],param_1[0x30]);
  param_1[0x31] = 0;
  if (1 < (uint)param_1[0x30]) {
    FUN_00f47380(param_1[0x2f]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  FUN_007e3250(param_1 + 0x29);
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_007e2680(param_1 + 0xb);
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e4e00 @ 0x007e4e00 (SporeApp(V2).c:598076)
void FUN_007e4e00(void *this, void *param_1, void *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = *(int **)((int)this + 0xfc);
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar6 = (undefined4 *)*piVar5;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4);
  while (puVar6 != puVar3) {
    FUN_00553cc0(param_1,puVar6);
    puVar4 = *(undefined4 **)((int)param_2 + 4);
    if (puVar4 < *(undefined4 **)((int)param_2 + 8)) {
      *(undefined4 **)((int)param_2 + 4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = puVar6[4];
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(param_2,puVar4,puVar6 + 4);
    }
    puVar6 = (undefined4 *)puVar6[5];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return;
}

// SP_cAppStateCheat_cAppStateCheat @ 0x007e4e90 (SporeApp(V2).c:598122) [ci_lift, code_label, regvars]
undefined4 * SP_cAppStateCheat_cAppStateCheat_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_012167e3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012167e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0141374c;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083bcd0((void *)((int)this + 0x14),
               "State manager control. With no arguments lists current state.","[<state:cstring>]");
  ExceptionList = local_c;
  return this;
}

// FUN_007e51c0 @ 0x007e51c0 (SporeApp(V2).c:598147) [code_label, regvars]
undefined4 * FUN_007e51c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00405050((int *)((int)this + 0x14));
  local_4 = 0xffffffff;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007e5220 @ 0x007e5220 (SporeApp(V2).c:598170) [ci_lift, unknown_ret]
undefined4 FUN_007e5220_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[4] = 0xceee7649;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01413628;
  param_1[1] = &PTR_LAB_01413614;
  param_1[2] = &PTR_LAB_01413610;
  param_1[5] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bad;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x40000000;
  param_1[0x38] = 1;
  param_1[0x37] = &DAT_0154df28;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = &_Src_01667bac;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &DAT_01667bad;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007e5410 @ 0x007e5410 (SporeApp(V2).c:598251)
undefined4 * FUN_007e5410(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007e4bc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e5430 @ 0x007e5430 (SporeApp(V2).c:598263) [code_label, regvars, vcall_this]
undefined4 FUN_007e5430(int param_1)
{
  extern uint LAB_0121692c();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121692c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = FUN_008408d0();
  piVar2 = *(int **)(param_1 + 0x158);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x158) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 8))((void *)(*(int *)(param_1 + 0x158)));
  (**(code **)(**(int **)(param_1 + 0x158) + 0x10))((void *)(*(int *)(param_1 + 0x158)), param_1 + 0x10);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0083cdd0(piVar2);
    *piVar2 = (int)&PTR_LAB_014131f0;
  }
  piVar1 = *(int **)(param_1 + 0x15c);
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x15c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x3c,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0083cdd0(piVar2);
    *piVar2 = (int)&PTR_LAB_0141337c;
  }
  piVar1 = *(int **)(param_1 + 0x160);
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x160) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))
            ((void *)(*(int *)(param_1 + 0x158)), PTR_s_state_0153f5f0,*(undefined4 *)(param_1 + 0x15c));
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))
            ((void *)(*(int *)(param_1 + 0x158)), PTR_s_transition_0153f5f4,*(undefined4 *)(param_1 + 0x160));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_014134e0;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_chain_0153f644,puVar3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_014134f8;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_endChain_0153f648);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_014131d8;
  }
  pcVar9 = (char *)0xffffffff;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_loadResource_0153f620,puVar4);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013ebc58,0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_014131c8;
  }
  pcVar8 = "hash";
  pvVar5 = (void *)(**(code **)(**(int **)(param_1 + 0x158) + 0xb8))((void *)(*(int *)(param_1 + 0x158)));
  FUN_0083df90(pvVar5,pcVar8,(int)puVar4);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "state";
  }
  piVar2 = (int *)FUN_0067de20();
  iVar6 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), pcVar9);
  if (iVar6 == 0) {
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0xe0,&DAT_013ebc58,0);
    if (pvVar5 != (void *)0x0) {
      SP_cAppStateCheat_cAppStateCheat(pvVar5,param_1);
    }
    FUN_0067de20();
    *(char **)(param_1 + 0x84) = pcVar9;
  }
  iVar6 = param_1 + 4;
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x140) = piVar1;
  *(int *)(param_1 + 0x144) = iVar6;
  *(undefined4 **)(param_1 + 0x148) = &DAT_01413180;
  *(undefined4 *)(param_1 + 0x14c) = 0x12;
  *(undefined4 *)(param_1 + 0x150) = 0;
  piVar2 = piVar1;
  if ((piVar1 != (int *)0x0) && (iVar6 != 0)) {
    uVar7 = 0;
    do {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x24))
                                ((void *)(piVar1), iVar6,*(undefined4 *)((int)&DAT_01413180 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x48);
  }
  ExceptionList = puVar3;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_007e57c0 @ 0x007e57c0 (SporeApp(V2).c:598414) [code_label, regvars]
undefined4 FUN_007e57c0(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x174,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007e5220(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// FUN_007e5830 @ 0x007e5830 (SporeApp(V2).c:598440)
void * FUN_007e5830(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_007e3e20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14) {
    FUN_007e2680(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x50;
  return param_1;
}

// FUN_007e5890 @ 0x007e5890 (SporeApp(V2).c:598459) [code_label, regvars]
void FUN_007e5890(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x14;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_007e2ae0(piVar1,piVar1 + -0x14);
    }
    local_4 = 0xffffffff;
    FUN_007e3e90(param_1,(int *)((int)*(void **)((int)this + 4) + -0x50),*(void **)((int)this + 4));
    FUN_007e34a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x50;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007e5981;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x50,&DAT_013ebc58,0);
LAB_007e5981: ;
  piVar1 = *(int **)this;
  this_00 = FUN_007e2c10(piVar1,param_1,local_18);
  FUN_007e2ca0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007e2ae0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007e2c10(param_1,piVar1,(void *)((int)this_00 + 0x50));
  FUN_007e2ca0(param_1,piVar1,(int)this_00 + 0x50);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x50 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_007e5a30 @ 0x007e5a30 (SporeApp(V2).c:598532) [code_label, regvars]
void FUN_007e5a30(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x14;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_007e2ae0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e5890(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007e5ab0 @ 0x007e5ab0 (SporeApp(V2).c:598564) [frame]
void FUN_007e5ab0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 == '\0') {
    iVar1 = *(int *)((int)this + 0x30);
    iVar2 = *(int *)(iVar1 + 0xa8);
    iVar3 = *(int *)(iVar1 + 0xa4);
    FUN_007e5a30((void *)(iVar1 + 0xa4),(int *)(iVar1 + 0x2c));
    EA_ArgScript_MakeCaseInsensitive((int *)(*(int *)((int)this + 0x30) + 0x18));
    iVar1 = *(int *)((int)this + 0x30);
    puVar4 = (undefined4 *)FUN_006a8340((void *)(iVar1 + 0xf8),(int *)(iVar1 + 0x18));
    *puVar4 = *(undefined4 *)(iVar1 + 0x28);
    piVar5 = (int *)FUN_007c3a90((void *)(*(int *)((int)this + 0x30) + 0xb8),
                                 (uint *)(*(int *)((int)this + 0x30) + 0x28));
    *piVar5 = (iVar2 - iVar3) / 0x50;
    iVar1 = *(int *)((int)this + 0x30);
    if (*(int *)(iVar1 + 0x7c) != -1) {
      sym_1_find_082850((void *)(iVar1 + 0xb8),local_8,(uint *)(iVar1 + 0x7c));
      if (local_8[0] != *(int *)(*(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 0xc0) * 4)) {
        *(undefined4 *)(*(int *)(local_8[0] + 4) * 0x50 + 0x4c + *(int *)(iVar1 + 0xa4)) =
             *(undefined4 *)(iVar1 + 0x28);
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x30) + 0x7c) =
         *(undefined4 *)(*(int *)((int)this + 0x30) + 0x28);
  }
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x80) = 0;
  FUN_00454cb0((void *)(*(int *)((int)this + 0x30) + 0x18),&_Source_013ec47c,&_Source_013ec47c);
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x28) = 0xffffffff;
  return;
}
#undef local_8

// FUN_007e5bc0 @ 0x007e5bc0 (SporeApp(V2).c:598605) [frame]
void FUN_007e5bc0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == '\0') {
    iVar1 = *(int *)((int)this + 0x30);
    iVar2 = *(int *)(iVar1 + 0xa8);
    iVar3 = *(int *)(iVar1 + 0xa4);
    FUN_007e5a30((void *)(iVar1 + 0xa4),(int *)(iVar1 + 0x2c));
    local_4 = *(undefined4 *)((int)this + 0x38);
    local_8 = *(uint *)((int)this + 0x34);
    piVar4 = (int *)FUN_007e30f0((void *)(*(int *)((int)this + 0x30) + 0xd8),&local_8);
    *piVar4 = (iVar2 - iVar3) / 0x50;
  }
  FUN_00454cb0((void *)(*(int *)((int)this + 0x30) + 0x18),&_Source_013ec47c,&_Source_013ec47c);
  return;
}
#undef local_8
#undef local_4

// FUN_007e5d90 @ 0x007e5d90 (SporeApp(V2).c:598631) [frame]
void FUN_007e5d90(void)
{
  GHIDRA_FRAME(0x8);
  DWORD dwProcessId;
  HANDLE hProcess;
#define local_8 GHIDRA_FARR(ULONG_PTR, [2], 0x8)
  
  dwProcessId = GetCurrentProcessId();
  hProcess = OpenProcess(0x1f0fff,0,dwProcessId);
  local_8[1] = 0;
  local_8[0] = 0;
  GetProcessAffinityMask(hProcess,local_8 + 1,local_8);
  SetProcessAffinityMask(hProcess,1);
  CloseHandle(hProcess);
  return;
}
#undef local_8

// FUN_007e5e10 @ 0x007e5e10 (SporeApp(V2).c:598650) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e5e10(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  HWND hWnd;
  DWORD DVar2;
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  hWnd = GetForegroundWindow();
  if (hWnd != (HWND)0x0) {
    GetWindowThreadProcessId(hWnd,&local_4);
    DVar2 = GetCurrentProcessId();
    if (DVar2 == local_4) {
      return;
    }
  }
  cVar1 = (**(code **)(*DAT_015fd918 + 0x1c))((void *)(DAT_015fd918), 0x4b);
  if (cVar1 != '\0') {
    DAT_0153fb30 = FUN_006a2660(DAT_015fd918,0x4b);
  }
  if (DAT_0153fb30 != 0) {
    FUN_00921df0((DWORD *)&DAT_0153fb30);
  }
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e5f60 @ 0x007e5f60 (SporeApp(V2).c:598678) [vcall_this]
LRESULT FUN_007e5f60(int param_1, WPARAM param_2, int *param_3)
{
  int iVar1;
  SHORT SVar2;
  int *piVar3;
  LRESULT LVar4;
  
  if (param_1 == 0) {
    SVar2 = GetAsyncKeyState(0x11);
    iVar1 = *param_3;
    if ((((iVar1 == 0x1b) && (SVar2 < 0)) ||
        ((iVar1 == 9 && ((*(byte *)(param_3 + 2) & 0x20) != 0)))) ||
       ((iVar1 == 0x1b && ((*(byte *)(param_3 + 2) & 0x20) != 0)))) {
      piVar3 = (int *)FUN_0067dd00();
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      return 1;
    }
  }
  LVar4 = CallNextHookEx(DAT_016393a4,param_1,param_2,(LPARAM)param_3);
  return LVar4;
}

// FUN_007e6090 @ 0x007e6090 (SporeApp(V2).c:598703) [vcall_this]
void FUN_007e6090(int param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x160) < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc0) = uVar3;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x44))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  FUN_00777ae0(0x248,param_1 + 0xb8,'\0');
  piVar2 = (int *)SP_Renderer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0);
  }
  return;
}

// FUN_007e6210 @ 0x007e6210 (SporeApp(V2).c:598735) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e6210_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define ppuStack_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = DAT_015fd918;
  local_4 = param_1;
  if (DAT_015fd918 != (int *)0x0) {
    ppuStack_18 = &local_4;
    puStack_1c = (undefined4 *)0x1142595;
    puStack_20 = (undefined1 *)0x7e623e;
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
    puVar6 = local_4;
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puStack_20 = (undefined1 *)0x7e6255;
      puVar3 = FUN_0041ea70(unaff_EBP);
      *puVar6 = *puVar3;
    }
    puStack_20 = &stack0xfffffff4;
    puStack_24 = (undefined4 *)0x1142596;
    puStack_28 = (undefined1 *)0x7e626c;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_28 = (undefined1 *)0x7e627f;
      puVar3 = FUN_0041ea70(unaff_EDI);
      puVar6[1] = *puVar3;
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = (undefined4 *)0x1142599;
    ppuStack_30 = (undefined4 **)0x7e6297;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0x7e62aa;
      puVar3 = FUN_0041ea70(puStack_1c);
      puVar6[2] = *puVar3;
    }
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)0x114259a;
    ppuStack_38 = (undefined4 **)0x7e62c2;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      ppuStack_38 = (undefined4 **)0x7e62d5;
      puVar3 = FUN_0041ea70(puStack_24);
      puVar6[3] = *puVar3;
    }
    ppuStack_38 = &puStack_24;
    puStack_3c = (undefined4 *)0x114259f;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_2c);
      puVar6[4] = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x114259c,&puStack_2c);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_34);
      *(undefined1 *)(puVar6 + 5) = *(undefined1 *)puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x114259d,&puStack_34);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_3c);
      puVar6[6] = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x11425a2,&puStack_3c);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      ppuStack_18 = (undefined4 **)0x7e6382;
      puVar3 = FUN_0041e990(local_4);
      puVar6[7] = *puVar3;
    }
  }
  ppuStack_18 = (undefined4 **)0x7e638c;
  piVar4 = (int *)FUN_0067ddd0();
  ppuStack_18 = (undefined4 **)0x7e6398;
  iVar5 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  if (piVar1 != (int *)0x0) {
    ppuStack_18 = &local_4;
    puStack_1c = (undefined4 *)0x1142597;
    puStack_20 = (undefined1 *)0x7e63b5;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 9)) {
      puStack_20 = (undefined1 *)0x7e63c8;
      puVar6 = FUN_0041e990(unaff_EBP);
      *(undefined4 *)(iVar5 + 8) = *puVar6;
    }
    puStack_20 = &stack0xfffffff4;
    puStack_24 = (undefined4 *)0x1142594;
    puStack_28 = (undefined1 *)0x7e63e0;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_28 = (undefined1 *)0x7e63f3;
      puVar6 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(iVar5 + 0xc) = *puVar6;
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = (undefined4 *)0x11425a0;
    ppuStack_30 = (undefined4 **)0x7e640b;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 9)) {
      ppuStack_30 = (undefined4 **)0x7e641e;
      puVar6 = FUN_0041e990(puStack_1c);
      *(undefined4 *)(iVar5 + 0x14) = *puVar6;
    }
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)0x1142598;
    ppuStack_38 = (undefined4 **)0x7e6436;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 9)) {
      ppuStack_38 = (undefined4 **)0x7e6449;
      puVar6 = FUN_0041e990(puStack_24);
      *(undefined4 *)(iVar5 + 0x10) = *puVar6;
    }
  }
  return;
}
#undef puStack_3c
#undef ppuStack_38
#undef puStack_34
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef ppuStack_18
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e6470 @ 0x007e6470 (SporeApp(V2).c:598869) [vcall_this]
undefined4 FUN_007e6470(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(param_1 + 200) + 0x1c))((void *)(*(int *)(param_1 + 200)));
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 8))((void *)(*(int *)(param_1 + 0x40)));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_008d5d10(0);
    FUN_0067e090(0);
    FUN_006ae940(*(int *)(param_1 + 0x20));
    (**(code **)(**(int **)(param_1 + 0x20) + 4))((void *)(*(int *)(param_1 + 0x20)));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00762f00(0);
    FUN_0068c460(*(void **)(param_1 + 0x50));
  }
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_0153f85c);
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_0153f860);
  thunk_FUN_0067de20();
  sys_gui();
  iVar1 = param_1 + 4;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0xf62add,0xffffd8f1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0xae1cfe73,0xffffd8f1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0x255abf5,0xffffd8f1);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0x212d3e7,0xffffd8f1);
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 200) + 0x10))((void *)(*(int *)(param_1 + 200)));
    uVar3 = FUN_0067df00(0);
    piVar2 = *(int **)(param_1 + 200);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 200) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))((void *)(*(int *)(param_1 + 0x34)));
    uVar3 = FUN_0067df30(0);
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_007e6650 @ 0x007e6650 (SporeApp(V2).c:598929) [frame, vcall_this]
void FUN_007e6650(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  FUN_0093a560(local_20,4,'\0');
  FUN_0093a480(local_20,param_1,'\x01');
  (**(code **)(**(int **)((int)this + 0x40) + 0x1c))((void *)(*(int *)((int)this + 0x40)), *(undefined4 *)((int)this + 0x44),local_20,1);
  return;
}
#undef local_20

// FUN_007e6690 @ 0x007e6690 (SporeApp(V2).c:598942)
void FUN_007e6690(int *param_1)
{
  FUN_00f47380(*param_1);
  return;
}

// FUN_007e66a0 @ 0x007e66a0 (SporeApp(V2).c:598951) [ci_lift, frame, regvars, vcall_this]
uint FUN_007e66a0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    local_4 = param_1;
    if (piVar1[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = FUN_006237a0(piVar1[0xc]);
    }
    if (param_1[3] != piVar1[0xd] + in_EAX) {
      if (piVar1[0xc] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_006237a0(piVar1[0xc]);
      }
      param_1[3] = piVar1[0xd] + iVar2;
      in_EAX = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1[2],&local_4);
      if ((char)in_EAX != '\0') {
        puVar3 = FUN_004e41c0(unaff_EDI);
        in_EAX = *puVar3;
        if (*param_1 != in_EAX) {
          *param_1 = in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_007e6720 @ 0x007e6720 (SporeApp(V2).c:598994) [ci_lift, regvars, vcall_this]
void FUN_007e6720_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c68;
    }
    *(undefined4 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = FUN_006237a0(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}

// FUN_007e67a0 @ 0x007e67a0 (SporeApp(V2).c:599034) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_007e67a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007e6d96();
  extern uint LAB_01216a62();
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  IDropTargetVtbl *pIVar11;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar12;
  undefined **ppuVar13;
  int *piVar14;
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define bStack_24 GHIDRA_FVAR(byte, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a62;
  pvStack_c = ExceptionList;
  piVar12 = (int *)0x0;
  ExceptionList = &pvStack_c;
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0068db70(local_30);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x28) = puVar2;
  FUN_0067e080(puVar2);
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,&DAT_013ebc58,0);
  local_4 = 1;
  if (local_30 != (undefined4 *)0x0) {
    piVar12 = FUN_00696420(local_30);
  }
  piVar5 = *(int **)((int)this + 0x24);
  local_4 = 0xffffffff;
  if (piVar12 != piVar5) {
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
    *(int **)((int)this + 0x24) = piVar12;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  FUN_006964c0(*(void **)((int)this + 0x24),param_1);
  FUN_0067e060(*(undefined4 *)((int)this + 0x24));
  uVar3 = FUN_0068c0d0();
  *(undefined4 *)((int)this + 0x38) = uVar3;
  FUN_006895c0(uVar3);
  (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38)));
  uVar4 = FUN_0092b300(param_1,(ushort *)L"dumptelemetry",'\0',(undefined4 *)0x0,(undefined *)0x0);
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 2;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_007ec0a0(local_30);
  }
  puVar6 = *(undefined4 **)((int)this + 0x48);
  local_4 = 0xffffffff;
  if (puVar2 != puVar6) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)puVar2[2])((void *)(puVar2 + 2));
    }
    *(undefined4 **)((int)this + 0x48) = puVar2;
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(puVar6[2] + 4))((void *)(puVar6 + 2));
    }
  }
  (**(code **)(**(int **)((int)this + 0x48) + 4))((void *)(*(int *)((int)this + 0x48)));
  FUN_0067e0b0(*(undefined4 *)((int)this + 0x48));
  EnableFileDump(*(void **)((int)this + 0x48),uVar4 != 0xffffffff);
  (**(code **)*DAT_015fd918)((void *)(DAT_015fd918));
  FUN_006bae50();
  piVar5 = FUN_006ab650();
  piVar12 = *(int **)((int)this + 0x2c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x2c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  FUN_0067e040(*(undefined4 *)((int)this + 0x2c));
  puVar2 = (undefined4 *)(uint)*(byte *)((int)this + 0x159);
  (**(code **)(**(int **)((int)this + 0x2c) + 8))((void *)(*(int *)((int)this + 0x2c)));
  (**(code **)(**(int **)((int)this + 0x2c) + 0xc))((void *)(*(int *)((int)this + 0x2c)));
  FUN_007cec80();
  puStack_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x1cc,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x3;
  if (puStack_34 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = EA_Sockets_Manager_Manager(puStack_34);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0094cd50(puVar6);
  piVar12 = (int *)FUN_0094cd40();
  (**(code **)(*piVar12 + 4))((void *)(piVar12));
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x4;
  puStack_34 = puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    puVar6 = FUN_0094fc40(puVar6,uVar3);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0094f0e0(puVar6);
  cVar1 = '\x01';
  ppuVar13 = &PTR_PTR_0153fb2c;
  pvVar7 = (void *)FUN_0094f0d0();
  EA_SSL_SSLManager_RegisterFileSystem(pvVar7,(int)ppuVar13,cVar1);
  iVar8 = FUN_0094f0d0();
  EA_SSL_SSLManager_Init(iVar8);
  pcVar9 = FUN_007c78a0();
  pvVar7 = (void *)FUN_0094f0d0();
  FUN_0094f0b0(pvVar7,(int)pcVar9);
  FUN_006b1d40(*(char *)((int)this + 0x159) == '\0');
  FUN_006b37d0();
  piVar12 = (int *)FUN_006b1f90();
  local_30 = (undefined4 *)0xd9bd3ca1;
  puStack_2c = &DAT_00b1b104;
  uStack_28 = 0x11ac192;
  piVar14 = (int *)&DAT_00b1b104;
  piStack_38 = piVar12;
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x48))((void *)(*(int *)((int)this + 0x1c)), &DAT_00b1b104,0xffffffff);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"safe",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (((uVar4 == 0xffffffff) && (piVar12 != (int *)0x0)) && (piVar5 != (int *)0x0)) {
    unaff_ESI = (int *)0x0;
    puStack_10 = (undefined4 *)0x5;
    cVar1 = (**(code **)(*piVar12 + 0x34))((void *)(piVar12), &piStack_38,&stack0xffffffb8,1,3,1,0);
    if (cVar1 != '\0') {
      piVar12 = *(int **)((int)this + 0xcc);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
      (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0,(undefined4 *)((int)this + 0xcc),0,puStack_34);
      (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
    }
    puStack_10 = (undefined4 *)0xffffffff;
  }
  piVar12 = (int *)0x0;
  if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
     ((((cVar1 = (**(code **)(**(int **)((int)this + 0xcc) + 0x24))((void *)(*(int *)((int)this + 0xcc)), 0x4754439,&stack0xffffffb8),
        cVar1 == '\0' || (*(short *)((int)unaff_ESI + 0x12) != 10)) ||
       (piVar5 = FUN_0041ea00(unaff_ESI), *piVar5 != 9)) &&
      (piVar5 = *(int **)((int)this + 0xcc), piVar5 != (int *)0x0)))) {
    *(undefined4 *)((int)this + 0xcc) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)((int)this + 0xcc);
  pvStack_3c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_3c, 1),piVar5 == (int *)0x0);
  if (piVar5 == (int *)0x0) {
    unaff_ESI = (int *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
    puStack_10 = (undefined4 *)0x6;
    if (unaff_ESI != (int *)0x0) {
      piVar12 = (int *)FUN_006a1c40(unaff_ESI);
    }
    piVar5 = *(int **)((int)this + 0xcc);
    puStack_10 = (undefined4 *)0xffffffff;
    if (piVar12 != piVar5) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)((void *)(piVar12));
      }
      *(int **)((int)this + 0xcc) = piVar12;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar8 = *(int *)((int)this + 0xcc);
    *(int **)(iVar8 + 8) = piStack_38;
    *(undefined4 **)(iVar8 + 0xc) = puStack_34;
    *(undefined4 **)(iVar8 + 0x10) = local_30;
    puStack_10 = (undefined4 *)&DAT_00000007;
    cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x2c))((void *)(*(int *)((int)this + 0x2c)), 0x4483e856,0,&stack0xffffffbc);
    if (cVar1 == '\0') {
      FUN_006bb1c0((LPCWSTR)
                   "Could not find the default preferences.\n\nThe data directory is missing or corrupt."
                   ,0x3ec,0,(byte *)0x0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0xcc) + 0x2c))((void *)(*(int *)((int)this + 0xcc)), puVar2);
    }
    uStack_28 = 0;
    FUN_00427fd0(&piStack_38,(undefined4 *)&DAT_0141390c);
    uStack_1c = 8;
    (**(code **)(**(int **)((int)this + 0xcc) + 0x14))((void *)(*(int *)((int)this + 0xcc)), 0x4754439,&piStack_38);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),7);
    if ((bStack_24 & 4) != 0) {
      FUN_0093db80(&puStack_34,'\0');
    }
    uStack_18 = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  else {
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x43f2ae3,&stack0xffffffb8);
    if (((cVar1 == '\0') || (*(short *)((int)puVar2 + 0x12) != 1)) ||
       (pcVar9 = (char *)FUN_0041e920(puVar2), *pcVar9 == '\0')) goto LAB_007e6d96;
    FUN_006b2400(0x11ac1ac);
    (**(code **)(**(int **)((int)this + 0xcc) + 0x18))((void *)(*(int *)((int)this + 0xcc)), 0x43f2ae3);
  }
  param_1 = puStack_10;
  if (unaff_ESI != (int *)0x0) {
    FUN_006b4010(*(int *)((int)this + 0xcc),L"Preferences",unaff_ESI);
    param_1 = puStack_10;
  }
LAB_007e6d96: ;
  FUN_0067df10(*(undefined4 *)((int)this + 0xcc));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  uStack_18 = 9;
  if (puStack_10 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00b7d170(puStack_10);
  }
  uStack_18 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar6;
  FUN_007db650(puVar6);
  FUN_0067e0d0(*(undefined4 *)((int)this + 0x4c));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x37c,&DAT_013ebc58,0);
  uStack_18 = 10;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = FUN_008d32f0(puStack_10);
  }
  *(int **)((int)this + 0x18) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 4))((void *)(piVar12));
  FUN_008d3120(*(undefined4 *)((int)this + 0x18));
  FUN_0067ded0(*(undefined4 *)((int)this + 0x18));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013ebc58,0);
  uStack_18 = 0xb;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)FUN_00849a40(puStack_10);
  }
  *(int **)((int)this + 0x10) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 0x68))((void *)(piVar12), *(undefined4 *)((int)this + 0x14));
  (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  uVar4 = 0x2a;
  if (DAT_0153fb34 != '\0') {
    uVar4 = 0x6a;
  }
  uVar10 = FUN_0092b300(param_1,(ushort *)L"flock",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar10 != 0xffffffff) {
    uVar4 = uVar4 | 0x80;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))((void *)(*(int *)((int)this + 0x10)), uVar4);
  (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), 0xe);
  FUN_0067dee0(*(undefined4 *)((int)this + 0x10));
  pIVar11 = (IDropTargetVtbl *)(**(code **)(**(int **)((int)this + 0x10) + 0x94))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x54);
  FUN_006bbb60(pIVar11);
  piVar5 = FUN_007a67e0();
  piVar12 = *(int **)((int)this + 0x5c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x5c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x5c) + 8))((void *)(*(int *)((int)this + 0x5c)));
  if (cVar1 != '\0') {
    *(undefined4 *)((int)this + 0xb8) = 0;
    *(undefined4 *)((int)this + 0xbc) = 0;
    SP_SetFPUPrecision();
    SP_SetFPURounding(0);
    piVar5 = (int *)FUN_007e57c0();
    piVar12 = *(int **)((int)this + 0x34);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x34) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)), 0);
      FUN_0067df30(*(undefined4 *)((int)this + 0x34));
    }
    piVar5 = FUN_007cc390();
    piVar12 = *(int **)((int)this + 0x3c);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x3c) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    (**(code **)(**(int **)((int)this + 0x3c) + 0xc))((void *)(*(int *)((int)this + 0x3c)), param_1,puVar2);
    FUN_0067df40(*(undefined4 *)((int)this + 0x3c));
    (**(code **)(**(int **)((int)this + 0x3c) + 0x1c))((void *)(*(int *)((int)this + 0x3c)), 0x9a06678c,0);
    uVar4 = FUN_0092b300(param_1,(ushort *)L"vSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,1);
    }
    uVar4 = FUN_0092b300(param_1,(ushort *)L"noVSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,0);
    }
    FUN_006b4730();
    uVar3 = FUN_0067def0(this);
    ExceptionList = pvStack_3c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar4 = FUN_006bb1c0((LPCWSTR)
                       "Could not start the renderer.\nPlease ensure your display is set to 32 bits."
                       ,0x3e9,2,(byte *)0x0);
  ExceptionList = puStack_2c;
  return uVar4 & 0xffffff00;
}
#undef pvStack_3c
#undef piStack_38
#undef puStack_34
#undef local_30
#undef puStack_2c
#undef uStack_28
#undef bStack_24
#undef uStack_1c
#undef uStack_18
#undef puStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e7115 @ 0x007e7115 (SporeApp(V2).c:599391) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_007e7115_ghidra(void)
{
  undefined4 stack0x00000000;
  undefined4 stack0x0000001c;
  undefined4 stack0xfffffff8;
  undefined4 stack0xfffffffc;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack00000004;
  void *pvStack00000008;
  undefined4 uStack0000000c;
  int iStack00000018;
  int *in_stack_0000001c;
  int in_stack_00000024;
  
  piVar3 = (int *)FUN_0067dcd0();
  uStack0000000c = *(undefined4 *)(in_stack_00000024 + 0x10);
  uStack00000004 = *(undefined4 *)(in_stack_00000024 + 0x18);
  uVar5 = *(undefined4 *)(in_stack_00000024 + 0x20);
  uVar1 = *(undefined4 *)(in_stack_00000024 + 0x28);
  pvStack00000008 = *(void **)(in_stack_00000024 + 8);
  uStack00000004 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), pvStack00000008);
  *(undefined4 *)(in_stack_00000024 + 8) = uStack00000004;
  piVar4 = (int *)(**(code **)(*piVar3 + 0x68))((void *)(piVar3), &stack0x00000000);
  if (piVar4 != (int *)0x0) {
    in_stack_0000001c = (int *)0x0;
    cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &stack0xfffffffc,&stack0x0000001c);
    if (cVar2 != '\0') {
      iStack00000018 = 10;
      do {
        cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &stack0xfffffffc,in_stack_0000001c,uVar1,uVar5,0);
        if (cVar2 != '\0') break;
        FUN_00921df0((DWORD *)&stack0xfffffff8);
        iStack00000018 = iStack00000018 + -1;
      } while (iStack00000018 != 0);
    }
    if (in_stack_0000001c != (int *)0x0) {
      (**(code **)(*in_stack_0000001c + 4))((void *)(in_stack_0000001c));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  uVar5 = 0;
  if (piVar3 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf62ade,in_stack_00000024,0);
  }
  ExceptionList = pvStack00000008;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_007e7260 @ 0x007e7260 (SporeApp(V2).c:599442) [ci_lift, code_label, regvars, vcall_this]
undefined4 * FUN_007e7260_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_01216a7b();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = param_3;
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 != (int *)0x0) {
    FUN_007e6720(this,param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_007e72d0 @ 0x007e72d0 (SporeApp(V2).c:599472) [vcall_this]
void FUN_007e72d0(void *param_1)
{
  extern undefined4 _DAT_00000000;
  void *this;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  long lVar4;
  
  this = param_1;
  uVar1 = HasFlag(param_1,"crash");
  if ((char)uVar1 != '\0') {
    _DAT_00000000 = 0;
  }
  lVar4 = 0;
  param_1 = (void *)0x0;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(this,(int *)&param_1,0,1);
  if (0 < (int)param_1) {
    lVar4 = atol((char *)*puVar2);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0xc] = 0;
    *puVar2 = &PTR_FUN_013eb90c;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013eb844;
    puVar2[0xe] = 0;
  }
  puVar2[2] = lVar4;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &DAT_0153c326,puVar2,0,0);
  return;
}

// FUN_007e7380 @ 0x007e7380 (SporeApp(V2).c:599515) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_007e7380_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1c0);
  extern uint LAB_01216aa6();
  undefined4 stack0xfffffe43;
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  void *unaff_retaddr;
#define uStack_1bc GHIDRA_FVAR(uint, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define iStack_1b4 GHIDRA_FVAR(int, 0x1b4)
#define iStack_1b0 GHIDRA_FVAR(int, 0x1b0)
#define iStack_1ac GHIDRA_FVAR(int, 0x1ac)
#define iStack_1a8 GHIDRA_FVAR(int, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define pwStack_194 GHIDRA_FVAR(wchar_t *, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined *, 0x190)
#define puStack_18c GHIDRA_FVAR(undefined2 *, 0x18c)
#define auStack_184 GHIDRA_FARR(undefined1, [372], 0x184)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216aa6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_19c = param_1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x50))((void *)(*(int *)(param_1 + 0x10)), 0);
  piStack_198 = (int *)SP_Renderer();
  if ((piStack_198 == (int *)0x0) ||
     (cVar2 = (**(code **)(*piStack_198 + 0x14))((void *)(piStack_198), 0x280,0x1e0,0,0), cVar2 != '\0')) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))((void *)(*(int *)(param_1 + 0x3c)));
    if ((char)uVar4 != '\0') {
      FUN_007db570(unaff_retaddr,&stack0xfffffe43);
      piVar1 = DAT_015fd918;
      iStack_1a8 = 800;
      iStack_1ac = 600;
      uStack_1b8 = 0;
      uStack_1bc = uStack_1bc & 0xffffff00;
      iStack_1b4 = 0;
      iStack_1b0 = 0;
      FUN_00410370(DAT_015fd918,0x38d0a06,&iStack_1a8);
      FUN_00410370(piVar1,0x38d0a07,&iStack_1ac);
      FUN_00410370(piVar1,0x38d0a08,&uStack_1b8);
      FUN_00407190(piVar1,0x38d0a09,(undefined1 *)&uStack_1bc);
      FUN_00410370(piVar1,0x46c0c15,&iStack_1b4);
      FUN_00410370(piVar1,0x46c0c16,&iStack_1b0);
      pwStack_194 = (wchar_t *)&_Src_01667bac;
      puStack_190 = &_Src_01667bac;
      puStack_18c = &DAT_01667bae;
      puStack_8 = (undefined1 *)0x0;
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a54,'\0',&pwStack_194,(undefined *)0x0)
      ;
      iVar6 = iStack_1ac;
      iVar7 = iStack_1a8;
      if ((uVar4 != 0xffffffff) &&
         (iVar5 = swscanf(pwStack_194,L"%dx%d",&iStack_1a4,&local_19c), iVar6 = iStack_1ac,
         iVar7 = iStack_1a8, iVar5 == 2)) {
        iVar6 = local_19c;
        iVar7 = iStack_1a4;
      }
      if ((iVar7 < iStack_1b4) || (iVar6 < iStack_1b0)) {
        iVar6 = iStack_1b0;
        iVar7 = iStack_1b4;
      }
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a44,'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar4 != 0xffffffff) {
        uStack_1bc = uStack_1bc & 0xffffff00;
      }
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a40,'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar4 != 0xffffffff) {
        uStack_1bc = CONCAT31(GHIDRA_PART(uint3, uStack_1bc, 1),1);
      }
      if (piStack_198 != (int *)0x0) {
        (**(code **)(*piStack_198 + 0x18))((void *)(piStack_198), uStack_1bc,iVar7,iVar6,uStack_1b8);
      }
      (**(code **)(**(int **)(iStack_1a0 + 0x10) + 0x50))((void *)(*(int *)(iStack_1a0 + 0x10)), 1);
      FUN_007c3f70((int)auStack_184);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
      SP_cViewer_Init(auStack_184,'\0');
      bVar3 = FUN_011f8160();
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_007c3c50(auStack_184,7);
        FUN_011f81d0();
      }
      FUN_011f8120((int)PTR_DAT_015d0838);
      FUN_007c3ba0((int)auStack_184);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      FUN_007c4000((int)auStack_184);
      if ((2 < (int)((int)puStack_18c - (int)pwStack_194 & 0xfffffffeU)) &&
         (pwStack_194 != (wchar_t *)0x0)) {
        pwStack_194 = (wchar_t *)FUN_00f47380((int)pwStack_194);
      }
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)pwStack_194 >> 8),1);
    }
  }
  else {
    uVar4 = FUN_006bb1c0((LPCWSTR)"Could not create the Graphics Device.\nDirect X is unavailable.",
                         0x3ea,2,(byte *)0x0);
  }
  ExceptionList = pvStack_10;
  return uVar4 & 0xffffff00;
}
#undef uStack_1bc
#undef uStack_1b8
#undef iStack_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef local_19c
#undef piStack_198
#undef pwStack_194
#undef puStack_190
#undef puStack_18c
#undef auStack_184
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e7630 @ 0x007e7630 (SporeApp(V2).c:599633) [code_label, partial_var, regvars]
undefined4 * FUN_007e7630(undefined4 *param_1)
{
  extern uint LAB_01216be7();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01216be7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01413ae0;
  param_1[1] = &PTR_LAB_01413ad0;
  param_1[2] = &PTR_LAB_01413acc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f666666;
  param_1[0x1e] = 0x3f800000;
  local_4 = 0xb;
  uStack_3 = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  param_1[0x20] = 0x3ecccccd;
  param_1[0x21] = 0;
  FUN_007e7260(param_1 + 0x22,(int *)&DAT_01639470,0x3ebeecc,1);
  param_1[0x26] = &DAT_01413914;
  param_1[0x27] = &DAT_0141391c;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_4 = 0xf;
  FUN_009368f0(param_1 + 0x34);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = &_Src_01667bac;
  param_1[0x4b] = &_Src_01667bac;
  param_1[0x4c] = &DAT_01667bae;
  local_4 = 0x11;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  FUN_00579a90(param_1 + 0x4e,L"My Spore Creations/");
  local_4 = 0x12;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_00579a90(param_1 + 0x52,L"Spore");
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  LOCK();
  param_1[0x57] = 0;
  UNLOCK();
  param_1[0x58] = 0;
  param_1[0x59] = 0x3f800000;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  *(undefined1 *)((int)param_1 + 0x172) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = &_Src_01667bac;
  param_1[0x66] = &_Src_01667bac;
  param_1[0x67] = &DAT_01667bad;
  param_1[0x69] = &_Src_01667bac;
  param_1[0x6a] = &_Src_01667bac;
  param_1[0x6b] = &DAT_01667bad;
  local_4 = CONCAT31(uStack_3,0x18);
  sym_0Mutex(param_1 + 0x6e,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x1e9) = 1;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007e78d0 @ 0x007e78d0 (SporeApp(V2).c:599744) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_007e78d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216be7();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216be7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01413ae0;
  param_1[1] = &PTR_LAB_01413ad0;
  param_1[2] = &PTR_LAB_01413acc;
  local_4 = 0x18;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x6e));
  iVar1 = param_1[0x69];
  if ((1 < param_1[0x6b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((1 < param_1[0x67] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x15);
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 4))();
  }
  FUN_00f47380(param_1[99]);
  FUN_0084aad0((int *)param_1[0x5d],(int *)param_1[0x5e]);
  iVar1 = param_1[0x5d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x52];
  if ((2 < (int)(param_1[0x54] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((2 < (int)(param_1[0x50] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4a];
  if ((2 < (int)(param_1[0x4c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  FUN_00936740(param_1 + 0x34);
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xc;
  FUN_00a23920(param_1 + 0x28);
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 10;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if (param_1[0x12] != 0) {
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))((void *)(param_1[0x12] + 8));
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e7b50 @ 0x007e7b50 (SporeApp(V2).c:599851) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007e7b50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01216c20();
  void *this;
  uint uVar1;
  LPCWSTR *ppWVar2;
#define local_3c GHIDRA_FVAR(short *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_2c GHIDRA_FARR(LPCWSTR, [2], 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)FUN_009234c0();
  if (this != (void *)0x0) {
    local_3c = (short *)&_Src_01667bac;
    local_38 = &_Src_01667bac;
    local_34 = &DAT_01667bae;
    local_4 = 0;
    FUN_00688830(0xa0214f,(undefined **)&local_3c);
    FUN_0057cba0(local_2c,(int *)&local_3c,L"LocalLogging.txt");
    GHIDRA_PART(uchar, local_4, 0) = 1;
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 == '\0') {
      ppWVar2 = (LPCWSTR *)FUN_0057cba0(&local_1c,(int *)&local_3c,L"Logging.txt");
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (ppWVar2 != local_2c) {
        FUN_00423650(local_2c,*ppWVar2,ppWVar2[1]);
      }
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_1c);
      }
    }
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 != '\0') {
      local_1c = &_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      GHIDRA_PART(uchar, local_4, 0) = 3;
      FUN_00472fe0(&local_1c,"sinclude \"%ls\"");
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))((void *)(*(int *)(param_1 + 0x30)), local_1c);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
        FUN_00f47380((int)local_1c);
      }
    }
    FUN_00698030(this,&DAT_013ec468,local_3c,L"Spore");
    if ((2 < (int)(iStack_24 - (int)local_2c[0] & 0xfffffffeU)) && (local_2c[0] != (LPCWSTR)0x0)) {
      FUN_00f47380((int)local_2c[0]);
    }
    if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
      FUN_00f47380((int)local_3c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef iStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e7d00 @ 0x007e7d00 (SporeApp(V2).c:599924) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
#undef PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850
#define PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850 (*(undefined4 *)GIMG(0x153f850))
void FUN_007e7d00_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x14c8);
  extern uint LAB_007e7f3b();
  extern uint LAB_01216ca9();
  short sVar1;
  wint_t *pwVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  short *psVar10;
  wint_t **ppwVar11;
  WCHAR *pWVar12;
  wchar_t *pwVar13;
  undefined1 *this_00;
  bool bVar14;
  bool bVar15;
#define local_14c4 GHIDRA_FVAR(wint_t *, 0x14c4)
#define local_14c0 GHIDRA_FVAR(wint_t *, 0x14c0)
#define local_14bc GHIDRA_FVAR(undefined2 *, 0x14bc)
#define local_14b4 GHIDRA_FVAR(wint_t *, 0x14b4)
#define local_14b0 GHIDRA_FVAR(undefined2 *, 0x14b0)
#define local_14ac GHIDRA_FVAR(undefined2 *, 0x14ac)
#define local_14a4 GHIDRA_FVAR(ushort *, 0x14a4)
#define local_14a0 GHIDRA_FVAR(undefined *, 0x14a0)
#define local_149c GHIDRA_FVAR(undefined2 *, 0x149c)
#define local_1494 GHIDRA_FVAR(wint_t *, 0x1494)
#define local_1490 GHIDRA_FVAR(undefined4, 0x1490)
#define local_148c GHIDRA_FVAR(int, 0x148c)
#define local_1484 GHIDRA_FVAR(wint_t *, 0x1484)
#define local_1480 GHIDRA_FVAR(wint_t *, 0x1480)
#define local_147c GHIDRA_FVAR(undefined2 *, 0x147c)
#define local_1474 GHIDRA_FVAR(wint_t *, 0x1474)
#define local_1470 GHIDRA_FVAR(undefined *, 0x1470)
#define local_146c GHIDRA_FVAR(undefined2 *, 0x146c)
#define local_1464 GHIDRA_FVAR(LPCWSTR, 0x1464)
#define local_1460 GHIDRA_FVAR(undefined *, 0x1460)
#define local_145c GHIDRA_FVAR(undefined2 *, 0x145c)
#define local_1454 GHIDRA_FVAR(LPCWSTR, 0x1454)
#define local_1450 GHIDRA_FVAR(undefined4, 0x1450)
#define local_144c GHIDRA_FVAR(int, 0x144c)
#define local_1444 GHIDRA_FARR(WCHAR, [256], 0x1444)
#define local_1244 GHIDRA_FARR(short, [260], 0x1244)
#define local_103c GHIDRA_FARR(wint_t, [260], 0x103c)
#define local_e34 GHIDRA_FARR(short, [260], 0xe34)
#define local_c2c GHIDRA_FARR(ushort, [256], 0xc2c)
#define local_a2c GHIDRA_FARR(wchar_t, [256], 0xa2c)
#define local_82c GHIDRA_FARR(undefined1, [1040], 0x82c)
#define local_41c GHIDRA_FARR(undefined1, [1036], 0x41c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216ca9;
  local_c = ExceptionList;
  uStack_10 = 0x7e7d1f;
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)FUN_0092b1b0(param_1,0);
  FUN_00930f60(local_41c,(wint_t *)*puVar4);
  FUN_00930cb0(local_41c,local_1244,0x104);
  FUN_00932370(local_a2c);
  FUN_00930f60(local_82c,(wint_t *)local_a2c);
  FUN_00930d20(local_82c,local_e34,0x104);
  local_1454 = (LPCWSTR)0x0;
  local_1450 = 0;
  local_144c = 0;
  FUN_00579a90(&local_1454,local_e34);
  local_4 = 0;
  psVar5 = local_1244;
  while (local_1244[0] != 0) {
    psVar5 = psVar5 + 1;
    local_1244[0] = *psVar5;
  }
  FUN_00429580(&local_1454,local_1244,local_1244 + ((int)psVar5 - (int)local_1244 >> 1));
  uVar6 = FUN_00931fa0(local_1454);
  if ((char)uVar6 == '\0') {
    this_00 = local_41c;
  }
  else {
    this_00 = local_82c;
  }
  FUN_00930d20(this_00,local_103c,0x104);
  FUN_00688bb0(0xa0214a,local_103c);
  local_14c4 = (wint_t *)&_Src_01667bac;
  local_14c0 = (wint_t *)&_Src_01667bac;
  local_14bc = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar14 = uVar6 == 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar15 = uVar6 != 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataDir",'\0',&local_14c4,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (bVar15 || bVar14) {
      uVar7 = FUN_006ab840((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850,
                           (LPCWSTR)PTR_u_DataDir_0153f854,&local_14c4);
      if (((char)uVar7 != '\0') && (iVar8 = FUN_004f6ab0(&local_14c4,0x22,1), iVar8 != -1)) {
        FUN_00423650(&local_14c4,local_14c4 + 1,local_14c4 + iVar8);
      }
      goto LAB_007e7f30;
    }
    if (local_14c4 == local_14c0) {
      FUN_005c3d90(&local_14c4,(short *)&DAT_01413c6c);
      uVar7 = FUN_006baec0(&local_14c4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14c4,(short *)&DAT_01413c64);
      }
    }
LAB_007e7f3b: ;
    uVar6 = FUN_0092b300(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar6 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x158) = 1;
    }
    if (*(char *)((int)this + 0x158) != '\0') {
      pwVar9 = ((wchar_t *)GIMG(0x1413c78));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14c4,((wchar_t *)GIMG(0x1413c78)),((wchar_t *)GIMG(0x1413c78)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c78) - 0x2u) / 2u)) >> 1));
      uVar7 = FUN_006baec0(&local_14c4);
      if (((char)uVar7 == '\0') && (local_14c4 != local_14c0)) {
        *local_14c4 = 0;
        local_14c0 = local_14c4;
      }
    }
  }
  else {
LAB_007e7f30: ;
    if (!bVar15 && !bVar14) goto LAB_007e7f3b;
  }
  FUN_00688bb0(0xa02149,local_14c4);
  psVar10 = (short *)FUN_00688cb0();
  sVar1 = *psVar10;
  psVar5 = psVar10;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(&local_14c4,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
  local_1474 = (wint_t *)&_Src_01667bac;
  local_1470 = &_Src_01667bac;
  local_146c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  ppwVar11 = (wint_t **)FUN_0057cba0(&local_14b4,(int *)&local_14c4,((wchar_t *)GIMG(0x1413c54)));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (ppwVar11 != &local_1474) {
    FUN_00423650(&local_1474,*ppwVar11,ppwVar11[1]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) && (local_14b4 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_14b4);
  }
  FUN_00688bb0(0x45962cc,local_1474);
  local_14a4 = (ushort *)&_Src_01667bac;
  local_14a0 = &_Src_01667bac;
  local_149c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (bVar15 || bVar14) {
    local_14b4 = (wint_t *)&_Src_01667bac;
    local_14b0 = (undefined2 *)&_Src_01667bac;
    local_14ac = &DAT_01667bae;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
    uVar7 = FUN_00686250(2,&local_14b4);
    uVar6 = FUN_00685520((uint)((char)uVar7 != '\0'));
    if ((char)uVar6 == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413c6c) - 0x2u) / 2u)) >> 1) * 2));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14a4,(short *)&DAT_01413c64);
      }
    }
    else {
      FUN_00423650(&local_14a4,local_14b4,local_14b0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 4;
    if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
       (local_14b4 != (wint_t *)0x0)) {
      FUN_00f47380((int)local_14b4);
    }
  }
  else {
    if (*(char *)((int)this + 0x158) == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413c6c) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      pwVar9 = ((wchar_t *)GIMG(0x1413c40));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14a4,((wchar_t *)GIMG(0x1413c40)),((wchar_t *)GIMG(0x1413c40)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c40) - 0x2u) / 2u)) >> 1));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14a4,(short *)&DAT_01413c6c);
      }
    }
    uVar7 = FUN_006baec0(&local_14a4);
    if ((char)uVar7 == '\0') {
      FUN_005c3d90(&local_14a4,(short *)&DAT_01413c64);
    }
  }
  FUN_009309b0(local_c2c,(wint_t *)L"Config/",local_14a4,4);
  FUN_00688bb0(0xa0214f,local_c2c);
  local_1494 = (wint_t *)0x0;
  local_1490 = 0;
  local_148c = 0;
  FUN_00579a90(&local_1494,((wchar_t *)GIMG(0x1413c1c)));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  *(undefined1 *)((int)this + 0x159) = 0;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 1;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 0;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"userDataDir",'\0',&local_1494,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (*(char *)((int)this + 0x159) == '\0') {
      FUN_009323c0(10,local_1444,'\0');
      pWVar12 = local_1444;
      while (local_1444[0] != L'\0') {
        pWVar12 = pWVar12 + 1;
        local_1444[0] = *pWVar12;
      }
      FUN_00423650(&local_1494,local_1444,local_1444 + ((int)pWVar12 - (int)local_1444 >> 1));
      FUN_00429580(&local_1494,*(undefined2 **)((int)this + 0x138),
                   *(undefined2 **)((int)this + 0x13c));
    }
    else {
      pwVar9 = ((wchar_t *)GIMG(0x1413c1c));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_1494,((wchar_t *)GIMG(0x1413c1c)),((wchar_t *)GIMG(0x1413c1c)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c1c) - 0x2u) / 2u)) >> 1));
      ppwVar11 = (wint_t **)FUN_0057cba0(&local_14b4,(int *)&local_14c4,L"../UserData/");
      GHIDRA_PART(uchar, local_4, 0) = 7;
      if (ppwVar11 != &local_1494) {
        FUN_00423650(&local_1494,*ppwVar11,ppwVar11[1]);
      }
      GHIDRA_PART(uchar, local_4, 0) = 6;
      if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
         (local_14b4 != (wint_t *)0x0)) {
        FUN_00f47380((int)local_14b4);
      }
    }
  }
  FUN_00688bb0(0xa0214b,local_1494);
  if (*(char *)((int)this + 0x159) == '\0') {
    FUN_009323c0(8,local_1444,'\0');
    local_14b4 = (wint_t *)0x0;
    local_14b0 = (undefined2 *)0x0;
    local_14ac = (undefined2 *)0x0;
    FUN_00579a90(&local_14b4,local_1444);
    GHIDRA_PART(uchar, local_4, 0) = 8;
    FUN_00429580(&local_14b4,*(undefined2 **)((int)this + 0x148),*(undefined2 **)((int)this + 0x14c)
                );
    pwVar2 = local_14b4;
    FUN_00688bb0(0xa02151,local_14b4);
    if ((2 < (int)((int)local_14ac - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wint_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  else {
    FUN_00688bb0(0xa02151,local_1494);
  }
  local_1484 = (wint_t *)&_Src_01667bac;
  local_1480 = (wint_t *)&_Src_01667bac;
  local_147c = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataBaseDir",'\0',&local_1484,(undefined *)0x0);
  if (((uVar6 == 0xffffffff) && (*(char *)((int)this + 0x159) != '\0')) &&
     (*(char *)((int)this + 0x158) == '\0')) {
    FUN_005c3d90(&local_1484,((wchar_t *)GIMG(0x1413c78)));
    uVar7 = FUN_006baec0(&local_1484);
    if ((char)uVar7 == '\0') {
      if (local_1484 != local_1480) {
        *local_1484 = 0;
        local_1480 = local_1484;
      }
      goto LAB_007e85c9;
    }
  }
  if (local_1484 != local_1480) {
    FUN_00688bb0(0x6cbed39,local_1484);
    psVar10 = (short *)FUN_006886b0();
    sVar1 = *psVar10;
    psVar5 = psVar10;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(&local_1474,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
    pwVar9 = ((wchar_t *)GIMG(0x1413c54));
    do {
      pwVar13 = pwVar9;
      pwVar9 = pwVar13 + 1;
    } while (*pwVar9 != L'\0');
    FUN_00429580(&local_1474,((wchar_t *)GIMG(0x1413c54)),((wchar_t *)GIMG(0x1413c54)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c54) - 0x2u) / 2u)) >> 1));
    FUN_00688bb0(0x6cbed3a,local_1474);
  }
LAB_007e85c9: ;
  puVar3 = local_146c;
  local_1464 = (LPCWSTR)&_Src_01667bac;
  local_1460 = &_Src_01667bac;
  local_145c = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),10);
  FUN_00688830(0xa02151,(undefined **)&local_1464);
  psVar5 = (short *)&DAT_01413bc4;
  do {
    psVar10 = psVar5;
    psVar5 = psVar10 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&local_1464,(undefined2 *)&DAT_01413bc4,
               (undefined2 *)(&DAT_01413bc4 + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413bc4) - 0x2u) / 2u)) >> 1) * 2));
  FUN_00688bb0(0x60ba02f,(wint_t *)local_1464);
  EnsureExists(local_1464);
  uVar6 = FUN_0092b300(param_1,(ushort *)&DAT_01413bbc,'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x188) = 1;
  }
  if ((2 < (int)((int)local_145c - (int)local_1464 & 0xfffffffeU)) && (local_1464 != (LPCWSTR)0x0))
  {
    FUN_00f47380((int)local_1464);
  }
  if ((2 < (int)((int)local_147c - (int)local_1484 & 0xfffffffeU)) && (local_1484 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_1484);
  }
  if ((2 < (int)(local_148c - (int)local_1494 & 0xfffffffeU)) && (local_1494 != (wint_t *)0x0)) {
    FUN_00f47380((int)local_1494);
  }
  if ((2 < (int)((int)local_149c - (int)local_14a4 & 0xfffffffeU)) && (local_14a4 != (ushort *)0x0))
  {
    FUN_00f47380((int)local_14a4);
  }
  if ((2 < (int)((int)puVar3 - (int)local_1474 & 0xfffffffeU)) && (local_1474 != (wint_t *)0x0)) {
    FUN_00f47380((int)local_1474);
  }
  if ((2 < (int)((int)local_14bc - (int)local_14c4 & 0xfffffffeU)) && (local_14c4 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_14c4);
  }
  if ((2 < (int)(local_144c - (int)local_1454 & 0xfffffffeU)) && (local_1454 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_1454);
  }
  ExceptionList = local_c;
  return;
}
#undef local_14c4
#undef local_14c0
#undef local_14bc
#undef local_14b4
#undef local_14b0
#undef local_14ac
#undef local_14a4
#undef local_14a0
#undef local_149c
#undef local_1494
#undef local_1490
#undef local_148c
#undef local_1484
#undef local_1480
#undef local_147c
#undef local_1474
#undef local_1470
#undef local_146c
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1454
#undef local_1450
#undef local_144c
#undef local_1444
#undef local_1244
#undef local_103c
#undef local_e34
#undef local_c2c
#undef local_a2c
#undef local_82c
#undef local_41c
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850

// FUN_007e8760 @ 0x007e8760 (SporeApp(V2).c:600296) [code_label, frame, regvars, vcall_this]
#undef PTR_u___dll_0153f84c
#define PTR_u___dll_0153f84c (*(undefined4 *)GIMG(0x153f84c))
undefined4 FUN_007e8760(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120de30();
  short sVar1;
  wchar_t wVar2;
  size_t _Size;
  undefined *puVar3;
  undefined4 uVar4;
  short *psVar5;
  wchar_t *_Str1;
  int iVar6;
  uint uVar7;
  undefined *_Dst;
  wchar_t *pwVar8;
  short *psVar9;
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120de30;
  pvStack_c = ExceptionList;
  local_2c = (short *)&_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_00688830(0x39b84d3,(undefined **)&local_2c);
  if ((char)uVar4 == '\0') {
    psVar5 = (short *)FUN_00688cd0();
    sVar1 = *psVar5;
    psVar9 = psVar5;
    while (sVar1 != 0) {
      psVar9 = psVar9 + 1;
      sVar1 = *psVar9;
    }
    FUN_00423650(&local_2c,psVar5,psVar5 + ((int)psVar9 - (int)psVar5 >> 1));
  }
  _Str1 = FUN_0092e730(local_2c,(short *)PTR_u___dll_0153f84c,(short *)0x0,'\0');
  if (_Str1 != (wchar_t *)0x0) {
    do {
      iVar6 = _wcsnicmp(_Str1,L"msvc",4);
      puVar3 = local_28;
      psVar9 = local_2c;
      if (iVar6 != 0) {
        uVar7 = ((int)local_28 - (int)local_2c >> 1) + 1;
        if (uVar7 < 2) {
          _Dst = &_Src_01667bac;
          local_14 = &DAT_01667bae;
        }
        else {
          uVar7 = uVar7 * 2;
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar7,&DAT_013ebc58,0);
          local_14 = (undefined2 *)(_Dst + uVar7);
        }
        _Size = ((int)puVar3 - (int)psVar9 >> 1) * 2;
        local_1c = _Dst;
        memcpy(_Dst,psVar9,_Size);
        local_18 = (undefined2 *)(_Dst + _Size);
        *local_18 = 0;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        wVar2 = *_Str1;
        pwVar8 = _Str1;
        while (wVar2 != L'\0') {
          pwVar8 = pwVar8 + 1;
          wVar2 = *pwVar8;
        }
        FUN_00429580(&local_1c,_Str1,_Str1 + ((int)pwVar8 - (int)_Str1 >> 1));
        puVar3 = local_1c;
        (**(code **)(*(int *)(param_1 + 0xd0) + 0x10))((void *)(param_1 + 0xd0), local_1c,1);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if ((2 < (int)((int)local_14 - (int)puVar3 & 0xfffffffeU)) && (puVar3 != (undefined *)0x0))
        {
          FUN_00f47380((int)puVar3);
        }
      }
      psVar9 = FUN_0092e8e0(_Str1,'\0');
    } while (psVar9 != (short *)0x0);
    FUN_0092e9b0((int)_Str1);
  }
  if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (short *)0x0)) {
    local_2c = (short *)FUN_00f47380((int)local_2c);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)local_2c >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef PTR_u___dll_0153f84c

// FUN_007e8950 @ 0x007e8950 (SporeApp(V2).c:600390) [code_label, regvars]
undefined4 * FUN_007e8950(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1f0,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007e7630(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007e89c0 @ 0x007e89c0 (SporeApp(V2).c:600415) [code_label, regvars, vcall_this]
void FUN_007e89c0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007e8acc;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,&DAT_013ebc58,0);
LAB_007e8acc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e8b70 @ 0x007e8b70 (SporeApp(V2).c:600506)
undefined4 * FUN_007e8b70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007e78d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cAppSystem_InitPlugins_543830 @ 0x007e9300 (SporeApp(V2).c:600518)
uint SP_cAppSystem_InitPlugins_543830(void *this, void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_0092b300(param_1,(ushort *)L"noPlugins",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_0092b300(param_1,(ushort *)L"safe",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_007e8760((int)this);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_007e9350 @ 0x007e9350 (SporeApp(V2).c:600536) [code_label, regvars, vcall_this]
void FUN_007e9350(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007e89c0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007e93d0 @ 0x007e93d0 (SporeApp(V2).c:600573)
void FUN_007e93d0(void *this, short *param_1, short *param_2)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x138),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  FUN_004f6510((void *)((int)this + 0x138),0x5c);
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x148),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  FUN_004f6510((void *)((int)this + 0x148),0x5c);
  return;
}

// FUN_007e9a00 @ 0x007e9a00 (SporeApp(V2).c:600600) [code_label, frame, regvars, vcall_this]
void FUN_007e9a00(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01216de0();
  int *piVar1;
  uint uVar2;
  void **ppvVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216de0;
  pvStack_c = ExceptionList;
  piVar6 = (int *)(param_1 + 0xa0);
  iVar9 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2;
  iVar10 = 0;
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  if (0 < iVar9) {
    do {
      ExceptionList = ppvVar3;
      (**(code **)(**(int **)(param_1 + 0x60) + 0x68))((void *)(*(int *)(param_1 + 0x60)), *(undefined4 *)(*piVar6 + iVar10 * 4));
      iVar10 = iVar10 + 1;
      ppvVar3 = ExceptionList;
    } while (iVar10 < iVar9);
  }
  FUN_00e25bd0(piVar6,(int *)*piVar6,*(int **)(param_1 + 0xa4));
  piVar5 = (int *)FUN_0067dcd0();
  piVar6 = *(int **)(param_1 + 0x98);
  iVar10 = *piVar6;
  iVar9 = iStack_40;
  while (iStack_40 = iVar10, iStack_40 != 0) {
    uStack_38 = *(byte *)(param_1 + 0x88) | 0x40450200;
    uStack_44 = 0;
    uStack_3c = 0xea5118b0;
    piStack_50 = (int *)0x0;
    iStack_4 = 0;
    cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &iStack_40,&piStack_50,0,0,0,0);
    if (cVar4 != '\0') {
      piVar1 = (int *)piStack_50[5];
      (**(code **)(**(int **)(param_1 + 0x60) + 100))((void *)(*(int *)(param_1 + 0x60)), piVar1);
      piStack_54 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      GHIDRA_PART(uchar, iStack_4, 0) = 1;
      FUN_007e9350((void *)(param_1 + 0xa0),(int *)&piStack_54);
      iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
      if (piStack_54 != (int *)0x0) {
        (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
      }
    }
    iStack_4 = 0xffffffff;
    if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 4))((void *)(piStack_50));
    }
    piVar1 = piVar6 + 1;
    piVar6 = piVar6 + 1;
    iVar9 = iStack_40;
    iVar10 = *piVar1;
  }
  iStack_30 = 0;
  ppuStack_20 = &PTR_FUN_013eb898;
  uStack_1c = 0xffffffff;
  uStack_18 = 0xffffffff;
  uStack_10 = 0xffffffff;
  iStack_34 = 0;
  uStack_2c = 0;
  puVar8 = *(uint **)(param_1 + 0x9c);
  uStack_14 = 0xea5118b0;
  uVar2 = *puVar8;
  GHIDRA_PART(uint3, iStack_4, 1) = 0;
  GHIDRA_PART(uchar, iStack_4, 0) = 3;
  iStack_40 = iVar9;
  while (puStack_48 = puVar8, uVar2 != 0) {
    uStack_18 = (*(uint *)(param_1 + 0x88) ^ uVar2) & 0xff ^ uVar2;
    iVar9 = (int)((ulonglong)((longlong)(iStack_30 - iStack_34) * -0x2aaaaaab) >> 0x20);
    iStack_30 = iStack_30 + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * 0xc;
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &iStack_34,&ppuStack_20,0);
    piStack_54 = (int *)0x0;
    iVar9 = (iStack_30 - iStack_34) / 0xc;
    GHIDRA_PART(uchar, iStack_4, 0) = 4;
    puVar7 = puVar8;
    if (0 < iVar9) {
      iVar10 = 0;
      iStack_4c = iVar9;
      do {
        piVar6 = piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), iStack_34 + iVar10,&piStack_54,0,0,0,0);
        if (cVar4 != '\0') {
          piVar6 = (int *)piStack_54[5];
          (**(code **)(**(int **)(param_1 + 0x60) + 100))((void *)(*(int *)(param_1 + 0x60)), piVar6);
          piStack_50 = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          GHIDRA_PART(uchar, iStack_4, 0) = 5;
          FUN_007e9350((void *)(param_1 + 0xa0),(int *)&piStack_50);
          GHIDRA_PART(uchar, iStack_4, 0) = 4;
          if (piStack_50 != (int *)0x0) {
            (**(code **)(*piStack_50 + 4))((void *)(piStack_50));
          }
        }
        iVar10 = iVar10 + 0xc;
        iStack_4c = iStack_4c + -1;
      } while (iStack_4c != 0);
      iStack_4c = 0;
      puVar7 = puStack_48;
    }
    GHIDRA_PART(uchar, iStack_4, 0) = 3;
    if (piStack_54 != (int *)0x0) {
      (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
    }
    puVar8 = puVar7 + 1;
    uVar2 = puVar7[1];
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef piStack_54
#undef piStack_50
#undef iStack_4c
#undef puStack_48
#undef uStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_007e9d00 @ 0x007e9d00 (SporeApp(V2).c:600752) [code_label, frame, regvars, vcall_this]
void FUN_007e9d00(void *this, short *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  int *piVar1;
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  ExceptionList = &local_c;
  FUN_00579a90(local_1c,param_1);
  local_4 = 0;
  FUN_00553f10((void *)((int)this + 0x174),local_1c);
  local_4 = 0xffffffff;
  if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  if (*(int *)((int)this + 0x16c) != 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x462dde3,0,0,0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e9db0 @ 0x007e9db0 (SporeApp(V2).c:600785) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e9db0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_007ea177();
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  float fVar15;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (100 < param_1) {
    param_1 = 100;
  }
  FUN_007e5e10();
  if (*(int *)((int)this + 0x16c) == 0) {
    if (*(char *)((int)this + 0x170) == '\0') {
      if ((*(char *)((int)this + 0x171) != '\0') || (*(char *)((int)this + 0x172) != '\0')) {
        piVar6 = (int *)SP_Renderer();
        iVar13 = -1;
        iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        cVar5 = *(char *)(iVar7 + 0x10);
        if (*(char *)((int)this + 0x171) != '\0') {
          cVar5 = cVar5 == '\0';
        }
        if (*(char *)((int)this + 0x172) != '\0') {
          iVar13 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          iVar7 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
          iVar13 = (iVar7 + 1) % iVar13;
        }
        piVar6 = (int *)SP_Renderer();
        (**(code **)(*piVar6 + 0x18))((void *)(piVar6), cVar5,0xffffffff,0xffffffff,iVar13);
        piVar6 = (int *)SP_Renderer();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        FUN_007c4b50(*(void **)((int)this + 0x58),
                     ((float)*piVar6 / (float)piVar6[1]) * (float)piVar6[7]);
        goto LAB_007e9eaa;
      }
    }
    else {
      piVar6 = (int *)FUN_0067dcf0();
      (**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0);
      *(undefined1 *)((int)this + 0x170) = 0;
  LAB_007e9eaa: ;
      *(undefined1 *)((int)this + 0x172) = 0;
      *(undefined1 *)((int)this + 0x171) = 0;
    }
    if (*(int *)((int)this + 0x174) != *(int *)((int)this + 0x178)) {
      iVar7 = *(int *)((int)this + 0x178) - *(int *)((int)this + 0x174) >> 4;
      if (0 < iVar7) {
        iVar13 = 0;
        do {
          FUN_00935fb0(*(LPCWSTR *)(*(int *)((int)this + 0x174) + iVar13));
          iVar13 = iVar13 + 0x10;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      puVar1 = *(undefined4 **)((int)this + 0x174);
      puVar9 = *(undefined4 **)((int)this + 0x178);
      piVar6 = FUN_0084ab40(puVar9,puVar9,puVar1);
      FUN_0084aad0(piVar6,*(int **)((int)this + 0x178));
      *(int *)((int)this + 0x178) =
           *(int *)((int)this + 0x178) + ((int)puVar9 - (int)puVar1 >> 4) * -0x10;
      SP_SetFPUPrecision();
      SP_SetFPURounding(0);
    }
  }
  if (*(uint *)((int)this + 0x168) != 0) {
    param_1 = *(uint *)((int)this + 0x168);
  }
  local_30 = *(float *)((int)this + 0x164);
  if (0 < *(int *)((int)this + 0x160)) {
    local_30 = 0.0;
  }
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.001;
  puVar1 = (undefined4 *)ghidra_f2p((fVar3 * local_30));
  fVar15 = fVar3 + *(float *)((int)this + 0xbc);
  *(float *)((int)this + 0xbc) = fVar15;
  if (43200.0 < fVar15) {
    *(float *)((int)this + 0xbc) = fVar15 - 43200.0;
  }
  fVar15 = *(float *)((int)this + 0xb8) + ghidra_p2f((void *)(puVar1));
  *(float *)((int)this + 0xb8) = fVar15;
  if (43200.0 < fVar15) {
    *(float *)((int)this + 0xb8) = fVar15 - 43200.0;
  }
  piVar6 = DAT_015fd918;
  iVar7 = DAT_015fd918[0xc];
  if (iVar7 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = FUN_006237a0(iVar7);
  }
  iVar2 = piVar6[0xd];
  if (iVar13 + iVar2 != *(int *)((int)this + 0x120)) {
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_006237a0(iVar7);
    }
    *(int *)((int)this + 0x120) = iVar2 + iVar7;
    if (*(int *)((int)this + 100) != 0) {
      bVar4 = FUN_006a25a0(piVar6,0x5e64da7);
      uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),bVar4);
      cVar5 = (**(code **)(**(int **)((int)this + 100) + 0x14))((void *)(*(int *)((int)this + 100)), 5);
      if (bVar4 != (bool)cVar5) {
        (**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)), 5,uStack_28);
        (**(code **)(**(int **)((int)this + 100) + 0x24))((void *)(*(int *)((int)this + 100)));
      }
    }
    uVar8 = FUN_006a2660(piVar6,0x615d767);
    FUN_006adc60(3,uVar8);
    uVar8 = FUN_006a2660(piVar6,0x615d768);
    FUN_006adc60(4,uVar8);
    uVar8 = FUN_006a2660(piVar6,0x615d769);
    FUN_006adc60(5,uVar8);
  }
  uVar8 = FUN_007e66a0((uint *)((int)this + 0x88));
  if ((char)uVar8 != '\0') {
    FUN_007e9a00((int)this);
  }
  if (*(int *)((int)this + 0x44) != 0) {
    uVar12 = 2;
    cVar5 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0xceb47cc0,&uStack_28);
    if ((cVar5 != '\0') && (*(short *)((int)puVar1 + 0x12) == 9)) {
      puVar9 = FUN_0041e990(puVar1);
      uVar12 = *puVar9;
    }
    (**(code **)(*(int *)this + 0x84))((void *)(this), uVar12);
  }
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_0068c590(*(void **)((int)this + 0x50));
  }
  if (*(int *)((int)this + 0x60) != 0) {
    FUN_007cddc0();
    piVar11 = (int *)((int)this + 0x68);
    piVar10 = piVar11;
    piVar14 = aiStack_20;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar14 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar14 = piVar14 + 1;
    }
    FUN_007e6210((undefined4 *)0x0);
    uVar8 = 0x20;
    piVar10 = piVar11;
    do {
      if (*(int *)((int)piVar10 + ((int)aiStack_20 - (int)piVar11)) != *piVar10) goto LAB_007ea177;
      uVar8 = uVar8 - 4;
      piVar10 = piVar10 + 1;
    } while (3 < uVar8);
    (**(code **)(**(int **)((int)this + 0x60) + 0xa8))((void *)(*(int *)((int)this + 0x60)), piVar11);
  }
LAB_007ea177: ;
  FUN_006b1fc0();
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x18))((void *)(*(int *)((int)this + 0x34)));
  }
  piVar11 = (int *)(**(code **)(**(int **)((int)this + 200) + 0x50))((void *)(*(int *)((int)this + 200)));
  if ((*(int *)(piVar6[0xf] + 0xa0) == 0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), param_1);
  }
  piVar11 = (int *)(**(code **)(**(int **)((int)this + 200) + 0x2c))((void *)(*(int *)((int)this + 200)));
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x3c))((void *)(piVar11), puVar1,fVar3);
  }
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x18))((void *)(*(int *)((int)this + 0x5c)), puVar1,fVar3);
  }
  if (*(int *)((int)this + 0x60) != 0) {
    uVar8 = FUN_008d2fb0(1000);
    uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),(char)uVar8);
    uVar8 = FUN_008d2fb0(0x3ea);
    uStack_2c = CONCAT31((int3)((uint)piVar6 >> 8),(char)uVar8);
    uVar8 = FUN_008d2fb0(0x3e9);
    uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),(char)uVar8);
    piVar6 = (int *)SP_Renderer();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    piVar6 = (int *)FUN_0067de00();
    if (piVar6 != (int *)0x0) {
      if (*(char *)((int)this + 0xb6) == '\0') {
        (**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x7fffffff,0x7fffffff,0,0,0);
      }
      else {
        (**(code **)(*piVar6 + 0x8c))
                  ((void *)(piVar6), *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),uStack_24,uStack_2c,
                   uStack_28);
      }
    }
    (**(code **)(**(int **)((int)this + 0x60) + 0x40))((void *)(*(int *)((int)this + 0x60)), puVar1,fVar3);
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x1c))((void *)(*(int *)((int)this + 0x5c)), param_1);
  }
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef aiStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007ea2f0 @ 0x007ea2f0 (SporeApp(V2).c:601006) [ci_lift, code_label, regvars]
undefined4 * FUN_007ea2f0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01213623();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  local_4 = 0;
  *param_1 = &PTR_LAB_014140a4;
  FUN_0083a9f0(param_1 + 4,1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083bcd0(param_1 + 4,"Application control","-listPacks^");
  ExceptionList = local_c;
  return param_1;
}

// FUN_007eaef0 @ 0x007eaef0 (SporeApp(V2).c:601029) [frame]
void FUN_007eaef0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0092e3d0(&local_8,2);
  *(undefined4 *)(param_1 + 0x30) = local_8;
  *(undefined4 *)(param_1 + 0x34) = local_4;
  return;
}
#undef local_8
#undef local_4

// EnableFileDump @ 0x007eaf20 (SporeApp(V2).c:601043)
void EnableFileDump(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x38) = param_1;
  return;
}

// FUN_007eaf50 @ 0x007eaf50 (SporeApp(V2).c:601052)
void FUN_007eaf50(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_007eb000 @ 0x007eb000 (SporeApp(V2).c:601089)
int * FUN_007eb000(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007eb060 @ 0x007eb060 (SporeApp(V2).c:601109)
void FUN_007eb060(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
      }
      param_3 = param_3 + 1;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return;
}

// FUN_007eb090 @ 0x007eb090 (SporeApp(V2).c:601128)
int FUN_007eb090(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x10);
  iVar4 = *piVar6;
  iVar3 = 0;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  while (iVar4 != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    iVar5 = 0;
    for (puVar2 = *(undefined4 **)(iVar4 + 4); puVar2 != (undefined4 *)(iVar4 + 4);
        puVar2 = (undefined4 *)*puVar2) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + iVar5;
    iVar4 = *(int *)(iVar4 + 0x10);
    while (iVar4 == 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar1;
    }
  }
  return iVar3;
}

// FUN_007eb100 @ 0x007eb100 (SporeApp(V2).c:601169) [ci_lift, frame, regvars, stackref]
int FUN_007eb100_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}
#undef local_8

// FUN_007eb140 @ 0x007eb140 (SporeApp(V2).c:601183) [frame, regvars, vcall_this]
undefined4 FUN_007eb140(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar6 = param_1;
  local_24 = this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x45a9b42;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  param_1 = (int *)&DAT_00000007;
  do {
    uVar7 = *(uint *)((int)this + 0xc);
    iVar1 = *(int *)((int)this + 8);
    for (piVar2 = *(int **)(iVar1 + ((uint)param_1 % uVar7) * 4); piVar2 != (int *)0x0;
        piVar2 = (int *)piVar2[4]) {
      if (param_1 == (int *)*piVar2) {
        piStack_18 = piVar2;
        iStack_14 = iVar1 + ((uint)param_1 % uVar7) * 4;
        ppiVar3 = &piStack_18;
        goto LAB_007eb1cd;
      }
    }
    iStack_c = iVar1 + uVar7 * 4;
    piStack_10 = *(int **)(iVar1 + uVar7 * 4);
    ppiVar3 = &piStack_10;
LAB_007eb1cd: ;
    piStack_28 = ppiVar3[1];
    if (*ppiVar3 == *(int **)(iVar1 + uVar7 * 4)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *ppiVar3 + 1;
    }
    uVar7 = 0;
    if (piVar2 != (int *)0x0) {
      uVar7 = 0;
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = uVar7 + 1;
      }
    }
    piVar4 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    uStack_2c = uVar7;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&uStack_2c,1,0);
    if (piVar2 != (int *)0x0) {
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = piVar4[6] - piVar4[5] >> 2;
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uStack_2c = piVar4[4];
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        uStack_20 = piVar4[2];
        iStack_1c = piVar4[3];
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        iStack_4 = iStack_1c;
        uStack_8 = uStack_20;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093ab10(piVar5,&uStack_8,1,0);
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uStack_2c = uVar7;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), piVar4[5],uVar7 * 4);
        this = local_24;
      }
    }
    param_1 = (int *)((int)param_1 + 1);
    if (&DAT_0000000c < param_1) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      iStack_4 = *(undefined4 *)((int)this + 0x2c);
      uStack_8 = *(uint *)((int)this + 0x28);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
      FUN_0093ab10(piVar6,&uStack_8,1,0);
      return CONCAT31(extraout_var,1);
    }
  } while( true );
}
#undef uStack_2c
#undef piStack_28
#undef local_24
#undef uStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef piStack_10
#undef iStack_c
#undef uStack_8
#undef iStack_4

// FUN_007eb360 @ 0x007eb360 (SporeApp(V2).c:601283)
undefined4 * FUN_007eb360(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_007eb000(this,param_1[1] - *param_1 >> 2);
  puVar1 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)this;
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
    }
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  return this;
}

// FUN_007eb3b0 @ 0x007eb3b0 (SporeApp(V2).c:601305)
void FUN_007eb3b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_007eb3f0 @ 0x007eb3f0 (SporeApp(V2).c:601324)
void FUN_007eb3f0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[5];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_007eb430 @ 0x007eb430 (SporeApp(V2).c:601346)
void FUN_007eb430(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar6 = param_2;
  iVar4 = *(int *)((int)this + 4);
  if ((undefined4 *)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar7 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    uVar5 = iVar4 + (int)param_2;
    if (uVar5 < uVar7) {
      uVar5 = uVar7;
    }
    if (uVar5 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)DoAllocateBuckets_e68c90(uVar5 * 4,&DAT_013ebc58,0);
    }
    puVar8 = param_2;
    for (puVar3 = *(undefined4 **)this; puVar1 = puVar6, puVar2 = puVar8, puVar3 != param_1;
        puVar3 = puVar3 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar3;
      }
      puVar8 = puVar8 + 1;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)((int)puVar1 + -1)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_3;
      }
      puVar2 = puVar2 + 1;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar8 + (int)puVar6;
    if (param_1 != puVar1) {
      puVar6 = (undefined4 *)((int)puVar3 + ((int)puVar6 * -4 - (int)puVar8) + (int)param_1);
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar6 != puVar1);
    }
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = param_2;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = param_2 + uVar5;
  }
  else if (param_2 != (undefined4 *)0x0) {
    param_3 = (undefined4 *)*param_3;
    puVar6 = *(undefined4 **)((int)this + 4);
    puVar3 = (undefined4 *)(iVar4 - (int)param_1 >> 2);
    if (puVar3 <= param_2) {
      FUN_0071e7a0(puVar6,(int)param_2 - (int)puVar3,&param_3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)puVar3) * 4;
      FUN_007eb060((int)param_1,(int)puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar3 * 4;
      FUN_0071e5e0(param_1,puVar6,&param_3);
      return;
    }
    FUN_007eb060((int)(puVar6 + -(int)param_2),(int)puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 4;
    FUN_00c16090((int)param_1,(int)(puVar6 + -(int)param_2),puVar6);
    FUN_0071e5e0(param_1,param_1 + (int)param_2,&param_3);
    return;
  }
  return;
}

// FileDump @ 0x007eb600 (SporeApp(V2).c:601433) [ci_lift, code_label, frame, regvars, vcall_this]
void FileDump_ghidra(int param_1)
{
  GHIDRA_FRAME(0x248);
  extern uint LAB_01216eb6();
  int *piVar1;
  bool bVar2;
  short *psVar3;
  DWORD DVar4;
  LPCVOID pvVar5;
#define local_248 GHIDRA_FVAR(wchar_t *, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_238 GHIDRA_FARR(undefined4, [139], 0x238)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216eb6;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x38) != '\0') {
    ExceptionList = &local_c;
    psVar3 = (short *)FUN_00688cf0();
    local_248 = (wchar_t *)0x0;
    local_244 = 0;
    local_240 = 0;
    FUN_00579a90(&local_248,psVar3);
    local_4 = 0;
    FUN_004e0850(&local_248,&DAT_014142a8);
    FUN_004e0850(&local_248,L"telemetry.dat");
    sym_0FileStream(local_238,local_248);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    bVar2 = EA_IO_FileStream_Open(local_238,3,4,1,0);
    if (bVar2) {
      FUN_00931c70(local_238,0,2);
      piVar1 = *(int **)(param_1 + 0x3c);
      DVar4 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      pvVar5 = (LPCVOID)FUN_0093ba70((int)piVar1);
      FUN_00931d30(local_238,pvVar5,DVar4);
      FUN_00931a70((int)local_238);
    }
    local_4 = local_4 & 0xffffff00;
    EA_IO_FileStream_FileStream(local_238);
    if ((2 < (int)(local_240 - (int)local_248 & 0xfffffffeU)) && (local_248 != (wchar_t *)0x0)) {
      FUN_00f47380((int)local_248);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_248
#undef local_244
#undef local_240
#undef local_238
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007eb720 @ 0x007eb720 (SporeApp(V2).c:601485) [code_label, regvars]
int FUN_007eb720(undefined4 *param_1)
{
  extern uint LAB_0120de94();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 8) = *param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    *(undefined4 *)(iVar1 + 0x10) = param_1[2];
    FUN_007eb360((void *)(iVar1 + 0x14),param_1 + 3);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_007eb7b0 @ 0x007eb7b0 (SporeApp(V2).c:601511)
void FUN_007eb7b0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[5];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_007eb7c0 @ 0x007eb7c0 (SporeApp(V2).c:601533)
void FUN_007eb7c0(int param_1)
{
  FUN_007eb3f0((undefined4 *)(param_1 + 4));
  return;
}

// FUN_007eb7d0 @ 0x007eb7d0 (SporeApp(V2).c:601542)
void FUN_007eb7d0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)FUN_007eb720(param_2 + 2);
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_007eb820 @ 0x007eb820 (SporeApp(V2).c:601559)
void FUN_007eb820(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = *(undefined4 **)((int)this + 0x10);
  if ((uint)((int)puVar2 - iVar1 >> 2) < param_1) {
    puVar3 = (undefined4 *)(param_1 - ((int)puVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_007eb430((void *)((int)this + 0xc),puVar2,puVar3,&param_1);
    return;
  }
  FUN_007eb3b0((void *)((int)this + 0xc),(undefined4 *)(iVar1 + param_1 * 4),puVar2);
  return;
}

// FUN_007eb870 @ 0x007eb870 (SporeApp(V2).c:601580) [code_label, regvars]
int FUN_007eb870(void *this, undefined4 *param_1)
{
  extern uint LAB_01216ec8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216ec8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  local_4 = 0;
  FUN_007eb7d0((int)this,(undefined4 *)*param_1,param_1);
  ExceptionList = local_c;
  return (int)this;
}

// FUN_007eb8d0 @ 0x007eb8d0 (SporeApp(V2).c:601600) [code_label, regvars]
undefined4 * FUN_007eb8d0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_007eb870(puVar1 + 1,param_1 + 1);
  }
  puVar1[4] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// FUN_007eb950 @ 0x007eb950 (SporeApp(V2).c:601625)
void FUN_007eb950(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_8 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
        puVar5 = *(undefined4 **)(iVar4 + 4);
        while (puVar5 != (undefined4 *)(iVar4 + 4)) {
          iVar2 = puVar5[5];
          puVar3 = (undefined4 *)*puVar5;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          FUN_00f47380((int)puVar5);
          puVar5 = puVar3;
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

// FUN_007eb9e0 @ 0x007eb9e0 (SporeApp(V2).c:601663)
int FUN_007eb9e0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar5 = *param_1 % *(uint *)((int)this + 8);
  puVar6 = (uint *)(*(int *)((int)this + 4) + uVar5 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar5 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar6;
      if (*param_1 == *puVar2) break;
      puVar6 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar5 = *puVar6;
    while ((uVar5 != 0 && (puVar2 = (uint *)*puVar6, *param_1 == *puVar2))) {
      *puVar6 = puVar2[4];
      puVar4 = (uint *)puVar2[1];
      while (puVar4 != puVar2 + 1) {
        uVar5 = puVar4[5];
        puVar3 = (uint *)*puVar4;
        if ((uVar5 != 0) && (*(int *)(uVar5 - 4) != 0)) {
          FUN_00f47380(uVar5);
        }
        FUN_00f47380((int)puVar4);
        puVar4 = puVar3;
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar5 = *puVar6;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_007ebaa0 @ 0x007ebaa0 (SporeApp(V2).c:601705) [frame]
void FUN_007ebaa0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_007eb8d0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_007eaf50(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_007ebb60 @ 0x007ebb60 (SporeApp(V2).c:601751)
void FUN_007ebb60(void *this, uint param_1)
{
  if (param_1 == 0xffffffff) {
    FUN_007eb950(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  FUN_007eb9e0((void *)((int)this + 0xc),&param_1);
  return;
}

// FUN_007ebba0 @ 0x007ebba0 (SporeApp(V2).c:601765) [frame]
void FUN_007ebba0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint **ppuVar6;
  int *piVar7;
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar5 = param_1;
  piVar7 = (int *)0x0;
  do {
    if ((param_2 == (int *)0xffffffff) || (piVar7 == param_2)) {
      uVar1 = *(uint *)((int)this + 0x14);
      iVar2 = *(int *)((int)this + 0x10);
      for (puVar3 = *(uint **)(iVar2 + ((uint)piVar7 % uVar1) * 4); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[4]) {
        if (piVar7 == (int *)*puVar3) {
          local_18 = puVar3;
          local_14 = iVar2 + ((uint)piVar7 % uVar1) * 4;
          ppuVar6 = &local_18;
          goto LAB_007ebc01;
        }
      }
      local_10 = *(uint **)(iVar2 + uVar1 * 4);
      local_c = iVar2 + uVar1 * 4;
      ppuVar6 = &local_10;
LAB_007ebc01: ;
      if ((*ppuVar6 != *(uint **)(iVar2 + *(int *)((int)this + 0x14) * 4)) &&
         (puVar3 = *ppuVar6 + 1, puVar3 != (uint *)0x0)) {
        for (puVar4 = (uint *)*puVar3; puVar4 != puVar3; puVar4 = (uint *)*puVar4) {
          local_8 = puVar4[2];
          local_4 = puVar4[3];
          FUN_0093ab10(piVar5,&local_8,1,0);
          param_1 = piVar7;
          FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
          param_1 = (int *)puVar4[4];
          FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
          FUN_0093aa70(piVar5,(uint *)puVar4[5],(int)(puVar4[6] - puVar4[5]) >> 2,0);
        }
      }
      if (piVar7 == (int *)0xffffffff) {
        param_1 = piVar7;
        FUN_007eb950(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      else {
        param_1 = piVar7;
        FUN_007eb9e0((void *)((int)this + 0xc),(uint *)&param_1);
      }
    }
    piVar7 = (int *)((int)piVar7 + 1);
    if ((int *)0x6 < piVar7) {
      return;
    }
  } while( true );
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007ebce0 @ 0x007ebce0 (SporeApp(V2).c:601833) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007ebce0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01216f02();
  undefined4 stack0xffffffac;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define auStack_4c GHIDRA_FARR(undefined4, [10], 0x4c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01216f02;
  local_c = ExceptionList;
  if ((param_1 == 0xffffffff) || (param_1 < 7)) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,&DAT_013ebc58,0);
    local_4 = (int *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0093bd50(puVar2);
    }
    piVar1 = *(int **)((int)this + 0x3c);
    local_4 = (int *)0xffffffff;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x3c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_0093bb40(*(void **)((int)this + 0x3c),1,1.0);
    FUN_0093bb40(*(void **)((int)this + 0x3c),2,2.0);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x28))((void *)(*(int *)((int)this + 0x3c)), 0,0);
    FUN_007ebba0(this,*(int **)((int)this + 0x3c),local_4);
    FileDump((int)this);
    uStack_24 = 0;
    LOCK();
    UNLOCK();
    uStack_1c = 0;
    local_c = &DAT_00000001;
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x46d05ee,&stack0xffffffac,0);
    piVar3 = *(int **)((int)this + 0x3c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3c) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    local_4 = (int *)0xffffffff;
    FUN_00421cf0(auStack_4c);
  }
  ExceptionList = local_c;
  return;
}
#undef auStack_4c
#undef uStack_24
#undef uStack_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ebe40 @ 0x007ebe40 (SporeApp(V2).c:601896)
void FUN_007ebe40(int param_1)
{
  FUN_007eb950(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007ebe70 @ 0x007ebe70 (SporeApp(V2).c:601909) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007ebe70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216f2e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_FUN_014142c0;
  local_4 = 2;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  FUN_007eb950(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ebf20 @ 0x007ebf20 (SporeApp(V2).c:601938) [vcall_this]
int FUN_007ebf20(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -4) + -1;
  *(int *)(param_1 + -4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + -4) = 1;
    (*(code *)**(undefined4 **)(param_1 + -8))((void *)(param_1 + -8), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_007ebf90 @ 0x007ebf90 (SporeApp(V2).c:601955) [vcall_this]
undefined4 FUN_007ebf90(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_007eb950(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007ebfd0 @ 0x007ebfd0 (SporeApp(V2).c:601974) [code_label, frame, regvars]
undefined4 *** FUN_007ebfd0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01216f50();
#define local_34 GHIDRA_FVAR(undefined4 ***, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 ***, 0x30)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216f50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00db4780(this,&local_34,param_1);
  if (local_34 != *(undefined4 ****)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_34 + 1;
  }
  local_34 = &local_34;
  local_1c = *param_1;
  local_4 = 0;
  local_30 = local_34;
  FUN_007eb870(local_18,local_34);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_007ebaa0(this,local_28,&local_1c);
  FUN_007eb3f0(local_18);
  FUN_007eb3f0(&local_34);
  ExceptionList = local_c;
  return (undefined4 ***)(local_28[0] + 4);
}
#undef local_34
#undef local_30
#undef local_28
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ec0a0 @ 0x007ec0a0 (SporeApp(V2).c:602012)
undefined4 * FUN_007ec0a0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_FUN_014142c0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}

// FUN_007ec140 @ 0x007ec140 (SporeApp(V2).c:602034)
undefined4 * FUN_007ec140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ebe70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ec160 @ 0x007ec160 (SporeApp(V2).c:602046) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_007ec160_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01216fa8();
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuVar3;
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216fa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_007eb090((int)this);
  if (0x2800 < (uint)(iVar1 * 0x20)) {
    FUN_007ebce0(this,param_1);
  }
  pppuVar2 = FUN_007ebfd0((void *)((int)this + 0xc),&param_1);
  FUN_0092e3d0(local_2c,2);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ppuVar3 = (undefined4 **)FUN_007eb720(local_2c);
  *ppuVar3 = pppuVar2;
  ppuVar3[1] = pppuVar2[1];
  *pppuVar2[1] = ppuVar3;
  pppuVar2[1] = ppuVar3;
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  pppuVar2[1][4] = param_2;
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ec220 @ 0x007ec220 (SporeApp(V2).c:602094) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007ec220(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01216fa8();
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  undefined4 **ppuVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
  undefined4 **this_00;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar6 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216fa8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_3c = this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_38,1,0);
  piStack_50 = (int *)&DAT_0000000c;
  uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
  if (uVar3 < 0x1c0012) {
    piStack_50 = (int *)0x9;
  }
  else {
    uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
    if (uVar3 < 0x1c0013) {
      piStack_50 = (int *)&DAT_0000000f;
    }
  }
  param_1 = (int *)&DAT_00000007;
  if ((int *)0x6 < piStack_50) {
    do {
      pppuVar4 = FUN_007ebfd0((void *)((int)this + 4),(uint *)&param_1);
      piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_44,1,0);
      uStack_48 = 0;
      if (uStack_44 != 0) {
        do {
          FUN_0092e3d0(auStack_2c,2);
          iStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_4 = 0;
          ppuVar5 = (undefined4 **)FUN_007eb720(auStack_2c);
          *ppuVar5 = pppuVar4;
          ppuVar5[1] = pppuVar4[1];
          *pppuVar4[1] = ppuVar5;
          pppuVar4[1] = ppuVar5;
          uStack_4 = 0xffffffff;
          if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
            FUN_00f47380(iStack_20);
          }
          ppuVar5 = pppuVar4[1];
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a780(piVar2,(uint *)(ppuVar5 + 4),1,0);
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a800(piVar2,(uint *)&puStack_34,1,0);
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a780(piVar2,&uStack_4c,1,0);
          ppuVar5[2] = puStack_34;
          ppuVar5[3] = puStack_30;
          puVar1 = ppuVar5[6];
          this_00 = ppuVar5 + 5;
          uVar3 = (int)puVar1 - (int)ppuVar5[5] >> 2;
          if (uVar3 < uStack_4c) {
            puStack_40 = (undefined4 *)0x0;
            FUN_007eb430(this_00,puVar1,(undefined4 *)(uStack_4c - uVar3),&puStack_40);
          }
          else {
            puStack_40 = ppuVar5[5] + uStack_4c;
            ppuVar5[6] = ppuVar5[6] + -((int)puVar1 - (int)puStack_40 >> 2);
          }
          (**(code **)(*piVar6 + 0x34))((void *)(piVar6), *this_00,uStack_4c * 4);
          uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
          if ((uVar3 < 0x230002) &&
             ((((param_1 == (int *)&DAT_00000007 || (param_1 == (int *)&DAT_00000008)) ||
               (param_1 == (int *)0x9)) ||
              ((param_1 == (int *)&DAT_0000000a || (param_1 == (int *)&DAT_0000000b)))))) {
            puVar1 = ppuVar5[6];
            uVar7 = uStack_4c + 1;
            uVar3 = (int)puVar1 - (int)*this_00 >> 2;
            if (uVar3 < uVar7) {
              puStack_40 = (undefined4 *)0x0;
              FUN_007eb430(this_00,puVar1,(undefined4 *)(uVar7 - uVar3),&puStack_40);
            }
            else {
              puStack_40 = *this_00 + uVar7;
              ppuVar5[6] = ppuVar5[6] + -((int)puVar1 - (int)puStack_40 >> 2);
            }
            (*this_00)[0xb] = 0x41200000;
          }
          uStack_48 = uStack_48 + 1;
          this = local_3c;
        } while (uStack_48 < uStack_44);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 <= piStack_50);
  }
  piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093a800(piVar6,(uint *)((int)this + 0x28),1,0);
  ExceptionList = pvStack_c;
  return CONCAT31(extraout_var,1);
}
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef local_3c
#undef uStack_38
#undef puStack_34
#undef puStack_30
#undef auStack_2c
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007ec550 @ 0x007ec550 (SporeApp(V2).c:602225) [ci_lift, unknown_ret]
undefined4 FUN_007ec550_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ec580 @ 0x007ec580 (SporeApp(V2).c:602241) [vcall_this]
int * FUN_007ec580(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_2;
  piVar3 = (int *)((param_2[1] - *param_2) / 0xc);
  param_2 = piVar3;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x38))((void *)(param_1), *piVar1 + iVar2,0xc);
      iVar2 = iVar2 + 0xc;
      piVar3 = (int *)((int)piVar3 + -1);
    } while (piVar3 != (int *)0x0);
  }
  return param_1;
}

// FUN_007ec5e0 @ 0x007ec5e0 (SporeApp(V2).c:602265)
void FUN_007ec5e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01414388;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[10] = 0x41400000;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = DAT_01639970;
  param_1[0xf] = DAT_01639974;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return;
}

// FUN_007ec660 @ 0x007ec660 (SporeApp(V2).c:602296)
void FUN_007ec660(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_007ec6d0 @ 0x007ec6d0 (SporeApp(V2).c:602323) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007ec6d0_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  uint uVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  uVar2 = *(int *)(uVar1 + 0x10) - *(int *)(uVar1 + 0xc) >> 1;
  param_2 = uVar2;
  FUN_0093aa70(param_1,&param_2,1,0);
  FUN_0093a9d0(param_1,*(undefined2 **)(uVar1 + 0xc),uVar2,0);
  local_8 = *(uint *)(uVar1 + 0x20);
  local_4 = *(undefined4 *)(uVar1 + 0x24);
  FUN_0093ab10(param_1,&local_8,1,0);
  param_2 = *(uint *)(uVar1 + 0x28);
  FUN_0093aa70(param_1,&param_2,1,0);
  local_8 = *(uint *)(uVar1 + 0x30);
  local_4 = *(undefined4 *)(uVar1 + 0x34);
  FUN_0093ab10(param_1,&local_8,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x38,8);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_007ec580(param_1,(int *)(uVar1 + 0x44));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x58));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x6c));
  return;
}
#undef local_8
#undef local_4

// FUN_007ec7f0 @ 0x007ec7f0 (SporeApp(V2).c:602356) [frame]
void FUN_007ec7f0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00951740(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00951740(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007ec9c0 @ 0x007ec9c0 (SporeApp(V2).c:602429)
undefined4 * FUN_007ec9c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ec660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ecc30 @ 0x007ecc30 (SporeApp(V2).c:602441)
void FUN_007ecc30(double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *param_2;
  iVar4 = param_2[1] - iVar2 >> 0x1f;
  if ((param_2[1] - iVar2) / 0xc + iVar4 != iVar4) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      *(float *)(iVar4 + iVar2) = *(float *)(iVar4 + iVar2) * param_1;
      pfVar1 = (float *)(iVar4 + 8 + iVar2);
      *(float *)(iVar4 + 4 + iVar2) = *(float *)(iVar4 + 4 + iVar2) * param_1;
      *pfVar1 = *pfVar1 * param_1;
      iVar2 = *param_2;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < (uint)((param_2[1] - iVar2) / 0xc));
  }
  return;
}

// FUN_007ed160 @ 0x007ed160 (SporeApp(V2).c:602469)
undefined4 * FUN_007ed160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 200);
  if ((1 < *(int *)((int)this + 0xd0) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007ec660((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ed1b0 @ 0x007ed1b0 (SporeApp(V2).c:602488)
void FUN_007ed1b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007ed275;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,&DAT_013ebc58,0);
LAB_007ed275: ;
  puVar3 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_007ed2e0 @ 0x007ed2e0 (SporeApp(V2).c:602554) [code_label, regvars, vcall_this]
void FUN_007ed2e0(undefined4 param_1, int *param_2)
{
  extern uint LAB_01217144();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01217144;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"ArgScript/TextEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_014143c8;
    puVar1[0xe] = 0x6254f2e;
    FUN_007ec5e0(puVar1 + 0x10);
    puVar1[0x32] = &_Src_01667bac;
    puVar1[0x33] = &_Src_01667bac;
    puVar1[0x34] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_DAT_0153fd3c;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_DAT_0153fd3c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupText",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01414370;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_DAT_0153fd3c,puVar1);
  ExceptionList = puVar2;
  return;
}

// push_back_ef8fd0 @ 0x007ed3e0 (SporeApp(V2).c:602601)
void push_back_ef8fd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_007ed1b0(this,puVar1,param_1);
  }
  return;
}

// FUN_007ed420 @ 0x007ed420 (SporeApp(V2).c:602624) [frame]
void FUN_007ed420(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_007ec7f0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_007ed490 @ 0x007ed490 (SporeApp(V2).c:602643) [frame, vcall_this]
void FUN_007ed490(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar5 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x4c);
  FUN_009e0480(puVar5,(undefined4 *)*puVar5,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x50));
  iVar6 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar6 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar5 = *(undefined4 **)(iVar1 + 0x50);
      if (puVar5 < *(undefined4 **)(iVar1 + 0x54)) {
        *(undefined4 **)(iVar1 + 0x50) = puVar5 + 3;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar3;
          puVar5[1] = puVar3[1];
          puVar5[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0x4c),puVar5,puVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_10);
  }
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar4 = strstr(pcVar4,(char *)&_SubStr_01414598);
  if (pcVar4 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x4c));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_007ed670 @ 0x007ed670 (SporeApp(V2).c:602690) [frame, vcall_this]
void FUN_007ed670(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,0x7fffffff);
  iVar5 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar5 + 0x78);
  _Dst = *(void **)(iVar5 + 0x74);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar5 + 0x78) = *(int *)(iVar5 + 0x78) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar5 = 0;
  if (0 < local_8) {
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar5 * 4));
      fStack_c = (float)fVar6;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar3 = *(float **)(iVar2 + 0x78);
      if (pfVar3 < *(float **)(iVar2 + 0x7c)) {
        *(float **)(iVar2 + 0x78) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x74),pfVar3,&fStack_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  uVar4 = HasFlag(param_1,"parentScale");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 1;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_007ed740 @ 0x007ed740 (SporeApp(V2).c:602741)
int FUN_007ed740(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  if ((undefined4 *)(param_1 + 0xc) != (undefined4 *)((int)this + 0xc)) {
    FUN_00423650((undefined4 *)((int)this + 0xc),*(void **)(param_1 + 0xc),
                 *(undefined2 **)(param_1 + 0x10));
  }
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_006f5cd0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  return (int)this;
}

// FUN_007ed7c0 @ 0x007ed7c0 (SporeApp(V2).c:602765) [code_label, regvars]
undefined4 * FUN_007ed7c0(void *this, int param_1)
{
  extern uint LAB_01217179();
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Dst;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217179;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01414388;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  pvVar2 = *(void **)(param_1 + 0xc);
  local_4 = 0;
  iVar4 = *(int *)(param_1 + 0x10) - (int)pvVar2 >> 1;
  FUN_00429760(this_00,iVar4 + 1);
  _Dst = (void *)*this_00;
  sVar3 = iVar4 * 2;
  memcpy(_Dst,pvVar2,sVar3);
  puVar1 = (undefined2 *)((int)_Dst + sVar3);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_006f50f0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_004aa350((undefined4 *)((int)this + 0x58),
               *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  sVar3 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58);
  pvVar2 = memcpy(*(void **)((int)this + 0x58),*(void **)(param_1 + 0x58),sVar3);
  *(void **)((int)this + 0x5c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_004aa350((undefined4 *)((int)this + 0x6c),
               *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2);
  sVar3 = *(int *)(param_1 + 0x70) - (int)*(void **)(param_1 + 0x6c);
  pvVar2 = memcpy(*(void **)((int)this + 0x6c),*(void **)(param_1 + 0x6c),sVar3);
  *(void **)((int)this + 0x70) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_007ed920 @ 0x007ed920 (SporeApp(V2).c:602826) [vcall_this]
int * FUN_007ed920(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_007ed420(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *piVar2 + iVar3,0xc);
      piVar4 = (int *)((int)piVar4 + 1);
      iVar3 = iVar3 + 0xc;
    } while (piVar4 < param_1);
  }
  return piVar1;
}

// FUN_007edaf0 @ 0x007edaf0 (SporeApp(V2).c:602852) [frame, vcall_this]
void FUN_007edaf0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  FUN_0093a780(param_1,&local_4,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a780(piVar1,(uint *)&param_1,1,0);
  FUN_00429520((undefined4 *)(iVar2 + 0xc),(uint)param_1);
  FUN_0093a700(piVar1,*(undefined2 **)(iVar2 + 0xc),(int)param_1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x30),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x38,8);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x40),1,0);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x44));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x58));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x6c));
  return;
}
#undef local_4

// FUN_007edc10 @ 0x007edc10 (SporeApp(V2).c:602881) [code_label]
#undef _DAT_01676494
#undef _DAT_0167649c
#undef _DAT_016764a0
#undef _DAT_016764a8
#undef _DAT_016764ac
#define _DAT_01676494 (*(undefined4 *)GIMG(0x1676494))
#define _DAT_0167649c (*(undefined4 *)GIMG(0x167649c))
#define _DAT_016764a0 (*(undefined4 *)GIMG(0x16764a0))
#define _DAT_016764a8 (*(undefined4 *)GIMG(0x16764a8))
#define _DAT_016764ac (*(undefined4 *)GIMG(0x16764ac))
void FUN_007edc10(void)
{
  extern uint LAB_007ec7d0();
  extern uint LAB_007edbc0();
  _DAT_01676494 = FUN_007ed2e0;
  _DAT_0167649c = &LAB_007edbc0;
  _DAT_016764a0 = &LAB_007ec7d0;
  _DAT_016764a8 = 1;
  _DAT_016764ac = 1;
  return;
}
#undef _DAT_01676494
#undef _DAT_0167649c
#undef _DAT_016764a0
#undef _DAT_016764a8
#undef _DAT_016764ac

// FUN_007edc40 @ 0x007edc40 (SporeApp(V2).c:602894) [vcall_this]
void FUN_007edc40(void *this, int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return;
}

// FUN_007edc90 @ 0x007edc90 (SporeApp(V2).c:602906) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007edc90_ghidra(undefined4 *param_1)
{
  extern uint LAB_012171c3();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012171c3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01414618;
  param_1[1] = &PTR_LAB_01414614;
  local_4 = 1;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  SP_cString_cString(param_1 + 0xc);
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007edd10 @ 0x007edd10 (SporeApp(V2).c:602932)
void FUN_007edd10(int param_1)
{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 1;
    if ((*(uint *)(iVar1 + 0x20) & *(uint *)(iVar1 + 0x24)) != 0xffffffff) {
      iVar3 = *(int *)(iVar1 + 0x20);
      uVar2 = __aullshr(0x20,*(uint *)(iVar1 + 0x24));
      FUN_006b54b0((void *)(param_1 + 0x30),(uint)uVar2,iVar3);
    }
  }
  return;
}

// FUN_007edd50 @ 0x007edd50 (SporeApp(V2).c:602953)
void FUN_007edd50(int param_1)
{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (-1 < *(int *)(param_1 + 0x18)) {
      FUN_006ee940(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
  }
  return;
}

// FUN_007edd80 @ 0x007edd80 (SporeApp(V2).c:602968) [ci_lift, unknown_ret]
undefined4 FUN_007edd80_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0xc),
     (*(uint *)(iVar2 + 0x20) & *(uint *)(iVar2 + 0x24)) != 0xffffffff)) {
    piVar1 = (int *)SP_cString_c_str(param_1 + 0x30);
  }
  else {
    piVar1 = *(int **)(iVar2 + 0xc);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = FUN_006f1770(*(void **)(param_1 + 0x10),piVar1,*(undefined4 *)(iVar2 + 0x30),
                       *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x28),
                       (int *)(param_1 + 0x18));
  if ((char)uVar3 != '\0') {
    FUN_006e7aa0(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x15)
                );
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007edde0 @ 0x007edde0 (SporeApp(V2).c:602997) [code_label, regvars]
undefined4 * FUN_007edde0(void *this, undefined4 param_1)
{
  extern uint LAB_012171d8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined ***)this = &PTR_FUN_01414618;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01414614;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 1;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = DAT_01639c18;
  *(undefined4 *)((int)this + 0x24) = DAT_01639c1c;
  *(undefined4 *)((int)this + 0x28) = DAT_01639c20;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_006b5060((undefined4 *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x44) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_007ede90 @ 0x007ede90 (SporeApp(V2).c:603030)
undefined4 * FUN_007ede90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007edc90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ee060 @ 0x007ee060 (SporeApp(V2).c:603042) [vcall_this]
void FUN_007ee060(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_24;
  
  if ((*(int *)((int)this + 0x18) < 0) && (FUN_007edd80((int)this), *(int *)((int)this + 0x18) < 0))
  {
    (**(code **)(*(int *)this + 0xc))((void *)(this), 1);
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x6c);
  local_24 = *(float *)((int)this + 0x1c);
  if (pfVar2 != *(float **)(iVar1 + 0x70)) {
    iVar3 = (*(int *)(iVar1 + 0x70) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar6 = *pfVar2;
    }
    else {
      fVar7 = (float)iVar3;
      if (iVar3 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar7;
      fVar7 = fVar7 - (float)iVar3;
      if (fVar7 <= 0.0) {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
      }
      else {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
        fVar6 = (*(float *)(*(int *)(iVar1 + 0x6c) + 4 + iVar3 * 4) - fVar6) * fVar7 + fVar6;
      }
    }
    local_24 = fVar6 * local_24;
  }
  if ((*(int *)((int)this + 0x44) == 0) &&
     ((*(uint *)(*(int *)((int)this + 0xc) + 0x20) & *(uint *)(*(int *)((int)this + 0xc) + 0x24)) !=
      0xffffffff)) {
    SP_cString_c_str((int)this + 0x30);
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x44);
  fVar7 = 1.0;
  fVar6 = 1.0;
  fVar5 = 1.0;
  fVar8 = 1.0;
  if (pfVar2 != *(float **)(iVar1 + 0x48)) {
    iVar3 = (*(int *)(iVar1 + 0x48) - (int)pfVar2) / 0xc + -1;
    if (iVar3 == 0) {
      fVar7 = *pfVar2;
      fVar6 = pfVar2[1];
      fVar5 = pfVar2[2];
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar7 = *(float *)(*(int *)(iVar1 + 0x44) + iVar3 * 0xc);
        iVar1 = *(int *)(iVar1 + 0x44) + iVar3 * 0xc;
        fVar6 = *(float *)(iVar1 + 4);
        fVar5 = *(float *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x44);
        pfVar2 = (float *)(iVar1 + iVar3 * 0xc);
        fVar7 = *pfVar2 + (*(float *)(iVar1 + 0xc + iVar3 * 0xc) - *(float *)(iVar1 + iVar3 * 0xc))
                          * fVar5;
        fVar6 = pfVar2[1] +
                (*(float *)(iVar1 + 0x10 + iVar3 * 0xc) - *(float *)(iVar1 + 4 + iVar3 * 0xc)) *
                fVar5;
        fVar5 = pfVar2[2] +
                (*(float *)(iVar1 + 0x14 + iVar3 * 0xc) - *(float *)(iVar1 + 8 + iVar3 * 0xc)) *
                fVar5;
      }
    }
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x58);
  if (pfVar2 != *(float **)(iVar1 + 0x5c)) {
    iVar3 = (*(int *)(iVar1 + 0x5c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar8 = *pfVar2;
    }
    else {
      fVar4 = (float)iVar3;
      if (iVar3 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar4 = fVar4 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar4;
      fVar4 = fVar4 - (float)iVar3;
      if (fVar4 <= 0.0) {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
      }
      else {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
        fVar8 = (*(float *)(*(int *)(iVar1 + 0x58) + 4 + iVar3 * 4) - fVar8) * fVar4 + fVar8;
      }
    }
  }
  FUN_006e79b0(*(void **)((int)this + 0x10),*(int *)((int)this + 0x18),*(float *)((int)this + 0x20),
               *(undefined4 *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28),local_24,fVar7,
               fVar6,fVar5,fVar8,*(float *)(*(int *)((int)this + 0xc) + 0x38),
               *(float *)(*(int *)((int)this + 0xc) + 0x3c));
  fVar7 = *(float *)(*(int *)((int)this + 0xc) + 0x40) * param_1 + *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x2c) = fVar7;
  if (1.0 <= fVar7) {
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 1 & 1) != 0) {
      *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
      return;
    }
    (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
  }
  return;
}

// VolumeEffectSetup @ 0x007ee3e0 (SporeApp(V2).c:603174) [code_label, regvars]
undefined4 * VolumeEffectSetup(undefined4 param_1)
{
  extern uint LAB_0121720a();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x48,"Swarm",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007edde0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007ee450 @ 0x007ee450 (SporeApp(V2).c:603202) [code_label]
#undef _DAT_01676498
#undef _DAT_0167649c
#undef _DAT_016764a8
#undef _DAT_016764ac
#define _DAT_01676498 (*(undefined4 *)GIMG(0x1676498))
#define _DAT_0167649c (*(undefined4 *)GIMG(0x167649c))
#define _DAT_016764a8 (*(undefined4 *)GIMG(0x16764a8))
#define _DAT_016764ac (*(undefined4 *)GIMG(0x16764ac))
void FUN_007ee450(void)
{
  extern uint LAB_007edbc0();
  _DAT_01676498 = VolumeEffectSetup;
  _DAT_0167649c = &LAB_007edbc0;
  _DAT_016764a8 = 1;
  _DAT_016764ac = 1;
  return;
}
#undef _DAT_01676498
#undef _DAT_0167649c
#undef _DAT_016764a8
#undef _DAT_016764ac
