/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b1f60 @ 0x006b1f60 (SporeApp(V2).c:389138)
uint FUN_006b1f60(undefined *param_1)
{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      if (ppuVar1[5] == param_1) {
        return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
      }
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1);
    } while (ppuVar1 != &PTR_LOOP_0152fdc8);
  }
  return (uint)ppuVar1 & 0xffffff00;
}

// FUN_006b1f90 @ 0x006b1f90 (SporeApp(V2).c:389157) [ci_lift, frame, regvars, stackref]
undefined * FUN_006b1f90_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0152fdc4,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_0152fdc8) {
    return local_4[5];
  }
  return (undefined *)0x0;
}
#undef local_4

// FUN_006b1fc0 @ 0x006b1fc0 (SporeApp(V2).c:389171) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_006b1fc0_ghidra(void)
{
  undefined **ppuVar1;
  
  for (ppuVar1 = (undefined **)PTR_LOOP_0152fdcc; ppuVar1 != &PTR_LOOP_0152fdc8;
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1)) {
    if ((int *)ppuVar1[6] != (int *)0x0) {
      (**(code **)(*(int *)ppuVar1[6] + 0x24))();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b2000 @ 0x006b2000 (SporeApp(V2).c:389187) [frame, vcall_this]
char FUN_006b2000(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_8 = 0x11ac19c;
  sym_1_find_5c3d00(&DAT_0152fdc4,(int *)&local_4,&local_8);
  if ((local_4 != &PTR_LOOP_0152fdc8) && (puVar1 = local_4[5], puVar1 != (undefined *)0x0)) {
    FUN_006acfe0((uint *)(param_1 + 2),param_1);
    if (param_2 != '\0') {
      cVar2 = FUN_006b4b60(param_1,(int)puVar1,(int *)0x0,(undefined4 *)0x0);
      return cVar2;
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_1,0,puVar1,0,0);
    return cVar2;
  }
  return '\0';
}
#undef local_8
#undef local_4

// FUN_006b2090 @ 0x006b2090 (SporeApp(V2).c:389213) [frame, vcall_this]
char FUN_006b2090(undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_8 = 0x11ac1ac;
  sym_1_find_5c3d00(&DAT_0152fdc4,(int *)&local_4,&local_8);
  if ((local_4 != &PTR_LOOP_0152fdc8) && (puVar1 = local_4[5], puVar1 != (undefined *)0x0)) {
    if (param_2 != '\0') {
      cVar2 = FUN_006b4b60(param_1,(int)puVar1,(int *)0x0,(undefined4 *)0x0);
      return cVar2;
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), param_1,0,puVar1,0,0);
    return cVar2;
  }
  return '\0';
}
#undef local_8
#undef local_4

// FUN_006b2110 @ 0x006b2110 (SporeApp(V2).c:389238) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006b2110_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120e428();
  wchar_t *pwVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  int *unaff_ESI;
#define local_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e428;
  pvStack_c = ExceptionList;
  local_24 = (wchar_t *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  pwVar1 = local_24;
  if (piVar4 != (int *)0x0) {
    if (local_24 != (wchar_t *)0x0) {
      local_24 = (wchar_t *)0x0;
      (**(code **)(*(int *)pwVar1 + 4))((void *)(pwVar1));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x1c7ac81,&local_24);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*(int *)local_24 + 0x1c))((void *)(local_24), 0x4334f33);
      if (cVar3 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), 0x4334f33);
        if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = puVar5[2];
        }
        if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
        puStack_20 = puVar5 + (uVar7 & 0xfffffffe) * 4;
        if (puVar5 < puStack_20) {
          do {
            pwVar1 = (wchar_t *)*puVar5;
            iVar2 = puVar5[1];
            uVar6 = wcstoul(pwVar1,&local_24,0x10);
            if ((int)local_24 - (int)pwVar1 >> 1 == iVar2 - (int)pwVar1 >> 1) {
              (**(code **)(*param_1 + 0x4c))((void *)(param_1), puVar5[4],uVar6);
            }
            puVar5 = puVar5 + 8;
          } while (puVar5 < puStack_20);
        }
      }
      cVar3 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x4334f34);
      if (cVar3 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*(int *)local_24 + 0x28))((void *)(local_24), 0x4334f34);
        puVar5 = FUN_00454b10(puVar5);
        uStack_1c = *puVar5;
        uStack_18 = puVar5[1];
        (**(code **)(*param_1 + 0x70))((void *)(param_1), puVar5[2]);
      }
    }
  }
  local_4 = 0xffffffff;
  if (local_24 != (wchar_t *)0x0) {
    (**(code **)(*(int *)local_24 + 4))((void *)(local_24));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef puStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b22a0 @ 0x006b22a0 (SporeApp(V2).c:389319) [vcall_this]
int * FUN_006b22a0(undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined **ppuVar3;
  
  ppuVar3 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      piVar1 = (int *)ppuVar3[5];
      cVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,0,1,6,1,0);
      if (cVar2 != '\0') {
        return piVar1;
      }
      ppuVar3 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar3);
    } while (ppuVar3 != &PTR_LOOP_0152fdc8);
  }
  return (int *)0x0;
}

// FUN_006b22f0 @ 0x006b22f0 (SporeApp(V2).c:389342) [vcall_this]
undefined * FUN_006b22f0(undefined4 param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined **ppuVar4;
  
  piVar2 = (int *)FUN_0067dcd0();
  ppuVar4 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      puVar1 = ppuVar4[5];
      iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_1,0,puVar1);
      if (iVar3 != 0) {
        return puVar1;
      }
      ppuVar4 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar4);
    } while (ppuVar4 != &PTR_LOOP_0152fdc8);
  }
  return (undefined *)0x0;
}

// FUN_006b2350 @ 0x006b2350 (SporeApp(V2).c:389367) [ci_lift, vcall_unknown_this]
void FUN_006b2350_ghidra(void)
{
  undefined **ppuVar1;
  
  for (ppuVar1 = (undefined **)PTR_LOOP_0152fdcc; ppuVar1 != &PTR_LOOP_0152fdc8;
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1)) {
    (**(code **)(*(int *)ppuVar1[5] + 0x24))();
  }
  return;
}

// FUN_006b2380 @ 0x006b2380 (SporeApp(V2).c:389381) [code_label, regvars]
int FUN_006b2380(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_006b1e90((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_006b2400 @ 0x006b2400 (SporeApp(V2).c:389405) [code_label, frame, regvars, vcall_this]
void FUN_006b2400(uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d478();
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_5c3d00(&DAT_0152fdc4,(int *)&local_24,&param_1);
  if ((local_24 != &PTR_LOOP_0152fdc8) && (piVar1 = (int *)local_24[5], piVar1 != (int *)0x0)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &local_20,0);
    iVar2 = local_1c;
    for (iVar3 = local_20; iVar3 != iVar2; iVar3 = iVar3 + 0xc) {
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), iVar3);
    }
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b24b0 @ 0x006b24b0 (SporeApp(V2).c:389444)
void FUN_006b24b0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_006b2380(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_006b2510 @ 0x006b2510 (SporeApp(V2).c:389467) [ci_lift, unknown_ret]
undefined4 FUN_006b2510_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_006b2380(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_006b2380(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b2620 @ 0x006b2620 (SporeApp(V2).c:389529) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b2620_ghidra(undefined4 param_1, short *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  char cVar2;
  short *psVar3;
  undefined4 *this;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_EBP;
  int unaff_EDI;
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e46a;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  psVar3 = (short *)FUN_006886b0();
  local_1c = (short *)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar3);
  local_4 = 0;
  sVar1 = *param_2;
  psVar3 = param_2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
  this = FUN_00926020(0x168,&DAT_013ebc58,0);
  psVar3 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_008d7400(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)piVar4[1])((void *)(piVar4 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    FUN_006b2110((int *)0x1c7ac81);
    if (param_4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), param_4);
      FUN_006b2110(param_4);
    }
    cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 3,4,0);
    if (cVar2 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar2 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,piVar4,1000);
      if (cVar2 != '\0') {
        *puStack_c = piVar4;
        (**(code **)piVar4[1])((void *)(piVar4 + 1));
        local_1c = (short *)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
        if ((2 < (int)(unaff_EDI - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
          uVar7 = FUN_00f47380((int)psVar3);
        }
        ExceptionList = unaff_EBP;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    }
    uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
  }
  if ((2 < (int)(local_14 - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
    uVar5 = FUN_00f47380((int)psVar3);
  }
  ExceptionList = puStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef puStack_c
#undef puStack_8
#undef local_4

// FUN_006b2aa0 @ 0x006b2aa0 (SporeApp(V2).c:389748) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_006b2aa0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120e4d8();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e4d8;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar2, param_1 != (undefined4 *)0x0) {
    FUN_006b2aa0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 0;
    if ((int *)param_1[6] != (int *)0x0) {
      (**(code **)(*(int *)param_1[6] + 4))();
    }
    local_4 = 0xffffffff;
    if (param_1[5] != 0) {
      (**(code **)(*(int *)(param_1[5] + 4) + 4))((void *)(param_1[5] + 4));
    }
    FUN_00f47380((int)param_1);
    ppvVar2 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b3050 @ 0x006b3050 (SporeApp(V2).c:390044) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b3050_ghidra(undefined4 param_1, short *param_2, short *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  LPCWSTR pWVar2;
  char cVar3;
  short *psVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int iVar8;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120e46a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  psVar4 = (short *)FUN_006886b0();
  local_1c = (LPCWSTR)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar4);
  local_4 = 0;
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar4 - (int)param_2 >> 1));
  EnsureExists(local_1c);
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_3,param_3 + ((int)psVar4 - (int)param_3 >> 1));
  this = FUN_00926020(0x388,&DAT_013ebc58,0);
  pWVar2 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_008d9f80(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)this_00[1])((void *)(this_00 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (this_00 != (int *)0x0) {
    FUN_008d8530(this_00,0x12,3.0);
    FUN_008d8560(this_00,0);
    (**(code **)(*this_00 + 4))((void *)(this_00));
    iVar8 = 0;
    cVar3 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6);
    if (cVar3 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,this_00,1000);
      if (cVar3 != '\0') {
        *puStack_8 = this_00;
        (**(code **)this_00[1])((void *)(this_00 + 1));
        local_1c = (LPCWSTR)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
        if ((2 < (int)(iVar8 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
          uVar7 = FUN_00f47380((int)pWVar2);
        }
        ExceptionList = unaff_ESI;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*this_00 + 0x1c))((void *)(this_00));
    }
    uVar5 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
  }
  if ((2 < (int)(local_14 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    uVar5 = FUN_00f47380((int)pWVar2);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b3240 @ 0x006b3240 (SporeApp(V2).c:390142) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b3240_ghidra(undefined4 param_1, short *param_2, short *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  LPCWSTR pWVar2;
  char cVar3;
  short *psVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int iVar8;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120e46a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  psVar4 = (short *)FUN_006886b0();
  local_1c = (LPCWSTR)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar4);
  local_4 = 0;
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar4 - (int)param_2 >> 1));
  EnsureExists(local_1c);
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_3,param_3 + ((int)psVar4 - (int)param_3 >> 1));
  this = FUN_00926020(0x5a8,&DAT_013ebc58,0);
  pWVar2 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_006bdc50(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)this_00[1])((void *)(this_00 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (this_00 != (int *)0x0) {
    FUN_006bc3a0(this_00,0x12,3.0);
    FUN_006bc3d0(this_00,0);
    (**(code **)(*this_00 + 4))((void *)(this_00));
    iVar8 = 0;
    cVar3 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6);
    if (cVar3 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,this_00,1000);
      if (cVar3 != '\0') {
        *puStack_8 = this_00;
        (**(code **)this_00[1])((void *)(this_00 + 1));
        local_1c = (LPCWSTR)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
        if ((2 < (int)(iVar8 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
          uVar7 = FUN_00f47380((int)pWVar2);
        }
        ExceptionList = unaff_ESI;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*this_00 + 0x1c))((void *)(this_00));
    }
    uVar5 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
  }
  if ((2 < (int)(local_14 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    uVar5 = FUN_00f47380((int)pWVar2);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b3430 @ 0x006b3430 (SporeApp(V2).c:390240) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
uint FUN_006b3430_ghidra(undefined4 param_1, short *param_2, undefined4 param_3, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x20);
  char param_5 = (char)param_5_;
  extern uint LAB_012152f8();
  undefined1 uVar1;
  short *psVar2;
  wchar_t *pwVar3;
  undefined4 uVar5;
  uint uVar6;
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if (param_5 != '\0') {
    local_1c = (short *)0x0;
    local_18 = 0;
    local_14 = 0;
    ExceptionList = &local_c;
    FUN_00579a90(&local_1c,param_2);
    local_4 = 0;
    pwVar3 = ((wchar_t *)GIMG(0x140975c));
    do {
      pwVar4 = pwVar3;
      pwVar3 = pwVar4 + 1;
    } while (*pwVar3 != L'\0');
    FUN_00429580(&local_1c,((wchar_t *)GIMG(0x140975c)),((wchar_t *)GIMG(0x140975c)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x140975c) - 0x2u) / 2u)) >> 1));
    psVar2 = local_1c;
    uVar5 = FUN_006b3050(param_1,&DAT_013ec468,local_1c);
    uVar1 = (undefined1)uVar5;
    if ((2 < (int)(local_14 - (int)psVar2 & 0xfffffffeU)) && (psVar2 != (short *)0x0)) {
      uVar5 = FUN_00f47380((int)psVar2);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  ExceptionList = &local_c;
  uVar6 = FUN_006b2620(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return uVar6;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b3520 @ 0x006b3520 (SporeApp(V2).c:390290) [ci_lift, frame]
undefined4 * FUN_006b3520_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_006b35e4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_006b2380(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_006b35e4: ;
      FUN_006b2510(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_006b24b0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_006b2380(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_006b3610 @ 0x006b3610 (SporeApp(V2).c:390336) [ci_lift, vcall_unknown_this]
#undef _DAT_0152fdd8
#define _DAT_0152fdd8 (*(undefined4 *)GIMG(0x152fdd8))
void FUN_006b3610_ghidra(void)
{
  undefined **ppuVar1;
  
  for (ppuVar1 = (undefined **)PTR_LOOP_0152fdcc; ppuVar1 != &PTR_LOOP_0152fdc8;
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1)) {
    (**(code **)(*(int *)ppuVar1[5] + 0x1c))();
    (**(code **)(*(int *)ppuVar1[5] + 8))();
  }
  FUN_006b2aa0(DAT_0152fdd0);
  PTR_LOOP_0152fdc8 = (undefined *)&PTR_LOOP_0152fdc8;
  PTR_LOOP_0152fdcc = (undefined *)&PTR_LOOP_0152fdc8;
  DAT_0152fdd0 = (undefined4 *)0x0;
  DAT_0152fdd4 = 0;
  _DAT_0152fdd8 = 0;
  return;
}
#undef _DAT_0152fdd8

// FUN_006b3680 @ 0x006b3680 (SporeApp(V2).c:390357) [ci_lift, code_label, frame, regvars]
int * FUN_006b3680_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e558();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e558;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = *param_1;
    local_4 = 1;
    ExceptionList = &local_c;
    FUN_006b1e90(local_14,local_20);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_006b3520(this,&param_1,(int *)puVar4,(uint *)(local_20 + 2));
    puVar4 = param_1;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_006b1e20(local_14);
    local_4 = 0xffffffff;
    FUN_006b1e20(local_20);
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_20
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b3760 @ 0x006b3760 (SporeApp(V2).c:390409) [code_label, frame, regvars]
void FUN_006b3760(undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120e578();
  int *piVar1;
  int *this;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = FUN_006b1dc0(local_14,param_2,param_3);
  local_4 = 0;
  this = FUN_006b3680(&DAT_0152fdc4,&param_1);
  sym_4cSPSaveArea(this,piVar1);
  local_4 = 0xffffffff;
  FUN_006b1e20(local_14);
  ExceptionList = local_c;
  return;
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b37d0 @ 0x006b37d0 (SporeApp(V2).c:390435) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_016046d8
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_016046d8 (*(char *)GIMG(0x16046d8))
void FUN_006b37d0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_006b3f7f();
  extern uint LAB_0120e5a8();
  char cVar1;
  bool bVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006b5060(local_20);
  local_28 = 0;
  piVar7 = (int *)0x0;
  local_24 = (int *)0x0;
  local_4 = 2;
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d99);
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac196);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac196,local_28,(undefined4 *)0x0);
  }
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d98);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac197);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac197,local_28,(undefined4 *)0x0);
  }
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d9a);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac198);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac198,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar4 = FUN_006b2620(0xa02151,L"Games/Game0",&local_28,(int *)0x4729a47);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x4729a47,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar4 = FUN_006b2620(0xa02151,L"Preferences",&local_28,(int *)0x11ac192);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac192,local_28,(undefined4 *)0x0);
  }
  if (DAT_016046d8 == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Creatures",&local_28,(int *)0x11ac199);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac199,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Buildings",&local_28,(int *)0x11ac19a);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19a,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Vehicles",&local_28,(int *)0x11ac19b);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19b,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cells",&local_28,(int *)0x90368ea3);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea3,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"UFOs",&local_28,(int *)0x90368ea2);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea2,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Plants",&local_28,(int *)0x90368ea0);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea0,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Adventures",&local_28,(int *)0x86ca01c9);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x86ca01c9,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"EditorSaves",&local_28,(int *)0x11ac199,'\x01');
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      FUN_006b3760(0x11ac199,local_28,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19a,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19b,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea3,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea2,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea0,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x86ca01c9,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"CityMusic",&local_28,(int *)0x500efc6);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x500efc6,local_28,(undefined4 *)0x0);
    }
  }
  if (DAT_0152fbcc == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cache",&local_28,(int *)0x11ac19c);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19c,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Server",&local_28,(int *)0x11ac19d);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19d,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = FUN_006b3240(0xa02151,&DAT_013ec468,L"Pollination.package");
      cVar1 = (char)uVar4;
    }
    else {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = FUN_006b3050(0xa02151,&DAT_013ec468,L"ServerCache.package");
      cVar1 = (char)uVar4;
    }
    iVar6 = local_28;
    if (cVar1 != '\0') {
      FUN_006b3760(0x11ac19c,local_28,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19d,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"Planets",&local_28,(int *)0x31389b5,DAT_0152fbcc);
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      FUN_006b3760(0x31389b5,local_28,(undefined4 *)0x0);
    }
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar5 = FUN_006b3430(0xa02151,L"RigblockInfo",&local_28,(int *)0x49a3d83,DAT_0152fbcc);
  iVar6 = local_28;
  if ((char)uVar5 != '\0') {
    FUN_006b3760(0x49a3d83,local_28,(undefined4 *)0x0);
  }
  if (DAT_0152fbcd == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"GraphicsCache",&local_28,(int *)0x11ac1ac,DAT_0152fbcc);
    if ((char)uVar5 == '\0') goto LAB_006b3f7f;
    piVar7 = (int *)0x0;
  }
  else {
    if (DAT_0152fbcc == '\0') {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = SP_cAppSystem_CreateHTTPServer(0xa02151,L"GraphicsCache",&local_28,&local_24,0xb1e36ca3,(int *)0x11ac1ac
                          );
      cVar1 = (char)uVar4;
    }
    else {
      uVar5 = EA_Hash_FNV1_String8((byte *)"UseBigPackedDatabases",0x811c9dc5,1);
      bVar2 = FUN_006a25a0(DAT_015fd918,uVar5);
      if (bVar2) {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
        }
        uVar4 = FUN_006b2dc0(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
      else {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
        }
        uVar4 = OpenPreCommitFile(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
    }
    piVar7 = local_24;
    if (cVar1 == '\0') goto LAB_006b3f7f;
  }
  FUN_006b3760(0x11ac1ac,local_28,piVar7);
LAB_006b3f7f: ;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_28 != 0) {
    (**(code **)(*(int *)(local_28 + 4) + 4))((void *)(local_28 + 4));
  }
  local_4 = 0xffffffff;
  SP_cString_cString(local_20);
  ExceptionList = pvStack_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016046d8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016046d8 (*(undefined1 *)GIMG(0x16046d8))

// FUN_006b4010 @ 0x006b4010 (SporeApp(V2).c:390726) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006b4010_ghidra(int param_1, short *param_2, int *param_3)
{
  GHIDRA_FRAME(0x230);
  extern uint LAB_006b4283();
  extern uint LAB_0120e5d6();
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int *unaff_ESI;
  int *piVar6;
#define local_230 GHIDRA_FVAR(int *, 0x230)
#define local_22c GHIDRA_FVAR(ulong, 0x22c)
#define local_228 GHIDRA_FVAR(ulong, 0x228)
#define local_224 GHIDRA_FVAR(ulong, 0x224)
#define local_220 GHIDRA_FVAR(wchar_t *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_210 GHIDRA_FVAR(int *, 0x210)
#define awStack_20c GHIDRA_FARR(wchar_t, [256], 0x20c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5d6;
  local_c = ExceptionList;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_0067dcd0();
  local_228 = *(ulong *)(param_1 + 0xc);
  local_224 = *(ulong *)(param_1 + 0x10);
  local_22c = *(ulong *)(param_1 + 8);
  local_220 = (wchar_t *)0x0;
  local_21c = 0;
  local_218 = 0;
  local_210 = piVar3;
  FUN_00579a90(&local_220,param_2);
  local_4 = 0;
  local_230 = (int *)FUN_0041dfc0(&local_220,0x2e,0xffffffff);
  iVar4 = (**(code **)(*param_3 + 0xc))((void *)(param_3));
  piVar6 = (int *)0x0;
  if (iVar4 == 0x34728492) {
    local_224 = (**(code **)(*param_3 + 0x6c))((void *)(param_3));
    piVar6 = param_3;
  }
  if ((local_230 == (int *)0xffffffff) && (piVar6 != (int *)0x0)) {
    psVar5 = (short *)(**(code **)(*piVar6 + 0x60))((void *)(piVar6), local_228);
    if ((psVar5 == (short *)0x0) &&
       (psVar5 = (short *)(**(code **)(*local_210 + 0x8c))((void *)(local_210), local_228), psVar5 != (short *)0x0)) {
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), psVar5,local_228);
    }
    FUN_004f6510(&local_220,0x2e);
    if (psVar5 == (short *)0x0) {
      FUN_004e0850(&local_220,L"0x%08x");
      piVar3 = local_210;
    }
    else {
      FUN_00599bb0(&local_220,psVar5);
      piVar3 = local_210;
    }
  }
  FUN_0068d840(&local_22c,local_220,local_228,local_224);
  if (piVar6 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar6 + 100))((void *)(piVar6), &local_22c,awStack_20c);
    if (cVar1 == '\0') {
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &local_22c,local_220);
    }
    else {
      iVar4 = _wcsicmp(awStack_20c,local_220);
      if (iVar4 != 0) goto LAB_006b4283;
    }
  }
  *(ulong *)(param_1 + 8) = local_22c;
  *(ulong *)(param_1 + 0xc) = local_228;
  *(ulong *)(param_1 + 0x10) = local_224;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), local_228,0xffffffff);
  if (piVar3 != (int *)0x0) {
    local_230 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    cVar1 = (**(code **)(*param_3 + 0x34))((void *)(param_3), &local_22c,&local_230,2,2,1,0);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), param_1,local_230,0,local_228);
      (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_230 != (int *)0x0) {
        (**(code **)(*local_230 + 8))((void *)(local_230));
      }
      if ((int)(local_218 - (int)local_220 & 0xfffffffeU) < 3) {
        ExceptionList = local_c;
        return uVar2;
      }
      if (local_220 == (wchar_t *)0x0) {
        ExceptionList = local_c;
        return uVar2;
      }
      FUN_00f47380((int)local_220);
      ExceptionList = local_c;
      return uVar2;
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_230 != (int *)0x0) {
      (**(code **)(*local_230 + 8))((void *)(local_230));
    }
  }
LAB_006b4283: ;
  if ((2 < (int)(local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_220);
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef awStack_20c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b42e0 @ 0x006b42e0 (SporeApp(V2).c:390842)
int FUN_006b42e0(int param_1)
{
  return param_1 + 0x1c;
}

// FUN_006b4340 @ 0x006b4340 (SporeApp(V2).c:390850) [code_label, regvars]
void FUN_006b4340(int *param_1)
{
  extern uint LAB_0120e5e8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e5e8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 2));
  local_4 = 0xffffffff;
  if (*param_1 != 0) {
    FUN_00690120(*param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006b4390 @ 0x006b4390 (SporeApp(V2).c:390872) [vcall_this]
undefined4 FUN_006b4390(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 0xc))((void *)(*param_1 + 4), 0x6492c5f);
    return uVar1;
  }
  return 0;
}

// FUN_006b43b0 @ 0x006b43b0 (SporeApp(V2).c:390886) [code_label, regvars]
undefined4 * FUN_006b43b0(undefined4 *param_1)
{
  extern uint LAB_0120e5e8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  sym_0Mutex(param_1 + 2,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// FUN_006b4400 @ 0x006b4400 (SporeApp(V2).c:390905) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006b4400_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e629();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e629;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014099e4;
  param_1[1] = &PTR_LAB_014099bc;
  local_4 = 3;
  FUN_0093bde0(param_1 + 8);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (param_1[7] != 0) {
    (**(code **)(*(int *)(param_1[7] + 4) + 4))((void *)(param_1[7] + 4));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_FUN_013effb8;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b4490 @ 0x006b4490 (SporeApp(V2).c:390935) [code_label, vcall_this]
undefined4 FUN_006b4490(void *this, void *param_1)
{
  extern uint LAB_006b453f();
  int *this_00;
  undefined2 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *uStack_4;
  
  this_00 = (int *)((int)this + 0x20);
  puVar7 = (undefined1 *)FUN_0093ba70((int)this_00);
  uVar8 = (**(code **)(*this_00 + 0x1c))((void *)(this_00));
  *(undefined4 *)((int)this + 0x50) = uVar8;
  puVar1 = (undefined2 *)((int)this + 0x54);
  *puVar1 = 0;
  iVar4 = *(int *)((int)this + 0x14);
  piVar2 = (int *)((int)this + 0x48);
  puVar3 = (uint *)((int)this + 0x4c);
  *piVar2 = 0;
  *puVar3 = 0;
  if (((iVar4 != 0x2f7d0002) && (iVar4 != 0x2f7d0004)) && (iVar4 != 0x2f7d0007)) {
    if (*(int *)((int)this + 0x1c) == 0) {
LAB_006b453f: ;
      if (*(int *)((int)this + 0x1c) != 0) {
        uStack_4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))((void *)(*(int *)((int)this + 0x1c) + 4), 0x6492c5f);
        if (uStack_4 != (int *)0x0) {
          uVar8 = FUN_006bc3e0(uStack_4,(int)this + 0x10,*(int *)((int)this + 0x50));
          if ((char)uVar8 != '\0') {
            uVar8 = FUN_006bd580(uStack_4,puVar7,*(uint *)((int)this + 0x50),piVar2,puVar3,puVar1);
            cVar6 = (char)uVar8;
            goto LAB_006b458d;
          }
          goto LAB_006b4596;
        }
      }
    }
    else {
      uStack_4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))((void *)(*(int *)((int)this + 0x1c) + 4), 0x226a25b);
      if (uStack_4 == (int *)0x0) goto LAB_006b453f;
      uVar8 = FUN_008d8570(uStack_4,(int)this + 0x10,*(int *)((int)this + 0x50));
      if ((char)uVar8 == '\0') {
LAB_006b4596: ;
        bVar5 = false;
      }
      else {
        uVar8 = FUN_008d9850(uStack_4,puVar7,*(uint *)((int)this + 0x50),piVar2,puVar3,puVar1);
        cVar6 = (char)uVar8;
LAB_006b458d: ;
        bVar5 = true;
        if (cVar6 == '\0') goto LAB_006b4596;
      }
      piVar9 = (int *)(**(code **)(*uStack_4 + 0x48))((void *)(uStack_4));
      if (bVar5) {
        FUN_0093bf70(this_00,0,0);
        FUN_0093be30(this_00,(void *)*piVar2,*puVar3,'\x01',1,piVar9);
        goto LAB_006b45ea;
      }
    }
  }
  *piVar2 = (int)puVar7;
  *puVar3 = *(uint *)((int)this + 0x50);
  *puVar1 = 0;
LAB_006b45ea: ;
  uVar8 = FUN_0068f9b0(param_1,(int *)0x0);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// FUN_006b4610 @ 0x006b4610 (SporeApp(V2).c:391010) [ci_lift, code_label, vcall_this, vcall_this_var]
char FUN_006b4610_ghidra(void *this, void *param_1)
{
  extern uint LAB_006b4654();
  extern uint LAB_006b46c1();
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_1;
  
  local_1 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
LAB_006b4654: ;
    if (*(int *)((int)this + 0x1c) == 0) goto LAB_006b46c1;
    pvVar2 = (void *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))((void *)(*(int *)((int)this + 0x1c) + 4), 0x6492c5f);
    if (pvVar2 == (void *)0x0) goto LAB_006b46c1;
    local_1 = FUN_006be350(pvVar2,(uint *)((int)this + 0x10));
  }
  else {
    pvVar2 = (void *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))((void *)(*(int *)((int)this + 0x1c) + 4), 0x226a25b);
    if (pvVar2 == (void *)0x0) goto LAB_006b4654;
    local_1 = FUN_008da920(pvVar2,(uint *)((int)this + 0x10));
  }
  if ((local_1 != '\0') && (*(int *)((int)this + 0x1c) != 0)) {
    iVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))((void *)(*(int *)((int)this + 0x1c) + 4), 0x498d9c1);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_007f54d0(iVar3);
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), (int)this + 0x10,*(undefined4 *)((int)this + 0x4c));
    }
  }
LAB_006b46c1: ;
  pcVar1 = *(code **)(*(int *)((int)this + 0x20) + 0x18);
  *(undefined4 *)((int)this + 0x48) = 0;
  (*pcVar1)((void *)((int)this + 0x20));
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  iVar3 = *(int *)((int)this + 0x1c);
  if (iVar3 != 0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
  }
  FUN_0068f9b0(param_1,(int *)0x0);
  return local_1;
}

// FUN_006b4730 @ 0x006b4730 (SporeApp(V2).c:391059) [code_label, regvars]
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
void FUN_006b4730(void)
{
  extern uint LAB_0120f721();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  DAT_01604b80 = 1;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006b43b0(&DAT_01604b48);
  ExceptionList = local_c;
  return;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))

// FUN_006b4780 @ 0x006b4780 (SporeApp(V2).c:391078)
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
void FUN_006b4780(void)
{
  FUN_006b4340(&DAT_01604b48);
  DAT_01604b80 = 0;
  return;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))

// FUN_006b47a0 @ 0x006b47a0 (SporeApp(V2).c:391088) [code_label, regvars]
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
void FUN_006b47a0(void *param_1)
{
  extern uint LAB_0120cf58();
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    local_4 = 0;
    FUN_006913c0(param_1,(int)DAT_01604b48);
    pvVar1 = DAT_01604b48;
    if (param_1 != DAT_01604b48) {
      if (param_1 != (void *)0x0) {
        FUN_0068f950((int)param_1);
      }
      DAT_01604b48 = param_1;
      if (pvVar1 != (void *)0x0) {
        FUN_00690120((int)pvVar1);
      }
    }
    local_4 = 0xffffffff;
    FUN_00922270((LPCRITICAL_SECTION)&DAT_01604b50);
  }
  ExceptionList = local_c;
  return;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))

// FUN_006b4840 @ 0x006b4840 (SporeApp(V2).c:391123) [ci_lift, code_label, regvars, unknown_ret]
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
undefined4 FUN_006b4840_ghidra(void)
{
  extern uint LAB_012146b8();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    iVar1 = DAT_01604b48;
    if (DAT_01604b48 != 0) {
      FUN_0068f950(DAT_01604b48);
    }
    local_4 = 0;
    FUN_00922270((LPCRITICAL_SECTION)&DAT_01604b50);
    if (iVar1 != 0) {
      FUN_006926b0(iVar1);
    }
    local_4 = 0xffffffff;
    if (iVar1 != 0) {
      FUN_00690120(iVar1);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))

// FUN_006b48d0 @ 0x006b48d0 (SporeApp(V2).c:391157) [code_label, partial_var, regvars, vcall_this, vcall_this_var]
undefined4 * FUN_006b48d0(void *this, undefined4 *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_0120e674();
  int *this_00;
  code *pcVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e674;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140944c;
  *(undefined ***)this = &PTR_FUN_014099e4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014099bc;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x10) = *param_3;
  *(undefined4 *)((int)this + 0x14) = param_3[1];
  *(undefined4 *)((int)this + 0x18) = param_3[2];
  local_4 = 2;
  *(int *)((int)this + 0x1c) = param_2;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 4))((void *)(param_2 + 4));
  }
  this_00 = (int *)((int)this + 0x20);
  local_4 = 3;
  FUN_0093c270(this_00,0,0);
  pcVar1 = *(code **)(*this_00 + 4);
  *(undefined2 *)((int)this + 0x54) = 0;
  local_4 = CONCAT31(uStack_3,4);
  *(undefined4 *)((int)this + 0x44) = 1;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  (*pcVar1)((void *)(this_00));
  FUN_0093bb40(this_00,1,1.0);
  FUN_0093bb40(this_00,2,2.0);
  FUN_0093bb40(this_00,3,15000.0);
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006b49f0 @ 0x006b49f0 (SporeApp(V2).c:391212)
undefined4 * FUN_006b49f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006b4400(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006b4a10 @ 0x006b4a10 (SporeApp(V2).c:391227) [ci_lift, code_label, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_006b4a10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120e688();
  extern undefined4 _DAT_00000001;
  extern undefined4 uRam00000003;
  extern undefined4 uRam00000005;
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  void *unaff_ESI;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(param_1 + 0x20);
  ExceptionList = &pvStack_c;
  iStack_10 = param_1;
  uVar5 = FUN_0093ba70((int)piVar1);
  uVar6 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  iStack_10 = 0;
  uStack_4 = 0;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x34))((void *)(*(int *)(param_1 + 0x1c)), param_1 + 0x10,&iStack_10);
  if (cVar3 == '\0') {
    (**(code **)(CONCAT22(uRam00000003,_DAT_00000001) + 8))();
    ExceptionList = (void *)0x0;
    return 0;
  }
  piVar7 = (int *)(**(code **)(CONCAT22(uRam00000003,_DAT_00000001) + 0x18))();
  cVar3 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), uVar5,uVar6);
  cVar4 = (**(code **)(CONCAT22(uRam00000005,uRam00000003) + 0x24))();
  if ((cVar4 == '\0') || (cVar3 == '\0')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  (**(code **)(CONCAT22(uRam00000005,uRam00000003) + 8))();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 4))((void *)(iVar2 + 4));
  }
  FUN_0068f9b0(unaff_ESI,(int *)0x0);
  ExceptionList = (void *)0x2;
  return uVar8;
}
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006b4b60 @ 0x006b4b60 (SporeApp(V2).c:391288) [code_label, frame, regvars, vcall_this]
char FUN_006b4b60(undefined4 *param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120e6c2();
  char cVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e6c2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dcd0();
  cVar1 = '\0';
  if (param_1 != (undefined4 *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      local_18 = param_1[2];
      local_14 = param_1[3];
      local_10 = param_1[4];
    }
    else {
      local_18 = *param_4;
      local_14 = param_4[1];
      local_10 = param_4[2];
    }
    if (param_2 == 0) {
      param_2 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_18);
      if (param_2 == 0) {
        ExceptionList = local_c;
        return '\0';
      }
    }
    if (param_3 == (int *)0x0) {
      param_3 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), local_14,param_1[3]);
      if (param_3 == (int *)0x0) {
        ExceptionList = local_c;
        return '\0';
      }
    }
    this = FUN_00926020(0x58,"App/AsyncSave",0);
    piVar2 = (int *)0x0;
    uStack_4 = 0;
    if (this != (undefined4 *)0x0) {
      piVar2 = FUN_006b48d0(this,param_1,param_2,&local_18);
    }
    uStack_4 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    uStack_4 = 1;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + 1;
    }
    cVar1 = (**(code **)(*param_3 + 0x28))((void *)(param_3), param_1,piVar3,0,local_14);
    if (cVar1 == '\0') {
      piVar2[0x11] = 0;
    }
    else {
      (**(code **)(piVar2[1] + 0x24))((void *)(piVar2 + 1));
    }
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ExceptionList = local_c;
  return cVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_006b4f40 @ 0x006b4f40 (SporeApp(V2).c:391388) [vcall_this]
undefined4 FUN_006b4f40(undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SteamApps();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1);
    return uVar2;
  }
  return 0;
}

// FUN_006b4f60 @ 0x006b4f60 (SporeApp(V2).c:391404)
void FUN_006b4f60(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0x10) = 1;
  return;
}

// FUN_006b4f90 @ 0x006b4f90 (SporeApp(V2).c:391417)
void FUN_006b4f90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(byte *)((int)this + 0x10) = *(byte *)((int)this + 0x10) & param_1;
  return;
}

// FUN_006b4fa0 @ 0x006b4fa0 (SporeApp(V2).c:391426)
void FUN_006b4fa0(void *this, ushort *param_1)
{
  byte bVar1;
  
  if (*(char *)((int)this + 0x10) != '\0') {
    bVar1 = FUN_00693390(*(int **)((int)this + 8),param_1,*(uint *)((int)this + 0xc));
    *(byte *)((int)this + 0x10) = *(byte *)((int)this + 0x10) & bVar1;
  }
  return;
}

// FUN_006b4fd0 @ 0x006b4fd0 (SporeApp(V2).c:391440)
void FUN_006b4fd0(void *this, uint *param_1)
{
  byte bVar1;
  
  if (*(char *)((int)this + 0x10) != '\0') {
    bVar1 = FUN_00694440(*(int **)((int)this + 8),param_1,*(int *)((int)this + 0xc));
    *(byte *)((int)this + 0x10) = *(byte *)((int)this + 0x10) & bVar1;
  }
  return;
}

// FUN_006b5000 @ 0x006b5000 (SporeApp(V2).c:391454) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006b5000_ghidra(int param_1)
{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x24))((void *)(*(int *)(param_1 + 4)));
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b5030 @ 0x006b5030 (SporeApp(V2).c:391468)
#undef DAT_01605354
#define DAT_01605354 (*(char *)GIMG(0x1605354))
void FUN_006b5030(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_01605354 = param_1;
  return;
}
#undef DAT_01605354
#define DAT_01605354 (*(undefined1 *)GIMG(0x1605354))

// FUN_006b5040 @ 0x006b5040 (SporeApp(V2).c:391477)
void FUN_006b5040(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  *param_4 = param_1;
  param_4[1] = param_2;
  return;
}

// FUN_006b5060 @ 0x006b5060 (SporeApp(V2).c:391488) [code_label, regvars, vcall_this]
undefined4 * FUN_006b5060(undefined4 *param_1)
{
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  param_1[1] = 0;
  param_1[2] = &DAT_01409b1c;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1);
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006b50d0 @ 0x006b50d0 (SporeApp(V2).c:391518) [ci_lift, frame, regvars, stackref]
int FUN_006b50d0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0(&DAT_015308a8,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(PTR_DAT_015308ac + DAT_015308b0 * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}
#undef local_8

// FUN_006b5110 @ 0x006b5110 (SporeApp(V2).c:391532)
int FUN_006b5110(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 5;
    } while (puVar2[5] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[5];
      uVar3 = puVar2[1];
      if ((2 < (int)(puVar2[3] - uVar3 & 0xfffffffe)) && (uVar3 != 0)) {
        FUN_00f47380(uVar3);
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_006b51a0 @ 0x006b51a0 (SporeApp(V2).c:391566) [code_label, frame, regvars]
int FUN_006b51a0(short *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  void *pvVar1;
  void **this;
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  DAT_01605350 = DAT_01605350 + 1;
  local_1c = (void *)0x0;
  local_18 = (undefined2 *)0x0;
  local_14 = 0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_1c,param_1);
  local_4 = 0;
  this = (void **)FUN_0068d340(&DAT_015308a8,(uint *)&DAT_01605350);
  pvVar1 = local_1c;
  if (&local_1c != this) {
    FUN_00423650(this,local_1c,local_18);
  }
  if ((2 < (int)(local_14 - (int)pvVar1 & 0xfffffffeU)) && (pvVar1 != (void *)0x0)) {
    FUN_00f47380((int)pvVar1);
  }
  ExceptionList = local_c;
  return DAT_01605350;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// SP_cString_cString @ 0x006b5240 (SporeApp(V2).c:391602) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 SP_cString_cString_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_10 = param_1;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 8))((void *)(piVar2), param_1);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if ((2 < (int)(piVar2[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)piVar2);
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    uStack_14 = param_1[3];
    FUN_006b5110(&DAT_015308a8,&uStack_14);
    param_1[3] = 0;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  local_4 = 0xffffffff;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b5310 @ 0x006b5310 (SporeApp(V2).c:391652) [ci_lift, frame, vcall_this]
void FUN_006b5310_ghidra(void *this, short *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = *(void **)((int)this + 0xc);
  pvVar1 = this;
  if (local_4 != (void *)0x0) {
    FUN_006b5110(&DAT_015308a8,(uint *)&local_4);
    *(undefined4 *)((int)this + 0xc) = 0;
    pvVar1 = local_4;
  }
  local_4 = pvVar1;
  if (((param_1 != (short *)0x0) && (*param_1 != 0)) && (param_1 != (short *)&DAT_01409b1c)) {
    if (param_2 == '\0') {
      *(short **)((int)this + 8) = param_1;
    }
    else {
      iVar3 = FUN_006b51a0(param_1);
      *(int *)((int)this + 0xc) = iVar3;
      puVar4 = (undefined4 *)FUN_006b50d0();
      *(undefined4 *)((int)this + 8) = *puVar4;
    }
    piVar5 = (int *)FUN_0067de50();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    uVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), *(undefined4 *)((int)this + 8));
    *(undefined1 *)((int)this + 0x10) = uVar2;
    return;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  return;
}
#undef local_4

// FUN_006b53a0 @ 0x006b53a0 (SporeApp(V2).c:391693) [code_label, regvars]
undefined4 * FUN_006b53a0(undefined4 *param_1, uint param_2_, int *param_3)
{
  undefined2 param_2 = (undefined2)param_2_;
  extern uint LAB_0120c7d9();
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c7d9;
  local_c = ExceptionList;
  iVar1 = param_3[1];
  iVar2 = *param_3;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00429760(param_1,(iVar1 - iVar2 >> 1) + 2);
  *(undefined2 *)param_1[1] = 0;
  local_4 = 0;
  FUN_004f6510(param_1,param_2);
  FUN_00429580(param_1,(undefined2 *)*param_3,(undefined2 *)param_3[1]);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006b5430 @ 0x006b5430 (SporeApp(V2).c:391722) [ci_lift, vcall_this]
int * FUN_006b5430_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (this != param_1) {
    piVar1 = *(int **)this;
    piVar2 = (int *)*param_1;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)this = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 8) = param_1[2];
    *(char *)((int)this + 0x10) = (char)param_1[4];
    *(undefined1 *)((int)this + 0x11) = 0;
    if (param_1[3] != 0) {
      puVar3 = (undefined4 *)FUN_006b50d0();
      if (puVar3 != (undefined4 *)0x0) {
        FUN_006b5310(this,(short *)*puVar3,'\x01');
        return this;
      }
      FUN_006b5310(this,(short *)&DAT_01409b1c,'\0');
    }
  }
  return this;
}

// FUN_006b54b0 @ 0x006b54b0 (SporeApp(V2).c:391758) [code_label, frame, vcall_this]
undefined4 FUN_006b54b0(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_006b5543();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short *psVar5;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined1 *)((int)this + 0x11) = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((2 < (int)(piVar1[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  uVar3 = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  if (*(int *)this == 0) {
    if ((param_1 == 0xffffffff) || (param_2 == -1)) goto LAB_006b5543;
  }
  else if (*(uint *)(*(int *)this + 8) == param_1) goto LAB_006b5543;
  piVar4 = (int *)FUN_0067de40();
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)this = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_c[0] = uVar3;
  local_c[1] = 0x2fac0b6;
  local_c[2] = 0x2fabf01;
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4), local_c,this);
LAB_006b5543: ;
  if (*(uint *)((int)this + 0xc) != 0) {
    param_1 = *(uint *)((int)this + 0xc);
    FUN_006b5110(&DAT_015308a8,&param_1);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  if (*(int **)this != (int *)0x0) {
    psVar5 = (short *)(**(code **)(**(int **)this + 0x14))((void *)(*(int *)this), param_2);
    if (*psVar5 == 0) {
      psVar5 = (short *)0x0;
    }
    else {
      FUN_006b5310(this,psVar5,'\0');
    }
    if ((*(int *)this != 0) && (psVar5 != (short *)0x0)) {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// SP_cString_c_str @ 0x006b55c0 (SporeApp(V2).c:391818) [code_label, frame, regvars, vcall_this]
#undef DAT_01605354
#define DAT_01605354 (*(char *)GIMG(0x1605354))
undefined4 SP_cString_c_str(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
#define aiStack_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x11) == '\0') {
    if ((*(char *)(param_1 + 0x10) != '\0') || (DAT_01605354 != '\0')) {
      ExceptionList = &local_c;
      if (*(int *)(param_1 + 4) == 0) {
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"UI/SP::cString",0);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          *puVar1 = &_Src_01667bac;
          puVar1[1] = &_Src_01667bac;
          puVar1[2] = &DAT_01667bae;
        }
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      piVar2 = (int *)FUN_0067de50();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      if (((DAT_01605354 != '\0') && (*(undefined **)(param_1 + 8) != &DAT_01409b1c)) &&
         (*(int *)(param_1 + 0xc) == 0)) {
        puVar1 = FUN_006b53a0(aiStack_1c,0xffff,*(int **)(param_1 + 4));
        uStack_4 = 0;
        FUN_0057cb60(*(void **)(param_1 + 4),puVar1);
        FUN_00933960(aiStack_1c);
      }
      uVar3 = **(undefined4 **)(param_1 + 4);
    }
  }
  else if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 4);
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef aiStack_1c
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_01605354
#define DAT_01605354 (*(undefined1 *)GIMG(0x1605354))

// FUN_006b56d0 @ 0x006b56d0 (SporeApp(V2).c:391871)
void FUN_006b56d0(uint *param_1, void *param_2)
{
  FUN_006b54b0(param_2,*param_1,param_1[1]);
  return;
}

// FUN_006b56f0 @ 0x006b56f0 (SporeApp(V2).c:391880) [code_label, regvars, vcall_this]
int * FUN_006b56f0(void *this, int *param_1)
{
  extern uint LAB_0120e708();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &pvStack_c;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(int *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  iVar2 = FUN_0067de50();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0067de50();
    (**(code **)(*piVar3 + 4))((void *)(piVar3), this);
  }
  FUN_006b5430(this,param_1);
  ExceptionList = pvStack_c;
  return this;
}

// SP_cString_cString_df0910 @ 0x006b5770 (SporeApp(V2).c:391917) [ci_lift, code_label, regvars, vcall_this]
undefined4 * SP_cString_cString_df0910_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), this);
  }
  FUN_006b54b0(this,param_1,param_2);
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006b5870 @ 0x006b5870 (SporeApp(V2).c:391948)
void FUN_006b5870(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_01409b74;
  return;
}

// FUN_006b58c0 @ 0x006b58c0 (SporeApp(V2).c:391958)
void FUN_006b58c0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_006b5950 @ 0x006b5950 (SporeApp(V2).c:391986)
// upstream: App::cStringDetokenizer::func34h (vtable_names.txt)
void App_cStringDetokenizer_func34h(void *this, short *param_1, uint param_2)
{
  short sVar1;
  short *psVar2;
  
  if (param_2 < 4) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_00423650((void *)(param_2 * 0x10 + 0x1c + (int)this),param_1,
                 param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  return;
}

// FUN_006b5990 @ 0x006b5990 (SporeApp(V2).c:392007) [ci_lift, vcall_unknown_this]
int * FUN_006b5990_ghidra(void *this, int *param_1)
{
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_0062ffd0(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if ((int *)**(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 4) + 8))();
  }
  return param_1;
}

// FUN_006b59d0 @ 0x006b59d0 (SporeApp(V2).c:392022) [code_label, regvars, vcall_this]
void FUN_006b59d0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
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
      piVar2 = (int *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_4 = 0xffffffff;
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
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
      goto LAB_006b5ade;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,&DAT_013ebc58,0);
LAB_006b5ade: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_18,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b5b80 @ 0x006b5b80 (SporeApp(V2).c:392112) [ci_lift, vcall_unknown_this]
void FUN_006b5b80_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      if (piVar2 + 1 < *(int **)((int)this + 0xc)) {
        FUN_0062ffd0(piVar2 + 1,*(int **)((int)this + 0xc),piVar2);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
      if ((int *)**(int **)((int)this + 0xc) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0xc) + 8))();
      }
    }
  }
  return;
}

// FUN_006b5bd0 @ 0x006b5bd0 (SporeApp(V2).c:392140) [ci_lift, vcall_this]
void FUN_006b5bd0_ghidra(void *this, short *param_1, undefined4 *param_2)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  undefined4 *this_00;
  short **ppsVar4;
  undefined2 *puVar5;
  
  this_00 = param_2;
  psVar3 = param_1;
  puVar5 = (undefined2 *)*param_2;
  if (puVar5 != (undefined2 *)param_2[1]) {
    *puVar5 = 0;
    puVar5 = (undefined2 *)*param_2;
    param_2[1] = puVar5;
  }
  psVar1 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  param_1 = (short *)((int)param_1 - (int)psVar1 >> 1);
  param_2 = (undefined4 *)(param_2[1] - (int)puVar5 >> 1);
  ppsVar4 = (short **)&param_2;
  if (param_2 <= param_1) {
    ppsVar4 = &param_1;
  }
  if ((uint)(this_00[2] - (int)puVar5 >> 1) < (int)*ppsVar4 + 1U) {
    FUN_0042f360(this_00,(int)*ppsVar4 + 1U);
  }
  (**(code **)(*(int *)this + 0x38))((void *)(this), psVar3,this_00,0,0);
  return;
}

// FUN_006b5c50 @ 0x006b5c50 (SporeApp(V2).c:392178) [regvars, vcall_this]
// upstream: App::cStringDetokenizer::func30h (vtable_names.txt)
uint App_cStringDetokenizer_func30h(void *this, int param_1, int param_2, int param_3)
{
  short *psVar1;
  short sVar2;
  uint in_EAX;
  undefined4 *puVar3;
  short *psVar4;
  uint uVar5;
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) && (param_2 != 0)) && (param_3 != 0))
  {
    if (*(int *)(param_1 + 4) == 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"UI/SP::cString",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &_Src_01667bac;
        puVar3[1] = &_Src_01667bac;
        puVar3[2] = &DAT_01667bae;
      }
      *(undefined4 **)(param_1 + 4) = puVar3;
    }
    puVar3 = *(undefined4 **)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x11) = 1;
    if ((undefined2 *)*puVar3 != (undefined2 *)puVar3[1]) {
      *(undefined2 *)*puVar3 = 0;
      puVar3[1] = *puVar3;
    }
    psVar4 = *(short **)(param_1 + 8);
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    FUN_0042e610(*(void **)(param_1 + 4),(int)psVar4 - (int)psVar1 >> 1);
    uVar5 = (**(code **)(*(int *)this + 0x38))
                      ((void *)(this), *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),param_2,param_3);
    return uVar5;
  }
  return in_EAX & 0xffffff00;
}

// FUN_006b5d20 @ 0x006b5d20 (SporeApp(V2).c:392224) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006b5d20(void *this, wchar_t *param_1, void *param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120e730();
  wchar_t wVar1;
  bool bVar2;
  void **ppvVar3;
  char cVar4;
  wchar_t *pwVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define local_75 GHIDRA_FVAR(undefined1, 0x75)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define local_60 GHIDRA_FVAR(ushort *, 0x60)
#define local_5c GHIDRA_FVAR(ushort *, 0x5c)
#define local_58 GHIDRA_FVAR(void **, 0x58)
#define local_50 GHIDRA_FVAR(ushort *, 0x50)
#define local_4c GHIDRA_FARR(ushort, [32], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e730;
  local_c = ExceptionList;
  local_60 = local_4c;
  local_58 = &local_c;
  local_75 = 1;
  bVar2 = false;
  local_4c[0] = 0;
  local_70 = (undefined2 *)&_Src_01667bac;
  local_6c = (undefined2 *)&_Src_01667bac;
  local_68 = &DAT_01667bae;
  local_4 = 1;
  ExceptionList = &local_c;
  ppvVar3 = &local_c;
  local_5c = local_60;
  local_50 = local_60;
  if (*param_1 != L'\0') {
    do {
      pwVar5 = wcschr(param_1,L'~');
      if (bVar2) {
        if (pwVar5 == (wchar_t *)0x0) break;
        if (pwVar5 == param_1) {
          FUN_004f6510(param_2,0x7e);
          param_1 = pwVar5 + 1;
          bVar2 = false;
        }
        else {
          FUN_00678ee0(&local_60,param_1,(int *)(param_1 + ((int)pwVar5 - (int)param_1 >> 1)));
          if (local_70 != local_6c) {
            *local_70 = 0;
            local_6c = local_70;
          }
          if (param_3 != (uint *)0x0) {
            uVar6 = EA_Hash_FNV1_String16(local_60,0x811c9dc5,1);
            uVar7 = 0;
            puVar8 = param_3;
            if (param_4 != 0) {
              do {
                if (uVar6 == *puVar8) {
                  if ((undefined2 **)(puVar8 + 1) != &local_70) {
                    FUN_00423650(&local_70,(undefined2 *)puVar8[1],(undefined2 *)puVar8[2]);
                  }
                  cVar4 = '\x01';
                  goto LAB_006b5e64;
                }
                uVar7 = uVar7 + 1;
                puVar8 = puVar8 + 5;
              } while (uVar7 < param_4);
            }
          }
          cVar4 = (**(code **)(*(int *)this + 0x3c))((void *)(this), local_60,&local_70);
LAB_006b5e64: ;
          FUN_00429580(param_2,local_70,local_6c);
          if (cVar4 == '\0') break;
          bVar2 = false;
          param_1 = pwVar5 + 1;
        }
      }
      else if (pwVar5 == (wchar_t *)0x0) {
        wVar1 = *param_1;
        pwVar5 = param_1;
        while (wVar1 != L'\0') {
          pwVar5 = pwVar5 + 1;
          wVar1 = *pwVar5;
        }
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        pwVar5 = param_1;
        do {
          wVar1 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar1 != L'\0');
        param_1 = param_1 + ((int)pwVar5 - (int)(param_1 + 1) >> 1);
      }
      else {
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        param_1 = pwVar5 + 1;
        bVar2 = true;
      }
    } while (*param_1 != L'\0');
    ppvVar3 = ExceptionList;
    if (bVar2) {
      local_75 = 0;
    }
  }
  ExceptionList = ppvVar3;
  if ((2 < (int)((int)local_68 - (int)local_70 & 0xfffffffeU)) && (local_70 != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_70);
  }
  if (((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (ushort *)0x0)) &&
     (local_60 != local_50)) {
    FUN_00f47380((int)local_60);
  }
  ExceptionList = local_c;
  return local_75;
}
#undef local_75
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b5f80 @ 0x006b5f80 (SporeApp(V2).c:392346) [code_label, regvars, vcall_this]
void FUN_006b5f80(void *this, int *param_1)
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
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006b59d0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006b6000 @ 0x006b6000 (SporeApp(V2).c:392383) [code_label, frame, regvars, vcall_this]
void FUN_006b6000(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120e688();
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = param_1;
  FUN_005c2170(param_1 + 2,(int *)param_1[2],(int *)param_1[3]);
  local_10 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  local_4 = 0;
  FUN_006b5f80(param_1 + 2,(int *)&local_10);
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b6490 @ 0x006b6490 (SporeApp(V2).c:392413) [code_label, partial_var, regvars]
int * FUN_006b6490(int *param_1)
{
  extern uint LAB_005e93a0();
  extern uint LAB_0120e789();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e789;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = (int)&PTR_FUN_01400f40;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_4 = 1;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 7,0x10,4,(_func_void_void_ptr *)&LAB_005e93a0,FUN_00933960);
  local_4 = CONCAT31(uStack_3,2);
  FUN_006b58c0(param_1 + 2,10);
  FUN_006b6000(param_1);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006b6570 @ 0x006b6570 (SporeApp(V2).c:392442)
void FUN_006b6570(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 4);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_006b6620 @ 0x006b6620 (SporeApp(V2).c:392467) [vcall_this]
undefined1 FUN_006b6620(int param_1)
{
  uint *puVar1;
  undefined1 uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != *(int *)(param_1 + 0x10)) {
    uVar2 = *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0xc) = iVar4 + 1;
    return uVar2;
  }
  puVar1 = (uint *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    puVar3 = puVar1;
    if (0x1ff < *puVar1) {
      puVar3 = &DAT_01400f2c;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))
                      ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x14),*puVar3);
    *puVar1 = *puVar1 - iVar4;
    *(int *)(param_1 + 0x10) = iVar4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (0 < iVar4) {
      uVar2 = **(undefined1 **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0xc) = 1;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar1 = 0;
  }
  return 0;
}

// FUN_006b6690 @ 0x006b6690 (SporeApp(V2).c:392505)
void FUN_006b6690(void *this, uint param_1)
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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_006b6740 @ 0x006b6740 (SporeApp(V2).c:392542)
int FUN_006b6740(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 1;
    } while (puVar2[1] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[1];
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_006b67b0 @ 0x006b67b0 (SporeApp(V2).c:392572) [ci_lift, frame, unknown_ret]
undefined4 FUN_006b67b0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(8,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_006b6690(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_006b68a0 @ 0x006b68a0 (SporeApp(V2).c:392622)
undefined4 * FUN_006b68a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  if (*(int *)((int)this + 0x2c) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x2c));
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006b68f0 @ 0x006b68f0 (SporeApp(V2).c:392643)
void FUN_006b68f0(int param_1)
{
  FUN_006b6570(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_006b6920 @ 0x006b6920 (SporeApp(V2).c:392656) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006b6920_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e7b6();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e7b6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01409c40;
  local_4 = 1;
  iVar1 = FUN_0067dcd0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,param_1[9],0);
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != (int *)0x0) {
    param_1[9] = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  FUN_006b6570(param_1[2],param_1[3]);
  param_1[4] = 0;
  if (1 < (uint)param_1[3]) {
    FUN_00f47380(param_1[2]);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b6a00 @ 0x006b6a00 (SporeApp(V2).c:392698)
void FUN_006b6a00(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 8);
  puVar6 = (undefined4 *)*piVar7;
  bVar4 = true;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  while (puVar6 != puVar3) {
    if ((bVar4) && (uVar5 = FUN_006b54b0((void *)*puVar6,0xffffffff,-1), (char)uVar5 != '\0')) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    puVar6 = (undefined4 *)puVar6[1];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return;
}

// FUN_006b6a70 @ 0x006b6a70 (SporeApp(V2).c:392741)
void FUN_006b6a70(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// FUN_006b6af0 @ 0x006b6af0 (SporeApp(V2).c:392768)
void FUN_006b6af0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}

// FUN_006b6b70 @ 0x006b6b70 (SporeApp(V2).c:392796)
void FUN_006b6b70(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    *(int *)((int)this + 4) = (*(int *)((int)this + 4) - iVar1) + (int)_Dst;
  }
  return;
}

// FUN_006b6bf0 @ 0x006b6bf0 (SporeApp(V2).c:392824) [code_label, regvars, vcall_this]
bool FUN_006b6bf0(void *this, int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_0120c8b8();
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool local_11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  piVar5 = (int *)0x0;
  local_11 = false;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_4 == 0x2fac0b6) {
    ExceptionList = &pvStack_c;
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x44,"UI/SP::cString",0);
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      *piVar3 = (int)&PTR_FUN_01409c20;
      piVar3[6] = 0;
      piVar3[7] = 0;
      piVar3[8] = 0;
      piVar3[0xb] = 0;
      piVar3[0xc] = 0;
      piVar3[0xd] = 0;
      (**(code **)*piVar3)((void *)(piVar3));
      piVar5 = piVar3;
    }
    cVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar5,param_3,0x2fac0b6);
    local_11 = cVar2 != '\0';
    if (local_11) {
      *param_2 = (int)piVar5;
      (**(code **)*piVar5)((void *)(piVar5));
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar1 = *param_2;
      *(undefined4 *)(iVar1 + 8) = *puVar4;
      *(undefined4 *)(iVar1 + 0xc) = puVar4[1];
      *(undefined4 *)(iVar1 + 0x10) = puVar4[2];
    }
  }
  local_4 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = pvStack_c;
  return local_11;
}

// FUN_006b6d10 @ 0x006b6d10 (SporeApp(V2).c:392887) [ci_lift, code_label, regvars, vcall_this]
undefined4 * FUN_006b6d10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e7f0();
  int *piVar1;
  int *piVar2;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e7f0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01409c40;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  local_4 = 1;
  piVar2 = FUN_00926020(0x1c,"UI/SP::cString",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)&PTR_FUN_013effa8;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01409bec;
  }
  piVar1 = (int *)param_1[9];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    param_1[9] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,param_1[9],0);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x5c,"App/cStringDetokenizer",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_006b6490(piVar2);
  }
  param_1[10] = piVar2;
  ExceptionList = unaff_EBX;
  return param_1;
}

// FUN_006b6e30 @ 0x006b6e30 (SporeApp(V2).c:392946)
undefined4 * FUN_006b6e30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006b6920(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006b6e50 @ 0x006b6e50 (SporeApp(V2).c:392958) [ci_lift, frame, regvars, stackref]
undefined4 FUN_006b6e50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 uVar1;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  uVar1 = FUN_006b67b0((void *)(param_1 + 4),local_c,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_c

// FUN_006b6e80 @ 0x006b6e80 (SporeApp(V2).c:392970)
void FUN_006b6e80(void *this, undefined1 *param_1, undefined1 *param_2)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint local_4;
  
  puVar3 = *(undefined1 **)((int)this + 4);
  if (puVar3 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    iVar1 = *(int *)((int)this + 4) + -1;
    memmove(param_1 + (*(int *)((int)this + 4) - iVar1),param_1,iVar1 - (int)param_1);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    return;
  }
  if ((int)puVar3 - *(int *)this == 0) {
    local_4 = 1;
  }
  else {
    local_4 = ((int)puVar3 - *(int *)this) * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_006b6f13;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4,&DAT_013ebc58,0);
LAB_006b6f13: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(_Dst,*(void **)this,sVar4);
  puVar3 = (undefined1 *)((int)pvVar2 + sVar4);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy(puVar3 + 1,param_1,sVar4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + local_4;
  *(size_t *)((int)this + 4) = (int)pvVar2 + sVar4;
  return;
}

// FUN_006b6f80 @ 0x006b6f80 (SporeApp(V2).c:393026)
void FUN_006b6f80(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar8 * 2,&DAT_013ebc58,0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_006b7180 @ 0x006b7180 (SporeApp(V2).c:393132)
void FUN_006b7180(void *this, void *param_1, void *param_2, byte *param_3)
{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4,&DAT_013ebc58,0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// FUN_006b7320 @ 0x006b7320 (SporeApp(V2).c:393206)
undefined * FUN_006b7320(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x30);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x2c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if ((puVar2 != puVar1) &&
     (puVar2[1] < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 1))) {
    return (undefined *)(*(int *)((int)this + 0x18) + puVar2[1] * 2);
  }
  return &DAT_01409be8;
}

// FUN_006b7380 @ 0x006b7380 (SporeApp(V2).c:393226)
void FUN_006b7380(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_006b6f80(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}

// FUN_006b73e0 @ 0x006b73e0 (SporeApp(V2).c:393249)
void FUN_006b73e0(void *this, uint param_1)
{
  void *_Src;
  int iVar1;
  void *pvVar2;
  
  _Src = *(void **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((uint)((int)_Src - iVar1) < param_1) {
    pvVar2 = (void *)((iVar1 - (int)_Src) + param_1);
    param_1 = param_1 & 0xffffff00;
    FUN_006b7180(this,_Src,pvVar2,(byte *)&param_1);
    return;
  }
  pvVar2 = (void *)(iVar1 + param_1);
  memcpy(pvVar2,_Src,0);
  *(int *)((int)this + 4) = (int)pvVar2 + (*(int *)((int)this + 4) - (int)_Src);
  return;
}

// FUN_006b7430 @ 0x006b7430 (SporeApp(V2).c:393272) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006b7430(void *this, int *param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x238);
  extern uint LAB_006b75d1();
  extern uint LAB_0120e80b();
  void *pvVar1;
  void *pvVar2;
  LPCWSTR pWVar3;
  LPCWSTR pWVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *this_00;
  int iVar16;
  int *this_01;
#define bStack_235 GHIDRA_FVAR(byte, 0x235)
#define pvStack_234 GHIDRA_FVAR(void *, 0x234)
#define uStack_22d GHIDRA_FVAR(undefined1, 0x22d)
#define pvStack_22c GHIDRA_FVAR(void *, 0x22c)
#define puStack_228 GHIDRA_FVAR(undefined4 *, 0x228)
  LPCWSTR pWStack_224;
  LPCWSTR pWStack_220;
  LPCWSTR pWStack_21c;
#define local_210 GHIDRA_FVAR(void *, 0x210)
#define auStack_20c GHIDRA_FARR(undefined1, [512], 0x20c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e80b;
  local_c = ExceptionList;
  if (param_4 != 0x2fac0b6) {
    return 0;
  }
  ExceptionList = &local_c;
  local_210 = this;
  piVar10 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  this_01 = (int *)(param_2 + 0x18);
  uVar11 = (**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  FUN_006b6af0(this_01,uVar11 >> 1);
  pvVar1 = *(void **)(param_2 + 0x1c);
  puStack_228 = (undefined4 *)*this_01;
  memcpy(puStack_228,pvVar1,0);
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)puStack_228 >> 1) * -2;
  this_00 = (undefined4 *)(param_2 + 0x2c);
  puStack_228 = this_00;
  FUN_006b6a70(this_00,0x10);
  FUN_00530c80(this_00,(undefined4 *)*this_00,*(undefined4 **)(param_2 + 0x30));
  piVar10 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  *(int **)((int)this + 0x18) = piVar10;
  uVar12 = (**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  *(undefined4 *)((int)this + 8) = uVar12;
  *(undefined1 **)((int)this + 0x14) = auStack_20c;
  *(undefined4 *)((int)this + 0xc) = 0x200;
  *(undefined4 *)((int)this + 0x10) = 0x200;
  if (*(int *)((int)this + 0x18) == 0) {
LAB_006b7873: ;
    uVar9 = 0;
  }
  else {
    bVar6 = FUN_006b6620((int)this);
    if (bVar6 == 0xef) {
      bStack_235 = bVar6;
      cVar7 = FUN_006b6620((int)this);
      cVar8 = FUN_006b6620((int)this);
      if ((cVar7 != -0x45) || (cVar8 != -0x41)) {
LAB_006b7844: ;
        pvVar1 = *(void **)(param_2 + 0x1c);
        pvVar2 = (void *)*this_01;
        memcpy(pvVar2,pvVar1,0);
        *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)pvVar2 >> 1) * -2;
        FUN_00530c80(puStack_228,(undefined4 *)*puStack_228,(undefined4 *)puStack_228[1]);
        goto LAB_006b7873;
      }
      bVar6 = FUN_006b6620((int)this);
    }
    pWStack_224 = (LPCWSTR)0x0;
    pWStack_220 = (LPCWSTR)0x0;
    pWStack_21c = (LPCWSTR)0x0;
    uStack_4 = 0;
    bStack_235 = bVar6;
    FUN_006b6b70(&pWStack_224,20000);
    pvStack_234 = (void *)0xffffffff;
    pvStack_22c = (void *)0xffffffff;
    cVar7 = '\x02';
    pWVar3 = pWStack_224;
    while (pWStack_224 = pWVar3, bVar6 != 0) {
      if (cVar7 == '\0') {
        if (bVar6 == 0x30) {
          cVar7 = FUN_006b6620((int)this);
          if ((cVar7 != 'x') && (cVar7 != 'X')) {
            if ((pWStack_224 != (LPCWSTR)0x0) && (*(int *)(pWStack_224 + -2) != 0)) {
              FUN_00f47380((int)pWStack_224);
            }
            goto LAB_006b7844;
          }
          iVar16 = 0;
          pvStack_234 = (void *)0x0;
          bVar6 = FUN_006b6620((int)this);
          bStack_235 = bVar6;
          do {
            iVar15 = isxdigit((uint)bVar6);
            bVar5 = bVar6;
            if (iVar15 == 0) break;
            pvStack_234 = (void *)((int)pvStack_234 * 0x10);
            if ((byte)(bVar6 - 0x30) < 10) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x30);
            }
            else if ((byte)(bVar6 + 0x9f) < 6) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x57);
            }
            else if ((byte)(bVar6 + 0xbf) < 6) {
              pvStack_234 = (void *)((int)pvStack_234 + (char)bVar6 + -0x37);
            }
            bVar6 = FUN_006b6620((int)this);
            iVar16 = iVar16 + 1;
            bVar5 = bVar6;
          } while (iVar16 < 8);
        }
        else {
          pvStack_234 = (void *)((int)pvStack_22c + 1);
          bVar5 = bStack_235;
        }
LAB_006b781b: ;
        bStack_235 = bVar5;
        cVar7 = '\x02';
        pWVar3 = pWStack_224;
      }
      else {
        if (cVar7 == '\x01') {
          uVar11 = *(int *)(param_2 + 0x1c) - *this_01 >> 1;
          memcpy(pWVar3,pWStack_220,0);
          pWStack_220 = pWVar3;
          while (((bVar6 != 0 && (bVar6 != 10)) && (bVar6 != 0xd))) {
            if (pWVar3 < pWStack_21c) {
              pWStack_220 = (LPCWSTR)((int)pWVar3 + 1);
              if (pWVar3 != (LPCWSTR)0x0) {
                *(byte *)pWVar3 = bVar6;
              }
            }
            else {
              FUN_006b6e80(&pWStack_224,(undefined1 *)pWVar3,&bStack_235);
            }
            pWVar3 = pWStack_220;
            bStack_235 = FUN_006b6620((int)local_210);
            bVar6 = bStack_235;
          }
          uStack_22d = 0;
          if (pWVar3 < pWStack_21c) {
            pWStack_220 = (LPCWSTR)((int)pWVar3 + 1);
            if (pWVar3 != (LPCWSTR)0x0) {
              *(byte *)pWVar3 = 0;
            }
          }
          else {
            FUN_006b6e80(&pWStack_224,(undefined1 *)pWVar3,&uStack_22d);
          }
          pWVar4 = pWStack_220;
          pWVar3 = pWStack_224;
          FUN_006b7380(this_01,(uint)((int)pWStack_220 + (uVar11 - (int)pWStack_224)));
          uVar13 = StrncpyUTF8ToUTF16((LPWSTR)(*this_01 + uVar11 * 2),
                                (*(int *)(param_2 + 0x1c) - *this_01 >> 1) - uVar11,pWStack_224,
                                (uint)((int)pWVar4 + (-1 - (int)pWVar3)));
          iVar16 = (uVar13 + uVar11) * 2;
          *(undefined2 *)(iVar16 + *this_01) = 0;
          pvVar1 = *(void **)(param_2 + 0x1c);
          pvStack_22c = (void *)(iVar16 + 2 + *this_01);
          memcpy(pvStack_22c,pvVar1,*(int *)(param_2 + 0x1c) - (int)pvVar1);
          pvVar2 = pvStack_234;
          *(int *)(param_2 + 0x1c) =
               *(int *)(param_2 + 0x1c) + ((int)pvVar1 - (int)pvStack_22c >> 1) * -2;
          pvStack_22c = pvStack_234;
          puVar14 = FUN_00564a10(puStack_228,(uint *)&pvStack_22c);
          *puVar14 = uVar11;
          pvStack_22c = pvVar2;
          pvStack_234 = (void *)0xffffffff;
          this = local_210;
          bVar5 = bStack_235;
          goto LAB_006b781b;
        }
        if (cVar7 == '\x02') {
          while( true ) {
            if (bVar6 == 0) goto LAB_006b75d1;
            if ((((char)bVar6 < '\t') || ('\r' < (char)bVar6)) && (bVar6 != 0x20)) break;
            bVar6 = FUN_006b6620((int)this);
            bStack_235 = bVar6;
          }
          if (bVar6 == 0) break;
          if (bVar6 == 0x23) {
            while ((pWVar3 = pWStack_224, bVar6 != 0xd && (bVar6 != 10))) {
              bVar6 = FUN_006b6620((int)this);
              bStack_235 = bVar6;
              if (bVar6 == 0) goto LAB_006b75d1;
            }
          }
          else {
            cVar7 = pvStack_234 != (void *)0xffffffff;
            pWVar3 = pWStack_224;
          }
        }
      }
    }
LAB_006b75d1: ;
    uVar9 = 1;
    if ((pWStack_224 != (LPCWSTR)0x0) && (*(int *)(pWStack_224 + -2) != 0)) {
      FUN_00f47380((int)pWStack_224);
    }
  }
  ExceptionList = local_c;
  return uVar9;
}
#undef bStack_235
#undef pvStack_234
#undef uStack_22d
#undef pvStack_22c
#undef puStack_228
#undef local_210
#undef auStack_20c
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_006b7b90 @ 0x006b7b90
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_18 = (LARGE_INTEGER)(lVar5 + CONCAT44(local_18.s.HighPart,local_18.s.LowPart)); */
float10 FUN_006b7b90_ghidra(void)
{
  ghidra_unimplemented("FUN_006b7b90_ghidra");
  return (float10)0;
}
#if 0
  HANDLE hThread;
  HANDLE hProcess;
  int nPriority;
  DWORD dwPriorityClass;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  longlong lVar5;
  undefined8 uVar6;
  DWORD local_1c;
  LARGE_INTEGER local_18;
  LARGE_INTEGER local_10;
  uint local_8;
  uint local_4;
  
  hThread = GetCurrentThread();
  hProcess = GetCurrentProcess();
  nPriority = GetThreadPriority(hThread);
  dwPriorityClass = GetPriorityClass(hProcess);
  SetPriorityClass(hProcess,0x100);
  SetThreadPriority(hThread,0xf);
  local_1c = 100;
  FUN_00921df0(&local_1c);
  QueryPerformanceFrequency(&local_10);
  QueryPerformanceCounter(&local_18);
  lVar5 = __alldiv(local_10.s.LowPart,local_10.s.HighPart,4,0);
  local_18 = (LARGE_INTEGER)(lVar5 + CONCAT44(local_18.s.HighPart,local_18.s.LowPart));
  uVar6 = rdtsc();
  local_4 = (uint)((ulonglong)uVar6 >> 0x20);
  local_8 = (uint)uVar6;
  do {
    QueryPerformanceCounter(&local_10);
  } while (CONCAT44(local_10.s.HighPart,local_10.s.LowPart) < (longlong)local_18);
  uVar6 = rdtsc();
  bVar3 = (uint)uVar6 < local_8;
  local_8 = (uint)uVar6 - local_8;
  local_4 = ((int)((ulonglong)uVar6 >> 0x20) - local_4) - (uint)bVar3;
  SetThreadPriority(hThread,nPriority);
  SetPriorityClass(hProcess,dwPriorityClass);
  uVar6 = __alldiv(local_8,local_4,250000,0);
  uVar2 = (uint)uVar6;
  if (1000 < uVar2) {
    uVar2 = ((uVar2 + 0x32) / 100) * 100;
  }
  uVar1 = uVar2 % 100;
  if (uVar2 < 200) {
    if (0x5f < uVar1) {
      uVar2 = uVar2 + (100 - uVar1);
    }
    if (uVar1 - 0x3e < 9) {
      uVar2 = uVar2 + (0x42 - uVar1);
    }
    if (uVar1 - 0x2e < 9) {
      uVar2 = uVar2 + (0x32 - uVar1);
    }
    if (uVar1 - 0x1d < 9) {
      uVar2 = uVar2 + (0x21 - uVar1);
    }
  }
  else if (uVar1 < 0x55) {
    if (uVar1 < 0x3b) {
      if (uVar1 < 0x2b) {
        if (uVar1 < 0x11) {
          if (uVar1 < 0x10) {
            uVar2 = uVar2 - uVar1;
          }
        }
        else {
          uVar2 = uVar2 + (0x21 - uVar1);
        }
      }
      else {
        uVar2 = uVar2 + (0x32 - uVar1);
      }
    }
    else {
      uVar2 = uVar2 + (0x42 - uVar1);
    }
  }
  else {
    uVar2 = uVar2 + (100 - uVar1);
  }
  fVar4 = (float10)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  return fVar4;
#endif

// FUN_006b7d50 @ 0x006b7d50 (SporeApp(V2).c:393599) [frame]
undefined4 FUN_006b7d50(uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x738);
  short sVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  HANDLE pvVar7;
  uint uVar8;
  DWORD_PTR DVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  DWORD_PTR *lpProcessAffinityMask;
  DWORD_PTR *lpSystemAffinityMask;
#define local_734 GHIDRA_FARR(uint, [256], 0x734)
#define local_334 GHIDRA_FARR(byte, [256], 0x334)
#define local_234 GHIDRA_FARR(byte, [256], 0x234)
#define local_134 GHIDRA_FARR(byte, [256], 0x134)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(DWORD, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_15 GHIDRA_FVAR(byte, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(DWORD_PTR, 0x10)
#define local_c GHIDRA_FVAR(DWORD_PTR, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *param_2 = 1;
  lpSystemAffinityMask = &local_c;
  lpProcessAffinityMask = &local_10;
  iVar14 = 0;
  local_1c = 0;
  *param_3 = 1;
  pvVar7 = GetCurrentProcess();
  uVar8 = GetProcessAffinityMask(pvVar7,lpProcessAffinityMask,lpSystemAffinityMask);
  if (local_10 == local_c) {
    iVar2 = cpuid_Version_info(1);
    local_14 = *(uint *)(iVar2 + 4);
    local_8 = 0;
    piVar3 = (int *)cpuid_basic_info(0);
    if (3 < *piVar3) {
      puVar4 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
      local_8 = *puVar4;
    }
    local_30 = (local_14 >> 0x10 & 0xff) / ((local_8 >> 0x1a) + 1);
    uVar8 = 1;
    do {
      if (local_c < uVar8) break;
      pvVar7 = GetCurrentThread();
      DVar9 = SetThreadAffinityMask(pvVar7,uVar8);
      if (DVar9 != 0) {
        local_8 = 0;
        FUN_00921df0(&local_8);
        iVar2 = cpuid_Version_info(1);
        GHIDRA_PART(ushort, local_8, 0) = (ushort)local_30;
        local_15 = (byte)((uint)*(undefined4 *)(iVar2 + 4) >> 0x18);
        local_2c = 0;
        uVar6 = ((ushort)local_8 & 0xff) - 1;
        sVar1 = 0xf;
        if (uVar6 != 0) {
          for (; uVar6 >> sVar1 == 0; sVar1 = sVar1 + -1) {
          }
        }
        if (uVar6 != 0) {
          local_2c = (uint)(ushort)(sVar1 + 1);
        }
        local_234[iVar14] = ~(-1 << ((byte)local_2c & 0x1f)) & local_15;
        local_14 = 0;
        GHIDRA_PART(ushort, local_8, 0) = (ushort)local_8 - 1;
        sVar1 = 0xf;
        if ((ushort)local_8 != 0) {
          for (; (ushort)local_8 >> sVar1 == 0; sVar1 = sVar1 + -1) {
          }
        }
        if ((ushort)local_8 != 0) {
          local_14 = (uint)(ushort)(sVar1 + 1);
        }
        GHIDRA_PART(uchar, local_8, 3) = 0;
        piVar3 = (int *)cpuid_basic_info(0);
        if (3 < *piVar3) {
          puVar5 = (undefined4 *)cpuid_Deterministic_Cache_Parameters_info(4);
          GHIDRA_PART(uchar, local_8, 3) = (byte)((uint)*puVar5 >> 0x18);
        }
        bVar12 = (GHIDRA_PART(uchar, local_8, 3) >> 2) + 1;
        local_34 = (uint)bVar12;
        local_28 = 0;
        uVar6 = bVar12 - 1;
        sVar1 = 0xf;
        if (uVar6 != 0) {
          for (; uVar6 >> sVar1 == 0; sVar1 = sVar1 + -1) {
          }
        }
        if (uVar6 != 0) {
          local_28 = (uint)(ushort)(sVar1 + 1);
        }
        GHIDRA_PART(uchar, local_20, 0) = (byte)local_14;
        local_334[iVar14] =
             (-1 << ((char)local_28 + (byte)local_20 & 0x1f) ^ -1 << ((byte)local_20 & 0x1f)) &
             local_15;
        iVar2 = cpuid_Version_info(1);
        local_8 = *(uint *)(iVar2 + 4);
        local_20 = local_8 >> 0x10 & 0xff;
        local_24 = 0;
        uVar6 = (short)local_20 - 1;
        sVar1 = 0xf;
        if (uVar6 != 0) {
          for (; uVar6 >> sVar1 == 0; sVar1 = sVar1 + -1) {
          }
        }
        if (uVar6 != 0) {
          local_24 = (uint)(ushort)(sVar1 + 1);
        }
        local_1c = local_1c + 1;
        local_134[iVar14] = -1 << ((byte)local_24 & 0x1f) & local_15;
      }
      iVar14 = iVar14 + 1;
      uVar8 = 1 << ((byte)iVar14 & 0x1f);
    } while (uVar8 != 0);
    pvVar7 = GetCurrentThread();
    SetThreadAffinityMask(pvVar7,local_10);
    iVar14 = 0;
    local_20 = 0;
    FUN_00921df0(&local_20);
    uVar8 = 1;
    *param_1 = local_1c;
    local_234[0] = local_334[0] | local_134[0];
    local_734[0] = 1;
    if (1 < local_1c) {
      local_24 = local_1c - 1;
      do {
        uVar13 = *param_2;
        uVar8 = uVar8 * 2;
        uVar10 = 0;
        if (uVar13 != 0) {
          do {
            if ((local_134[iVar14 + 1] | local_334[iVar14 + 1]) == local_234[uVar10]) {
              local_734[uVar10] = local_734[uVar10] | uVar8;
              break;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar13);
        }
        if (uVar10 == uVar13) {
          local_234[uVar10] = local_134[iVar14 + 1] | local_334[iVar14 + 1];
          local_734[uVar10] = uVar8;
          *param_2 = uVar13 + 1;
        }
        iVar14 = iVar14 + 1;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    uVar8 = 1;
    local_234[0] = local_134[0];
    local_734[0] = 1;
    uVar13 = 1;
    if (1 < local_1c) {
      do {
        uVar10 = *param_3;
        uVar8 = uVar8 * 2;
        uVar11 = 0;
        if (uVar10 != 0) {
          do {
            if (local_134[uVar13] == local_234[uVar11]) {
              local_734[uVar11] = local_734[uVar11] | uVar8;
              break;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar10);
        }
        if (uVar11 == uVar10) {
          local_234[uVar11] = local_134[uVar13];
          local_734[uVar11] = uVar8;
          *param_3 = uVar10 + 1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < local_1c);
    }
    uVar8 = local_1c;
    if ((1 < (int)local_30) && (*param_2 < local_1c)) {
      return CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  return uVar8 & 0xffffff00;
}
#undef local_734
#undef local_334
#undef local_234
#undef local_134
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_006b8080 @ 0x006b8080 (SporeApp(V2).c:393797)
longlong FUN_006b8080(undefined4 param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = (uint *)cpuid_Version_info(1);
  if (((*puVar1 & 0xf00) == 0xf00) && (((int)*puVar1 >> 4 & 0xfU) < 7)) {
    return CONCAT44(param_2,1);
  }
  return (ulonglong)param_2 << 0x20;
}

// FUN_006b80e0 @ 0x006b80e0 (SporeApp(V2).c:393815) [frame]
bool FUN_006b80e0(void)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar1 = cpuid_Version_info(1);
  local_8 = *(uint *)(iVar1 + 4);
  local_c = *(undefined4 *)(iVar1 + 8);
  bVar4 = (byte)((uint)local_c >> 0x18);
  bVar5 = bVar4 >> 4 & 1;
  if (bVar5 == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = local_8 >> 0x10 & 0xff;
  }
  uVar7 = 1;
  if ((bVar5 & bVar4 >> 4 & 1) != 0) {
    local_10 = 0;
    piVar2 = (int *)cpuid_basic_info(0);
    if (3 < *piVar2) {
      puVar3 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
      local_10 = *puVar3;
    }
    uVar7 = (local_10 >> 0x1a) + 1;
  }
  if (1 < uVar8 / uVar7) {
    uVar6 = FUN_006b7d50(&local_18,&local_14,&local_10);
    return (char)uVar6 == '\x01';
  }
  return false;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_006b8180 @ 0x006b8180 (SporeApp(V2).c:393862) [code_label]
uint FUN_006b8180(void)
{
  extern uint LAB_006b81d0();
  byte bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  hModule = GetModuleHandleA("ntdll");
  uVar4 = 0;
  if (hModule != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(hModule,"TGGetOS");
    uVar4 = 0;
    if (pFVar2 != (FARPROC)0x0) {
      pbVar3 = (byte *)(*pFVar2)();
      uVar4 = 0;
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = &DAT_01409cac;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_006b81d0: ;
            uVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_006b81d5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_006b81d0;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_006b81d5: ;
        if (uVar4 == 0) {
          return 1;
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_006b81e0 @ 0x006b81e0 (SporeApp(V2).c:393913)
void FUN_006b81e0(char *param_1, undefined4 param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  if ((*param_1 == '\0') && (uVar2 = FUN_011e1726(param_1,param_2), (int)uVar2 == 0)) {
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    iVar1 = thunk_FUN_011e1720();
    if (iVar1 == 0) {
      thunk_FUN_011e1720();
    }
    *param_1 = '\x01';
  }
  return;
}

// FUN_006b8250 @ 0x006b8250 (SporeApp(V2).c:393937)
#undef DAT_01605ab0
#undef _DAT_01605aa8
#define DAT_01605ab0 (*(undefined1 *)GIMG(0x1605ab0))
#define _DAT_01605aa8 (*(undefined4 *)GIMG(0x1605aa8))
undefined4 FUN_006b8250(undefined4 param_1, undefined4 param_2)
{
  FUN_006b81e0(&DAT_01530ff4,param_2);
  DAT_01605ab0 = '\x01';
  _DAT_01605aa8 = FUN_011e1fa0();
  if (_DAT_01605aa8 == 0) {
    _DAT_01605aa8 = 1;
  }
  if ((DAT_01530ffc != '\0') && (DAT_01605ab0 != '\0')) {
    return 1;
  }
  return 0;
}
#undef DAT_01605ab0
#undef _DAT_01605aa8
#define DAT_01605ab0 (*(char *)GIMG(0x1605ab0))

// FUN_006b82a0 @ 0x006b82a0 (SporeApp(V2).c:393954) [frame, partial_var]
undefined1 FUN_006b82a0(int param_1_, uint *param_2)
{
  GHIDRA_FRAME(0x730);
  char param_1 = (char)param_1_;
  UINT UVar1;
  BOOL BVar2;
  uint uVar3;
  HANDLE hDevice;
  uint uVar4;
  byte *pbVar5;
#define local_729 GHIDRA_FVAR(undefined1, 0x729)
#define local_728 GHIDRA_FVAR(char, 0x728)
#define uStack_727 GHIDRA_FVAR(undefined3, 0x727)
#define local_724 GHIDRA_FVAR(DWORD, 0x724)
#define local_720 GHIDRA_FVAR(DWORD, 0x720)
#define local_71c GHIDRA_FVAR(DWORD, 0x71c)
#define local_718 GHIDRA_FVAR(DWORD, 0x718)
#define local_714 GHIDRA_FARR(char, [260], 0x714)
#define local_610 GHIDRA_FARR(CHAR, [264], 0x610)
#define local_508 GHIDRA_FARR(CHAR, [264], 0x508)
#define local_400 GHIDRA_FARR(uint, [4], 0x400)
#define local_3f0 GHIDRA_FARR(byte, [1008], 0x3f0)
  
  local_729 = 0;
  local_728 = CONCAT31(0x5c3a,param_1);
  UVar1 = GetDriveTypeA(&local_728);
  if (UVar1 != 3) {
    return 0;
  }
  sprintf(local_714,(char *)&_Format_01409ccc,(int)param_1);
  BVar2 = GetVolumeInformationA
                    (local_714,local_610,0x104,&local_724,&local_720,&local_71c,local_508,0x104);
  if (BVar2 != 0) {
    uVar3 = FUN_00932e50((byte *)&local_724,4,*param_2);
    *param_2 = uVar3;
    sprintf(local_714,"\\\\.\\%c:",(int)param_1);
    hDevice = CreateFileA(local_714,0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hDevice != (HANDLE)0xffffffff) {
      BVar2 = DeviceIoControl(hDevice,0x560000,(LPVOID)0x0,0,local_400,0x400,&local_718,
                              (LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        uVar3 = 0;
        if (local_400[0] != 0) {
          pbVar5 = local_3f0;
          do {
            uVar4 = FUN_00932e50(pbVar5 + -8,4,*param_2);
            *param_2 = uVar4;
            uVar4 = FUN_00932e50(pbVar5,8,uVar4);
            *param_2 = uVar4;
            uVar4 = FUN_00932e50(pbVar5 + 8,8,uVar4);
            uVar3 = uVar3 + 1;
            pbVar5 = pbVar5 + 0x18;
            *param_2 = uVar4;
          } while (uVar3 < local_400[0]);
        }
        local_729 = 1;
      }
      CloseHandle(hDevice);
      return local_729;
    }
  }
  return 0;
}
#undef local_729
#undef local_728
#undef uStack_727
#undef local_724
#undef local_720
#undef local_71c
#undef local_718
#undef local_714
#undef local_610
#undef local_508
#undef local_400
#undef local_3f0

// FUN_006b8410 @ 0x006b8410 (SporeApp(V2).c:394021) [frame]
#undef DAT_01605ab0
#undef _DAT_01605aa8
#define DAT_01605ab0 (*(undefined1 *)GIMG(0x1605ab0))
#define _DAT_01605aa8 (*(undefined4 *)GIMG(0x1605aa8))
uint FUN_006b8410(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = &local_8;
  FUN_006b81e0(&DAT_01530ff4,param_2);
  DAT_01605ab0 = 1;
  _DAT_01605aa8 = FUN_011e1fa0();
  if (_DAT_01605aa8 == 0) {
    _DAT_01605aa8 = 1;
  }
  local_8 = _DAT_01605aa8;
  local_4 = DAT_01530ff8;
  if (_DAT_01605aa8 <= DAT_01530ff8) {
    puVar1 = &local_4;
  }
  return *puVar1;
}
#undef local_8
#undef local_4
#undef DAT_01605ab0
#undef _DAT_01605aa8
#define DAT_01605ab0 (*(char *)GIMG(0x1605ab0))

// FUN_006b8460 @ 0x006b8460 (SporeApp(V2).c:394045)
void FUN_006b8460(undefined4 *param_1)
{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bad;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bad;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &DAT_01667bad;
  param_1[0x24] = 0x447a0000;
  param_1[0x25] = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0x447a0000;
  param_1[0x29] = 0x447a0000;
  param_1[0x2a] = 0x447a0000;
  param_1[0x2b] = 0x447a0000;
  return;
}

// FUN_006b8520 @ 0x006b8520 (SporeApp(V2).c:394091)
undefined4 * FUN_006b8520(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined1 *)param_1[5]);
  }
  if (param_1 + 8 != (undefined4 *)((int)this + 0x20)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x20),(void *)param_1[8],(undefined1 *)param_1[9]);
  }
  if (param_1 + 0xc != (undefined4 *)((int)this + 0x30)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x30),(void *)param_1[0xc],(undefined1 *)param_1[0xd]);
  }
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined1 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined1 *)param_1[0x15])
    ;
  }
  if (param_1 + 0x18 != (undefined4 *)((int)this + 0x60)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x60),(void *)param_1[0x18],(undefined1 *)param_1[0x19])
    ;
  }
  if (param_1 + 0x1c != (undefined4 *)((int)this + 0x70)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x70),(void *)param_1[0x1c],(undefined1 *)param_1[0x1d])
    ;
  }
  if (param_1 + 0x20 != (undefined4 *)((int)this + 0x80)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x80),(void *)param_1[0x20],(undefined1 *)param_1[0x21])
    ;
  }
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(param_1 + 0x26);
  *(undefined1 *)((int)this + 0x99) = *(undefined1 *)((int)param_1 + 0x99);
  *(undefined1 *)((int)this + 0x9a) = *(undefined1 *)((int)param_1 + 0x9a);
  *(undefined1 *)((int)this + 0x9b) = *(undefined1 *)((int)param_1 + 0x9b);
  *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)(param_1 + 0x27);
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  return this;
}

// FUN_006b8680 @ 0x006b8680 (SporeApp(V2).c:394144) [ci_lift, code_label, frame, regvars]
void FUN_006b8680_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x568);
  extern uint LAB_006b896b();
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  CHAR *pCVar4;
  undefined1 uVar5;
  BOOL BVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  CHAR *pCVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  DWORD DVar12;
  char *pcVar13;
  HLOCAL lpData;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar14;
  uint extraout_EDX;
  uint extraout_EDX_00;
  bool bVar15;
  float10 fVar16;
  longlong lVar17;
  char *pcVar18;
#define local_565 GHIDRA_FVAR(char, 0x565)
#define local_564 GHIDRA_FVAR(uint, 0x564)
#define uStack_560 GHIDRA_FVAR(undefined4, 0x560)
#define local_55c GHIDRA_FVAR(undefined4, 0x55c)
#define local_558 GHIDRA_FVAR(undefined4, 0x558)
#define local_551 GHIDRA_FVAR(undefined1, 0x551)
#define local_550 GHIDRA_FVAR(DWORD, 0x550)
#define local_54c GHIDRA_FVAR(DWORD, 0x54c)
#define local_548 GHIDRA_FVAR(LPVOID, 0x548)
#define local_544 GHIDRA_FARR(_union_530, [5], 0x544)
#define local_530 GHIDRA_FVAR(undefined4, 0x530)
#define local_520 GHIDRA_FVAR(_MEMORYSTATUSEX, 0x520)
#define local_4e0 GHIDRA_FVAR(uint, 0x4e0)
#define local_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define local_4d8 GHIDRA_FVAR(undefined4, 0x4d8)
#define local_4d4 GHIDRA_FVAR(undefined1, 0x4d4)
#define local_4a0 GHIDRA_FVAR(_OSVERSIONINFOA, 0x4a0)
#define local_404 GHIDRA_FARR(CHAR, [256], 0x404)
#define local_304 GHIDRA_FARR(CHAR, [260], 0x304)
#define local_200 GHIDRA_FARR(WCHAR, [256], 0x200)
  
  if (DAT_01605ab4 != '\0') {
    FUN_006b8520(param_1,(undefined4 *)&DAT_01605c98);
    return;
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  local_550 = 0x100;
  BVar6 = GetComputerNameExA(ComputerNameDnsFullyQualified,local_404,&local_550);
  if (0 < BVar6) {
    pcVar18 = local_404;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1,local_404,pcVar13);
  }
  local_550 = 0x100;
  BVar6 = GetUserNameW(local_200,&local_550);
  if (0 < BVar6) {
    FUN_00472fe0(param_1 + 4,&DAT_013ef064);
  }
  FUN_00454cb0(param_1 + 8,"Windows on X86","");
  memset(&local_4a0,0,0x9c);
  local_4a0.dwOSVersionInfoSize = 0x9c;
  bVar15 = false;
  hModule = LoadLibraryA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar7 = GetProcAddress(hModule,"GetProductInfo");
    bVar15 = pFVar7 != (FARPROC)0x0;
    FreeLibrary(hModule);
  }
  BVar6 = GetVersionExA(&local_4a0);
  if (BVar6 != 0) {
    if ((5 < local_4a0.dwMajorVersion) || (bVar15)) {
      FUN_00454cb0(param_1 + 0xc,"Windows Vista","");
    }
    else {
      puVar1 = param_1 + 0xc;
      if (local_4a0.dwMajorVersion < 5) {
        FUN_006a4380(puVar1,"Windows 98 or earlier");
      }
      else if (local_4a0.dwMinorVersion == 0) {
        FUN_006a4380(puVar1,"Windows 2000");
      }
      else if (local_4a0.dwMinorVersion == 1) {
        FUN_006a4380(puVar1,"Windows XP");
      }
      else {
        FUN_006a4380(puVar1,"Windows Server 2003");
      }
    }
    FUN_00455d60(param_1 + 0xc,&DAT_01409d60,&DAT_01409d62);
    pCVar4 = local_4a0.szCSDVersion;
    do {
      pCVar8 = pCVar4;
      pCVar4 = pCVar8 + 1;
    } while (*pCVar8 != '\0');
    FUN_00455d60(param_1 + 0xc,local_4a0.szCSDVersion,pCVar8);
    sprintf(local_404,"%u.%u.%u");
    pcVar18 = local_404;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1 + 0x10,local_404,pcVar13);
  }
  local_558 = 0;
  iVar2 = cpuid_basic_info(0);
  local_564 = *(uint *)(iVar2 + 4);
  uStack_560 = *(undefined4 *)(iVar2 + 8);
  local_55c = *(undefined4 *)(iVar2 + 0xc);
  local_4d4 = 0;
  local_4e0 = local_564;
  local_4dc = uStack_560;
  local_4d8 = local_55c;
  pbVar9 = Stristr8((byte *)&local_4e0,&DAT_01409d50);
  local_551 = pbVar9 != (byte *)0x0;
  if (!(bool)local_551) {
    pbVar9 = Stristr8((byte *)&local_4e0,(byte *)"INTEL");
    local_565 = '\x01';
    if (pbVar9 != (byte *)0x0) goto LAB_006b896b;
  }
  local_565 = '\0';
LAB_006b896b: ;
  puVar3 = &local_4e0;
  do {
    puVar10 = puVar3;
    puVar3 = (uint *)((int)puVar10 + 1);
  } while ((char)*puVar10 != '\0');
  FUN_00454cb0(param_1 + 0x18,&local_4e0,(undefined1 *)puVar10);
  GetSystemInfo((LPSYSTEM_INFO)&local_544[0].s);
  puVar1 = param_1 + 0x14;
  if (local_544[0].s.wProcessorArchitecture == 0) {
    FUN_00454cb0(puVar1,&DAT_01409d3c,&DAT_01409d44);
  }
  else if (local_544[0].s.wProcessorArchitecture == 9) {
    FUN_00454cb0(puVar1,&DAT_01409d30,&DAT_01409d3b);
  }
  else {
    if (local_544[0].s.wProcessorArchitecture == 10) {
      pcVar18 = "arch=x86 on x86-64";
    }
    else {
      pcVar18 = "arch=unknown";
    }
    FUN_006a4380(puVar1,pcVar18);
  }
  FUN_005f9450(puVar1,", level=%u, revision=%u, processors=%u");
  fVar16 = FUN_006b7b90();
  param_1[0x24] = (float)fVar16;
  param_1[0x25] = local_530;
  uVar14 = extraout_ECX;
  uVar11 = extraout_EDX;
  if ((local_565 == '\0') ||
     (bVar15 = FUN_006b80e0(), uVar14 = extraout_ECX_00, uVar11 = extraout_EDX_00, !bVar15)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x9a) = uVar5;
  if ((local_565 == '\0') || (lVar17 = FUN_006b8080(uVar14,uVar11), (char)lVar17 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x9b) = uVar5;
  *(char *)((int)param_1 + 0x99) = local_565;
  *(undefined1 *)(param_1 + 0x26) = local_551;
  uVar11 = FUN_006b8180();
  *(char *)(param_1 + 0x27) = (char)uVar11;
  memset(&local_520,0,0x40);
  local_520.dwLength = 0x40;
  BVar6 = GlobalMemoryStatusEx(&local_520);
  if (BVar6 != 0) {
    param_1[0x28] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullTotalPhys, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullTotalPhys, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullTotalPhys, 4) << 0xc));
    param_1[0x29] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullAvailPhys, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullAvailPhys, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullAvailPhys, 4) << 0xc));
    param_1[0x2a] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullTotalPageFile, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullTotalPageFile, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullTotalPageFile, 4) << 0xc));
    uStack_560 = 0;
    local_564 = 0;
    param_1[0x2b] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullAvailPageFile, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullAvailPageFile, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullAvailPageFile, 4) << 0xc));
  }
  DVar12 = GetModuleFileNameA((HMODULE)0x0,local_304,0x104);
  if ((DVar12 != 0) && (DVar12 < 0x104)) {
    pcVar18 = local_304;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1 + 0x20,local_304,pcVar13);
  }
  DVar12 = GetFileVersionInfoSizeA(local_304,&local_54c);
  if ((DVar12 != 0) && (lpData = LocalAlloc(0x40,DVar12), lpData != (HLOCAL)0x0)) {
    BVar6 = GetFileVersionInfoA(local_304,0,DVar12,lpData);
    if ((BVar6 != 0) &&
       (BVar6 = VerQueryValueA(lpData,(LPCSTR)&lpSubBlock_01409ce0,&local_548,&local_564),
       BVar6 != 0)) {
      FUN_00472fe0(param_1 + 0x1c,"%u.%u.%u.%u");
    }
    LocalFree(lpData);
  }
  FUN_006b8520(&DAT_01605c98,param_1);
  DAT_01605ab4 = '\x01';
  return;
}
#undef local_565
#undef local_564
#undef uStack_560
#undef local_55c
#undef local_558
#undef local_551
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_530
#undef local_520
#undef local_4e0
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4a0
#undef local_404
#undef local_304
#undef local_200

// FUN_006b8ca0 @ 0x006b8ca0 (SporeApp(V2).c:394379) [code_label, frame, regvars]
uint FUN_006b8ca0(int param_1_)
{
  GHIDRA_FRAME(0xc0);
  char param_1 = (char)param_1_;
  extern uint LAB_0120e82b();
  char cVar1;
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FARR(int, [44], 0xbc)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e82b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01605ab4 == '\0') {
    ExceptionList = &local_c;
    FUN_006b8460(local_bc);
    local_4 = 0;
    FUN_006b8680(local_bc);
    local_4 = 0xffffffff;
    FUN_005f8910(local_bc);
  }
  if (DAT_01605d34 != '\0') {
    ExceptionList = local_c;
    return 0x64e4c607;
  }
  local_c0 = 0x811c9dc5;
  cVar1 = FUN_006b82a0(param_1,&local_c0);
  ExceptionList = local_c;
  return -(uint)(cVar1 != '\0') & local_c0;
}
#undef local_c0
#undef local_bc
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b8d60 @ 0x006b8d60 (SporeApp(V2).c:394413)
int FUN_006b8d60(LPCWSTR param_1, LPWSTR param_2, uint param_3)
{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = (LPCWSTR)((int)pWVar2 + 1);
  } while ((char)WVar1 != '\0');
  param_3 = param_3 - 1;
  FUN_0093c950(param_1,(int)pWVar2 - ((int)param_1 + 1),8,param_2,&param_3,0x10);
  param_2[param_3] = L'\0';
  return param_3;
}

// FUN_006b8db0 @ 0x006b8db0 (SporeApp(V2).c:394435)
int FUN_006b8db0(LPCWSTR param_1, LPWSTR param_2, uint param_3)
{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  param_3 = param_3 - 1;
  FUN_0093c950(param_1,(int)pWVar2 - (int)(param_1 + 1) >> 1,0x10,param_2,&param_3,8);
  *(undefined1 *)(param_3 + (int)param_2) = 0;
  return param_3;
}

// FUN_006b8e10 @ 0x006b8e10 (SporeApp(V2).c:394457) [frame]
int FUN_006b8e10(PCNZWCH param_1, int param_2, PCNZWCH param_3, int param_4, uint param_5_)
{
  GHIDRA_FRAME(0x8);
  byte param_5 = (byte)param_5_;
  uint uVar1;
  int iVar2;
  DWORD dwCmpFlags;
  LCID Locale;
#define local_8 GHIDRA_FARR(LCID, [2], 0x8)
  
  uVar1 = FUN_0087da90(local_8,&PTR_DAT_015311fc);
  Locale = 0x400;
  if ((char)uVar1 != '\0') {
    Locale = local_8[0];
  }
  if ((param_5 & 0x20) != 0) {
    Locale = 0x7f;
  }
  dwCmpFlags = (DWORD)((param_5 & 1) != 0);
  if ((param_5 & 2) != 0) {
    dwCmpFlags = dwCmpFlags | 0x10000;
  }
  if ((param_5 & 4) != 0) {
    dwCmpFlags = dwCmpFlags | 2;
  }
  if ((param_5 & 8) != 0) {
    dwCmpFlags = dwCmpFlags | 4;
  }
  if ((param_5 & 0x10) != 0) {
    dwCmpFlags = dwCmpFlags | 0x20000;
  }
  if ((param_5 & 0x40) != 0) {
    dwCmpFlags = dwCmpFlags | 0x1000;
  }
  iVar2 = CompareStringW(Locale,dwCmpFlags,param_1,param_2,param_3,param_4);
  return iVar2 + -2;
}
#undef local_8

// FUN_006b8ea0 @ 0x006b8ea0 (SporeApp(V2).c:394496)
void FUN_006b8ea0(PCNZWCH param_1, PCNZWCH param_2, uint param_3_)
{
  byte param_3 = (byte)param_3_;
  WCHAR WVar1;
  PCNZWCH pWVar2;
  PCNZWCH pWVar3;
  
  pWVar2 = param_2;
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  pWVar3 = param_1;
  do {
    WVar1 = *pWVar3;
    pWVar3 = pWVar3 + 1;
  } while (WVar1 != L'\0');
  FUN_006b8e10(param_1,(int)pWVar3 - (int)(param_1 + 1) >> 1,param_2,
               (int)pWVar2 - (int)(param_2 + 1) >> 1,param_3 | 1);
  return;
}

// FUN_006b8f00 @ 0x006b8f00 (SporeApp(V2).c:394520)
int FUN_006b8f00(LPCWSTR param_1, int *param_2)
{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = (LPCWSTR)((int)pWVar2 + 1);
  } while ((char)WVar1 != '\0');
  FUN_0093cfb0(param_1,(int)pWVar2 - ((int)param_1 + 1),8,param_2);
  return param_2[1] - *param_2 >> 1;
}

// FUN_006b8f40 @ 0x006b8f40 (SporeApp(V2).c:394537) [code_label, frame, regvars]
void FUN_006b8f40(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120c068();
  WCHAR WVar1;
  undefined4 *this;
  uint uVar2;
  int cchDest;
  WCHAR *pWVar3;
  LCID Locale;
  LPWSTR lpDestStr;
#define local_28 GHIDRA_FARR(LCID, [2], 0x28)
#define local_20 GHIDRA_FVAR(LPWSTR, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  lpDestStr = (LPWSTR)0x0;
  local_20 = (LPWSTR)0x0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_0087da90(local_28,&PTR_DAT_015311fc);
  this = param_1;
  Locale = 0x400;
  if ((char)uVar2 != '\0') {
    Locale = local_28[0];
  }
  cchDest = LCMapStringW(Locale,0x100,(LPCWSTR)*param_1,param_1[1] - (int)*param_1 >> 1,(LPWSTR)0x0,
                         0);
  param_1 = (undefined4 *)0x0;
  if (cchDest + 1U == 0) {
    memcpy((void *)0x0,(void *)0x0,0);
    local_1c = 0;
  }
  else {
    FUN_006b6f80(&local_20,(undefined4 *)0x0,cchDest + 1U,(undefined2 *)&param_1);
    lpDestStr = local_20;
  }
  LCMapStringW(local_28[0],0x100,(LPCWSTR)*this,this[1] - (int)*this >> 1,lpDestStr,cchDest);
  WVar1 = *lpDestStr;
  pWVar3 = lpDestStr;
  while (WVar1 != L'\0') {
    pWVar3 = pWVar3 + 1;
    WVar1 = *pWVar3;
  }
  FUN_00423650(this,lpDestStr,lpDestStr + ((int)pWVar3 - (int)lpDestStr >> 1));
  if (*(int *)(lpDestStr + -2) != 0) {
    FUN_00f47380((int)lpDestStr);
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b9050 @ 0x006b9050 (SporeApp(V2).c:394597)
void FUN_006b9050(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0x34);
  fVar6 = (float)fVar5;
  fVar5 = (float10)fcos((float10)param_1);
  fVar4 = (float)fVar5;
  *(float *)((int)this + 0x2c) = fVar1 * fVar4 + *(float *)((int)this + 0x14) * fVar6;
  *(float *)((int)this + 0x30) = fVar2 * fVar4 + *(float *)((int)this + 0x18) * fVar6;
  *(float *)((int)this + 0x34) = fVar3 * fVar4 + *(float *)((int)this + 0x1c) * fVar6;
  fVar6 = -fVar6;
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(float *)((int)this + 0x14) = fVar1 * fVar6 + *(float *)((int)this + 0x14) * fVar4;
  *(float *)((int)this + 0x18) = fVar2 * fVar6 + *(float *)((int)this + 0x18) * fVar4;
  *(float *)((int)this + 0x1c) = fVar3 * fVar6 + *(float *)((int)this + 0x1c) * fVar4;
  return;
}

// FUN_006b9190 @ 0x006b9190 (SporeApp(V2).c:394628) [frame]
int * FUN_006b9190(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  ushort uVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  if (*(float *)((int)this + 0x10) == 1.0) {
    uVar2 = *(ushort *)this & 0xfffe;
  }
  else {
    uVar2 = *(ushort *)this | 1;
  }
  local_4 = (uint)(uVar2 | 8);
  FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
  if ((uVar2 & 1) != 0) {
    param_1 = *(int **)((int)this + 0x10);
    FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  }
  if ((uVar2 & 2) != 0) {
    FUN_006980c0(piVar1,(uint *)((int)this + 0x14));
  }
  if ((uVar2 & 4) != 0) {
    FUN_006980e0(piVar1,(uint *)((int)this + 4));
  }
  return piVar1;
}
#undef local_4

// FUN_006b9230 @ 0x006b9230 (SporeApp(V2).c:394659)
int * FUN_006b9230(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_016063f8;
  puVar3 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 4) = DAT_016062b8;
  *(undefined4 *)((int)this + 8) = DAT_016062bc;
  *(undefined4 *)((int)this + 0xc) = DAT_016062c0;
  *(undefined2 *)this = 0;
  *(undefined2 *)((int)this + 2) = 0;
  FUN_0093a700(param_1,this,1,0);
  if ((*(byte *)this & 1) != 0) {
    FUN_0093a780(param_1,(uint *)((int)this + 0x10),1,0);
  }
  if ((*(byte *)this & 2) != 0) {
    FUN_00698120(param_1,(uint *)((int)this + 0x14));
  }
  if ((*(byte *)this & 4) != 0) {
    FUN_00698140(param_1,(uint *)((int)this + 4));
  }
  return param_1;
}

// FUN_006b92d0 @ 0x006b92d0 (SporeApp(V2).c:394694)
void FUN_006b92d0(void *this, undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)((int)this + 0x14) = *param_1;
  *(undefined4 *)((int)this + 0x18) = param_1[1];
  *(undefined4 *)((int)this + 0x1c) = param_1[2];
  *(undefined4 *)((int)this + 0x20) = param_1[4];
  *(undefined4 *)((int)this + 0x24) = param_1[5];
  *(undefined4 *)((int)this + 0x28) = param_1[6];
  *(undefined4 *)((int)this + 0x2c) = param_1[8];
  *(undefined4 *)((int)this + 0x30) = param_1[9];
  *(undefined4 *)((int)this + 0x34) = param_1[10];
  *(undefined4 *)((int)this + 4) = param_1[0xc];
  *(undefined4 *)((int)this + 8) = param_1[0xd];
  *(undefined4 *)((int)this + 0xc) = param_1[0xe];
  fVar1 = SQRT(*(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
               *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
               *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c));
  fVar3 = 1.0 / fVar1;
  fVar2 = SQRT(*(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
               *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24) +
               *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28));
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar3;
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * fVar3;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * fVar3;
  fVar4 = 1.0 / fVar2;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar4;
  fVar3 = SQRT(*(float *)((int)this + 0x2c) * *(float *)((int)this + 0x2c) +
               *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30) +
               *(float *)((int)this + 0x34) * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) * fVar4;
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * fVar4;
  fVar4 = 1.0 / fVar3;
  *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) * fVar4;
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) * fVar4;
  *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * fVar4;
  *(float *)((int)this + 0x10) = (fVar3 + fVar2 + fVar1) * 0.33333334;
  return;
}

// FUN_006b9440 @ 0x006b9440 (SporeApp(V2).c:394741) [ci_lift, unknown_ret]
undefined4 FUN_006b9440_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x18);
  fVar3 = *(float *)((int)this + 0x1c);
  *param_1 = *(float *)((int)this + 0x14) * fVar1;
  param_1[1] = fVar2 * fVar1;
  param_1[2] = fVar3 * fVar1;
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  param_1[4] = fVar1 * *(float *)((int)this + 0x20);
  param_1[5] = fVar2 * fVar1;
  param_1[6] = fVar3 * fVar1;
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0x34);
  param_1[8] = fVar1 * *(float *)((int)this + 0x2c);
  param_1[9] = fVar2 * fVar1;
  param_1[10] = fVar3 * fVar1;
  param_1[0xc] = *(float *)((int)this + 4);
  param_1[0xd] = *(float *)((int)this + 8);
  param_1[0xe] = *(float *)((int)this + 0xc);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b9510 @ 0x006b9510 (SporeApp(V2).c:394778)
void FUN_006b9510(byte *param_1, int param_2, float *param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  
  bVar12 = (byte)*(undefined2 *)param_1;
  if ((bVar12 >> 1 & 1) == 0) {
    fVar1 = *(float *)(param_1 + 0x10);
    if ((fVar1 == 1.0) || ((bVar12 >> 2 & 1) == 0)) {
      if (fVar1 == 1.0) {
        if ((bVar12 >> 2 & 1) != 0) {
          fVar1 = *(float *)(param_1 + 4);
          fVar2 = *(float *)(param_1 + 8);
          fVar3 = *(float *)(param_1 + 0xc);
          iVar13 = 0;
          if (3 < param_2) {
            iVar14 = (param_2 - 4U >> 2) + 1;
            iVar13 = iVar14 * 4;
            do {
              *param_3 = *param_3 + fVar1;
              param_3[1] = param_3[1] + fVar2;
              param_3[2] = fVar3 + param_3[2];
              *(float *)((int)param_3 + param_4) = *(float *)((int)param_3 + param_4) + fVar1;
              *(float *)((int)param_3 + param_4 + 4) =
                   *(float *)((int)param_3 + param_4 + 4) + fVar2;
              *(float *)((int)param_3 + param_4 + 8) =
                   fVar3 + *(float *)((int)param_3 + param_4 + 8);
              pfVar10 = (float *)((int)param_3 + param_4 * 2);
              *pfVar10 = *(float *)((int)param_3 + param_4 * 2) + fVar1;
              pfVar10[1] = pfVar10[1] + fVar2;
              pfVar10[2] = fVar3 + pfVar10[2];
              pfVar11 = (float *)((int)pfVar10 + param_4);
              *pfVar11 = *(float *)((int)pfVar10 + param_4) + fVar1;
              pfVar11[1] = pfVar11[1] + fVar2;
              pfVar11[2] = fVar3 + pfVar11[2];
              param_3 = (float *)((int)pfVar11 + param_4);
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          if (iVar13 < param_2) {
            iVar13 = param_2 - iVar13;
            do {
              *param_3 = *param_3 + fVar1;
              param_3[1] = param_3[1] + fVar2;
              param_3[2] = fVar3 + param_3[2];
              param_3 = (float *)((int)param_3 + param_4);
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
      }
      else {
        iVar13 = 0;
        if (3 < param_2) {
          iVar14 = (param_2 - 4U >> 2) + 1;
          iVar13 = iVar14 * 4;
          do {
            *param_3 = *param_3 * fVar1;
            param_3[1] = param_3[1] * fVar1;
            param_3[2] = fVar1 * param_3[2];
            *(float *)((int)param_3 + param_4) = *(float *)((int)param_3 + param_4) * fVar1;
            *(float *)((int)param_3 + param_4 + 4) = *(float *)((int)param_3 + param_4 + 4) * fVar1;
            *(float *)((int)param_3 + param_4 + 8) = fVar1 * *(float *)((int)param_3 + param_4 + 8);
            pfVar10 = (float *)((int)param_3 + param_4 * 2);
            *pfVar10 = *(float *)((int)param_3 + param_4 * 2) * fVar1;
            pfVar10[1] = pfVar10[1] * fVar1;
            pfVar10[2] = fVar1 * pfVar10[2];
            pfVar11 = (float *)((int)pfVar10 + param_4);
            *pfVar11 = *(float *)((int)pfVar10 + param_4) * fVar1;
            pfVar11[1] = pfVar11[1] * fVar1;
            pfVar11[2] = fVar1 * pfVar11[2];
            param_3 = (float *)((int)pfVar11 + param_4);
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        if (iVar13 < param_2) {
          iVar13 = param_2 - iVar13;
          do {
            *param_3 = *param_3 * fVar1;
            param_3[1] = param_3[1] * fVar1;
            param_3[2] = fVar1 * param_3[2];
            param_3 = (float *)((int)param_3 + param_4);
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          return;
        }
      }
    }
    else {
      fVar2 = *(float *)(param_1 + 4);
      fVar3 = *(float *)(param_1 + 8);
      fVar4 = *(float *)(param_1 + 0xc);
      iVar13 = 0;
      if (3 < param_2) {
        iVar14 = (param_2 - 4U >> 2) + 1;
        iVar13 = iVar14 * 4;
        do {
          *param_3 = *param_3 * fVar1 + fVar2;
          param_3[1] = param_3[1] * fVar1 + fVar3;
          param_3[2] = fVar1 * param_3[2] + fVar4;
          pfVar10 = (float *)((int)param_3 + param_4);
          *pfVar10 = *(float *)((int)param_3 + param_4) * fVar1 + fVar2;
          pfVar10[1] = *(float *)((int)param_3 + param_4 + 4) * fVar1 + fVar3;
          pfVar10[2] = fVar1 * pfVar10[2] + fVar4;
          pfVar11 = (float *)((int)pfVar10 + param_4);
          *pfVar11 = *(float *)((int)pfVar10 + param_4) * fVar1 + fVar2;
          pfVar11[1] = *(float *)((int)pfVar10 + param_4 + 4) * fVar1 + fVar3;
          pfVar11[2] = fVar1 * pfVar11[2] + fVar4;
          pfVar10 = (float *)((int)pfVar11 + param_4);
          *pfVar10 = *(float *)((int)pfVar11 + param_4) * fVar1 + fVar2;
          pfVar10[1] = *(float *)((int)pfVar11 + param_4 + 4) * fVar1 + fVar3;
          pfVar10[2] = fVar1 * pfVar10[2] + fVar4;
          param_3 = (float *)((int)pfVar10 + param_4);
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      if (iVar13 < param_2) {
        iVar13 = param_2 - iVar13;
        do {
          *param_3 = *param_3 * fVar1 + fVar2;
          param_3[1] = param_3[1] * fVar1 + fVar3;
          param_3[2] = fVar1 * param_3[2] + fVar4;
          param_3 = (float *)((int)param_3 + param_4);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        return;
      }
    }
  }
  else {
    iVar13 = 0;
    if (3 < param_2) {
      iVar14 = (param_2 - 4U >> 2) + 1;
      iVar13 = iVar14 * 4;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = param_3[2];
        *param_3 = fVar1 * *param_3;
        param_3[1] = fVar1 * param_3[1];
        param_3[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *param_3 = *(float *)(param_1 + 4) + *param_3;
        param_3[1] = param_3[1] + fVar4;
        param_3[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)param_3 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        param_3 = (float *)((int)pfVar10 + param_4);
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    if (iVar13 < param_2) {
      iVar13 = param_2 - iVar13;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = param_3[1];
        fVar3 = param_3[2];
        *param_3 = fVar1 * *param_3;
        param_3[1] = fVar1 * fVar2;
        param_3[2] = fVar1 * fVar3;
        fVar4 = *(float *)(param_1 + 8);
        fVar5 = *(float *)(param_1 + 0xc);
        *param_3 = *(float *)(param_1 + 4) + *param_3;
        param_3[1] = fVar4 + fVar1 * fVar2;
        param_3[2] = fVar5 + fVar1 * fVar3;
        param_3 = (float *)((int)param_3 + param_4);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      return;
    }
  }
  return;
}

// FUN_006b9dc0 @ 0x006b9dc0 (SporeApp(V2).c:395073)
void FUN_006b9dc0(byte *param_1, int param_2, float *param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  
  if ((*param_1 >> 1 & 1) == 0) {
    fVar1 = *(float *)(param_1 + 0x10);
    if (fVar1 != 1.0) {
      iVar12 = 0;
      if (3 < param_2) {
        iVar13 = (param_2 - 4U >> 2) + 1;
        iVar12 = iVar13 * 4;
        do {
          *param_3 = *param_3 * fVar1;
          param_3[1] = param_3[1] * fVar1;
          param_3[2] = fVar1 * param_3[2];
          *(float *)((int)param_3 + param_4) = *(float *)((int)param_3 + param_4) * fVar1;
          *(float *)((int)param_3 + param_4 + 4) = *(float *)((int)param_3 + param_4 + 4) * fVar1;
          *(float *)((int)param_3 + param_4 + 8) = fVar1 * *(float *)((int)param_3 + param_4 + 8);
          pfVar10 = (float *)((int)param_3 + param_4 * 2);
          *pfVar10 = *(float *)((int)param_3 + param_4 * 2) * fVar1;
          pfVar10[1] = pfVar10[1] * fVar1;
          pfVar10[2] = fVar1 * pfVar10[2];
          pfVar11 = (float *)((int)pfVar10 + param_4);
          *pfVar11 = *(float *)((int)pfVar10 + param_4) * fVar1;
          pfVar11[1] = pfVar11[1] * fVar1;
          pfVar11[2] = fVar1 * pfVar11[2];
          param_3 = (float *)((int)pfVar11 + param_4);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      if (iVar12 < param_2) {
        iVar12 = param_2 - iVar12;
        do {
          *param_3 = *param_3 * fVar1;
          param_3[1] = param_3[1] * fVar1;
          param_3[2] = fVar1 * param_3[2];
          param_3 = (float *)((int)param_3 + param_4);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
  }
  else {
    iVar12 = 0;
    if (3 < param_2) {
      iVar13 = (param_2 - 4U >> 2) + 1;
      iVar12 = iVar13 * 4;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        *param_3 = fVar1 * *param_3;
        param_3[1] = param_3[1] * fVar1;
        param_3[2] = fVar1 * param_3[2];
        pfVar10 = (float *)((int)param_3 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = pfVar10[1] * fVar1;
        pfVar10[2] = fVar1 * pfVar10[2];
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = pfVar10[1] * fVar1;
        pfVar10[2] = fVar1 * pfVar10[2];
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = pfVar10[1] * fVar1;
        pfVar10[2] = fVar1 * pfVar10[2];
        param_3 = (float *)((int)pfVar10 + param_4);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (iVar12 < param_2) {
      iVar12 = param_2 - iVar12;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        *param_3 = fVar1 * *param_3;
        param_3[1] = param_3[1] * fVar1;
        param_3[2] = fVar1 * param_3[2];
        param_3 = (float *)((int)param_3 + param_4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return;
    }
  }
  return;
}

// FUN_006ba2f0 @ 0x006ba2f0 (SporeApp(V2).c:395250)
void FUN_006ba2f0(byte *param_1, int param_2, float *param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  
  if ((*param_1 >> 1 & 1) != 0) {
    iVar11 = 0;
    if (3 < param_2) {
      iVar12 = (param_2 - 4U >> 2) + 1;
      iVar11 = iVar12 * 4;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)param_3 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        param_3 = (float *)((int)pfVar10 + param_4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    if (iVar11 < param_2) {
      iVar11 = param_2 - iVar11;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        param_3 = (float *)((int)param_3 + param_4);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  return;
}

// FUN_006ba620 @ 0x006ba620 (SporeApp(V2).c:395367) [frame]
void FUN_006ba620(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_2[3];
  fVar4 = param_1[2];
  fVar5 = param_2[6];
  local_24[0] = fVar1 * *param_2 + fVar2 * fVar3 + fVar4 * fVar5;
  local_24[1] = fVar1 * param_2[1] + fVar2 * param_2[4] + fVar4 * param_2[7];
  fVar6 = param_1[4];
  fVar7 = param_1[5];
  local_24[2] = fVar1 * param_2[2] + fVar2 * param_2[5] + fVar4 * param_2[8];
  fVar1 = param_1[3];
  local_24[3] = fVar1 * *param_2 + fVar6 * fVar3 + fVar7 * fVar5;
  local_14 = fVar1 * param_2[1] + fVar6 * param_2[4] + fVar7 * param_2[7];
  fVar2 = param_1[8];
  local_10 = fVar1 * param_2[2] + fVar6 * param_2[5] + fVar7 * param_2[8];
  fVar1 = param_1[6];
  fVar4 = param_1[7];
  local_c = fVar1 * *param_2 + fVar4 * fVar3 + fVar2 * fVar5;
  local_8 = fVar1 * param_2[1] + fVar4 * param_2[4] + fVar2 * param_2[7];
  local_4 = fVar1 * param_2[2] + fVar4 * param_2[5] + fVar2 * param_2[8];
  pfVar9 = local_24;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_1 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006ba800 @ 0x006ba800 (SporeApp(V2).c:395417) [ci_lift, frame]
void FUN_006ba800_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
#define local_48 GHIDRA_FARR(float, [9], 0x48)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = FUN_00453b20(local_24,param_1);
  FUN_0041cb40(local_48,pfVar1);
  FUN_005b51b0(this,local_48);
  return;
}
#undef local_48
#undef local_24

// FUN_006ba840 @ 0x006ba840 (SporeApp(V2).c:395432) [frame]
void FUN_006ba840(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = (float *)FUN_0069b1c0(local_24,param_1,param_2);
  FUN_005b51b0(this,pfVar1);
  return;
}
#undef local_24

// FUN_006ba870 @ 0x006ba870 (SporeApp(V2).c:395445)
void FUN_006ba870(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  
  uVar10 = *(ushort *)this;
  if ((uVar10 & 2) == 0) {
    pfVar12 = param_1;
    pfVar13 = (float *)((int)this + 0x14);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    }
    *(ushort *)this = uVar10 | 2;
  }
  else {
    FUN_006ba620((float *)((int)this + 0x14),param_1);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 0xc);
  fVar3 = *(float *)((int)this + 4);
  fVar4 = param_1[4];
  fVar5 = param_1[1];
  fVar6 = param_1[7];
  fVar7 = param_1[2];
  fVar8 = param_1[5];
  fVar9 = param_1[8];
  *(float *)((int)this + 4) = param_1[3] * fVar1 + param_1[6] * fVar2 + *param_1 * fVar3;
  *(float *)((int)this + 8) = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
  *(float *)((int)this + 0xc) = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// FUN_006ba940 @ 0x006ba940 (SporeApp(V2).c:395494) [frame]
void FUN_006ba940(void *this, double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = DAT_016062b8;
  local_30 = DAT_016062bc;
  local_36 = 0;
  local_2c = DAT_016062c0;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016063f8);
  FUN_005a2d90(&local_38,param_1);
  uVar4 = *(ushort *)this;
  if ((uVar4 & 2) == 0) {
    pfVar6 = local_24;
    pfVar7 = (float *)((int)this + 0x14);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *(ushort *)this = uVar4 | 2;
  }
  else {
    FUN_006ba620((float *)((int)this + 0x14),local_24);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0xc);
  *(float *)((int)this + 4) = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * local_c;
  *(float *)((int)this + 8) = fVar2 * local_24[1] + fVar3 * local_8 + fVar1 * local_14;
  *(float *)((int)this + 0xc) = fVar2 * local_24[2] + fVar3 * local_4 + fVar1 * local_10;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006baa70 @ 0x006baa70 (SporeApp(V2).c:395551) [ci_lift, frame]
void FUN_006baa70_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = DAT_016062b8;
  local_30 = DAT_016062bc;
  local_38[1] = 0;
  local_2c = DAT_016062c0;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016063f8);
  FUN_004099b0(local_38);
  uVar4 = *param_1;
  if ((uVar4 & 2) == 0) {
    pfVar6 = local_24;
    pfVar7 = (float *)(param_1 + 10);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *param_1 = uVar4 | 2;
  }
  else {
    FUN_006ba620((float *)(param_1 + 10),local_24);
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 2);
  fVar3 = *(float *)(param_1 + 6);
  *(float *)(param_1 + 2) = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * local_c;
  *(float *)(param_1 + 4) = fVar2 * local_24[1] + fVar3 * local_8 + fVar1 * local_14;
  *(float *)(param_1 + 6) = fVar2 * local_24[2] + fVar3 * local_4 + fVar1 * local_10;
  param_1[1] = param_1[1] + 1;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006baba0 @ 0x006baba0 (SporeApp(V2).c:395607) [ci_lift, frame]
void FUN_006baba0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar5 = FUN_00453b20(local_24,param_1);
  FUN_0041cb40(local_48,pfVar5);
  uVar4 = *(ushort *)this;
  if ((uVar4 & 2) == 0) {
    pfVar5 = local_48;
    pfVar7 = (float *)((int)this + 0x14);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *(ushort *)this = uVar4 | 2;
  }
  else {
    FUN_006ba620((float *)((int)this + 0x14),local_48);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0xc);
  *(float *)((int)this + 4) = fVar2 * local_48[0] + fVar1 * local_48[3] + fVar3 * local_30;
  *(float *)((int)this + 8) = fVar2 * local_48[1] + fVar1 * local_38 + fVar3 * local_2c;
  *(float *)((int)this + 0xc) = fVar2 * local_48[2] + fVar1 * local_34 + fVar3 * local_28;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_006bac90 @ 0x006bac90 (SporeApp(V2).c:395653) [frame]
void FUN_006bac90(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar11 = (float *)FUN_0069b1c0(local_24,param_1,param_2);
  uVar10 = *(ushort *)this;
  if ((uVar10 & 2) == 0) {
    pfVar13 = pfVar11;
    pfVar14 = (float *)((int)this + 0x14);
    for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar14 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    }
    *(ushort *)this = uVar10 | 2;
  }
  else {
    FUN_006ba620((float *)((int)this + 0x14),pfVar11);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 0xc);
  fVar3 = *(float *)((int)this + 4);
  fVar4 = pfVar11[4];
  fVar5 = pfVar11[1];
  fVar6 = pfVar11[7];
  fVar7 = pfVar11[2];
  fVar8 = pfVar11[5];
  fVar9 = pfVar11[8];
  *(float *)((int)this + 4) = pfVar11[3] * fVar1 + pfVar11[6] * fVar2 + *pfVar11 * fVar3;
  *(float *)((int)this + 8) = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
  *(float *)((int)this + 0xc) = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}
#undef local_24

// FUN_006bad70 @ 0x006bad70 (SporeApp(V2).c:395705) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006bad70_ghidra(int *param_1)
{
  extern uint LAB_0120e848();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e848;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[9] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  local_4 = 0xffffffff;
  FUN_00a23920(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006badd0 @ 0x006badd0 (SporeApp(V2).c:395728) [code_label, regvars, vcall_this]
undefined4 * FUN_006badd0(void *this, undefined4 param_1)
{
  extern uint LAB_0120e873();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e873;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  local_4 = 1;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_00e25bd0(this,*(int **)this,*(int **)((int)this + 4));
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  *(undefined1 *)((int)this + 0x20) = 1;
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006bae50 @ 0x006bae50 (SporeApp(V2).c:395761)
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006bae50(void)
{
  void *this;
  
  this = DAT_015fd918;
  FUN_006a17e0(DAT_015fd918,2,1);
  FUN_006a17e0(this,3,1);
  FUN_006a17e0(this,4,1);
  FUN_006a17e0(this,5,1);
  FUN_006a17e0(this,6,1);
  FUN_006a17e0(this,0xb,1);
  FUN_006a1880(this,0x1c,0x800);
  FUN_006a1910(this,0x1d,0x40400000);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006baec0 @ 0x006baec0 (SporeApp(V2).c:395780) [code_label, frame, regvars, reloc_const_scaled]
undefined4 FUN_006baec0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  LPCWSTR pWVar6;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  pWVar6 = (LPCWSTR)&_Src_01667bac;
  local_1c = (LPCWSTR)&_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar3 = FUN_009322b0((LPCWSTR)*param_1);
  cVar2 = (char)uVar3;
  puVar1 = &DAT_01667bae;
  while( true ) {
    if (cVar2 != '\0') {
      if ((2 < (int)((int)puVar1 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
        uVar3 = FUN_00f47380((int)pWVar6);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_005f7da0(&local_1c,pWVar6,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -(int)(((uint)GIMG(0x1409f64) - 0x2u) / 2u)) >> 1) * 2));
    pWVar6 = local_1c;
    uVar3 = FUN_009322b0(local_1c);
    if ((char)uVar3 == '\0') break;
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_005f7da0(param_1,(void *)*param_1,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -(int)(((uint)GIMG(0x1409f64) - 0x2u) / 2u)) >> 1) * 2));
    uVar3 = FUN_009322b0((LPCWSTR)*param_1);
    cVar2 = (char)uVar3;
    puVar1 = local_14;
  }
  uVar3 = (int)local_14 - (int)pWVar6 & 0xfffffffe;
  if ((2 < (int)uVar3) && (pWVar6 != (LPCWSTR)0x0)) {
    uVar3 = FUN_00f47380((int)pWVar6);
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006baff0 @ 0x006baff0 (SporeApp(V2).c:395846) [ci_lift, code_label, frame, regvars]
void FUN_006baff0_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  UINT uType;
#define local_1c GHIDRA_FVAR(LPCSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  uType = 0x52000;
  if (param_3 == 0) {
    uType = 0x52040;
  }
  else if (param_3 == 1) {
    uType = 0x52030;
  }
  else if (param_3 == 2) {
    uType = 0x52010;
  }
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00472fe0(&local_1c,"%s [%d]");
  MessageBoxA((HWND)0x0,local_1c,"Alert",uType);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (LPCSTR)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bb0b0 @ 0x006bb0b0 (SporeApp(V2).c:395885) [ci_lift, code_label, frame, regvars]
void FUN_006bb0b0_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120e890();
  undefined4 uVar1;
  wchar_t *lpCaption;
  UINT uType;
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_0120e890;
  local_c = ExceptionList;
  uType = 0x52000;
  if (param_3 == 0) {
    uType = 0x52040;
  }
  else if (param_3 == 1) {
    uType = 0x52030;
  }
  else if (param_3 == 2) {
    uType = 0x52010;
  }
  local_30 = (LPCWSTR)&_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041e050(&local_30,L"%ls [%d]");
  lpCaption = L"Alert";
  FUN_006b5060(local_20);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  uVar1 = FUN_006b54b0(local_20,0x8cd47985,0x7d1e41a);
  if ((char)uVar1 != '\0') {
    lpCaption = (wchar_t *)SP_cString_c_str((int)local_20);
  }
  MessageBoxW((HWND)0x0,local_30,lpCaption,uType);
  local_4 = local_4 & 0xffffff00;
  SP_cString_cString(local_20);
  if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_30);
  }
  ExceptionList = local_c;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bb1c0 @ 0x006bb1c0 (SporeApp(V2).c:395936) [ci_lift, code_label, frame, regvars, reloc_const_scaled, unknown_ret]
undefined4 FUN_006bb1c0_ghidra(LPCWSTR param_1, undefined4 param_2, int param_3, byte *param_4)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_0120e8c1();
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint *puVar8;
  short *psVar9;
  uint uVar10;
  short *psVar11;
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(short *, 0xcc)
#define local_c8 GHIDRA_FVAR(short *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_bc GHIDRA_FARR(ulong, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FARR(int, [5], 0xb0)
#define local_9c GHIDRA_FARR(int, [2], 0x9c)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8c GHIDRA_FARR(byte, [128], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e8c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_4 == (byte *)0x0) ||
     (ExceptionList = &local_c, pcVar1 = strstr((char *)param_4,(char *)&_SubStr_01409fc0),
     pcVar1 == (char *)0x0)) {
    FUN_00938470((int)local_8c);
    param_4 = local_8c;
  }
  local_bc[0] = 0;
  local_bc[1] = 0;
  local_b4 = 0;
  FUN_0068d5a0(local_bc,param_4,0,0);
  puVar2 = EA_ConvertToString16(local_9c,param_1,0xffffffff);
  local_4 = 0;
  local_cc = (short *)0x0;
  local_c8 = (short *)0x0;
  local_c4 = 0;
  FUN_00579a90(&local_cc,(short *)*puVar2);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((2 < (int)(local_94 - local_9c[0] & 0xfffffffeU)) && (local_9c[0] != 0)) {
    FUN_00f47380(local_9c[0]);
  }
  while( true ) {
    psVar9 = local_c8;
    psVar11 = local_cc;
    psVar4 = (short *)&DAT_01409fa8;
    do {
      psVar7 = psVar4;
      psVar4 = psVar7 + 1;
    } while (*psVar4 != 0);
    uVar3 = (int)(psVar7 + -(int)(((uint)GIMG(0x1409fa8) - 0x2u) / 2u)) >> 1;
    uVar10 = (int)local_c8 - (int)local_cc >> 1;
    if ((uVar10 < uVar3) ||
       (((psVar4 = wchar_t_cf3a60(local_cc,local_c8,(short *)&DAT_01409fa8,
                                (short *)(&DAT_01409fa8 + uVar3 * 2)), psVar4 == psVar9 &&
         (uVar3 != 0)) || (iVar5 = (int)psVar4 - (int)psVar11 >> 1, iVar5 == -1)))) break;
    local_d4 = uVar10 - iVar5;
    local_d0 = 2;
    puVar8 = &local_d4;
    if (1 < local_d4) {
      puVar8 = &local_d0;
    }
    psVar9 = (short *)&DAT_01409f9c;
    do {
      psVar4 = psVar9;
      psVar9 = psVar4 + 1;
    } while (*psVar9 != 0);
    FUN_005f8400(&local_cc,psVar11 + iVar5,psVar11 + *puVar8 + iVar5,&DAT_01409f9c,
                 &DAT_01409f9c + ((int)(psVar4 + -(int)(((uint)GIMG(0x1409f9c) - 0x2u) / 2u)) >> 1) * 2);
  }
  FUN_006b5060(local_b0);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  uVar6 = FUN_006b54b0(local_b0,local_b4,local_bc[0]);
  if ((char)uVar6 == '\0') {
    while( true ) {
      psVar4 = (short *)&DAT_01409f9c;
      do {
        psVar7 = psVar4;
        psVar4 = psVar7 + 1;
      } while (*psVar4 != 0);
      uVar3 = (int)(psVar7 + -(int)(((uint)GIMG(0x1409f9c) - 0x2u) / 2u)) >> 1;
      uVar10 = (int)psVar9 - (int)psVar11 >> 1;
      psVar4 = psVar11;
      if (((uVar10 < uVar3) ||
          ((psVar7 = wchar_t_cf3a60(psVar11,psVar9,(short *)&DAT_01409f9c,
                                  (short *)(&DAT_01409f9c + uVar3 * 2)), psVar7 == psVar9 &&
           (uVar3 != 0)))) || (iVar5 = (int)psVar7 - (int)psVar11 >> 1, iVar5 == -1)) break;
      local_d0 = uVar10 - iVar5;
      local_d4 = 4;
      puVar8 = &local_d0;
      if (3 < local_d0) {
        puVar8 = &local_d4;
      }
      psVar9 = (short *)&DAT_01409fa8;
      do {
        psVar4 = psVar9;
        psVar9 = psVar4 + 1;
      } while (*psVar9 != 0);
      FUN_005f8400(&local_cc,psVar11 + iVar5,psVar11 + *puVar8 + iVar5,&DAT_01409fa8,
                   &DAT_01409fa8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x1409fa8) - 0x2u) / 2u)) >> 1) * 2);
      psVar9 = local_c8;
      psVar11 = local_cc;
    }
  }
  else {
    psVar4 = (short *)SP_cString_c_str((int)local_b0);
  }
  FUN_006bb0b0(psVar4,param_2,param_3);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  SP_cString_cString(local_b0);
  if ((2 < (int)(local_c4 - (int)psVar11 & 0xfffffffeU)) && (psVar11 != (short *)0x0)) {
    FUN_00f47380((int)psVar11);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_9c
#undef local_94
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bb4b0 @ 0x006bb4b0 (SporeApp(V2).c:396066) [ci_lift, code_label, frame, regvars, stackref]
bool FUN_006bb4b0_ghidra(wchar_t *param_1)
{
  GHIDRA_FRAME(0x2b0);
  extern uint LAB_0120e8db();
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xfffffd50;
  undefined1 *puVar1;
  wchar_t *pwVar2;
  bool bVar3;
  int iVar4;
  void *unaff_retaddr;
#define local_2ac GHIDRA_FVAR(wchar_t **, 0x2ac)
#define local_2a8 GHIDRA_FVAR(wchar_t *, 0x2a8)
#define local_2a4 GHIDRA_FVAR(wchar_t *, 0x2a4)
#define iStack_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_29c GHIDRA_FVAR(wchar_t **, 0x29c)
#define local_294 GHIDRA_FVAR(wchar_t *, 0x294)
#define local_290 GHIDRA_FARR(int, [31], 0x290)
#define local_214 GHIDRA_FARR(wchar_t, [260], 0x214)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e8db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar3 = EA_Process_SearchEnvironmentPath_935e00(param_1,local_214,(wchar_t *)0x0);
  if (bVar3) {
    local_2ac = &local_294;
    local_2a4 = local_214;
    local_2a8 = (wchar_t *)local_290;
    local_294 = param_1;
    local_4 = 0;
    puVar1 = (undefined1 *)register0x00000010;
    local_29c = local_2ac;
    do {
      iVar4 = *(int *)(puVar1 + 8);
      if (local_2a8 < local_2a4) {
        pwVar2 = local_2a8 + 2;
        if (local_2a8 != (wchar_t *)0x0) {
          *(int *)local_2a8 = iVar4;
        }
      }
      else {
        FUN_00690c90(&local_2ac,(undefined4 *)local_2a8,(undefined4 *)&stack0xfffffd50);
        pwVar2 = local_2a8;
      }
      local_2a8 = pwVar2;
      puVar1 = puVar1 + 4;
    } while (iVar4 != 0);
    iVar4 = FUN_00935d60(local_214,local_2ac,'\0');
    if ((iStack_2a0 != 0) && (iStack_2a0 != local_290[0])) {
      FUN_00f47380(iStack_2a0);
    }
    ExceptionList = unaff_retaddr;
    return iVar4 == 0;
  }
  ExceptionList = local_c;
  return false;
}
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef iStack_2a0
#undef local_29c
#undef local_294
#undef local_290
#undef local_214
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006bb5d0 @ 0x006bb5d0 (SporeApp(V2).c:396127)
undefined * FUN_006bb5d0(void)
{
  return &DAT_01606b48;
}

// FUN_006bb5e0 @ 0x006bb5e0 (SporeApp(V2).c:396135)
undefined * FUN_006bb5e0(void)
{
  return &DAT_01606b50;
}

// FUN_006bb5f0 @ 0x006bb5f0 (SporeApp(V2).c:396143)
undefined * FUN_006bb5f0(void)
{
  return &DAT_01606d34;
}

// FUN_006bb600 @ 0x006bb600 (SporeApp(V2).c:396151)
undefined * FUN_006bb600(void)
{
  return &DAT_01606bd8;
}

// FUN_006bb610 @ 0x006bb610 (SporeApp(V2).c:396159)
undefined * FUN_006bb610(void)
{
  return &DAT_01606d44;
}

// FUN_006bb620 @ 0x006bb620 (SporeApp(V2).c:396167)
undefined * FUN_006bb620(void)
{
  return &DAT_01531ca4;
}

// FUN_006bb630 @ 0x006bb630 (SporeApp(V2).c:396175)
undefined * FUN_006bb630(void)
{
  return &DAT_01606ae0;
}

// FUN_006bb640 @ 0x006bb640 (SporeApp(V2).c:396183)
undefined * FUN_006bb640(void)
{
  return &DAT_01531cdc;
}

// FUN_006bb650 @ 0x006bb650 (SporeApp(V2).c:396191)
undefined * FUN_006bb650(void)
{
  return &DAT_01606c5c;
}

// FUN_006bb660 @ 0x006bb660 (SporeApp(V2).c:396199)
undefined * FUN_006bb660(void)
{
  return &DAT_01531ce8;
}

// FUN_006bb690 @ 0x006bb690 (SporeApp(V2).c:396207)
void FUN_006bb690(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140a028;
  iVar1 = param_1[1];
  if ((2 < (int)(param_1[3] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013eb918;
  return;
}

// FUN_006bb6c0 @ 0x006bb6c0 (SporeApp(V2).c:396223) [code_label, regvars]
undefined8 FUN_006bb6c0(void *this, void *param_1, int param_2)
{
  extern uint LAB_0120e8f8();
  undefined4 *this_00;
  undefined2 *puVar1;
  undefined4 uVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e8f8;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140a028;
  local_4 = 0;
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar3 = param_2 * 2 >> 1;
  FUN_00429760(this_00,iVar3 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar3 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  LOCK();
  uVar2 = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = 0;
  UNLOCK();
  ExceptionList = local_c;
  return CONCAT44(uVar2,this);
}
