/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ba96e0 @ 0x00ba96e0 (SporeApp(V2).c:1227458) [vcall_this]
int * FUN_00ba96e0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  while( true ) {
    for (; *(int *)(*param_1 + 0x28) < param_3[10]; param_1 = param_1 + 1) {
    }
    iVar1 = *(int *)(param_2[-1] + 0x28);
    while (param_2 = param_2 + -1, param_3[10] < iVar1) {
      iVar1 = *(int *)(param_2[-1] + 0x28);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  (**(code **)(*param_3 + 4))((void *)(param_3));
  return param_1;
}

// FUN_00ba9740 @ 0x00ba9740 (SporeApp(V2).c:1227480) [vcall_this]
void FUN_00ba9740(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_00ba84b0((int)param_1,(int)param_2,param_4);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    if (piVar1[10] < *(int *)(*param_1 + 0x28)) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar4 = (int *)*param_1;
      piVar2 = (int *)*piVar3;
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar3 = (int)piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar4 = piVar1;
      uVar5 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00ba79a0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar4,uVar5);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00ba8500(param_1,(int)param_2,param_4);
  return;
}

// FUN_00ba9810 @ 0x00ba9810 (SporeApp(V2).c:1227524)
void FUN_00ba9810(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  
  FUN_00ba8550((int)param_1,(int)param_2,param_4);
  for (puVar5 = param_2; puVar5 < param_3; puVar5 = puVar5 + 3) {
    cVar4 = (*(code *)param_4)(puVar5,param_1);
    if (cVar4 != '\0') {
      uVar3 = puVar5[2];
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      ElemCAdjustHeap((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3,param_4);
    }
  }
  FUN_00ba85c0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00ba98b0 @ 0x00ba98b0 (SporeApp(V2).c:1227553) [frame]
int * FUN_00ba98b0(void *this, int *param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  *param_1 = param_4;
  local_4 = this;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 2;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
      }
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar3 * 4;
      FUN_00829110((int *)&local_4,(int *)*param_2,(int *)param_2[1],iVar2);
      piVar1[1] = (int)local_4;
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}
#undef local_4

// FUN_00ba9960 @ 0x00ba9960 (SporeApp(V2).c:1227586)
void FUN_00ba9960(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 4);
    iVar3 = param_2;
    do {
      if (piVar5 != (int *)&DAT_00000004) {
        iVar4 = piVar1[1] - *piVar1 >> 2;
        if (iVar4 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
        }
        piVar5[-1] = iVar2;
        *piVar5 = iVar2;
        piVar5[1] = iVar2 + iVar4 * 4;
        FUN_00829110(&param_2,(int *)*piVar1,(int *)piVar1[1],iVar2);
        *piVar5 = param_2;
      }
      iVar3 = iVar3 + -1;
      piVar5 = piVar5 + 5;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00ba99f0 @ 0x00ba99f0 (SporeApp(V2).c:1227623) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00ba99f0_ghidra(int *param_1, LPCWSTR param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ba9af7();
  extern uint LAB_00ba9b2f();
  extern uint LAB_00ba9b4a();
  extern uint LAB_00ba9b5b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694bf0(&local_50,param_3);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00ba9af3: ;
      if (cVar3 == '\0') goto LAB_00ba9af7;
  LAB_00ba9b2f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00ba9af7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b58 == '\0') {
        if (cVar3 != '\0') goto LAB_00ba9b2f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00ba9af3;
      }
  LAB_00ba9af7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00ba9b5b;
  LAB_00ba9b4a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00ba9b5b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00ba9b4a;
  LAB_00ba9b5b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00ba9bc0 @ 0x00ba9bc0 (SporeApp(V2).c:1227722) [ci_lift, frame, vcall_this]
uint FUN_00ba9bc0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  LPCWSTR pWVar1;
  int *piVar2;
  short *psVar3;
  LPCWSTR *ppWVar4;
  uint uVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  LPCWSTR pWStack_30;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
  LPCWSTR pWStack_20;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = (int *)FUN_006b1f90();
  psVar3 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  pWStack_20 = (LPCWSTR)0x0;
  uStack_1c = 0;
  iStack_18 = 0;
  FUN_00579a90(&pWStack_20,psVar3);
  piVar2 = (int *)FUN_006b1f90();
  psVar3 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  pWStack_30 = (LPCWSTR)0x0;
  uStack_2c = 0;
  iStack_28 = 0;
  FUN_00579a90(&pWStack_30,psVar3);
  ppWVar4 = (LPCWSTR *)FUN_0057cba0(aiStack_10,(int *)&pWStack_20,L"dbreadinitiated");
  if (ppWVar4 != &pWStack_20) {
    FUN_00423650(&pWStack_20,*ppWVar4,ppWVar4[1]);
  }
  if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
    FUN_00f47380(aiStack_10[0]);
  }
  ppWVar4 = (LPCWSTR *)FUN_0057cba0(aiStack_10,(int *)&pWStack_30,L"dbreadcompleted");
  if (ppWVar4 != &pWStack_30) {
    FUN_00423650(&pWStack_30,*ppWVar4,ppWVar4[1]);
  }
  if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
    FUN_00f47380(aiStack_10[0]);
  }
  pWVar1 = pWStack_20;
  uVar5 = FUN_00931fa0(pWStack_20);
  pWVar7 = pWStack_30;
  if ((char)uVar5 != '\0') {
    uVar5 = FUN_00931fa0(pWStack_30);
    if ((2 < (int)(iStack_28 - (int)pWVar7 & 0xfffffffeU)) && (pWVar7 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar7);
    }
    uVar6 = iStack_18 - (int)pWVar1 & 0xfffffffe;
    if ((2 < (int)uVar6) && (pWVar1 != (LPCWSTR)0x0)) {
      uVar6 = FUN_00f47380((int)pWVar1);
    }
    return CONCAT31((int3)(uVar6 >> 8),(char)uVar5);
  }
  if ((2 < (int)(iStack_28 - (int)pWStack_30 & 0xfffffffeU)) && (pWStack_30 != (LPCWSTR)0x0)) {
    pWVar7 = (LPCWSTR)FUN_00f47380((int)pWStack_30);
  }
  if ((2 < (int)(iStack_18 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    pWVar7 = (LPCWSTR)FUN_00f47380((int)pWVar1);
  }
  return CONCAT31((int3)((uint)pWVar7 >> 8),1);
}
#undef uStack_2c
#undef iStack_28
#undef uStack_1c
#undef iStack_18
#undef aiStack_10
#undef iStack_8

// FUN_00ba9d60 @ 0x00ba9d60 (SporeApp(V2).c:1227792) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00ba9d60_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa0;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *this;
  int *this_00;
  undefined4 uVar5;
  undefined4 *this_01;
  undefined1 uVar6;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char *pcVar7;
  uint uVar8;
  int iVar9;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define auStack_3c GHIDRA_FARR(uint, [2], 0x3c)
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  auStack_3c[1] = 0;
  auStack_3c[0] = 1;
  piStack_40 = (int *)0x6;
  uStack_44 = 1;
  puStack_48 = local_28;
  iStack_4c = param_2;
  local_28[0] = 0;
  cVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piStack_40 + 0x18))((void *)(piStack_40));
    uVar8 = 0;
    pcVar7 = "Simulator";
    uVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    iVar4 = DoAllocateBuckets_e68c90(uVar3,pcVar7,uVar8);
    FUN_0093a780(piVar2,auStack_3c,1,0);
    iVar9 = *piVar2;
    (**(code **)(iVar9 + 0x1c))();
    (**(code **)(iVar9 + 0x30))();
    this = (void *)DoAllocateBuckets_e68c90(0x18,"App/memorystream",0);
    if (this == (void *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = (int *)FUN_0093ba40(this,0,0);
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
    }
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    EA_IO_FixedMemoryStream_SetData(this_00,iVar4,uVar5);
    iVar9 = 0;
    (**(code **)(*this_00 + 0x28))((void *)(this_00), 0);
    this_01 = FUN_00926020(0x388,"Simulator",0);
    if (this_01 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_008d9f80(this_01,(short *)0x0,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)piVar2[1])((void *)(piVar2 + 1));
      }
    }
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), this_00);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 1,6,0);
    if (cVar1 != '\0') {
      iStack_4c = 0;
      puStack_48 = (undefined4 *)0x0;
      uStack_44 = 0;
      FUN_0041e4d0(&iStack_4c,0x80);
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &iStack_4c,0);
      iVar9 = 1;
      FUN_00ac0d80(unaff_EDI,unaff_ESI,(int *)&stack0xffffffa0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      if ((iStack_4c != 0) && (*(int *)(iStack_4c + -4) != 0)) {
        FUN_00f47380(iStack_4c);
      }
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    (**(code **)(*unaff_EBP + 0x3c))((void *)(unaff_EBP), iVar9);
    FUN_00f47380(iVar4);
    (**(code **)(piVar2[1] + 4))((void *)(piVar2 + 1));
    (**(code **)(*this_00 + 8))((void *)(this_00));
    uVar6 = GHIDRA_PART(uchar, uStack_44, 3);
  }
  if (piStack_40 != (int *)0x0) {
    (**(code **)(*piStack_40 + 8))((void *)(piStack_40));
  }
  return uVar6;
}
#undef iStack_4c
#undef puStack_48
#undef uStack_44
#undef piStack_40
#undef auStack_3c
#undef local_28

// FUN_00ba9f80 @ 0x00ba9f80 (SporeApp(V2).c:1227893) [ci_lift, frame, regvars]
uint FUN_00ba9f80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar2 = param_1;
  uVar4 = 0;
  local_4 = this;
  if (*(int *)((int)this + 0xf4) - *(int *)((int)this + 0xf0) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)((int)this + 0xf0) + uVar4 * 4);
      in_EAX = (int *)FUN_00bb9b80(*(int *)(*(int *)((int)this + 0xf0) + uVar4 * 4));
      if (((*piVar2 == *in_EAX) && (piVar2[1] == in_EAX[1])) && (piVar2[2] == in_EAX[2])) {
LAB_00baa076: ;
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      in_EAX = (int *)FUN_00bb9ae0(*piVar1);
      if (((in_EAX == (int *)0x5) && (in_EAX = (int *)FUN_00b1fdb0(*piVar1), (int)in_EAX < 0)) &&
         (param_1 = in_EAX, in_EAX != (int *)0xffffffff)) {
        puVar3 = (undefined4 *)
                 sym_1_find_5c3d00((void *)((int)this + 0x150),(int *)&local_4,(uint *)&param_1);
        in_EAX = (int *)*puVar3;
        if (((in_EAX != (int *)((int)this + 0x154)) &&
            (this_00 = (void *)in_EAX[5], this_00 != (void *)0x0)) &&
           (((in_EAX = FUN_00c326b0((int)this_00), *piVar2 == *in_EAX &&
             ((piVar2[1] == in_EAX[1] && (piVar2[2] == in_EAX[2])))) ||
            (in_EAX = (int *)FUN_00c328c0(this_00,piVar2), (char)in_EAX != '\0'))))
        goto LAB_00baa076;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)((int)this + 0xf4) - *(int *)((int)this + 0xf0) >> 2));
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_4

// FUN_00baa080 @ 0x00baa080 (SporeApp(V2).c:1227936) [frame]
void FUN_00baa080(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_006606a0(local_14,this);
    FUN_006609a0(this,param_1);
    FUN_006609a0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00baa110 @ 0x00baa110 (SporeApp(V2).c:1227969) [ci_lift, vcall_unknown_this]
undefined4 FUN_00baa110_ghidra(void *this, uint *param_1)
{
  uint *puVar1;
  
  sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  puVar1 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    eastl_RBTreeIncrement((int *)param_1);
    RBTreeErase((int *)puVar1,(int *)((int)this + 4));
    if ((int *)puVar1[5] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[5] + 4))();
    }
    FUN_00f47380((int)puVar1);
    return 1;
  }
  return 0;
}

// FUN_00baa170 @ 0x00baa170 (SporeApp(V2).c:1227991)
void FUN_00baa170(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    FUN_00ba7920(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_00baa200 @ 0x00baa200 (SporeApp(V2).c:1228019)
void FUN_00baa200(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_00ba7960(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_00baa2b0 @ 0x00baa2b0 (SporeApp(V2).c:1228047) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00baa2b0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00baa3af();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00baa3af: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00baa3af;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00baa410 @ 0x00baa410 (SporeApp(V2).c:1228119)
void FUN_00baa410(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00baa4ba;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00baa4ba: ;
  puVar4 = (undefined4 *)FUN_00ba7920(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = FUN_00ba7920(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00baa530 @ 0x00baa530 (SporeApp(V2).c:1228181)
void FUN_00baa530(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00baa5f5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Simulator",0);
LAB_00baa5f5: ;
  puVar3 = (undefined4 *)FUN_00ba7960(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00ba7960(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00baa660 @ 0x00baa660 (SporeApp(V2).c:1228247) [frame]
undefined4 * FUN_00baa660(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00ba83a0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00ba83a0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00ba83a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00ba8420(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00baa730 @ 0x00baa730 (SporeApp(V2).c:1228278) [vcall_this_explicit]
void FUN_00baa730(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar4 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar4 & 0xfffffffc) < 0x71) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00ba9740(param_1,param_2,param_2,param_4);
      }
      return;
    }
    iVar1 = *param_1;
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar2 = param_1[iVar5];
    iVar3 = param_2[-1];
    if (*(int *)(iVar1 + 0x28) < *(int *)(iVar2 + 0x28)) {
      piVar6 = param_1 + iVar5;
      if ((*(int *)(iVar3 + 0x28) <= *(int *)(iVar2 + 0x28)) &&
         (piVar6 = param_1, *(int *)(iVar1 + 0x28) < *(int *)(iVar3 + 0x28))) {
LAB_00baa7a0: ;
        piVar6 = param_2 + -1;
      }
    }
    else {
      piVar6 = param_1;
      if ((*(int *)(iVar3 + 0x28) <= *(int *)(iVar1 + 0x28)) &&
         (piVar6 = param_1 + iVar5, *(int *)(iVar2 + 0x28) < *(int *)(iVar3 + 0x28)))
      goto LAB_00baa7a0;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)(piVar6,param_4);
    }
    piVar6 = FUN_00ba96e0(param_1,param_2,piVar6);
    param_3 = param_3 + -1;
    FUN_00baa730(piVar6,param_2,param_3,param_4);
    uVar4 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  } while( true );
}

// FUN_00baa810 @ 0x00baa810 (SporeApp(V2).c:1228328) [ci_lift, regvars, stackref]
undefined4 * FUN_00baa810_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  code *in_stack_00000018;
  
  while( true ) {
    while (cVar4 = (*in_stack_00000018)(param_1,&stack0x0000000c), cVar4 != '\0') {
      param_1 = param_1 + 3;
    }
    param_2 = param_2 + -3;
    cVar4 = (*in_stack_00000018)(&stack0x0000000c,param_2);
    while (cVar4 != '\0') {
      param_2 = param_2 + -3;
      cVar4 = (*in_stack_00000018)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar3 = param_1[2];
    uVar2 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_1 = param_1 + 3;
  }
  return param_1;
}

// FUN_00baa8b0 @ 0x00baa8b0 (SporeApp(V2).c:1228364)
void * FUN_00baa8b0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_01011cc0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00baa8f0 @ 0x00baa8f0 (SporeApp(V2).c:1228380)
void * FUN_00baa8f0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_01011cc0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00baa930 @ 0x00baa930 (SporeApp(V2).c:1228398) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00baa930_ghidra(void)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  char cVar1;
  int *piVar2;
  void *this;
  int unaff_ESI;
  int *piVar3;
  undefined4 *unaff_EDI;
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
  
  local_7c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_7c;
  if (local_7c != (int *)0x0) {
    local_7c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x280852f1,0x2ae0c7e);
  if (&stack0x00000000 == (undefined1 *)0x7c) {
    return;
  }
  FUN_00bf2c60((int)auStack_28);
  piVar3 = (int *)0x0;
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x4ea8f1a,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_78 = 0x2399be55;
  local_74 = 0x40636200;
  local_7c = piVar3;
  FUN_00bf4a60(auStack_28,0x99e92f05,(int *)&local_7c);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65cce6d,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_6c = 0x2399be55;
  uStack_68 = 0x40636200;
  piStack_70 = piVar3;
  FUN_00bf4a60(auStack_28,0x4e3f7777,(int *)&piStack_70);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65cce70,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_60 = 0x2399be55;
  uStack_5c = 0x40636200;
  piStack_64 = piVar3;
  FUN_00bf4a60(auStack_28,0x47c10953,(int *)&piStack_64);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65cce73,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_54 = 0x2399be55;
  uStack_50 = 0x40636200;
  piStack_58 = piVar3;
  FUN_00bf4a60(auStack_28,0x72c49181,(int *)&piStack_58);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65cf1b6,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_48 = 0x24682294;
  uStack_44 = 0x40646200;
  piStack_4c = piVar3;
  FUN_00bf4a60(auStack_28,0xbc1041e6,(int *)&piStack_4c);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65e3a82,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_3c = 0x24682294;
  uStack_38 = 0x40646200;
  piStack_40 = piVar3;
  FUN_00bf4a60(auStack_28,0x2090a11b,(int *)&piStack_40);
  if (((&stack0x00000000 != (undefined1 *)0x7c) &&
      (cVar1 = (*(code *)local_7c[9])(0x65e3a85,&stack0xffffff7c), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    piVar3 = FUN_0041e990(unaff_EDI);
    piVar3 = (int *)*piVar3;
  }
  uStack_30 = 0x24682294;
  uStack_2c = 0x40646200;
  piStack_34 = piVar3;
  FUN_00bf4a60(auStack_28,0xc15695da,(int *)&piStack_34);
  if (*(int *)(unaff_ESI + 0x1d8) != -1) {
    piVar3 = (int *)sym_1_find_5c3d00((void *)(unaff_ESI + 0x150),(int *)&stack0xffffff7c,
                                 (uint *)&stack0xffffff80);
    if (*piVar3 != unaff_ESI + 0x154) {
      this = *(void **)(*piVar3 + 0x14);
      goto LAB_00baabf7;
    }
  }
  this = (void *)0x0;
LAB_00baabf7: ;
  FUN_00c35310(this,(int)auStack_28);
  sym_1_DoNukeSubtree_12a3b0(puStack_1c);
  if (&stack0x00000000 != (undefined1 *)0x7c) {
    (*(code *)local_7c[1])();
  }
  return;
}
#undef local_7c
#undef uStack_78
#undef local_74
#undef piStack_70
#undef uStack_6c
#undef uStack_68
#undef piStack_64
#undef uStack_60
#undef uStack_5c
#undef piStack_58
#undef uStack_54
#undef uStack_50
#undef piStack_4c
#undef uStack_48
#undef uStack_44
#undef piStack_40
#undef uStack_3c
#undef uStack_38
#undef piStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef puStack_1c

// FUN_00baac30 @ 0x00baac30 (SporeApp(V2).c:1228534)
void FUN_00baac30(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00b96130(*(int *)(param_1 + 0x104),*(int **)(param_1 + 0x108),&DAT_01601760);
  iVar2 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2;
  iVar3 = 0;
  if (iVar2 < 1) {
    return;
  }
  do {
    FUN_009360d0((int *)&DAT_01601760);
    iVar1 = 2;
    if ((iVar2 + -4 <= iVar3) && (iVar3 != iVar2 + -4)) {
      if (iVar3 == iVar2 + -3) {
        iVar1 = 3;
      }
      else if (iVar3 != iVar2 + -2) {
        FUN_00bb9b00(*(void **)(*(int *)(param_1 + 0x104) + -8 + iVar2 * 4),0x400,'\x01');
        return;
      }
    }
    iVar1 = iVar1 + -1;
    do {
      iVar4 = iVar3;
      FUN_00bb9b00(*(void **)(*(int *)(param_1 + 0x104) + iVar4 * 4),0x400,'\x01');
      iVar1 = iVar1 + -1;
      iVar3 = iVar4 + 1;
    } while (iVar1 != 0);
    FUN_00bb9b00(*(void **)(*(int *)(param_1 + 0x104) + (iVar4 + 1) * 4),0x400,'\0');
    iVar3 = iVar4 + 2;
  } while (iVar3 < iVar2);
  return;
}

// FUN_00baad00 @ 0x00baad00 (SporeApp(V2).c:1228577) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_00baad00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00baaeb4();
  extern uint LAB_00baaeec();
  extern uint LAB_00baaf0d();
  extern uint LAB_00baaf9e();
  int *******pppppppiVar1;
  int *piVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar8;
  int *piVar4;
  int *******pppppppiVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  int *piVar7;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *******pppppppuVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *******apppppppiStack_64 [3];
  undefined4 *******pppppppuStack_58;
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *******, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *******, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uVar8 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 100) != '\0') {
    return CONCAT31(uVar8,1);
  }
  if (*(int *)(param_1 + 0x228) == 0) {
    return CONCAT31(uVar8,1);
  }
  local_4c = &local_4c;
  local_54 = &PTR_FUN_013eb428;
  local_50 = 0x5220cb8;
  local_48 = local_4c;
  piVar4 = (int *)FUN_006abf00();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4), &local_4c,&local_54);
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_28 = (int *)0x0;
  (**(code **)(**(int **)(param_1 + 0x224) + 0x30))((void *)(*(int *)(param_1 + 0x224)), &uStack_30,0);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  (**(code **)(**(int **)(param_1 + 0x228) + 0x30))((void *)(*(int *)(param_1 + 0x228)), &uStack_24,0);
  iVar9 = *(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200);
  iVar13 = iVar9 >> 0x1f;
  uVar16 = 0;
  if (iVar9 / 0x14 + iVar13 != iVar13) {
    iVar13 = 0;
    do {
      piVar4 = (int *)(*(int *)(param_1 + 200) + iVar13);
      iVar9 = *piVar4;
      uVar15 = 0;
      if (piVar4[1] - iVar9 >> 2 != 0) {
        do {
          iVar9 = *(int *)(iVar9 + uVar15 * 4);
          uVar10 = (uint)*(byte *)(iVar9 + 0xac);
          iVar14 = 0;
          if (uVar10 != 0) {
            iVar11 = 0;
LAB_00baae20: ;
            pppppppuVar12 = (undefined4 *******)(*(int *)(iVar9 + 0x70) + iVar11);
            pppppppiVar5 = apppppppiStack_64[0];
            piVar2 = piStack_40;
            if ((int ********)apppppppiStack_64[0] != apppppppiStack_64) {
              do {
                if ((undefined4 *******)pppppppiVar5[2][2] == pppppppuVar12) goto LAB_00baaeec;
                pppppppiVar5 = (int *******)*pppppppiVar5;
              } while ((int ********)pppppppiVar5 != apppppppiStack_64);
            }
            for (; piVar7 = piStack_2c, piVar2 != piStack_3c; piVar2 = piVar2 + 3) {
              if ((undefined4 *******)*piVar2 == pppppppuVar12) {
                local_54 = (undefined **)0x5220cb8;
                local_50 = 1;
                pppppppuStack_58 = pppppppuVar12;
                cVar3 = FUN_00ba9d60(*(int **)(param_1 + 0x224),(int)&pppppppuStack_58);
                piVar7 = piStack_2c;
                if (cVar3 != '\0') goto LAB_00baaeec;
                break;
              }
            }
            do {
              if (piVar7 == piStack_28) goto LAB_00baaf9e;
              if ((undefined4 *******)*piVar7 == pppppppuVar12) goto LAB_00baaeb4;
              piVar7 = piVar7 + 3;
            } while( true );
          }
LAB_00baaf0d: ;
          iVar9 = *piVar4;
          uVar15 = uVar15 + 1;
        } while (uVar15 < (uint)(piVar4[1] - iVar9 >> 2));
      }
      iVar13 = iVar13 + 0x14;
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x14));
  }
  if ((piStack_2c != (int *)0x0) && (piStack_2c[-1] != 0)) {
    FUN_00f47380((int)piStack_2c);
  }
  if ((piStack_40 != (int *)0x0) && (piStack_40[-1] != 0)) {
    FUN_00f47380((int)piStack_40);
  }
  uVar6 = FUN_0075f3f0(apppppppiStack_64);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
LAB_00baaeb4: ;
  local_48 = (undefined4 *******)0x5220cb8;
  uStack_44 = 1;
  local_4c = pppppppuVar12;
  cVar3 = FUN_00ba9d60(*(int **)(param_1 + 0x228),(int)&local_4c);
  piVar7 = (int *)CONCAT31(extraout_var,cVar3);
  if (cVar3 == '\0') {
LAB_00baaf9e: ;
    if ((piStack_2c != (int *)0x0) && (piStack_2c[-1] != 0)) {
      piVar7 = (int *)FUN_00f47380((int)piStack_2c);
    }
    if ((piStack_40 != (int *)0x0) && (piStack_40[-1] != 0)) {
      piVar7 = (int *)FUN_00f47380((int)piStack_40);
    }
    pppppppiVar5 = apppppppiStack_64[0];
    if ((int ********)apppppppiStack_64[0] != apppppppiStack_64) {
      do {
        pppppppiVar1 = (int *******)*pppppppiVar5;
        if (pppppppiVar5[2] != (int ******)0x0) {
          (*(code *)(*pppppppiVar5[2])[1])((void *)(pppppppiVar5[2]));
        }
        piVar7 = (int *)FUN_00f47380((int)pppppppiVar5);
        pppppppiVar5 = pppppppiVar1;
      } while ((int ********)pppppppiVar1 != apppppppiStack_64);
    }
    return (uint)piVar7 & 0xffffff00;
  }
LAB_00baaeec: ;
  iVar14 = iVar14 + 1;
  iVar11 = iVar11 + 0x1000000;
  if ((int)uVar10 <= iVar14) goto LAB_00baaf0d;
  goto LAB_00baae20;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef uStack_44
#undef piStack_40
#undef piStack_3c
#undef uStack_30
#undef piStack_2c
#undef piStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c

// FUN_00bab010 @ 0x00bab010 (SporeApp(V2).c:1228731)
undefined4 * FUN_00bab010(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)((int)this + 0xe) = *(undefined1 *)((int)param_1 + 0xe);
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)((int)param_1 + 0xf);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  FUN_006609a0((void *)((int)this + 0x20),param_1 + 8);
  FUN_006609a0((void *)((int)this + 0x34),param_1 + 0xd);
  return this;
}

// FUN_00bab080 @ 0x00bab080 (SporeApp(V2).c:1228752) [frame, vcall_this]
void FUN_00bab080(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00d0c930(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_28 = 0;
  if (local_2c != 0) {
    do {
      piStack_30 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piStack_30 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3e4353b,&piStack_30,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      uStack_10 = uStack_24;
      piStack_c = piStack_30;
      if (piStack_30 != (int *)0x0) {
        (**(code **)*piStack_30)((void *)(piStack_30));
      }
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_00dd6740(param_2,&iStack_18,&uStack_10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (cStack_14 == '\0') {
        piVar2 = *(int **)(iStack_18 + 0x14);
        piStack_1c = piStack_30;
        if (piStack_30 != piVar2) {
          if (piStack_30 != (int *)0x0) {
            (**(code **)*piStack_30)((void *)(piStack_30));
          }
          *(int **)(iStack_18 + 0x14) = piStack_1c;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
      }
      uStack_28 = uStack_28 + 1;
    } while (uStack_28 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef piStack_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef piStack_1c
#undef iStack_18
#undef cStack_14
#undef uStack_10
#undef piStack_c

// FUN_00bab200 @ 0x00bab200 (SporeApp(V2).c:1228830) [frame, vcall_this]
void FUN_00bab200(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00d0c930(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_28 = 0;
  if (local_2c != 0) {
    do {
      piStack_30 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piStack_30 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1805e75,&piStack_30,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_30;
      uStack_10 = uStack_24;
      piStack_c = piStack_30;
      if (piStack_30 != (int *)0x0) {
        (**(code **)*piStack_30)((void *)(piStack_30));
      }
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_00dd6740(param_2,&iStack_18,&uStack_10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (cStack_14 == '\0') {
        piVar2 = *(int **)(iStack_18 + 0x14);
        piStack_1c = piStack_30;
        if (piStack_30 != piVar2) {
          if (piStack_30 != (int *)0x0) {
            (**(code **)*piStack_30)((void *)(piStack_30));
          }
          *(int **)(iStack_18 + 0x14) = piStack_1c;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
      }
      uStack_28 = uStack_28 + 1;
    } while (uStack_28 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef piStack_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef piStack_1c
#undef iStack_18
#undef cStack_14
#undef uStack_10
#undef piStack_c

// FUN_00bab380 @ 0x00bab380 (SporeApp(V2).c:1228908) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00bab380_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bab481();
  undefined4 *puVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    puVar1 = *(undefined4 **)(param_2 + 2);
    for (puVar6 = (undefined4 *)*param_3; puVar6 != puVar1; puVar6 = puVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00bab481: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ba99f0(param_1,(LPCWSTR)0x0,puVar6,((int)GIMG(0x1466020)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00bab481;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bab4d0 @ 0x00bab4d0 (SporeApp(V2).c:1228982) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00bab4d0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bab5d1();
  undefined4 *puVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    puVar1 = *(undefined4 **)(param_2 + 2);
    for (puVar6 = (undefined4 *)*param_3; puVar6 != puVar1; puVar6 = puVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00bab5d1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00acaf80(param_1,(LPCWSTR)0x0,puVar6,((int)GIMG(0x145a190)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00bab5d1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bab620 @ 0x00bab620 (SporeApp(V2).c:1229056) [frame, vcall_this]
void FUN_00bab620(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_24 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_28,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_18 = uStack_20;
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_14 = uStack_28;
      FUN_00579bd0(param_2,&iStack_10,&uStack_18);
      if (cStack_c == '\0') {
        *(uint *)(iStack_10 + 0x14) = uStack_28;
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00bab740 @ 0x00bab740 (SporeApp(V2).c:1229109) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00bab740_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bab844();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00bab844: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00675990(param_1,(LPCWSTR)0x0,piVar4 + 5,((int)GIMG(0x1401158)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00bab844;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bab8a0 @ 0x00bab8a0 (SporeApp(V2).c:1229181)
void FUN_00bab8a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_00ba95f0(*(undefined4 **)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    uVar3 = FUN_005e9260((ushort *)*param_2,param_2[1],(ushort *)*puVar2,puVar2[1]);
    if (-1 < (int)uVar3) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 4;
      return;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return;
}

// FUN_00bab900 @ 0x00bab900 (SporeApp(V2).c:1229205) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bab900_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
    }
    FUN_00ad8220((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00bab9d7;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00bab9d7: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00baba60 @ 0x00baba60 (SporeApp(V2).c:1229280) [vcall_this]
void FUN_00baba60(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00baba60((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[0xc] != 0) {
      FUN_00f47380(param_1[0xc]);
    }
    piVar2 = (int *)param_1[6];
    for (piVar4 = (int *)param_1[5]; piVar4 < piVar2; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar3 = param_1[5];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00babaf0 @ 0x00babaf0 (SporeApp(V2).c:1229312)
void FUN_00babaf0(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00baa730(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00ba7660(param_1,param_1 + 0x1c);
      FUN_00ba7720(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00ba7660(param_1,param_2);
  }
  return;
}

// FUN_00babb70 @ 0x00babb70 (SporeApp(V2).c:1229338) [vcall_this]
void FUN_00babb70(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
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
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00babd30 @ 0x00babd30 (SporeApp(V2).c:1229414) [ci_lift]
void FUN_00babd30_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0xc && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -3);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -3);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -3);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -3);
      }
    }
    puVar2 = FUN_00baa810(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00babd30(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00ba9810(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00babe40 @ 0x00babe40 (SporeApp(V2).c:1229451)
void FUN_00babe40(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_01011cc0(param_1,param_3);
  }
  return;
}

// FUN_00babe70 @ 0x00babe70 (SporeApp(V2).c:1229462) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00babe70_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01466050;
  param_1[1] = &PTR_LAB_01466048;
  param_1[7] = &PTR_LAB_01466038;
  if (param_1[0x8a] != 0) {
    (**(code **)(*(int *)(param_1[0x8a] + 4) + 4))((void *)(param_1[0x8a] + 4));
  }
  if (param_1[0x89] != 0) {
    (**(code **)(*(int *)(param_1[0x89] + 4) + 4))((void *)(param_1[0x89] + 4));
  }
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  FUN_006a4950((int *)param_1[0x82],(int *)param_1[0x83]);
  iVar1 = param_1[0x82];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x81] != 0) {
    (**(code **)(*(int *)(param_1[0x81] + 8) + 0xc))((void *)(param_1[0x81] + 8));
  }
  FUN_01038250(param_1 + 0x78);
  if ((int *)param_1[0x77] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77] + 4))();
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x68] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[100]);
  FUN_00547e50((int *)param_1[0x5b],(int *)param_1[0x5c]);
  if (param_1[0x5b] != 0) {
    FUN_00f47380(param_1[0x5b]);
  }
  FUN_00d0c930((undefined4 *)param_1[0x57]);
  if ((int *)param_1[0x53] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x53] + 4))();
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  FUN_00d0c930((undefined4 *)param_1[0x4e]);
  FUN_00ae6970(param_1 + 0x46);
  FUN_00ae6970(param_1 + 0x41);
  FUN_00ae6970(param_1 + 0x3c);
  FUN_00ae6970(param_1 + 0x37);
  FUN_00ba8340((int *)param_1[0x32],(int *)param_1[0x33]);
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x2d];
  if (piVar2 != (int *)0x0) {
    param_1[0x2d] = 0;
    FUN_00571db0(piVar2,param_1[0x2e],param_1[0x2f],param_1[0x30],param_1[0x31]);
  }
  iVar1 = param_1[0x28];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((2 < (int)(param_1[0x1d] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xb]);
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00bac150 @ 0x00bac150 (SporeApp(V2).c:1229549) [frame, vcall_this]
void FUN_00bac150(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar5 = *(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200);
  iVar7 = iVar5 >> 0x1f;
  local_1c = &PTR_FUN_013eb428;
  local_18 = 0x5220cb8;
  local_2c = 0;
  if (iVar5 / 0x14 + iVar7 != iVar7) {
    local_30 = 0;
    do {
      piVar6 = (int *)(*(int *)(param_1 + 200) + local_30);
      local_34 = 0;
      iVar7 = *piVar6;
      if (piVar6[1] - iVar7 >> 2 != 0) {
        do {
          iVar7 = *(int *)(iVar7 + local_34 * 4);
          piVar1 = *(int **)(iVar7 + 0x84);
          piVar2 = *(int **)(iVar7 + 0x88);
          piVar4 = FUN_006782c0(piVar2,piVar2,piVar1);
          piVar3 = *(int **)(iVar7 + 0x88);
          for (; piVar4 < piVar3; piVar4 = piVar4 + 1) {
            if ((int *)*piVar4 != (int *)0x0) {
              (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
            }
          }
          *(int *)(iVar7 + 0x88) = *(int *)(iVar7 + 0x88) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
          piVar1 = *(int **)(iVar7 + 0x98);
          piVar2 = *(int **)(iVar7 + 0x9c);
          piVar4 = FUN_006782c0(piVar2,piVar2,piVar1);
          piVar3 = *(int **)(iVar7 + 0x9c);
          for (; piVar4 < piVar3; piVar4 = piVar4 + 1) {
            if ((int *)*piVar4 != (int *)0x0) {
              (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
            }
          }
          *(int *)(iVar7 + 0x9c) = *(int *)(iVar7 + 0x9c) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
          iVar7 = *piVar6;
          local_34 = local_34 + 1;
        } while (local_34 < (uint)(piVar6[1] - iVar7 >> 2));
      }
      local_30 = local_30 + 0x14;
      local_2c = local_2c + 1;
    } while (local_2c < (uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x14));
  }
  uVar8 = 0;
  piVar6 = (int *)FUN_006abf00();
  (**(code **)(*piVar6 + 0x28))((void *)(piVar6), &local_1c);
  if (*(int **)(param_1 + 0x224) != (int *)0x0) {
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    (**(code **)(**(int **)(param_1 + 0x224) + 0x30))((void *)(*(int *)(param_1 + 0x224)), &local_18,0);
    iVar7 = (int)local_1c - param_1 >> 0x1f;
    if (((int)local_1c - param_1) / 0xc + iVar7 != iVar7) {
      iVar7 = 0;
      do {
        (**(code **)(**(int **)(param_1 + 0x224) + 0x40))((void *)(*(int *)(param_1 + 0x224)), param_1 + iVar7);
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0xc;
      } while (uVar8 < (uint)(((int)local_1c - param_1) / 0xc));
    }
    (**(code **)(**(int **)(param_1 + 0x224) + 0x24))((void *)(*(int *)(param_1 + 0x224)));
    if ((param_1 != 0) && (*(int *)(param_1 + -4) != 0)) {
      FUN_00f47380(param_1);
    }
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef uStack_14
#undef uStack_10

// FUN_00bac3a0 @ 0x00bac3a0 (SporeApp(V2).c:1229637) [frame, vcall_this, vcall_this_arr]
void FUN_00bac3a0(int *****param_1)
{
  GHIDRA_FRAME(0x30);
  int ****ppppiVar1;
  undefined *****pppppuVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *********pppppppppiVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *********pppppppppiVar10;
  uint uVar11;
  int iVar12;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
  int *****pppppiStack_20;
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(int ********, 0x18)
#define local_14 GHIDRA_FVAR(undefined *****, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4 ****, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 ****, 0x8)
  
  local_c = &local_c;
  ppppiVar1 = param_1[0x89];
  local_14 = (undefined *****)&PTR_FUN_013eb428;
  local_10 = 0x5220cb8;
  local_18 = (int ********)param_1;
  local_8 = local_c;
  piVar7 = (int *)FUN_006abf00();
  (**(code **)(*piVar7 + 0x24))((void *)(piVar7), &local_c,&local_14);
  if ((undefined ******)local_14 != &local_14) {
    do {
      pppppuVar2 = (undefined *****)local_14[2];
      piVar7 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), pppppuVar2,0,ppppiVar1,0,0);
      pppppuVar2 = local_14;
      *local_14[1] = (undefined ***)*local_14;
      (*local_14)[1] = (undefined ***)local_14[1];
      if ((undefined *****)local_14[2] != (undefined *****)0x0) {
        (*(code *)(*local_14[2])[1])((void *)(local_14[2]));
      }
      FUN_00f47380((int)pppppuVar2);
    } while ((undefined ******)local_14 != &local_14);
  }
  (*(code *)(*ppppiVar1)[9])((void *)(ppppiVar1));
  iVar12 = (int)param_1[0x33] - (int)param_1[0x32] >> 0x1f;
  uStack_2c = 0;
  if (((int)param_1[0x33] - (int)param_1[0x32]) / 0x14 + iVar12 != iVar12) {
    iVar12 = 0;
    do {
      piVar7 = (int *)((int)param_1[0x32] + iVar12);
      uVar11 = 0;
      iVar8 = *piVar7;
      if (piVar7[1] - iVar8 >> 2 != 0) {
        do {
          iVar8 = *(int *)(iVar8 + uVar11 * 4);
          piVar3 = *(int **)(iVar8 + 0x84);
          piVar4 = *(int **)(iVar8 + 0x88);
          piVar9 = FUN_006782c0(piVar4,piVar4,piVar3);
          piVar5 = *(int **)(iVar8 + 0x88);
          for (; piVar9 < piVar5; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 != (int *)0x0) {
              (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
            }
          }
          *(int *)(iVar8 + 0x88) = *(int *)(iVar8 + 0x88) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
          piVar3 = *(int **)(iVar8 + 0x98);
          piVar4 = *(int **)(iVar8 + 0x9c);
          piVar9 = FUN_006782c0(piVar4,piVar4,piVar3);
          piVar5 = *(int **)(iVar8 + 0x9c);
          for (; piVar9 < piVar5; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 != (int *)0x0) {
              (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
            }
          }
          *(int *)(iVar8 + 0x9c) = *(int *)(iVar8 + 0x9c) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
          iVar8 = *piVar7;
          uVar11 = uVar11 + 1;
          param_1 = pppppiStack_20;
        } while (uVar11 < (uint)(piVar7[1] - iVar8 >> 2));
      }
      iVar12 = iVar12 + 0x14;
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c < (uint)(((int)param_1[0x33] - (int)param_1[0x32]) / 0x14));
  }
  piVar7 = (int *)FUN_006abf00();
  (**(code **)(*piVar7 + 0x28))((void *)(piVar7), auStack_1c);
  (*(code *)(*param_1[0x89])[9])((void *)(param_1[0x89]));
  pppppppppiVar10 = (int *********)local_18;
  if ((int *********)local_18 != &local_18) {
    do {
      pppppppppiVar6 = (int *********)*pppppppppiVar10;
      if (pppppppppiVar10[2] != (int ********)0x0) {
        (*(code *)(*pppppppppiVar10[2])[1])((void *)(pppppppppiVar10[2]));
      }
      FUN_00f47380((int)pppppppppiVar10);
      pppppppppiVar10 = pppppppppiVar6;
    } while (pppppppppiVar6 != &local_18);
  }
  return;
}
#undef uStack_2c
#undef auStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00bac620 @ 0x00bac620 (SporeApp(V2).c:1229758) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bac620_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
  void *_Dst;
  void *_Src;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  uint uVar5;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  _Dst = *(void **)(param_1 + 0xa0);
  if (_Dst == *(void **)(param_1 + 0xa4)) {
    _Src = *(void **)(param_1 + 0xa4);
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + ((int)_Src - (int)_Dst >> 2) * -4;
    piVar4 = (int *)PropertyManager();
    (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0xe38475d9,&local_14);
    if (iStack_18 - iStack_1c >> 2 != 0) {
      uVar5 = 0;
      do {
        piVar4 = (int *)PropertyManager();
        cVar3 = (**(code **)(*piVar4 + 0x2c))
                          ((void *)(piVar4), *(undefined4 *)(iStack_1c + uVar5 * 4),0xe38475d9,&stack0xffffffd8);
        if ((cVar3 == '\0') || ((char)((uint)unaff_EBX >> 0x18) == cStack_4)) {
          puVar1 = (undefined4 *)(iStack_1c + uVar5 * 4);
          puVar2 = *(undefined4 **)(param_1 + 0xa4);
          if (puVar2 < *(undefined4 **)(param_1 + 0xa8)) {
            *(undefined4 **)(param_1 + 0xa4) = puVar2 + 1;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar1;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0xa0),puVar2,puVar1);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(iStack_18 - iStack_1c >> 2));
    }
    if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
      FUN_00f47380(iStack_1c);
    }
  }
  return;
}
#undef iStack_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c
#undef cStack_4

// FUN_00bac7d0 @ 0x00bac7d0 (SporeApp(V2).c:1229817) [frame]
undefined4 * FUN_00bac7d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Simulator/cStar",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4 = FUN_00c8b640(puVar1);
  }
  puVar1 = (undefined4 *)param_1[0x10];
  if (puVar1 < (undefined4 *)param_1[0x11]) {
    param_1[0x10] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      return local_4;
    }
  }
  else {
    FUN_00b96600(param_1 + 0xf,puVar1,&local_4);
  }
  return local_4;
}
#undef local_4

// FUN_00bac830 @ 0x00bac830 (SporeApp(V2).c:1229847) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00bac830_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5_, undefined4 *param_6)
{
  GHIDRA_FRAME(0x48);
  char param_5 = (char)param_5_;
  extern uint LAB_00bac980();
  extern uint LAB_00bac994();
  extern uint LAB_00bac9f5();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  void *this;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  FUN_0050f740(param_6,(undefined4 *)*param_6,(undefined4 *)param_6[1]);
  this = (void *)FUN_00b3d420();
  puVar8 = (uint *)*param_1;
  puVar10 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_3c = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  puVar6 = puVar9;
  if (puVar8 != (uint *)param_1[1]) {
    do {
      iVar4 = FUN_00b90410(this,puVar8);
      puVar9 = puVar6;
      if (iVar4 != 0) {
        iVar4 = FUN_00b8f860(iVar4);
        if (iVar4 == 0x29c388a) {
          if (local_38 < local_34) {
            puVar6 = local_38;
            local_38 = local_38 + 3;
LAB_00bac92d: ;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
              puVar6[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(&local_3c,local_38,puVar8);
          }
        }
        else if (iVar4 == 0x3a8be428) {
          if (puVar6 < local_c) {
            local_10 = puVar6 + 3;
            puVar9 = local_10;
            if (puVar6 != (uint *)0x0) {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
              puVar6[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar6,puVar8);
            puVar9 = local_10;
          }
        }
        else if (iVar4 == 0x6d60a1cc) {
          if (puVar10 < local_20) {
            local_24 = puVar10 + 3;
            puVar6 = puVar10;
            puVar10 = local_24;
            goto LAB_00bac92d;
          }
          FUN_004e3e10(&local_28,puVar10,puVar8);
          puVar10 = local_24;
        }
      }
      puVar8 = puVar8 + 3;
      puVar6 = puVar9;
    } while (puVar8 != (uint *)param_1[1]);
  }
  iVar4 = FUN_00a68fb0(&DAT_01601760,3);
  if (param_4 == 3) {
LAB_00bac980: ;
    bVar3 = true;
  }
  else {
    if (param_4 == 2) {
      if (iVar4 != 0) goto LAB_00bac980;
    }
    else if ((param_4 == 1) && (iVar4 == 0)) goto LAB_00bac980;
    bVar3 = false;
  }
  if (param_4 == 3) {
LAB_00bac994: ;
    bVar2 = true;
  }
  else {
    if (param_4 == 2) {
      if (iVar4 != 1) goto LAB_00bac994;
    }
    else if ((param_4 == 1) && (iVar4 == 1)) goto LAB_00bac994;
    bVar2 = false;
  }
  if (param_4 != 3) {
    if (param_4 == 2) {
      if (iVar4 == 2) {
LAB_00bac9f5: ;
        bVar1 = false;
        goto LAB_00bac9a9;
      }
    }
    else if ((param_4 != 1) || (iVar4 != 2)) goto LAB_00bac9f5;
  }
  bVar1 = true;
LAB_00bac9a9: ;
  iVar4 = param_2;
  if (((param_5 == '\0') && (!bVar1)) && ((bVar2 || (bVar3)))) {
    iVar4 = param_3;
  }
  local_44 = 0;
  if (0 < iVar4) {
    iVar11 = (int)puVar9 - (int)local_14;
    do {
      if (local_14 == puVar9) break;
      iVar5 = FUN_00a68fb0(&DAT_01601760,iVar11 / 0xc);
      puVar8 = local_14 + iVar5 * 3;
      puVar6 = (uint *)param_6[1];
      if (puVar6 < (uint *)param_6[2]) {
        param_6[1] = puVar6 + 3;
        if (puVar6 != (uint *)0x0) {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar6,puVar8);
      }
      puVar6 = puVar8 + 3;
      if (puVar6 < puVar9) {
        do {
          *puVar8 = *puVar6;
          puVar8[1] = puVar6[1];
          puVar8[2] = puVar6[2];
          puVar6 = puVar6 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar6 != puVar9);
      }
      local_44 = local_44 + 1;
      puVar9 = puVar9 + -3;
      iVar11 = iVar11 + -0xc;
    } while (local_44 < iVar4);
  }
  iVar4 = param_2;
  if (((param_5 == '\0') && (!bVar2)) && ((local_44 == param_2 || (bVar3)))) {
    iVar4 = param_3;
  }
  iVar11 = 0;
  if (0 < iVar4) {
    iVar5 = (int)local_38 - (int)local_3c;
    do {
      if (local_3c == local_38) break;
      iVar7 = FUN_00a68fb0(&DAT_01601760,iVar5 / 0xc);
      puVar9 = (uint *)param_6[1];
      puVar8 = local_3c + iVar7 * 3;
      if (puVar9 < (uint *)param_6[2]) {
        param_6[1] = puVar9 + 3;
        if (puVar9 != (uint *)0x0) {
          *puVar9 = *puVar8;
          puVar9[1] = puVar8[1];
          puVar9[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar9,puVar8);
      }
      puVar9 = puVar8 + 3;
      if (puVar9 < local_38) {
        do {
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar9 = puVar9 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar9 != local_38);
      }
      local_38 = local_38 + -3;
      iVar11 = iVar11 + 1;
      iVar5 = iVar5 + -0xc;
    } while (iVar11 < iVar4);
  }
  if (((param_5 == '\0') && (!bVar3)) && (iVar11 == param_2 || local_44 == param_2)) {
    param_2 = param_3;
  }
  iVar4 = 0;
  if (0 < param_2) {
    iVar11 = (int)local_24 - (int)local_28;
    do {
      if (local_28 == local_24) break;
      iVar5 = FUN_00a68fb0(&DAT_01601760,iVar11 / 0xc);
      puVar9 = (uint *)param_6[1];
      puVar8 = local_28 + iVar5 * 3;
      if (puVar9 < (uint *)param_6[2]) {
        param_6[1] = puVar9 + 3;
        if (puVar9 != (uint *)0x0) {
          *puVar9 = *puVar8;
          puVar9[1] = puVar8[1];
          puVar9[2] = puVar8[2];
        }
      }
      else {
        FUN_004e3e10(param_6,puVar9,puVar8);
      }
      puVar9 = puVar8 + 3;
      if (puVar9 < local_24) {
        do {
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar9 = puVar9 + 3;
          puVar8 = puVar8 + 3;
        } while (puVar9 != local_24);
      }
      local_24 = local_24 + -3;
      iVar4 = iVar4 + 1;
      iVar11 = iVar11 + -0xc;
    } while (iVar4 < param_2);
  }
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((local_3c != (uint *)0x0) && (local_3c[-1] != 0)) {
    FUN_00f47380((int)local_3c);
  }
  if ((local_28 != (uint *)0x0) && (local_28[-1] != 0)) {
    FUN_00f47380((int)local_28);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00baccd0 @ 0x00baccd0 (SporeApp(V2).c:1230101) [ci_lift, frame]
void FUN_00baccd0_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x38);
  void *this;
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  FUN_0050f740(param_6,(undefined4 *)*param_6,(undefined4 *)param_6[1]);
  this = (void *)FUN_00401090();
  if (param_3 < param_2) {
    iVar3 = param_4 + param_3 * 2;
    param_2 = (iVar3 / 2 - param_3) * param_5 + param_3;
  }
  else {
    iVar3 = param_2 * 2;
  }
  puVar5 = (uint *)*param_1;
  puVar7 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  puVar4 = puVar6;
  puVar8 = puVar7;
  if (puVar5 != (uint *)param_1[1]) {
    do {
      pvVar1 = FUN_004df550(this,puVar5);
      puVar6 = puVar4;
      puVar7 = puVar8;
      if (pvVar1 != (void *)0x0) {
        if (*(int *)((int)pvVar1 + 0x608) == 0) {
          if (puVar8 < local_c) {
            local_10 = puVar8 + 3;
            puVar7 = local_10;
            if (puVar8 != (uint *)0x0) {
              *puVar8 = *puVar5;
              puVar8[1] = puVar5[1];
              puVar8[2] = puVar5[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar8,puVar5);
            puVar7 = local_10;
          }
        }
        else if (puVar4 < local_20) {
          local_24 = puVar4 + 3;
          puVar6 = local_24;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
          }
        }
        else {
          FUN_004e3e10(&local_28,puVar4,puVar5);
          puVar6 = local_24;
        }
      }
      puVar5 = puVar5 + 3;
      puVar4 = puVar6;
      puVar8 = puVar7;
    } while (puVar5 != (uint *)param_1[1]);
  }
  param_5 = 0;
  if (0 < iVar3) {
    param_4 = (int)puVar7 - (int)local_14;
    do {
      if (local_14 == puVar7) {
        uVar9 = 0xef2601ca;
        FUN_00b3d450();
        iVar2 = FUN_00ac10a0(uVar9);
        if (iVar2 == 0) break;
        local_34 = *(uint *)(iVar2 + 0x504);
        local_30 = *(uint *)(iVar2 + 0x508);
        local_2c = *(uint *)(iVar2 + 0x50c);
      }
      else {
        if (param_4 / 0xc < 2) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00a68fb0(&DAT_01601760,param_4 / 0xc);
        }
        local_34 = local_14[iVar2 * 3];
        local_30 = local_14[iVar2 * 3 + 1];
        local_2c = local_14[iVar2 * 3 + 2];
        puVar5 = local_14 + iVar2 * 3;
        puVar4 = puVar5 + 3;
        if (puVar4 < puVar7) {
          do {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
            puVar4 = puVar4 + 3;
            puVar5 = puVar5 + 3;
            puVar6 = local_24;
          } while (puVar4 != puVar7);
        }
        puVar7 = puVar7 + -3;
        param_4 = param_4 + -0xc;
      }
      puVar5 = (uint *)param_6[1];
      if (puVar5 < (uint *)param_6[2]) {
        param_6[1] = (int)(puVar5 + 3);
        puVar6 = local_24;
        if (puVar5 != (uint *)0x0) {
          *puVar5 = local_34;
          puVar5[1] = local_30;
          puVar5[2] = local_2c;
        }
      }
      else {
        FUN_004e3e10(param_6,puVar5,&local_34);
      }
      param_5 = param_5 + 1;
    } while (param_5 < iVar3);
  }
  param_3 = param_2;
  if (param_5 / 2 < param_2) {
    param_3 = param_5 / 2;
  }
  param_4 = 0;
  if (0 < param_3) {
    param_2 = (int)puVar6 - (int)local_28;
    do {
      if (local_28 == puVar6) {
        uVar9 = 0x5029da65;
        FUN_00b3d450();
        iVar3 = FUN_00ac10a0(uVar9);
        if (iVar3 == 0) break;
        local_34 = *(uint *)(iVar3 + 0x504);
        local_30 = *(uint *)(iVar3 + 0x508);
        local_2c = *(uint *)(iVar3 + 0x50c);
      }
      else {
        if (param_2 / 0xc < 2) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00a68fb0(&DAT_01601760,param_2 / 0xc);
        }
        local_34 = local_28[iVar3 * 3];
        local_30 = local_28[iVar3 * 3 + 1];
        local_2c = local_28[iVar3 * 3 + 2];
        puVar5 = local_28 + iVar3 * 3;
        puVar4 = puVar5 + 3;
        if (puVar4 < puVar6) {
          do {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
            puVar4 = puVar4 + 3;
            puVar5 = puVar5 + 3;
          } while (puVar4 != puVar6);
        }
        puVar6 = puVar6 + -3;
        param_2 = param_2 + -0xc;
      }
      puVar5 = (uint *)param_6[1];
      if (puVar5 < (uint *)param_6[2]) {
        param_6[1] = (int)(puVar5 + 3);
        if (puVar5 != (uint *)0x0) {
          *puVar5 = local_34;
          puVar5[1] = local_30;
          puVar5[2] = local_2c;
        }
      }
      else {
        FUN_004e3e10(param_6,puVar5,&local_34);
      }
      param_4 = param_4 + 1;
    } while (param_4 < param_3);
  }
  puVar5 = (uint *)*param_6;
  if (puVar5 != (uint *)param_6[1]) {
    do {
      FUN_004df550(this,puVar5);
      puVar5 = puVar5 + 3;
    } while (puVar5 != (uint *)param_6[1]);
  }
  if ((local_28 != (uint *)0x0) && (local_28[-1] != 0)) {
    FUN_00f47380((int)local_28);
  }
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00bad080 @ 0x00bad080 (SporeApp(V2).c:1230321) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bad080_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int **this_00;
  int iVar9;
  int *unaff_EDI;
  undefined4 uVar10;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4c = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar7 = local_4c;
  if (local_4c != (int *)0x0) {
    local_4c = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar10 = *param_1;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar10,param_1[2],&local_4c);
  FUN_006a0ae0(unaff_EDI,(int *)0x4e13cb7,(int)&stack0xffffffac,&stack0xffffffb0,uVar10);
  iVar5 = FUN_00b3d420();
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  piStack_40 = (int *)0x0;
  iVar5 = SP_cAsyncStream_AsInterface(iVar5);
  piVar7 = *(int **)(iVar5 + 8);
  piVar4 = (int *)0x0;
  this = pvStack_4;
  do {
    if (piVar7 == (int *)(iVar5 + 4)) {
      iVar5 = (int)piStack_1c - (int)piStack_20;
      iVar9 = (int)piStack_30 - (int)piStack_34;
      iStack_8 = (int)piStack_44 - (int)piVar4;
      local_4c = (int *)0x3;
      do {
        if (piVar4 != piStack_44) {
          iVar6 = FUN_00a68fb0(&DAT_01601760,iStack_8 >> 2);
          puVar8 = (undefined4 *)(**(code **)(*(int *)piVar4[iVar6] + 0x18))();
          puVar1 = *(undefined4 **)((int)this + 4);
          if (puVar1 < *(undefined4 **)((int)this + 8)) {
            *(undefined4 **)((int)this + 4) = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar8;
              puVar1[1] = puVar8[1];
              puVar1[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(this,puVar1,puVar8);
          }
          piVar7 = piVar4 + iVar6 + 1;
          if (piVar7 < piStack_44) {
            memcpy(piVar4 + iVar6,piVar7,(int)piStack_44 - (int)piVar7);
          }
          piStack_44 = piStack_44 + -1;
          iStack_8 = iStack_8 + -4;
          piVar4 = piStack_48;
        }
        if (piStack_34 != piStack_30) {
          iVar6 = FUN_00a68fb0(&DAT_01601760,iVar9 >> 2);
          piVar7 = piStack_34 + iVar6;
          puVar8 = (undefined4 *)(**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7));
          puVar1 = *(undefined4 **)((int)this + 4);
          if (puVar1 < *(undefined4 **)((int)this + 8)) {
            *(undefined4 **)((int)this + 4) = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar8;
              puVar1[1] = puVar8[1];
              puVar1[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(this,puVar1,puVar8);
          }
          piVar4 = piVar7 + 1;
          if (piVar4 < piStack_30) {
            memcpy(piVar7,piVar4,(int)piStack_30 - (int)piVar4);
          }
          piStack_30 = piStack_30 + -1;
          iVar9 = iVar9 + -4;
          piVar4 = piStack_48;
        }
        if (piStack_20 != piStack_1c) {
          iVar6 = FUN_00a68fb0(&DAT_01601760,iVar5 >> 2);
          piVar7 = piStack_20 + iVar6;
          puVar8 = (undefined4 *)(**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7));
          puVar1 = *(undefined4 **)((int)this + 4);
          if (puVar1 < *(undefined4 **)((int)this + 8)) {
            *(undefined4 **)((int)this + 4) = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar8;
              puVar1[1] = puVar8[1];
              puVar1[2] = puVar8[2];
            }
          }
          else {
            FUN_004e3e10(this,puVar1,puVar8);
          }
          piVar4 = piVar7 + 1;
          if (piVar4 < piStack_1c) {
            memcpy(piVar7,piVar4,(int)piStack_1c - (int)piVar4);
          }
          piStack_1c = piStack_1c + -1;
          iVar5 = iVar5 + -4;
          piVar4 = piStack_48;
        }
        local_4c = (int *)((int)local_4c + -1);
      } while (local_4c != (int *)0x0);
      if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
        FUN_00f47380((int)piVar4);
      }
      if ((piStack_34 != (int *)0x0) && (piStack_34[-1] != 0)) {
        FUN_00f47380((int)piStack_34);
      }
      if ((piStack_20 != (int *)0x0) && (piStack_20[-1] != 0)) {
        FUN_00f47380((int)piStack_20);
      }
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      return;
    }
    iVar9 = piVar7[7];
    iStack_8 = iVar9;
    pvStack_4 = this;
    iVar6 = FUN_00b8f860(iVar9);
    piVar4 = piStack_44;
    piVar3 = piStack_1c;
    if (iVar6 == 0x29c388a) {
      if (piStack_30 < piStack_2c) {
        piVar2 = piStack_30 + 1;
        if (piStack_30 != (int *)0x0) {
          *piStack_30 = iVar9;
        }
      }
      else {
        this_00 = &piStack_34;
        piVar4 = piStack_30;
LAB_00bad217: ;
        FUN_00b96600(this_00,piVar4,&iStack_8);
        piVar4 = piStack_44;
        piVar2 = piStack_30;
        piVar3 = piStack_1c;
      }
    }
    else {
      piVar2 = piStack_30;
      if (iVar6 == 0x3a8be428) {
        if (piStack_40 <= piStack_44) {
          this_00 = &piStack_48;
          goto LAB_00bad217;
        }
        piVar4 = piStack_44 + 1;
        if (piStack_44 != (int *)0x0) {
          *piStack_44 = iVar9;
        }
      }
      else if (iVar6 == 0x6d60a1cc) {
        if (piStack_18 <= piStack_1c) {
          this_00 = &piStack_20;
          piVar4 = piStack_1c;
          goto LAB_00bad217;
        }
        piVar3 = piStack_1c + 1;
        if (piStack_1c != (int *)0x0) {
          *piStack_1c = iVar9;
        }
      }
    }
    piStack_1c = piVar3;
    piStack_30 = piVar2;
    piStack_44 = piVar4;
    piVar7 = eastl_RBTreeIncrement(piVar7);
    piVar4 = piStack_48;
    this = pvStack_4;
  } while( true );
}
#undef local_4c
#undef piStack_48
#undef piStack_44
#undef piStack_40
#undef piStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef iStack_8
#undef pvStack_4

// FUN_00bad440 @ 0x00bad440 (SporeApp(V2).c:1230526) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00bad440_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar8;
  undefined3 extraout_var_02;
  int *piVar9;
  int iVar10;
  int iVar11;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FARR(int, [8], 0x34)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar9 = param_2;
  iVar10 = *(int *)(param_1 + 0x28);
  if (iVar10 == 3) {
    local_44 = (int *)&DAT_00000001;
  }
  else if (iVar10 == 4) {
    local_44 = (int *)0x2;
  }
  else {
    if (iVar10 != 5) {
      return GHIDRA_UNKNOWN_RET;
    }
    local_44 = (int *)0x3;
  }
  if (param_2 != (int *)0x0) {
    if (local_44 < (int *)0x3) {
      param_2[4] = param_2[4] & 0xfffffff7;
    }
    if (local_44 < (int *)0x2) {
      param_2[4] = param_2[4] & 0xfffffffb;
    }
    if (local_44 == (int *)0x0) {
      param_2[4] = param_2[4] & 0xfffffffd;
    }
    if (&DAT_00000001 < local_44) {
      param_2[4] = param_2[4] & 0xfffffffe;
    }
    if ((int *)0x2 < local_44) {
      param_2[4] = param_2[4] & 0xfffffffd;
    }
    if (param_2[4] == 0) {
      if (local_44 == (int *)&DAT_00000001) {
        param_2[4] = param_2[4] | 1;
      }
      else if (local_44 == (int *)0x2) {
        param_2[4] = param_2[4] | 2;
      }
      else if (local_44 == (int *)0x3) {
        param_2[4] = param_2[4] | 4;
      }
    }
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if ((param_2 == (int *)0x0) || (param_2[8] == param_2[9])) {
    puVar6 = (undefined4 *)FUN_00b8d8e0(param_1);
    uVar1 = *puVar6;
    local_34[4] = puVar6[1];
    uVar2 = puVar6[2];
    local_34[3] = uVar1;
    local_34[5] = uVar2;
    piVar7 = (int *)PropertyManager();
    param_2 = (int *)0x0;
    cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar1,uVar2,&param_2);
    piVar8 = param_2;
    if (cVar4 == '\0') {
      local_34[5] = 0x4184a100;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar1,0x4184a100,&param_2);
      if (cVar4 == '\0') {
        local_34[5] = 0x4184ac00;
      }
    }
    FUN_00bad080(local_34 + 3);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  else {
    FUN_00baa080(local_14,param_2 + 8);
  }
  iVar10 = 0;
  if (piVar9 == (int *)0x0) {
    cVar4 = '\0';
    if (local_44 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)((int)local_44 + -1);
    }
  }
  else {
    cVar4 = (char)piVar9[3];
    if (cVar4 != '\0') {
      local_3c[0] = 6;
      iVar11 = 3;
      param_2 = local_44;
      goto LAB_00bad639;
    }
    bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 4));
    param_2 = (int *)CONCAT31(extraout_var_00,bVar5);
  }
  iVar11 = FUN_00a68fb0(&DAT_01601760,6);
  local_3c[0] = iVar11 + 1;
  if (piVar9 == (int *)0x0) {
    local_34[0] = 3;
    piVar8 = local_3c;
    if (2 < iVar11 + 1) {
      piVar8 = local_34;
    }
    iVar11 = *piVar8;
  }
  else {
    bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 5));
    iVar11 = CONCAT31(extraout_var,bVar5);
  }
LAB_00bad639: ;
  FUN_00bac830(local_14,(int)local_44,(int)param_2,iVar11,cVar4,(undefined4 *)(param_1 + 0xbc));
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  if ((piVar9 != (int *)0x0) && (piVar9[0xd] != piVar9[0xe])) {
    FUN_00baa080(local_34 + 3,piVar9 + 0xd);
  }
  iVar3 = local_34[3];
  if (2 < iVar11) {
    if (cVar4 == '\0') {
      if (piVar9 == (int *)0x0) {
        local_34[0] = local_3c[0] + -3;
        local_34[1] = 2;
        local_34[2] = 0;
        piVar8 = local_34;
        if (1 < local_3c[0] + -3) {
          piVar8 = local_34 + 1;
        }
        if (*piVar8 < 1) {
          piVar8 = local_34 + 2;
        }
        iVar10 = *piVar8;
      }
      else {
        bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 6));
        iVar10 = CONCAT31(extraout_var_01,bVar5);
      }
    }
    else {
      iVar10 = 2;
    }
  }
  if (iVar11 < 3) {
    iVar11 = 0;
  }
  else if (cVar4 == '\0') {
    if (piVar9 == (int *)0x0) {
      local_34[2] = local_3c[0] + -5;
      local_34[1] = 1;
      local_34[0] = 0;
      piVar9 = local_34 + 2;
      if (0 < local_3c[0] + -5) {
        piVar9 = local_34 + 1;
      }
      if (*piVar9 < 1) {
        piVar9 = local_34;
      }
      iVar11 = *piVar9;
    }
    else {
      bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 7));
      iVar11 = CONCAT31(extraout_var_02,bVar5);
    }
  }
  else {
    iVar11 = 1;
  }
  FUN_00baccd0(local_34 + 3,(int)local_44,(int)param_2,iVar10,iVar11,(int *)(param_1 + 0xd0));
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_3c
#undef local_34
#undef local_14

// FUN_00bad7a0 @ 0x00bad7a0 (SporeApp(V2).c:1230729) [ci_lift, frame, vcall_unknown_this]
void FUN_00bad7a0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1 = *(uint *)(param_1 + 0x84);
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x150),(int *)&local_4,&param_1);
  piVar1 = local_4;
  if (local_4 != (int *)((int)this + 0x154)) {
    *(int *)((int)this + 0x164) = *(int *)((int)this + 0x164) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar1,(int *)((int)this + 0x154));
    if ((int *)piVar1[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[5] + 4))();
    }
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_4

// FUN_00bad810 @ 0x00bad810 (SporeApp(V2).c:1230753) [vcall_this]
void FUN_00bad810(int param_1)
{
  int iVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) & 0xfffffffcU)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + iVar4 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x50) + iVar4 * 4)));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2);
  }
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + iVar3 * 4);
      *(undefined1 *)(iVar1 + 0x3c) = 0;
      if (*(void **)(iVar1 + 0x40) != (void *)0x0) {
        FUN_00c86e50(*(void **)(iVar1 + 0x40));
        piVar2 = *(int **)(iVar1 + 0x40);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x40) = 0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((*(int *)(param_1 + 0x14c) != 0) &&
     (piVar2 = *(int **)(param_1 + 0x14c), piVar2 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x14c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  _Src = *(void **)(param_1 + 0x54);
  _Dst = *(void **)(param_1 + 0x50);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00bad940 @ 0x00bad940 (SporeApp(V2).c:1230801) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bad940_ghidra(void *this, undefined **param_1)
{
  int *piVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  int *this_01;
  undefined *puVar4;
  
  puVar4 = param_1[0x1f];
  if (puVar4 == (undefined *)0x0) {
    this_01 = *(int **)((int)this + 0x14c);
  }
  else if (puVar4 == (undefined *)0xffffffff) {
    this_01 = (int *)0x0;
  }
  else {
    this_01 = *(int **)(*(int *)(*(int *)((int)this + 200) + ((uint)puVar4 >> 0xc) * 0x14) +
                       ((uint)puVar4 & 0xfff) * 4);
  }
  if (param_1 + 4 != (undefined **)(this_01 + 0x18)) {
    FUN_00423650(this_01 + 0x18,param_1[4],(undefined2 *)param_1[5]);
  }
  if (param_1[0x12] != (undefined *)0x0) {
    FUN_00bb9b90(this_01,(undefined4 *)(param_1[0x12] + 0x504));
    puVar4 = param_1[0x12];
    this_00 = (void *)FUN_00401090();
    FUN_004df3e0(this_00,(int)puVar4);
  }
  FUN_00bb9ad0(this_01,param_1[0x29]);
  FUN_00bb9b00(this_01,2,'\0');
  iVar2 = FUN_00bbaa60(this_01,0);
  *(undefined **)(iVar2 + 0x194) = param_1[0x29];
  piVar1 = *(int **)((int)this + 0xe0);
  piVar3 = *(int **)((int)this + 0xdc);
  if (piVar3 != piVar1) {
    do {
      if ((int *)*piVar3 == this_01) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (piVar3 + 1 < *(int **)((int)this + 0xe0)) {
        FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0xe0),piVar3);
      }
      *(int *)((int)this + 0xe0) = *(int *)((int)this + 0xe0) + -4;
      if ((int *)**(int **)((int)this + 0xe0) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0xe0) + 4))();
      }
    }
  }
  piVar1 = *(int **)((int)this + 0x1dc);
  if (this_01 != piVar1) {
    if (this_01 != (int *)0x0) {
      (**(code **)*this_01)((void *)(this_01));
    }
    *(int **)((int)this + 0x1dc) = this_01;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != &PTR__Src_01667bac_0156c63c) {
    FUN_00423650(&PTR__Src_01667bac_0156c63c,*param_1,(undefined2 *)param_1[1]);
  }
  iVar2 = FUN_00fd9c60();
  *(undefined4 *)(*(int *)(iVar2 + 0x188) + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x188) + 0x54);
  iVar2 = FUN_00fd9c60();
  *(undefined1 *)(*(int *)(iVar2 + 0x188) + 0x48) = 1;
  iVar2 = FUN_00fd9c60();
  *(undefined1 *)(*(int *)(iVar2 + 0x188) + 0x49) = 1;
  return;
}

// FUN_00badab0 @ 0x00badab0 (SporeApp(V2).c:1230876)
void FUN_00badab0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x54);
  if (puVar1 < *(undefined4 **)((int)this + 0x58)) {
    *(undefined4 **)((int)this + 0x54) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x50),puVar1,&param_1);
  }
  return;
}

// FUN_00badae0 @ 0x00badae0 (SporeApp(V2).c:1230897) [ci_lift]
void FUN_00badae0_ghidra(int param_1, int param_2, int param_3, int *param_4, void *param_5)
{
  void *this;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (((*(uint *)(param_1 + 0x2c) >> 2 & 1) == 0) && (*(int *)(param_1 + 0x28) != 2)) {
    return;
  }
  if ((param_4 == (int *)0x0) || (param_5 == (void *)0x0)) {
    if (param_2 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x30) != '\0') {
      return;
    }
    iVar1 = png_get_error_ptr_240dc0(param_2);
    fVar2 = FUN_00c84c60(iVar1,1);
    fVar3 = FUN_00c84c60(iVar1,2);
    fVar4 = FUN_0040ae50();
  }
  else {
    this = (void *)FUN_00c8b770(param_4);
    fVar2 = (float10)FUN_00c84d40(this,1);
    fVar3 = (float10)FUN_00c84d40(this,2);
    fVar4 = (float10)FUN_00c70f90(param_5,1);
  }
  param_5 = (void *)ghidra_f2p((float)fVar3);
  param_4 = (int *)ghidra_f2p((float)fVar2);
  if (ghidra_p2f((void *)(param_4)) <= (float)fVar4) {
    if ((float)fVar4 <= ghidra_p2f((void *)(param_5))) {
      if (*(int *)(param_1 + 0x28) != 2) {
        return;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0x3f000000;
      if (0.0 <= *(float *)(param_1 + 0xb0)) {
        if (0.5 <= *(float *)(param_1 + 0xb0)) {
          *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
          return;
        }
        *(undefined4 *)(param_1 + 0xb0) = 0;
        return;
      }
      iVar1 = FUN_00a68fb0(&DAT_01601760,2);
      *(float *)(param_1 + 0xb0) = (float)iVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (0.0 <= *(float *)(param_1 + 0xb0)) {
      iVar1 = (int)ROUND(*(float *)(param_1 + 0xb0) * 2.0);
      goto LAB_00badbd1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xb4) = 0x3f800000;
    if (0.0 <= *(float *)(param_1 + 0xb0)) {
      iVar1 = (int)ROUND(*(float *)(param_1 + 0xb0) * 2.0);
      goto LAB_00badbd1;
    }
  }
  iVar1 = FUN_00a68fb0(&DAT_01601760,3);
LAB_00badbd1: ;
  *(float *)(param_1 + 0xb0) = (float)iVar1 * 0.5;
  if (*(int *)(param_1 + 0x28) != 2) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    *(undefined4 *)(param_1 + 0x194) = 1;
    FUN_0050f740((undefined4 *)(param_1 + 0xbc),*(undefined4 **)(param_1 + 0xbc),
                 *(undefined4 **)(param_1 + 0xc0));
    FUN_0050f740((void *)(param_1 + 0xd0),*(undefined4 **)(param_1 + 0xd0),
                 *(undefined4 **)(param_1 + 0xd4));
    FUN_005810a0((undefined4 *)(param_1 + 0x15c));
    FUN_005810a0((undefined4 *)(param_1 + 0x170));
  }
  return;
}

// FUN_00badd10 @ 0x00badd10 (SporeApp(V2).c:1230978) [frame]
void FUN_00badd10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *this_00;
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined1, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
  
  iVar2 = FUN_00b3d420();
  if (iVar2 != 0) {
    iVar2 = FUN_00b3d420();
    iVar2 = SP_cAsyncStream_AsInterface(iVar2);
    if ((*(int *)(iVar2 + 0x14) != 0) && ((*(uint *)(param_1 + 0x2c) & 8) == 0)) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
      uVar3 = FUN_00b8d8f0(param_1);
      this_00 = (void *)FUN_00ba6d80(this,uVar3);
      uVar3 = FUN_00c87040((int)this_00);
      if ((uVar3 & 1) == 0) {
        iVar2 = FUN_00b8dab0(param_1);
        if (iVar2 < 2) {
          FUN_00bad440(param_1,param_2);
          return;
        }
        FUN_00ba7bd0(local_48);
        if (param_2 != (int *)0x0) {
          FUN_00bab010(local_48,param_2);
        }
        iVar2 = FUN_00b8dab0(param_1);
        if (4 < iVar2) {
          local_38 = local_38 & 0xfffffffe;
          if (local_38 == 0) {
            local_38 = 2;
          }
          bVar1 = FUN_00bb9af0(this_00,0x100);
          if (bVar1) goto LAB_00bade61;
        }
        local_3c = 1;
      }
      else {
        FUN_00ba7bd0(local_48);
        if (param_2 != (int *)0x0) {
          FUN_00bab010(local_48,param_2);
        }
        iVar2 = *(int *)(param_1 + 0x28);
        if (iVar2 == 3) {
          local_38 = 1;
          local_34 = 4;
          local_30 = 1;
        }
        else {
          if (iVar2 != 4) {
            if (iVar2 == 5) {
              local_3c = 1;
              local_38 = 8;
              local_34 = 8;
              local_30 = 4;
              local_2c = 2;
            }
            goto LAB_00bade61;
          }
          local_38 = 2;
          local_34 = 8;
          local_30 = 4;
        }
        local_3c = 0;
        local_2c = local_38;
      }
LAB_00bade61: ;
      FUN_00bad440(param_1,local_48);
      FUN_00ba8220((int)local_48);
      return;
    }
  }
  return;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c

// FUN_00badea0 @ 0x00badea0 (SporeApp(V2).c:1231062) [frame]
int * FUN_00badea0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_00baa660(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_00bae000 @ 0x00bae000 (SporeApp(V2).c:1231098)
void FUN_00bae000(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_0054b400(piVar1,piVar2,puVar4);
    FUN_005e9550(piVar1,piVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00bae0a0 @ 0x00bae0a0 (SporeApp(V2).c:1231130)
int * FUN_00bae0a0(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_00829110((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  *(int *)((int)this + 0x14) = piVar1[5];
  *(int *)((int)this + 0x18) = piVar1[6];
  FUN_00b93c60((undefined4 *)((int)this + 0x1c),piVar1[8] - piVar1[7] >> 2);
  _Size = piVar1[8] - piVar1[7];
  pvVar2 = memcpy(*(void **)((int)this + 0x1c),(void *)piVar1[7],_Size);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_00bae130 @ 0x00bae130 (SporeApp(V2).c:1231152) [frame, vcall_this]
void FUN_00bae130(void *param_1)
{
  GHIDRA_FRAME(0x60);
  uint uVar1;
  char cVar2;
  int iVar3;
  int *****pppppiVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined *puVar7;
  void *_Dst;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  char **ppcVar13;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(size_t, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = OptionArguments(param_1,"flush",&local_5c,0,0);
  if (iVar3 != 0) {
    pppppiVar4 = (int *****)FUN_00b3d2a0();
    FUN_00bac3a0(pppppiVar4);
  }
  iVar3 = OptionArguments(param_1,"history",&local_5c,0,0);
  if (iVar3 != 0) {
    FUN_00b3d2a0();
  }
  puVar5 = (undefined4 *)OptionArguments(param_1,"dump",&local_5c,1,1);
  if (puVar5 != (undefined4 *)0x0) {
    pcVar9 = (char *)*puVar5;
    pcVar8 = pcVar9;
    do {
      pcVar6 = pcVar8;
      pcVar8 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    local_58 = (int)pcVar6 - (int)pcVar9;
    uVar1 = local_58 + 1;
    if (uVar1 < 2) {
      puVar7 = &_Src_01667bac;
      puVar12 = &DAT_01667bad;
    }
    else {
      puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
      puVar12 = puVar7 + uVar1;
    }
    local_50 = puVar7;
    local_48 = puVar12;
    memcpy(puVar7,pcVar9,local_58);
    local_4c = puVar7 + ((int)pcVar6 - (int)pcVar9);
    *local_4c = 0;
    cVar2 = FUN_00555020((int *)&local_50,"home");
    if (cVar2 != '\0') {
      iVar3 = FUN_01021300();
      FUN_00c30c60(iVar3);
    }
    cVar2 = FUN_00555020((int *)&local_50,"current");
    if (cVar2 != '\0') {
      FUN_01021230();
    }
    cVar2 = FUN_00555020((int *)&local_50,"stars");
    if (cVar2 != '\0') {
      FUN_00b3d2a0();
    }
    cVar2 = FUN_00555020((int *)&local_50,"empires");
    if (cVar2 != '\0') {
      (**(code **)(*local_54 + 0x20))((void *)(local_54));
    }
    if ((1 < (int)puVar12 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar7);
    }
  }
  puVar5 = (undefined4 *)OptionArguments(param_1,"test",&local_5c,0,0x7fffffff);
  if (puVar5 != (undefined4 *)0x0) {
    _Dst = (void *)DoAllocateBuckets_e68c90(0x1f,"Simulator",0);
    iStack_38 = (int)_Dst + 0x1f;
    pvStack_40 = _Dst;
    memcpy(_Dst,"starmanager_integrity_test.txt",0x1e);
    puStack_3c = (undefined1 *)((int)_Dst + 0x1e);
    *puStack_3c = 0;
    puVar7 = (undefined *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    local_48 = puVar7 + 0x18;
    local_50 = puVar7;
    memcpy(puVar7,"tester -run TestScript ",0x17);
    local_4c = puVar7 + 0x17;
    *local_4c = 0;
    if (0 < local_5c) {
      pcVar9 = (char *)*puVar5;
      do {
        pcVar8 = pcVar9;
        pcVar9 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      FUN_00454cb0(&pvStack_40,(char *)*puVar5,pcVar8);
      _Dst = pvStack_40;
    }
    pcVar9 = (char *)DoAllocateBuckets_e68c90(0xd,"Simulator",0);
    builtin_strncpy(pcVar9," -ea_asserts",0xd);
    pcStack_2c = pcVar9 + 0xc;
    ppcVar13 = &pcStack_30;
    pcStack_30 = pcVar9;
    pcStack_28 = pcVar9 + 0xd;
    piVar10 = FUN_00618890(aiStack_10,(int *)&local_50,(int *)&pvStack_40);
    ppuVar11 = (undefined **)FUN_00618890(aiStack_20,piVar10,(int *)ppcVar13);
    if (ppuVar11 != &local_50) {
      FUN_00454cb0(&local_50,*ppuVar11,ppuVar11[1]);
      puVar7 = local_50;
    }
    if ((1 < iStack_18 - aiStack_20[0]) && (aiStack_20[0] != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
    if ((1 < iStack_8 - aiStack_10[0]) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
    if ((1 < (int)(pcVar9 + 0xd) - (int)pcVar9) && (pcVar9 != (char *)0x0)) {
      FUN_00f47380((int)pcVar9);
    }
    piVar10 = (int *)FUN_0067de20();
    (**(code **)(*piVar10 + 0x20))((void *)(piVar10), puVar7);
    if ((1 < (int)local_4c - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar7);
    }
    if ((1 < (int)puStack_3c - (int)_Dst) && (_Dst != (void *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef pvStack_40
#undef puStack_3c
#undef iStack_38
#undef pcStack_30
#undef pcStack_2c
#undef pcStack_28
#undef aiStack_20
#undef iStack_18
#undef aiStack_10
#undef iStack_8

// FUN_00bae490 @ 0x00bae490 (SporeApp(V2).c:1231297)
undefined4 * FUN_00bae490(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01466050;
  param_1[1] = &PTR_LAB_01466048;
  param_1[7] = &PTR_LAB_01466038;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1d] = &DAT_01667bae;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x50] = 0;
  puVar1 = param_1 + 0x4c;
  *puVar1 = puVar1;
  param_1[0x4d] = puVar1;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  puVar1 = param_1 + 0x55;
  *puVar1 = puVar1;
  param_1[0x56] = puVar1;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  puVar1 = param_1 + 0x62;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *puVar1 = puVar1;
  param_1[99] = puVar1;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x75] = 0x1234;
  param_1[0x76] = 0xffffffff;
  param_1[0x77] = 0;
  cSpaceTradeRouteManager_cSpaceTradeRouteManager(param_1 + 0x78);
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x87) = 1;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  return param_1;
}

// FUN_00bae6d0 @ 0x00bae6d0 (SporeApp(V2).c:1231408)
undefined4 * FUN_00bae6d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00babe70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bae6f0 @ 0x00bae6f0 (SporeApp(V2).c:1231420) [ci_lift, frame, vcall_this]
void FUN_00bae6f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  short *psVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  void **this;
  float10 fVar8;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Simulator/cStarRecord",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00bba130(puVar2);
  }
  piVar7 = *(int **)((int)param_1 + 0x14c);
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x14c) = piVar3;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  FUN_00bb9ad0(*(void **)((int)param_1 + 0x14c),5);
  pvStack_24 = (void *)0x0;
  puStack_20 = (undefined2 *)0x0;
  iStack_1c = 0;
  FUN_00bb9b90(*(void **)((int)param_1 + 0x14c),&pvStack_24);
  puVar2 = SP_cString_cString_df0910(aiStack_14,0x2db6dad3,0x3f5a0b0);
  psVar4 = (short *)SP_cString_c_str((int)puVar2);
  pvStack_24 = (void *)0x0;
  puStack_20 = (undefined2 *)0x0;
  iStack_1c = 0;
  FUN_00579a90(&pvStack_24,psVar4);
  pvVar5 = pvStack_24;
  this = (void **)(*(int *)((int)param_1 + 0x14c) + 0x60);
  if (&pvStack_24 != this) {
    FUN_00423650(this,pvStack_24,puStack_20);
  }
  if ((2 < (int)(iStack_1c - (int)pvVar5 & 0xfffffffeU)) && (pvVar5 != (void *)0x0)) {
    FUN_00f47380((int)pvVar5);
  }
  SP_cString_cString(aiStack_14);
  FUN_00a16a30(*(void **)((int)param_1 + 0x14c),0);
  StarRecordState_SetStarterWorldID(*(void **)((int)param_1 + 0x14c),0);
  FUN_00a16a90(*(void **)((int)param_1 + 0x14c),0xffffffff);
  FUN_00bb9c10(*(void **)((int)param_1 + 0x14c),'\0');
  pvStack_24 = (void *)0x43fa0000;
  puStack_20 = (undefined2 *)0x43fa0000;
  iStack_1c = 0;
  FUN_00bb9ab0(*(void **)((int)param_1 + 0x14c),&pvStack_24);
  FUN_00c87bc0(*(void **)((int)param_1 + 0x14c),4);
  *(undefined4 *)(*(int *)((int)param_1 + 0x14c) + 0x70) = 0;
  if (*(char *)(*(int *)((int)param_1 + 0x14c) + 0xac) == '\0') {
    pvVar5 = (void *)FUN_004010a0();
    piStack_30 = (int *)0x0;
    iVar6 = png_get_error_ptr_240dc0(*(int *)((int)param_1 + 0x14c));
    fVar8 = FUN_00c84c60(iVar6,0);
    fStack_28 = (float)fVar8;
    fVar8 = FUN_00c84c60(iVar6,1);
    fStack_2c = (float)fVar8;
    FUN_00c84c60(iVar6,2);
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x14c) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x14c) + 0x70),(int *)&piStack_30);
    piVar7 = FUN_005ecf80(pvVar5,(int *)&pvStack_24,0x7e1310a);
    piVar3 = piStack_30;
    if (piVar7 != piStack_30 + 6) {
      FUN_00423650(piStack_30 + 6,(void *)*piVar7,(undefined2 *)piVar7[1]);
    }
    if ((2 < (int)(iStack_1c - (int)pvStack_24 & 0xfffffffeU)) && (pvStack_24 != (void *)0x0)) {
      FUN_00f47380((int)pvStack_24);
    }
    piVar3[0xb] = 0;
    piVar3[10] = 5;
    piVar3[0x65] = 1;
    piVar3[0x2c] = 0x3f000000;
    piVar3[0x2e] = 0x3f000000;
    piVar3[0x2d] = 0x3f000000;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x14c),(char *)(piVar3 + 0xc),fStack_28,
                 fStack_2c - 1.0,0.0);
    FUN_00badae0((int)piVar3,*(int *)((int)param_1 + 0x14c),0,(int *)0x0,(void *)0x0);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x14c) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
                    // WARNING: Could not recover jumptable at 0x00bae9a3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}
#undef piStack_30
#undef fStack_2c
#undef fStack_28
#undef pvStack_24
#undef puStack_20
#undef iStack_1c
#undef aiStack_14

// FUN_00bae9b0 @ 0x00bae9b0 (SporeApp(V2).c:1231527) [frame, vcall_this]
void FUN_00bae9b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = param_1;
  if ((char)param_1[0x2b] == '\0') {
    this_00 = (void *)FUN_004010a0();
    param_1 = (int *)0x0;
    iVar4 = png_get_error_ptr_240dc0((int)piVar2);
    fVar7 = FUN_00c84c60(iVar4,0);
    local_14 = (float)fVar7;
    fVar7 = FUN_00c84c60(iVar4,1);
    fVar8 = FUN_00c84c60(iVar4,2);
    fVar1 = (float)fVar8;
    local_1c = fVar1 + 100.0;
    local_18 = 400.0;
    pfVar5 = &local_1c;
    if (fVar1 + 100.0 <= 400.0) {
      pfVar5 = &local_18;
    }
    local_18 = *pfVar5;
    FUN_00ba61b0((uint)*(byte *)(piVar2 + 0x2b) * 0x1000000 + piVar2[0x1c],(int *)&param_1);
    piVar6 = FUN_005ecf80(this_00,local_10,0x7e1310a);
    piVar3 = param_1;
    if (piVar6 != param_1 + 6) {
      FUN_00423650(param_1 + 6,(void *)*piVar6,(undefined2 *)piVar6[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar3[0xb] = 0;
    piVar3[10] = 2;
    piVar3[0x65] = 1;
    FUN_00ba8c40(this,(int)piVar2,(char *)(piVar3 + 0xc),local_14,(float)fVar7 - 1.0,0.0);
    FUN_00badae0((int)piVar3,(int)piVar2,0,(int *)0x0,(void *)0x0);
    *(char *)(piVar2 + 0x2b) = (char)piVar2[0x2b] + '\x01';
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    FUN_00ba61b0((uint)*(byte *)(piVar2 + 0x2b) * 0x1000000 + piVar2[0x1c],(int *)&param_1);
    piVar6 = FUN_005ecf80(this_00,local_10,0x7e1310a);
    piVar3 = param_1;
    if (piVar6 != param_1 + 6) {
      FUN_00423650(param_1 + 6,(void *)*piVar6,(undefined2 *)piVar6[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar3[0xb] = 0;
    piVar3[10] = 2;
    piVar3[0x65] = 1;
    FUN_00ba8c40(this,(int)piVar2,(char *)(piVar3 + 0xc),(float)fVar7 + 1.0,fVar1 - 1.0,0.0);
    FUN_00badae0((int)piVar3,(int)piVar2,0,(int *)0x0,(void *)0x0);
    *(char *)(piVar2 + 0x2b) = (char)piVar2[0x2b] + '\x01';
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    FUN_00ba61b0((uint)*(byte *)(piVar2 + 0x2b) * 0x1000000 + piVar2[0x1c],(int *)&param_1);
    piVar6 = FUN_005ecf80(this_00,local_10,0x7e1310a);
    piVar3 = param_1;
    if (piVar6 != param_1 + 6) {
      FUN_00423650(param_1 + 6,(void *)*piVar6,(undefined2 *)piVar6[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar3[0xb] = 0;
    piVar3[10] = 2;
    piVar3[0x65] = 1;
    FUN_00ba8c40(this,(int)piVar2,(char *)(piVar3 + 0xc),fVar1 + 1.0,local_18,0.0);
    FUN_00badae0((int)piVar3,(int)piVar2,0,(int *)0x0,(void *)0x0);
    *(char *)(piVar2 + 0x2b) = (char)piVar2[0x2b] + '\x01';
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00baecc0 @ 0x00baecc0 (SporeApp(V2).c:1231618) [partial_var, vcall_this]
void FUN_00baecc0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 != '\0') {
    piVar1 = *(int **)((int)this + 0xf4);
    piVar3 = *(int **)(param_1 + 0x48);
    piVar2 = *(int **)((int)this + 0xf0);
    if (piVar2 != piVar1) {
      do {
        if ((int *)*piVar2 == piVar3) break;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
      if (piVar2 != piVar1) {
        return;
      }
    }
    param_2 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar1 = *(int **)((int)this + 0xf4);
    if (piVar1 < *(int **)((int)this + 0xf8)) {
      *(int **)((int)this + 0xf4) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0xf0),piVar1,(int *)&param_2);
      piVar3 = param_2;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// EmpireHolder_CreateEmpire @ 0x00baf0b0 (SporeApp(V2).c:1231666) [vcall_this]
int * EmpireHolder_CreateEmpire(void *this, uint param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x158,"Simulator/cEmpire",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00c34830(puVar2);
  }
  piVar3[0x21] = param_1;
  piVar4 = FUN_00dd85c0((void *)((int)this + 0x150),&param_1);
  piVar1 = (int *)*piVar4;
  if (piVar3 != piVar1) {
    (**(code **)*piVar3)((void *)(piVar3));
    *piVar4 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return piVar3;
}

// FUN_00baf130 @ 0x00baf130 (SporeApp(V2).c:1231696) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
int * FUN_00baf130_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  void *pvVar9;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_44 GHIDRA_FARR(float, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define afStack_24 GHIDRA_FARR(float, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_58 = (int *)0xbaf141;
  local_44[0] = param_1;
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  piStack_58 = (int *)0x0;
  piStack_58 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0x3275728,0x3275872,0);
  puVar1 = *(undefined4 **)((int)param_1 + 0x54);
  if (puVar1 < *(undefined4 **)((int)param_1 + 0x58)) {
    *(undefined4 **)((int)param_1 + 0x54) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piStack_58;
    }
  }
  else {
    FUN_00b96600((void *)((int)param_1 + 0x50),puVar1,&piStack_58);
  }
  piVar2 = piStack_58;
  uVar3 = FUN_00c87040(iStack_c);
  if ((uVar3 & 3) != 0) {
    piStack_8[0xb] = piStack_8[0xb] | 0x20;
  }
  FUN_00c71750(piVar2,piStack_8);
  if (piStack_8[10] == 0) {
    *(undefined1 *)(piStack_8 + 0x26) = 1;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_0168965c);
  }
  else {
    if (piStack_4 == (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), piStack_8 + 0x11);
    }
    else {
      piVar7 = (int *)(**(code **)(*piStack_4 + 0x2c))((void *)(piStack_4));
      piVar2[0x52] = *piVar7;
      piVar2[0x53] = piVar7[1];
      piVar2[0x54] = piVar7[2];
      (**(code **)(*piStack_4 + 0x2c))((void *)(piStack_4));
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0xffffffb0);
      FUN_00c714f0(piVar2,piStack_4);
    }
    FUN_00ba91b0(piStack_58,ghidra_p2f((void *)(piStack_8)));
    uVar4 = FUN_00c708f0((int)piVar2);
    if ((char)uVar4 == '\0') {
      pfVar5 = (float *)FUN_00c70930((int)piVar2);
    }
    else {
      pfVar5 = (float *)&DAT_0156c538;
    }
    iVar6 = *piVar2;
    uVar4 = FUN_00698180(afStack_24,(float *)&DAT_0156c538,pfVar5);
    (**(code **)(iVar6 + 0x3c))(uVar4);
    if ((piStack_8[10] != 1) && (piStack_8[10] != 0)) {
      if (((float)piStack_8[0x2d] <= 0.0 && (float)piStack_8[0x2d] != 0.0) ||
         ((float)piStack_8[0x2c] <= 0.0 && (float)piStack_8[0x2c] != 0.0)) {
        pvVar9 = (void *)0x0;
        piVar7 = (int *)0x0;
        uVar4 = 0;
        iVar6 = FUN_00b8de30((int)piStack_8);
        FUN_00badae0((int)piStack_8,iVar6,uVar4,piVar7,pvVar9);
      }
      piVar7 = (int *)FUN_00b8d8e0((int)piStack_8);
      if (*piVar7 == 0) {
        if (piStack_8[10] == 2) {
          FUN_00ba5fd0(piStack_8);
        }
        else {
          FUN_00ba6120(piStack_8);
        }
      }
    }
  }
  if (piStack_8[10] == 0) {
    if (DAT_015b7437 == '\0') {
      iStack_10 = (int)ROUND((SQRT((float)piStack_8[0x11] * (float)piStack_8[0x11] +
                                   (float)piStack_8[0x12] * (float)piStack_8[0x12] +
                                   (float)piStack_8[0x13] * (float)piStack_8[0x13]) - 60.0) * 0.05);
      iStack_c = 0;
      piVar7 = &iStack_10;
      if (0xb < iStack_10) {
        piVar7 = &DAT_01465ea4;
      }
      if (*piVar7 < 1) {
        piVar7 = &iStack_c;
      }
      iVar6 = *piVar7;
      afStack_24[0] = 0.0;
      afStack_24[1] = 0.0;
      iStack_1c = 0;
      FUN_00579a90(afStack_24,&DAT_013ec468);
      FUN_00c72a10(piVar2,afStack_24,*(undefined4 *)(iVar6 * 4 + ((int)GIMG(0x156c4d8))));
      fVar8 = afStack_24[0];
      iVar6 = iStack_1c;
    }
    else {
      FUN_00579a90(&stack0xffffffac,&DAT_013ec468);
      FUN_00c72a10(piVar2,(undefined4 *)&stack0xffffffac,0x431c8c8);
      iVar6 = 0;
      fVar8 = 0.0;
    }
  }
  else {
    if (piStack_8[10] == 1) {
      local_44[0] = 0.0;
      local_44[1] = 0.0;
      iStack_3c = 0;
      FUN_00579a90(local_44,&DAT_013ec468);
      FUN_00c72a10(piVar2,local_44,
                   *(undefined4 *)(&DAT_0156c4a8 + *(char *)((int)piStack_8 + 0xad) * 4));
      uVar3 = iStack_3c - (int)local_44[0];
      fVar8 = local_44[0];
      goto LAB_00baf440;
    }
    afStack_34[0] = 0.0;
    afStack_34[1] = 0.0;
    iStack_2c = 0;
    FUN_00579a90(afStack_34,L"planet_radius5_terraformed");
    FUN_00c72a10(piVar2,afStack_34,0);
    fVar8 = afStack_34[0];
    iVar6 = iStack_2c;
  }
  uVar3 = iVar6 - (int)fVar8;
LAB_00baf440: ;
  if ((2 < (int)(uVar3 & 0xfffffffe)) && (fVar8 != 0.0)) {
    FUN_00f47380((int)fVar8);
  }
  return piVar2;
}
#undef piStack_58
#undef local_44
#undef iStack_3c
#undef afStack_34
#undef iStack_2c
#undef afStack_24
#undef iStack_1c
#undef iStack_10
#undef iStack_c
#undef piStack_8
#undef piStack_4

// FUN_00baf460 @ 0x00baf460 (SporeApp(V2).c:1231848) [frame, vcall_this]
int FUN_00baf460(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  size_t _Size;
  int iVar6;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(void *, [5], 0x14)
  
  local_20 = 0;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  FUN_004aa350(local_14,*(int *)(iVar3 + 0x1188) - *(int *)(iVar3 + 0x1184) >> 2);
  _Size = *(int *)(iVar3 + 0x1188) - (int)*(void **)(iVar3 + 0x1184);
  pvVar4 = memcpy(local_14[0],*(void **)(iVar3 + 0x1184),_Size);
  iVar3 = (int)pvVar4 + (((int)_Size >> 2) * 4 - (int)local_14[0]) >> 2;
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      uVar1 = *(uint *)((int)local_14[0] + iVar6 * 4);
      if (uVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x14c);
      }
      else if (uVar1 == 0xffffffff) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(*(int *)((int)this + 200) + (uVar1 >> 0xc) * 0x14) +
                          (uVar1 & 0xfff) * 4);
      }
      local_18 = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      piVar2 = *(int **)((int)param_1 + 4);
      if (piVar2 < *(int **)((int)param_1 + 8)) {
        *(int **)((int)param_1 + 4) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_00baf553;
        *piVar2 = (int)piVar5;
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
          goto LAB_00baf553;
        }
      }
      else {
        FUN_00aea5d0(param_1,piVar2,(int *)&local_18);
        piVar5 = local_18;
LAB_00baf553: ;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar6 = iVar6 + 1;
      local_20 = iVar3;
    } while (iVar6 < iVar3);
  }
  if ((local_14[0] != (void *)0x0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return local_20;
}
#undef local_20
#undef local_18
#undef local_14

// CivTool_Insert @ 0x00baf590 (SporeApp(V2).c:1231917)
void CivTool_Insert(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00badea0((void *)((int)this + 0x20),&param_1);
  *piVar1 = param_2;
  piVar1 = *(int **)((int)this + 0x40);
  if (piVar1 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x3c),piVar1,&param_2);
  }
  return;
}

// FUN_00baf5d0 @ 0x00baf5d0 (SporeApp(V2).c:1231940) [frame]
bool FUN_00baf5d0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00bab8a0((void *)((int)this + 0x16c),&local_8,param_1);
  if (local_8 != local_4) {
    return local_8 != *(int *)((int)this + 0x170);
  }
  return *(int *)((int)this + 0x170) != *(int *)((int)this + 0x170);
}
#undef local_8
#undef local_4

// FUN_00baf630 @ 0x00baf630 (SporeApp(V2).c:1231955) [code_label, frame, vcall_this]
void FUN_00baf630(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00baf6db();
  void *this_00;
  void *this_01;
  int *piVar1;
  uint uVar2;
  int *this_02;
  undefined4 *puVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_1;
  this_00 = (void *)((int)this + 300);
  local_8 = param_1;
  sym_1_find_5c3d00(this_00,&local_4,&local_8);
  this_02 = param_2;
  if ((local_4 != (int)this + 0x130) &&
     (this_01 = *(void **)(local_4 + 0x14), this_01 != (void *)0x0)) {
    FUN_00bb9b00(this_01,4,'\0');
    if (this_02 == (int *)0x0) goto LAB_00baf6db;
    puVar3 = (undefined4 *)FUN_00bb9b80((int)this_01);
    FUN_00bb9b90(this_02,puVar3);
  }
  if (this_02 != (int *)0x0) {
    FUN_00bb9b00(this_02,4,'\x01');
    FUN_00a16a90(this_02,uVar2);
    piVar4 = FUN_00dd85c0(this_00,&param_1);
    piVar1 = (int *)*piVar4;
    if (this_02 == piVar1) {
      return;
    }
    (**(code **)*this_02)((void *)(this_02));
    *piVar4 = (int)this_02;
    if (piVar1 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
LAB_00baf6db: ;
  FUN_00baa110(this_00,&param_1);
  return;
}
#undef local_8
#undef local_4

// FUN_00baf700 @ 0x00baf700 (SporeApp(V2).c:1232003) [ci_lift, frame, regvars, stackref, vcall_this]
undefined * FUN_00baf700_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  uVar1 = FUN_00c30e80(param_1);
  param_1 = uVar1;
  sym_1_find_5c3d00(&DAT_0156c61c,(int *)&local_4,&param_1);
  if (local_4 != &PTR_LOOP_0156c620) {
    return local_4[5];
  }
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_00dd85c0(&DAT_0156c61c,&param_1);
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1,0x568de14,piVar3);
  piVar4 = FUN_00dd85c0(&DAT_0156c61c,(uint *)&stack0xfffffff8);
  return (undefined *)*piVar4;
}
#undef local_4

// FUN_00baf790 @ 0x00baf790 (SporeApp(V2).c:1232032) [ci_lift]
void FUN_00baf790_ghidra(void *this, uint param_1, void *param_2, int *param_3)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  piVar2 = FUN_00643a40((void *)((int)this + 0x184),&param_1);
  *piVar2 = (int)param_3;
  FUN_00ba7c20(uVar1,param_3);
  param_1 = FUN_00c33cc0(param_2,uVar1);
  if (param_1 != 0) {
    sym_1_find_5c3d00((void *)((int)this + 0x184),(int *)&param_3,&param_1);
    piVar2 = param_3;
    if (param_3 != (int *)((int)this + 0x188)) {
      *(int *)((int)this + 0x198) = *(int *)((int)this + 0x198) + -1;
      eastl_RBTreeIncrement(param_3);
      RBTreeErase(piVar2,(int *)((int)this + 0x188));
      FUN_00f47380((int)piVar2);
    }
  }
  return;
}

// FUN_00baf820 @ 0x00baf820 (SporeApp(V2).c:1232059)
int FUN_00baf820(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  
  this_00 = *(int **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == this_00) && (this_00 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,param_2);
      return iVar1 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00547e90(this,param_1,param_2);
  }
  return iVar1 * 0x10 + *(int *)this;
}

// FUN_00baf880 @ 0x00baf880
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ piVar1 = (int *)(*pcRam00000018)(); */
void FUN_00baf880_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00baf880_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *unaff_ESI;
  int unaff_EDI;
  int *piVar4;
  int iVar5;
  int **ppiVar6;
  int *piVar7;
  int *piStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uStack_50 = 0;
  puStack_54 = &local_28;
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piStack_58 = (int *)0xbaf8b8;
  (**(code **)(**(int **)(param_1 + 0x224) + 0x30))();
  iVar5 = iStack_2c - iStack_30 >> 0x1f;
  uStack_34 = 0;
  if ((iStack_2c - iStack_30) / 0xc + iVar5 != iVar5) {
    do {
      piStack_58 = (int *)0x0;
      (**(code **)(**(int **)(param_1 + 0x224) + 0x34))();
      piVar2 = piStack_58;
      piVar1 = *(int **)(param_1 + 0x228);
      if (piStack_58 != (int *)0x0) {
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar2 + 8))();
      }
      piVar7 = (int *)&DAT_00000004;
      ppiVar6 = &piStack_58;
      (**(code **)(*piVar1 + 0x34))((int)puStack_54 + (int)unaff_ESI,ppiVar6,2,4,1);
      piVar1 = (int *)(*pcRam00000018)();
      piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))();
      if ((int *)((int)unaff_ESI - iVar3) < piVar2) {
        FUN_004c10e0(&stack0xffffffb4,unaff_ESI,(iVar3 - (int)unaff_ESI) + (int)piVar2,
                     &stack0xffffff8f);
        iVar3 = unaff_EDI;
      }
      else {
        memcpy((void *)((int)piVar2 + iVar3),unaff_ESI,0);
        unaff_ESI = (void *)((int)piVar2 + iVar3);
      }
      iVar5 = 0;
      (**(code **)(*piVar1 + 0x28))(0,0);
      piVar4 = piVar2;
      (**(code **)(*piVar1 + 0x30))(iVar3);
      (**(code **)(*piVar7 + 0x24))();
      piVar1 = (int *)(*(code *)(*ppiVar6)[6])();
      (**(code **)(*piVar1 + 0x28))(0,0);
      (**(code **)(*piVar1 + 0x38))(iVar3,piVar2);
      (**(code **)(*piVar4 + 0x24))();
      (**(code **)(**(int **)(param_1 + 0x224) + 0x40))(iVar5 + (int)ppiVar6);
      iStack_38 = 0;
      uStack_34 = uStack_34 + 1;
    } while (uStack_34 < (uint)((iStack_2c - iStack_30) / 0xc));
  }
  piStack_58 = (int *)0xbafa68;
  (**(code **)(**(int **)(param_1 + 0x228) + 0x24))();
  piStack_58 = (int *)0xbafa75;
  (**(code **)(**(int **)(param_1 + 0x224) + 0x24))();
  piStack_58 = (int *)0x0;
  (**(code **)(**(int **)(param_1 + 0x224) + 0x30))();
  if ((iStack_38 != 0) && (*(int *)(iStack_38 + -4) != 0)) {
    FUN_00f47380(iStack_38);
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  return;
#endif

// FUN_00bafae0 @ 0x00bafae0 (SporeApp(V2).c:1232183) [ci_lift, code_label, frame, regvars]
#undef DAT_0156c49c
#undef _DAT_0156c4a0
#undef _DAT_0156c4a4
#define DAT_0156c49c (*(float * *)GIMG(0x156c49c))
#define _DAT_0156c4a0 (*(undefined4 *)GIMG(0x156c4a0))
#define _DAT_0156c4a4 (*(undefined4 *)GIMG(0x156c4a4))
void FUN_00bafae0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_00b72560();
  extern uint LAB_00bb0137();
  extern uint LAB_00bb0498();
  extern uint LAB_00bb0729();
  extern uint LAB_00bb07d0();
  int iVar1;
  int iVar2;
  float *pfVar3;
  float ***pppfVar4;
  float *pfVar5;
  int iVar6;
  float **ppfVar7;
  float *pfVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  float *extraout_EDX_01;
  float *extraout_EDX_02;
  float **ppfVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float **ppfVar20;
#define local_184 GHIDRA_FVAR(float **, 0x184)
#define local_180 GHIDRA_FVAR(float **, 0x180)
#define local_17c GHIDRA_FVAR(float *, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_16d GHIDRA_FVAR(bool, 0x16d)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float **, 0x168)
#define local_164 GHIDRA_FVAR(float **, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(float **, 0x15c)
#define local_158 GHIDRA_FVAR(float **, 0x158)
#define local_154 GHIDRA_FVAR(float *, 0x154)
#define local_148 GHIDRA_FVAR(float **, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(float *, 0x140)
#define local_13c GHIDRA_FVAR(void *, 0x13c)
#define local_138 GHIDRA_FVAR(double, 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(double, 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(undefined8, 0x11c)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_f4 GHIDRA_FVAR(float *, 0xf4)
#define local_f0 GHIDRA_FVAR(float *, 0xf0)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_e0 GHIDRA_FVAR(double, 0xe0)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float *, 0xcc)
#define local_c8 GHIDRA_FVAR(float **, 0xc8)
#define local_c4 GHIDRA_FVAR(float *, 0xc4)
#define local_c0 GHIDRA_FVAR(float **, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float **, 0xb4)
#define local_b0 GHIDRA_FVAR(float *, 0xb0)
#define local_a8 GHIDRA_FVAR(float *, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float **, 0xa0)
#define local_9c GHIDRA_FVAR(float **, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float **, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float **, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float **, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define local_68 GHIDRA_FVAR(float *, 0x68)
#define local_58 GHIDRA_FVAR(float **, 0x58)
#define local_48 GHIDRA_FVAR(float **, 0x48)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_18 GHIDRA_FVAR(float **, 0x18)
  
  iVar1 = png_get_error_ptr_240dc0((int)param_1);
  local_160 = iVar1;
  fVar16 = FUN_00c84c60(iVar1,0);
  DAT_0156c490 = (float)fVar16;
  fVar16 = FUN_00c84c60(iVar1,1);
  DAT_0156c494 = (float)fVar16;
  fVar16 = FUN_00c84c60(iVar1,2);
  DAT_0156c498 = (float)fVar16;
  local_140 = (float *)ghidra_f2p((DAT_0156c498 + 100.0));
  local_17c = (float *)0x43c80000;
  ppfVar7 = &local_140;
  if (DAT_0156c498 + 100.0 <= 400.0) {
    ppfVar7 = &local_17c;
  }
  DAT_0156c49c = *ppfVar7;
  pfVar12 = (float *)(uint)*(byte *)((int)param_1 + 0xac);
  local_f4 = (float *)0x0;
  local_f0 = (float *)0x0;
  local_ec = (float *)0x0;
  local_140 = pfVar12;
  FUN_004e0880(&local_f4,(uint)pfVar12);
  local_15c = (float **)0x0;
  local_158 = (float **)0x0;
  local_154 = (float *)0x0;
  FUN_004e0880(&local_15c,(uint)pfVar12);
  local_108 = 0;
  local_104 = (float *)0x0;
  local_100 = (float *)0x0;
  FUN_00d01790(&local_108,(uint)pfVar12);
  local_17c = (float *)0x0;
  ppfVar9 = local_158;
  ppfVar7 = local_158;
  if (pfVar12 != (float *)0x0) {
    do {
      iVar2 = FUN_00bbaa60(param_1,(int)local_17c);
      iVar1 = *(int *)(iVar2 + 0x28);
      local_16c = 2.8026e-45;
      if (iVar1 == 0) {
        local_16c = 0.0;
      }
      else if (iVar1 == 1) {
        local_16c = 4.2039e-45;
      }
      else if (iVar1 == 2) {
        local_16c = 1.4013e-45;
      }
      fVar10 = local_16c;
      local_180 = (float **)(&DAT_01465e8c)[(int)local_16c];
      if ((*(uint *)(iVar2 + 0x2c) >> 2 & 1) == 0) {
        if (local_16c == 0.0) {
          iVar1 = FUN_00a68fb0(&DAT_01601760,0xc);
          local_184 = (float **)ghidra_f2p(((float)iVar1 * 20.0 + 60.0));
          if (local_160 == 6) {
            local_130 = DAT_0156c498 * 0.05;
            local_120 = (float)(int)ROUND(DAT_0156c498 * 0.05) * 20.0;
            pfVar3 = (float *)&DAT_01465e80;
            if (60.0 <= local_120) {
              pfVar3 = &local_120;
            }
            local_168 = (float **)ghidra_f2p(*pfVar3);
            local_164 = (float **)0x438c0000;
            pppfVar4 = &local_168;
          }
          else {
            local_12c = (DAT_0156c490 + 19.0) * 0.05;
            local_10c = (float)(int)ROUND(local_12c) * 20.0;
            pfVar3 = (float *)&DAT_01465e80;
            if (60.0 <= local_10c) {
              pfVar3 = &local_10c;
            }
            local_148 = (float **)ghidra_f2p(*pfVar3);
            local_144 = 0x438c0000;
            pppfVar4 = &local_148;
          }
          for (; ghidra_p2f((void *)(local_184)) < ghidra_p2f((void *)(*pppfVar4));
              local_184 = (float **)ghidra_f2p((ghidra_p2f((void *)(local_184)) + 20.0))) {
          }
          for (; ghidra_p2f((void *)(pppfVar4[1])) < ghidra_p2f((void *)(local_184));
              local_184 = (float **)ghidra_f2p((ghidra_p2f((void *)(local_184)) - 20.0))) {
          }
        }
        else if ((local_16c != 0.0) && ((uint)local_16c < 4)) {
          pfVar3 = (float *)FUN_00ba68f0((float *)&local_178,local_160,local_16c,ghidra_p2f((void *)(local_180)));
          fVar16 = FUN_004df2d0(pfVar3);
          local_184 = (float **)ghidra_f2p((float)fVar16);
        }
        if (local_104 < local_100) {
          pfVar3 = local_104 + 1;
          if (local_104 != (float *)0x0) {
            *local_104 = fVar10;
          }
        }
        else {
          FUN_00b96600(&local_108,local_104,&local_16c);
          pfVar3 = local_104;
        }
        local_104 = pfVar3;
        if (local_f0 < local_ec) {
          pfVar3 = local_f0 + 1;
          if (local_f0 != (float *)0x0) {
            *local_f0 = ghidra_p2f((void *)(local_180));
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_f4,local_f0,&local_180);
          pfVar3 = local_f0;
        }
        local_f0 = pfVar3;
        if (ppfVar9 < local_154) {
          local_158 = ppfVar9 + 1;
          ppfVar7 = local_158;
          if (ppfVar9 != (float **)0x0) {
            *ppfVar9 = (float *)local_184;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_15c,ppfVar9,&local_184);
          ppfVar7 = local_158;
        }
      }
      else {
        local_110 = local_f0[-1] + 9.0;
        local_f0[-1] = local_110;
        pfVar3 = (float *)FUN_00ba68f0((float *)&local_138,local_160,local_104[-1],local_110);
        local_e0 = (double)*pfVar3;
        local_128 = (double)pfVar3[1];
        fVar16 = FUN_009360d0((int *)&DAT_01601760);
        fVar17 = (float10)local_e0;
        fVar16 = fVar16 * ((float10)local_128 - fVar17) + fVar17;
        ppfVar7 = ppfVar9;
        if (fVar16 < (float10)local_128) {
          if (fVar17 <= fVar16) {
            ppfVar9[-1] = (float *)ghidra_f2p((float)fVar16);
          }
          else {
            ppfVar9[-1] = (float *)ghidra_f2p((float)local_e0);
          }
        }
        else {
          ppfVar9[-1] = (float *)ghidra_f2p((float)local_128);
        }
      }
      local_17c = (float *)((int)local_17c + 1);
      ppfVar9 = ppfVar7;
    } while ((int)local_17c < (int)pfVar12);
  }
  ppfVar9 = local_15c;
  fVar10 = (float)((int)ppfVar7 - (int)local_15c >> 2);
  bVar15 = false;
  local_17c = (float *)0x0;
  local_16c = fVar10;
  do {
    local_17c = (float *)((int)local_17c + 1);
    if (100 < (int)local_17c) break;
    bVar15 = false;
    ppfVar7 = (float **)0x0;
    if (0 < (int)fVar10) {
      do {
        local_10c = local_f4[(int)ppfVar7];
        fVar11 = *(float *)(local_108 + (int)ppfVar7 * 4);
        bVar13 = fVar11 == 0.0;
        FUN_00ba68f0((float *)&local_178,local_160,fVar11,local_10c);
        local_184 = (float **)(extraout_EDX + 1);
        pfVar12 = local_178;
        pfVar3 = local_174;
        local_148 = local_184;
        if ((int)local_184 < (int)fVar10) {
          do {
            local_180 = (float **)ghidra_f2p(
                        ((local_10c + local_f4[(int)local_184]) -
                        ABS(ghidra_p2f((void *)(ppfVar9[(int)local_184])) - ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])))));
            if (0.0 < ghidra_p2f((void *)(local_180))) {
              fVar10 = *(float *)(local_108 + (int)local_184 * 4);
              bVar14 = fVar10 == 0.0;
              bVar15 = true;
              FUN_00ba68f0((float *)&local_168,local_160,fVar10,local_f4[(int)local_184]);
              pfVar5 = ppfVar9[(int)ppfVar7];
              pfVar8 = ppfVar9[extraout_EDX_00];
              local_16d = ghidra_p2f((void *)(pfVar8)) <= ghidra_p2f((void *)(pfVar5));
              if ((ghidra_p2f((void *)(pfVar12)) == ghidra_p2f((void *)(local_168))) && (ghidra_p2f((void *)(pfVar3)) == ghidra_p2f((void *)(local_164)))) {
LAB_00bb0197: ;
                if (ghidra_p2f((void *)(pfVar8)) > ghidra_p2f((void *)(pfVar5))) {
LAB_00bb019f: ;
                  ppfVar20 = (float **)ppfVar9[(int)ppfVar7];
                  pfVar5 = ppfVar9[(int)local_184];
                  if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(ppfVar20))) {
                    if (bVar13) {
                      fVar10 = 20.0;
                    }
                    else {
                      local_130 = ghidra_p2f((void *)(local_180)) * 0.25;
                      local_110 = 1.0;
                      pfVar8 = &local_130;
                      if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                        pfVar8 = &local_110;
                      }
                      fVar10 = *pfVar8;
                    }
                    local_80 = pfVar12;
                    local_cc = pfVar3;
                    local_78 = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) - fVar10));
                    if (ghidra_p2f((void *)(ppfVar20)) - fVar10 <= ghidra_p2f((void *)(pfVar12))) {
                      local_78 = pfVar12;
                    }
                    if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(local_78))) {
                      local_78 = pfVar3;
                    }
                    ppfVar9[(int)ppfVar7] = local_78;
                    if (ghidra_p2f((void *)(pfVar5)) < ghidra_p2f((void *)(local_164))) goto LAB_00bb0498;
                  }
                  else if (ghidra_p2f((void *)(pfVar5)) < ghidra_p2f((void *)(local_164))) {
LAB_00bb0498: ;
                    if (bVar14) {
                      fVar10 = 20.0;
                    }
                    else {
                      local_d4 = ghidra_p2f((void *)(local_180)) * 0.25;
                      local_d0 = 1.0;
                      pfVar5 = &local_d4;
                      if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                        pfVar5 = &local_d0;
                      }
                      fVar10 = *pfVar5;
                    }
                    local_c0 = local_168;
                    local_c8 = local_164;
                    local_58 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar9[(int)local_184])) + fVar10));
                    if (ghidra_p2f((void *)(ppfVar9[(int)local_184])) + fVar10 <= ghidra_p2f((void *)(local_168))) {
                      local_58 = local_168;
                    }
                    if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(local_58))) {
                      local_58 = local_164;
                    }
                    ppfVar9[(int)local_184] = (float *)local_58;
                  }
                  else {
                    local_b0 = pfVar12;
                    local_b8 = pfVar3;
                    if (ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(pfVar12))) {
                      pfVar5 = pfVar12;
                    }
                    if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(pfVar5))) {
                      pfVar5 = pfVar3;
                    }
                    local_38 = pfVar5;
                    ppfVar9[(int)ppfVar7] = pfVar5;
                    local_7c = local_168;
                    local_84 = local_164;
                    if (ghidra_p2f((void *)(ppfVar20)) <= ghidra_p2f((void *)(local_168))) {
                      ppfVar20 = local_168;
                    }
                    if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(ppfVar20))) {
                      ppfVar20 = local_164;
                    }
                    local_18 = ppfVar20;
                    ppfVar9[(int)local_184] = (float *)ppfVar20;
                    if (bVar13) {
                      local_90 = ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05;
                      ppfVar9[(int)ppfVar7] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                    }
                    if (bVar14) {
                      local_98 = ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05;
                      ppfVar9[(int)local_184] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0
                                    ));
                    }
                  }
                }
                if (local_16d == false) goto LAB_00bb07d0;
              }
              else {
                if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(local_168))) {
                  if (ghidra_p2f((void *)(local_164)) < ghidra_p2f((void *)(pfVar3))) {
                    if ((ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(local_168))) || (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(pfVar5))))
                    goto LAB_00bb0197;
                    iVar1 = FUN_00a68fb0(&DAT_01601760,2);
                    if (iVar1 == 0) {
                      local_11c = (double)ghidra_p2f((void *)(local_164));
                      local_138 = (double)ghidra_p2f((void *)(local_174));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_138;
                      fVar18 = (float10)local_11c;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if (fVar17 < fVar16) goto LAB_00bb0137;
                    }
                    else {
                      local_138 = (double)ghidra_p2f((void *)(local_178));
                      local_11c = (double)ghidra_p2f((void *)(local_168));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_11c;
                      fVar18 = (float10)local_138;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if (fVar17 < fVar16) {
LAB_00bb0137: ;
                        fVar16 = fVar17;
                        if (fVar16 < fVar18) {
                          fVar16 = fVar18;
                        }
                      }
                    }
                    ppfVar9[(int)ppfVar7] = (float *)ghidra_f2p((float)fVar16);
                    pfVar12 = local_178;
                    pfVar3 = local_174;
                    if (bVar13) {
                      local_12c = ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05;
                      ppfVar9[(int)ppfVar7] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                    }
                    goto LAB_00bb0197;
                  }
                  local_16d = false;
                  goto LAB_00bb019f;
                }
                if (ghidra_p2f((void *)(local_164)) >= ghidra_p2f((void *)(pfVar3))) {
                  if ((ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(pfVar8))) && (ghidra_p2f((void *)(pfVar8)) < ghidra_p2f((void *)(pfVar3)))) {
                    iVar1 = FUN_00a68fb0(&DAT_01601760,2);
                    if (iVar1 == 0) {
                      local_11c = (double)ghidra_p2f((void *)(local_174));
                      local_138 = (double)ghidra_p2f((void *)(local_164));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_138;
                      fVar18 = (float10)local_11c;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if ((fVar17 < fVar16) && (fVar16 = fVar17, fVar17 < fVar18)) {
                        fVar16 = fVar18;
                      }
                      ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)fVar16);
                    }
                    else {
                      local_11c = (double)ghidra_p2f((void *)(local_168));
                      local_138 = (double)ghidra_p2f((void *)(local_178));
                      fVar16 = FUN_009360d0((int *)&DAT_01601760);
                      fVar17 = (float10)local_11c;
                      fVar16 = fVar16 * ((float10)local_138 - fVar17) + fVar17;
                      if (fVar16 < (float10)local_138) {
                        if (fVar17 <= fVar16) {
                          ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)fVar16);
                        }
                        else {
                          ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)local_11c);
                        }
                      }
                      else {
                        ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)local_138);
                      }
                    }
                    pfVar12 = local_178;
                    pfVar3 = local_174;
                    if (bVar14) {
                      local_120 = ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05;
                      ppfVar9[(int)local_184] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0
                                    ));
                    }
                  }
                  goto LAB_00bb0197;
                }
              }
              ppfVar20 = (float **)ppfVar9[(int)ppfVar7];
              pfVar5 = ppfVar9[(int)local_184];
              if (ghidra_p2f((void *)(ppfVar20)) < ghidra_p2f((void *)(pfVar3))) {
                if (bVar13) {
                  fVar10 = 20.0;
                }
                else {
                  local_d8 = ghidra_p2f((void *)(local_180)) * 0.25;
                  local_88 = 1.0;
                  pfVar8 = &local_d8;
                  if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                    pfVar8 = &local_88;
                  }
                  fVar10 = *pfVar8;
                }
                local_a8 = pfVar12;
                local_c4 = pfVar3;
                local_28 = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) + fVar10));
                if (ghidra_p2f((void *)(ppfVar20)) + fVar10 <= ghidra_p2f((void *)(pfVar12))) {
                  local_28 = pfVar12;
                }
                if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(local_28))) {
                  local_28 = pfVar3;
                }
                ppfVar9[(int)ppfVar7] = local_28;
                if (ghidra_p2f((void *)(local_168)) < ghidra_p2f((void *)(pfVar5))) goto LAB_00bb0729;
              }
              else if (ghidra_p2f((void *)(local_168)) < ghidra_p2f((void *)(pfVar5))) {
LAB_00bb0729: ;
                if (bVar14) {
                  fVar10 = 20.0;
                }
                else {
                  local_bc = ghidra_p2f((void *)(local_180)) * 0.25;
                  local_a4 = 1.0;
                  pfVar5 = &local_bc;
                  if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                    pfVar5 = &local_a4;
                  }
                  fVar10 = *pfVar5;
                }
                local_48 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar9[(int)local_184])) - fVar10));
                if (ghidra_p2f((void *)(ppfVar9[(int)local_184])) - fVar10 <= ghidra_p2f((void *)(local_168))) {
                  local_48 = local_168;
                }
                if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(local_48))) {
                  local_48 = local_164;
                }
                ppfVar9[(int)local_184] = (float *)local_48;
                local_b4 = local_164;
                local_9c = local_168;
              }
              else {
                if (ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(pfVar12))) {
                  pfVar5 = pfVar12;
                }
                local_68 = pfVar5;
                if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(pfVar5))) {
                  local_68 = pfVar3;
                }
                ppfVar9[(int)ppfVar7] = local_68;
                if (ghidra_p2f((void *)(ppfVar20)) <= ghidra_p2f((void *)(local_168))) {
                  ppfVar20 = local_168;
                }
                local_15c = ppfVar20;
                if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(ppfVar20))) {
                  local_15c = local_164;
                }
                ppfVar9[(int)local_184] = (float *)local_15c;
                if (bVar13) {
                  local_e0 = (double)CONCAT44(GHIDRA_PART(uint, local_e0, 4),ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05);
                  ppfVar9[(int)ppfVar7] =
                       (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                }
                local_a0 = local_168;
                local_8c = local_164;
                if (bVar14) {
                  local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05
                                              );
                  ppfVar9[(int)local_184] =
                       (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0));
                }
              }
            }
LAB_00bb07d0: ;
            local_184 = (float **)((int)local_184 + 1);
            fVar10 = local_16c;
          } while ((int)local_184 < (int)local_16c);
        }
        ppfVar7 = local_148;
      } while ((int)local_148 < (int)fVar10);
    }
    bVar15 = !bVar15;
  } while (!bVar15);
  fVar10 = local_16c;
  fVar11 = 0.0;
  local_15c = (float **)0x0;
  local_158 = (float **)0x0;
  local_154 = (float *)0x0;
  FUN_00baa200(&local_15c,(uint)local_16c);
  if (0 < (int)fVar10) {
    local_148 = (float **)((int)ppfVar9 - (int)local_f4);
    local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),(float *)(local_108 - (int)local_f4));
    pfVar12 = (float *)(local_108 - (int)local_f4);
    pfVar3 = local_f4;
    while( true ) {
      fVar10 = *pfVar3;
      fVar19 = *(float *)((int)local_148 + (int)pfVar3);
      local_e0 = (double)CONCAT44(GHIDRA_PART(uint, local_e0, 4),fVar10);
      FUN_00ba68f0((float *)&local_138,local_160,*(float *)((int)pfVar12 + (int)pfVar3),fVar10);
      local_11c = (double)CONCAT44(fVar10 + fVar19,fVar19 - fVar10);
      local_114 = fVar11;
      if (extraout_EDX_01 < local_154) {
        local_158 = (float **)(extraout_EDX_01 + 3);
        if (extraout_EDX_01 != (float *)0x0) {
          *extraout_EDX_01 = fVar19 - fVar10;
          extraout_EDX_01[1] = fVar10 + fVar19;
          extraout_EDX_01[2] = fVar11;
        }
      }
      else {
        FUN_00baa530(&local_15c,local_158,(undefined4 *)&local_11c);
      }
      fVar11 = (float)((int)fVar11 + 1);
      pfVar3 = pfVar3 + 1;
      if ((int)local_16c <= (int)fVar11) break;
      pfVar12 = GHIDRA_PART(uint, local_128, 0);
    }
  }
  ppfVar7 = local_15c;
  if (bVar15) {
    if (local_15c != local_158) {
      iVar2 = 0;
      iVar1 = ((int)local_158 - (int)local_15c) / 0xc;
      for (iVar6 = iVar1; iVar6 != 0; iVar6 = iVar6 >> 1) {
        iVar2 = iVar2 + 1;
      }
      FUN_00babd30(local_15c,local_158,iVar2 * 2 + -2,&LAB_00b72560);
      if (iVar1 < 0x1d) {
        FUN_00ba77e0(ppfVar7,local_158,&LAB_00b72560);
      }
      else {
        FUN_00ba77e0(ppfVar7,ppfVar7 + 0x54,&LAB_00b72560);
        FUN_00ba7880(ppfVar7 + 0x54,local_158,&LAB_00b72560);
      }
    }
    local_17c = (float *)0xbf800000;
    if (ppfVar7 != local_158) {
      fVar10 = 0.0;
      fVar11 = 0.5;
      while( true ) {
        fVar19 = *(float *)(local_108 + (int)ppfVar7[2] * 4);
        ppfVar20 = (float **)ghidra_f2p(local_f4[(int)ppfVar7[2]]);
        bVar15 = fVar19 == 0.0;
        local_180 = ppfVar7;
        local_148 = ppfVar20;
        FUN_00ba68f0((float *)&local_168,local_160,fVar19,ghidra_p2f((void *)(ppfVar20)));
        local_178 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_168)) - ghidra_p2f((void *)(ppfVar20))));
        local_174 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_164)) + ghidra_p2f((void *)(ppfVar20))));
        if (ghidra_p2f((void *)(local_17c)) < fVar10) {
          local_17c = local_178;
        }
        if ((!bVar15) && (ghidra_p2f((void *)(local_17c)) < *extraout_EDX_02)) {
          ppfVar7 = &local_17c;
          if (ghidra_p2f((void *)(local_17c)) <= ghidra_p2f((void *)(local_178))) {
            ppfVar7 = &local_178;
          }
          *extraout_EDX_02 = ghidra_p2f((void *)(*ppfVar7));
        }
        ppfVar7 = (float **)(extraout_EDX_02 + 3);
        if (ppfVar7 == local_158) break;
        if (bVar15) {
          local_17c = local_180[1];
        }
        else if (*(int *)(local_108 + (int)extraout_EDX_02[5] * 4) == 0) {
          ppfVar20 = ppfVar7;
          if (ghidra_p2f((void *)(local_174)) < ghidra_p2f((void *)(*ppfVar7)) || ghidra_p2f((void *)(local_174)) == ghidra_p2f((void *)(*ppfVar7))) {
            ppfVar20 = &local_174;
          }
          local_180[1] = *ppfVar20;
          local_17c = local_180[1];
        }
        else {
          fVar19 = (ghidra_p2f((void *)(local_180[1])) + ghidra_p2f((void *)(*ppfVar7))) * fVar11;
          local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),fVar19);
          ppfVar20 = (float **)&local_128;
          if (ghidra_p2f((void *)(local_174)) <= fVar19) {
            ppfVar20 = &local_174;
          }
          local_180[1] = *ppfVar20;
          local_17c = local_180[1];
        }
      }
      if ((!bVar15) &&
         (ppfVar20 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) + ghidra_p2f((void *)(DAT_0156c49c)))),
         ghidra_p2f((void *)(local_180[1])) <= ghidra_p2f((void *)(ppfVar20)) && ghidra_p2f((void *)(ppfVar20)) != ghidra_p2f((void *)(local_180[1])))) {
        local_148 = ppfVar20;
        ppfVar7 = (float **)&local_148;
        if (ghidra_p2f((void *)(local_174)) <= ghidra_p2f((void *)(ppfVar20))) {
          ppfVar7 = &local_174;
        }
        local_180[1] = *ppfVar7;
      }
    }
  }
  local_17c = (float *)0x0;
  local_180 = (float **)0x0;
  fVar10 = 0.0;
  if (0 < (int)local_140) {
    do {
      fVar11 = (float)FUN_00bbaa60(param_1,(int)local_180);
      if ((*(uint *)((int)fVar11 + 0x2c) >> 2 & 1) == 0) {
        iVar1 = *(int *)((int)fVar11 + 0x28);
        iVar2 = 2;
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else if (iVar1 == 1) {
          iVar2 = 3;
        }
        else if (iVar1 == 2) {
          iVar2 = 1;
        }
        fVar10 = (float)(&DAT_01465e8c)[iVar2];
        _DAT_0156c4a0 = fVar10 + 6.0;
        _DAT_0156c4a4 = _DAT_0156c4a0 + 3.0;
        for (ppfVar7 = local_15c; ppfVar7 != local_158; ppfVar7 = ppfVar7 + 3) {
          if (ppfVar7[2] == local_17c) {
            FUN_00ba8c40(local_13c,(int)param_1,(char *)((int)fVar11 + 0x30),
                         fVar10 + ghidra_p2f((void *)(*ppfVar7)),ghidra_p2f((void *)(ppfVar7[1])) - fVar10,0.0);
            break;
          }
        }
        if (*(int *)((int)fVar11 + 0x28) == 2) {
          FUN_00badae0((int)fVar11,(int)param_1,0,(int *)0x0,(void *)0x0);
        }
        local_17c = (float *)((int)local_17c + 1);
      }
      else {
        FUN_00ba8c40(local_13c,(int)param_1,(char *)((int)fVar11 + 0x30),_DAT_0156c4a0,_DAT_0156c4a4
                     ,fVar10);
        FUN_00badae0((int)fVar11,(int)param_1,fVar10,(int *)0x0,(void *)0x0);
      }
      local_180 = (float **)((int)local_180 + 1);
      fVar10 = fVar11;
    } while ((int)local_180 < (int)local_140);
  }
  if ((local_15c != (float **)0x0) && (local_15c[-1] != (float *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  if ((local_108 != 0) && (*(int *)(local_108 + -4) != 0)) {
    FUN_00f47380(local_108);
  }
  if ((ppfVar9 != (float **)0x0) && (ppfVar9[-1] != (float *)0x0)) {
    FUN_00f47380((int)ppfVar9);
  }
  if ((local_f4 != (float *)0x0) && (local_f4[-1] != 0.0)) {
    FUN_00f47380((int)local_f4);
  }
  return;
}
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_16d
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_58
#undef local_48
#undef local_38
#undef local_28
#undef local_18
#undef DAT_0156c49c
#undef _DAT_0156c4a0
#undef _DAT_0156c4a4
#define DAT_0156c49c (*(float *)GIMG(0x156c49c))

// FUN_00bb0ca0 @ 0x00bb0ca0 (SporeApp(V2).c:1232896) [frame]
void FUN_00bb0ca0(float *param_1, int param_2, int param_3_, void *param_4)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00ba7100(param_1,&local_10,&local_c);
  iVar1 = -param_2;
  if (-param_2 == param_2 || SBORROW4(iVar1,param_2) != param_2 * -2 < 0) {
    uVar6 = iVar1 + local_10;
    iVar2 = iVar1;
    local_4 = iVar1;
    do {
      if ((uVar6 < 0x40) && (iVar2 <= param_2)) {
        uVar3 = iVar2 + local_c;
        iVar5 = (uVar3 * 0x40 + uVar6) * 0x14;
        iVar4 = iVar2;
        do {
          if ((uVar3 < 0x40) &&
             ((((param_3 == '\0' || (iVar1 == iVar2)) || (iVar1 == param_2)) ||
              ((iVar4 == iVar2 || (iVar4 == param_2)))))) {
            FUN_01012030(param_4,*(int **)((int)param_4 + 4),
                         *(int **)(*(int *)(local_8 + 200) + iVar5),
                         *(int **)(*(int *)(local_8 + 200) + 4 + iVar5));
            iVar2 = local_4;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x500;
          uVar3 = uVar3 + 1;
        } while (iVar4 <= param_2);
      }
      iVar1 = iVar1 + 1;
      uVar6 = uVar6 + 1;
    } while (iVar1 <= param_2);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bb0d80 @ 0x00bb0d80 (SporeApp(V2).c:1232944) [frame]
void FUN_00bb0d80(void *this, float *param_1, double param_2_, void *param_3)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float *pfVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pfVar1 = param_1;
  uVar5 = 0;
  local_c = *param_1 - param_2;
  local_8 = param_1[1] - param_2;
  local_4 = 0;
  fVar4 = param_2;
  FUN_00ba7100(&local_c,(int *)&param_1,&local_14);
  local_c = *pfVar1 + fVar4;
  local_8 = pfVar1[1] + fVar4;
  local_4 = uVar5;
  FUN_00ba7100(&local_c,(int *)&param_2,&local_10);
  this_00 = param_3;
  if ((int)param_1 <= (int)param_2) {
    do {
      if (local_14 <= local_10) {
        iVar2 = (int)(param_1 + local_14 * 0x10) * 0x14;
        iVar3 = (local_10 - local_14) + 1;
        do {
          FUN_01012030(this_00,*(int **)((int)this_00 + 4),
                       *(int **)(*(int *)((int)this + 200) + iVar2),
                       *(int **)(*(int *)((int)this + 200) + 4 + iVar2));
          iVar2 = iVar2 + 0x500;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_1 = (float *)((int)param_1 + 1);
    } while ((int)param_1 <= (int)param_2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bb0e90 @ 0x00bb0e90 (SporeApp(V2).c:1232992) [frame, vcall_this]
void * FUN_00bb0e90(float *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  void *pvVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00bb0ca0(param_1,1,'\0',&local_14);
  fVar1 = (float)param_2[4];
  local_34 = fVar1;
  if (fVar1 <= 0.0) {
    local_34 = DAT_0156c638 * 1.1;
  }
  local_38 = DAT_0156c638 * 0.015625;
  bVar4 = true;
  local_24 = DAT_0156c638 * 0.0234375;
  local_28 = 3.4028235e+38;
  local_30 = (void *)0x0;
  do {
    piVar6 = local_10;
    piVar9 = local_14;
    if (local_14 != local_10) {
      do {
        pvVar2 = (void *)*piVar9;
        local_2c = 3.4028235e+38;
        uVar7 = FUN_00ba6bb0(param_1,pvVar2,param_2,&local_2c);
        if (((char)uVar7 != '\0') && (local_2c < local_28)) {
          local_28 = local_2c;
          local_30 = pvVar2;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar6);
      piVar9 = local_14;
      piVar3 = local_14;
      if (local_30 != (void *)0x0) {
joined_r0x00bb103d: ;
        for (; piVar5 = local_14, piVar9 < piVar6; piVar9 = piVar9 + 1) {
          local_14 = piVar3;
          if ((int *)*piVar9 != (int *)0x0) {
            (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
          }
          piVar3 = local_14;
          local_14 = piVar5;
        }
        if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
          local_14 = piVar3;
          FUN_00f47380((int)piVar5);
        }
        return local_30;
      }
    }
    piVar9 = local_14;
    piVar3 = local_14;
    if ((fVar1 == 0.0) || (local_34 <= local_38)) goto joined_r0x00bb103d;
    if (bVar4) {
      local_38 = local_24 * 2.0;
      bVar4 = false;
      local_20 = local_38;
      pfVar8 = &local_20;
    }
    else {
      local_38 = local_38 + local_24;
      local_1c = local_38;
      pfVar8 = &local_1c;
    }
    if (local_34 <= local_38) {
      pfVar8 = &local_34;
    }
    local_38 = *pfVar8;
    FUN_00e25bd0(&local_14,local_14,piVar6);
    FUN_00bb0d80(local_18,param_1,local_38,&local_14);
  } while( true );
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bb1080 @ 0x00bb1080 (SporeApp(V2).c:1233091) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_01689e24
#undef _DAT_01689e2c
#undef _DAT_01689e38
#define DAT_01689e24 (*(undefined4 * *)GIMG(0x1689e24))
#define _DAT_01689e2c (*(undefined4 *)GIMG(0x1689e2c))
#define _DAT_01689e38 (*(undefined4 *)GIMG(0x1689e38))
void FUN_00bb1080(void *this, float *param_1, uint *param_2, void *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00bb11e5();
  extern uint LAB_013c2f50();
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)param_2[4];
  if (ghidra_p2f((void *)(local_4)) <= 0.0) {
    local_4 = (int *)ghidra_f2p((DAT_0156c638 * 1.1));
  }
  if (0.0 < (float)param_2[5]) {
    local_4 = (int *)ghidra_f2p(((float)param_2[5] + ghidra_p2f((void *)(local_4))));
  }
  if ((_DAT_01689e38 & 1) == 0) {
    _DAT_01689e38 = _DAT_01689e38 | 1;
    DAT_01689e24 = (int *)0x0;
    DAT_01689e28 = (int *)0x0;
    _DAT_01689e2c = 0;
    _atexit((_func_4879 *)&LAB_013c2f50);
  }
  FUN_00e25bd0(&DAT_01689e24,DAT_01689e24,DAT_01689e28);
  FUN_00bb0d80(this,param_1,ghidra_p2f((void *)(local_4)),&DAT_01689e24);
  fVar1 = (float)param_2[5];
  iVar6 = (int)DAT_01689e28 - (int)DAT_01689e24 >> 2;
  if (0.0 < fVar1) {
    iVar6 = FUN_00ba6e80((int *)&DAT_01689e24,param_1,fVar1 * fVar1,param_2[6]);
  }
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      piVar5 = (int *)DAT_01689e24[iVar4];
      uVar3 = FUN_00ba6bb0(param_1,piVar5,param_2,(float *)0x0);
      if ((char)uVar3 != '\0') {
        local_4 = piVar5;
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        piVar2 = *(int **)((int)param_3 + 4);
        if (piVar2 < *(int **)((int)param_3 + 8)) {
          *(int **)((int)param_3 + 4) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)piVar5;
            if (piVar5 == (int *)0x0) goto LAB_00bb11e5;
            (**(code **)*piVar5)((void *)(piVar5));
          }
        }
        else {
          FUN_00aea5d0(param_3,piVar2,(int *)&local_4);
          piVar5 = local_4;
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
LAB_00bb11e5: ;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  return;
}
#undef local_4
#undef DAT_01689e24
#undef _DAT_01689e2c
#undef _DAT_01689e38
#define DAT_01689e24 (*(undefined4 *)GIMG(0x1689e24))

// FUN_00bb1200 @ 0x00bb1200 (SporeApp(V2).c:1233159) [code_label, frame, vcall_this]
void FUN_00bb1200(void *this, float *param_1, double param_2_, int *param_3)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  extern uint LAB_00bb12c9();
  float fVar1;
  float *pfVar2;
  int *this_00;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float *pfVar9;
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_2 <= 0.0) {
    param_2 = DAT_0156c638 * 1.1;
  }
  fVar8 = param_2 * param_2;
  local_14 = (float *)0x0;
  local_10 = (float *)0x0;
  local_c = 0;
  FUN_00bb0d80(this,param_1,param_2,&local_14);
  this_00 = param_3;
  pfVar6 = local_14;
  pfVar9 = local_14;
  pfVar5 = local_14;
  pfVar2 = local_10;
  if (local_14 != local_10) {
    do {
      fVar1 = *pfVar6;
      param_2 = fVar1;
      iVar4 = png_get_error_ptr_240dc0((int)fVar1);
      if (3 < iVar4) {
        pfVar9 = param_1;
        pfVar5 = (float *)FUN_005c65e0((int)fVar1);
        fVar7 = FUN_010434c0(pfVar5,pfVar9);
        if (fVar7 <= (float10)fVar8) {
          pfVar9 = (float *)this_00[1];
          pfVar5 = (float *)FUN_00921300(*this_00,(int)pfVar9,(uint *)&param_2);
          if (pfVar5 == pfVar9) {
LAB_00bb12c9: ;
            if (pfVar9 == (float *)this_00[2]) {
LAB_00bb12dc: ;
              FUN_00ea9440(this_00,pfVar5,&param_2);
            }
            else {
              this_00[1] = (int)(pfVar9 + 1);
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fVar1;
              }
            }
          }
          else if ((uint)fVar1 < (uint)*pfVar5) {
            if (pfVar5 == pfVar9) goto LAB_00bb12c9;
            goto LAB_00bb12dc;
          }
        }
      }
      pfVar6 = pfVar6 + 1;
      pfVar9 = local_14;
      pfVar5 = local_14;
      pfVar2 = local_10;
    } while (pfVar6 != local_10);
  }
  for (; pfVar3 = local_10, pfVar6 = local_14, pfVar9 < local_10; pfVar9 = pfVar9 + 1) {
    local_14 = pfVar5;
    local_10 = pfVar2;
    if ((int *)ghidra_f2p(*pfVar9) != (int *)0x0) {
      (**(code **)(*(int *)ghidra_f2p(*pfVar9) + 4))((void *)ghidra_f2p((*pfVar9)));
    }
    pfVar5 = local_14;
    pfVar2 = local_10;
    local_10 = pfVar3;
    local_14 = pfVar6;
  }
  if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
    local_14 = pfVar5;
    local_10 = pfVar2;
    FUN_00f47380((int)pfVar6);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00bb1340 @ 0x00bb1340 (SporeApp(V2).c:1233247) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
int * FUN_00bb1340_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined **this_00;
  undefined4 *puVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar8;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar6 = param_1;
  local_4 = this;
  piVar1 = (int *)FUN_00b1fdb0((int)param_1);
  iVar2 = FUN_00b1fdb0((int)piVar6);
  if (iVar2 == -1) {
    uVar4 = *(uint *)((int)this + 0x1d4);
    *(uint *)((int)this + 0x1d4) = uVar4 + 1;
    FUN_00a16a90(piVar6,uVar4 | 0x80000000);
    piVar1 = (int *)FUN_00b1fdb0((int)piVar6);
  }
  if (piVar1 != (int *)0xffffffff) {
    param_1 = piVar1;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x150),(int *)&local_4,(uint *)&param_1);
    if ((*piVar3 != (int)this + 0x154) && (piVar3 = *(int **)(*piVar3 + 0x14), piVar3 != (int *)0x0)
       ) {
      return piVar3;
    }
  }
  param_1 = piVar1;
  sym_1_find_5c3d00((void *)((int)this + 300),(int *)&local_4,(uint *)&param_1);
  if ((local_4 == (void *)((int)this + 0x130)) ||
     (piVar3 = *(int **)((int)local_4 + 0x14), *(int **)((int)local_4 + 0x14) == (int *)0x0)) {
    FUN_00baf630(this,(uint)piVar1,piVar6);
    piVar3 = piVar6;
  }
  uVar4 = FUN_00c87040((int)piVar3);
  bVar8 = (uVar4 & 3) != 0;
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
  piVar6 = piVar1;
  pvVar5 = (void *)FUN_00b3d2a0();
  piVar6 = EmpireHolder_CreateEmpire(pvVar5,(uint)piVar6);
  FUN_00c359a0(piVar6,(uint)piVar1,(char)param_1);
  FUN_00c341a0(piVar6,piVar3);
  SP_cEmpire_SetHomeStar(piVar6,piVar3);
  if (bVar8) {
    piVar1 = *(int **)(DAT_016dda8c + 0x1c);
    puVar7 = (undefined4 *)(DAT_016dda8c + 0x1c);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *puVar7 = piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  bVar8 = FUN_00c308b0((int)piVar6);
  if (bVar8) {
    pvVar5 = FUN_00bba500((int)piVar3);
    FUN_00c33690(piVar6,pvVar5);
  }
  this_00 = FUN_0102f810();
  iVar2 = FUN_0102fcb0(this_00,unaff_EBP,unaff_EDI,unaff_ESI);
  FUN_00c31a60(piVar6,iVar2);
  return piVar6;
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00bb14a0 @ 0x00bb14a0 (SporeApp(V2).c:1233324) [frame, vcall_this]
int * FUN_00bb14a0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar3 = param_1;
  iVar6 = 0;
  local_4 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_4,1,0);
  piVar4 = param_2;
  piVar5 = (int *)param_2[1];
  iVar2 = *param_2;
  if ((uint)((int)piVar5 - iVar2 >> 2) < local_4) {
    param_1 = (int *)0x0;
    FUN_00babb70(param_2,piVar5,(void *)(local_4 - ((int)piVar5 - iVar2 >> 2)),(int *)&param_1);
  }
  else {
    FUN_00e25bd0(param_2,(int *)(iVar2 + local_4 * 4),piVar5);
  }
  if (0 < (int)local_4) {
    do {
      piVar5 = *(int **)(*piVar4 + iVar6 * 4);
      puVar1 = (undefined4 *)(*piVar4 + iVar6 * 4);
      if (piVar5 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x3e4353b,puVar1,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_4);
  }
  return piVar3;
}
#undef local_4

// FUN_00bb1560 @ 0x00bb1560 (SporeApp(V2).c:1233368)
int * FUN_00bb1560(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = FUN_00ba95f0(*(undefined4 **)this,(int)piVar1,param_2);
  if (piVar2 != piVar1) {
    uVar3 = FUN_005e9260((ushort *)*param_2,param_2[1],(ushort *)*piVar2,piVar2[1]);
    if (-1 < (int)uVar3) {
      *param_1 = (int)piVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar4 = FUN_00baf820(this,piVar2,param_2);
  *param_1 = iVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00bb15d0 @ 0x00bb15d0 (SporeApp(V2).c:1233396) [ci_lift, regvars, vcall_this]
undefined4 FUN_00bb15d0_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  int **in_EAX;
  void *pvVar2;
  int *_Src;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar3 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar3 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        _Src = param_1;
        if ((param_5 & 0x30) == 0) {
          _Src = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_004afc80(param_2,uVar3);
        pvVar2 = memcpy((void *)*puVar1,_Src,uVar3 * 4);
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00bb1660 @ 0x00bb1660 (SporeApp(V2).c:1233431) [frame, vcall_this]
void FUN_00bb1660(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  size_t _Size;
  int *piVar2;
  void *pvVar3;
  undefined *puVar4;
  int *piVar5;
  uint uVar6;
  undefined *_Dst;
  undefined2 *puVar7;
  undefined **ppuVar8;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define cStack_28 GHIDRA_FVAR(char, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar3 = param_2;
  FUN_00934460(*(undefined4 **)((int)param_2 + 0xc));
  piVar2 = param_1;
  iVar1 = (int)pvVar3 + 4;
  *(int *)((int)pvVar3 + 8) = iVar1;
  *(undefined4 *)((int)pvVar3 + 0xc) = 0;
  *(undefined1 *)((int)pvVar3 + 0x10) = 0;
  *(undefined4 *)((int)pvVar3 + 0x14) = 0;
  *(int *)iVar1 = iVar1;
  local_3c = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_3c,1,0);
  uStack_38 = 0;
  if (local_3c != 0) {
    do {
      puStack_24 = &_Src_01667bac;
      puStack_20 = &_Src_01667bac;
      puStack_1c = &DAT_01667bae;
      piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      ppuVar8 = &puStack_24;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_00693890(piVar5,ppuVar8);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puVar4 = puStack_20;
      uVar6 = ((int)puStack_20 - (int)puStack_24 >> 1) + 1;
      puStack_34 = puStack_24;
      if (uVar6 < 2) {
        _Dst = &_Src_01667bac;
        puVar7 = &DAT_01667bae;
      }
      else {
        uVar6 = uVar6 * 2;
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar6,"Simulator",0);
        puVar7 = (undefined2 *)(_Dst + uVar6);
      }
      _Size = ((int)puVar4 - (int)puStack_34 >> 1) * 2;
      puStack_14 = _Dst;
      puStack_c = puVar7;
      memcpy(_Dst,puStack_34,_Size);
      puStack_10 = (undefined2 *)(_Dst + _Size);
      *puStack_10 = 0;
      uStack_30 = uStack_30 & 0xffffff00;
      piStack_4 = param_1;
      FUN_005e9de0(param_2,&iStack_2c,&puStack_14);
      if ((2 < (int)((int)puVar7 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      if (cStack_28 == '\0') {
        *(int **)(iStack_2c + 0x20) = param_1;
      }
      if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
         (puStack_24 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_24);
      }
      uStack_38 = uStack_38 + 1;
    } while (uStack_38 < local_3c);
  }
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef local_3c
#undef uStack_38
#undef puStack_34
#undef uStack_30
#undef iStack_2c
#undef cStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef piStack_4

// FUN_00bb1830 @ 0x00bb1830 (SporeApp(V2).c:1233526) [frame, vcall_this]
void FUN_00bb1830(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Dst;
  undefined4 *this;
  undefined *_Src;
  undefined *puVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined **ppuVar8;
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  this = param_2;
  puVar1 = (undefined4 *)*param_2;
  puVar2 = (undefined4 *)param_2[1];
  piVar4 = FUN_007c8b70(puVar2,puVar2,puVar1);
  FUN_006a4950(piVar4,(int *)this[1]);
  this[1] = this[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  param_2 = (undefined4 *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  FUN_00b22de0(this,(uint)param_2);
  puStack_14 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      puStack_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bad;
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      ppuVar8 = &puStack_10;
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_00693c70(piVar4,ppuVar8);
      puVar3 = puStack_c;
      _Src = puStack_10;
      piVar4 = (int *)this[1];
      if (piVar4 < (int *)this[2]) {
        this[1] = piVar4 + 4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = 0;
          piVar4[1] = 0;
          piVar4[2] = 0;
          puVar5 = puStack_c + (1 - (int)puStack_10);
          if (puVar5 < (undefined *)0x2) {
            *piVar4 = (int)&_Src_01667bac;
            piVar4[1] = (int)&_Src_01667bac;
            piVar4[2] = (int)&DAT_01667bad;
          }
          else {
            iVar6 = DoAllocateBuckets_e68c90((uint)puVar5,"Simulator",0);
            *piVar4 = iVar6;
            piVar4[1] = iVar6;
            piVar4[2] = (int)(puVar5 + iVar6);
          }
          _Dst = (void *)*piVar4;
          memcpy(_Dst,_Src,(int)puVar3 - (int)_Src);
          puVar7 = (undefined1 *)((int)_Dst + ((int)puVar3 - (int)_Src));
          piVar4[1] = (int)puVar7;
          *puVar7 = 0;
        }
      }
      else {
        FUN_00554820(this,piVar4,&puStack_10);
      }
      if ((1 < (int)puStack_8 - (int)puStack_10) && (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
      puStack_14 = (undefined4 *)((int)puStack_14 + 1);
    } while (puStack_14 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00bb19cd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00bb1b80 @ 0x00bb1b80 (SporeApp(V2).c:1233611)
void * FUN_00bb1b80(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00baa8b0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00ba8340(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00bb1bd0 @ 0x00bb1bd0 (SporeApp(V2).c:1233626) [frame]
void FUN_00bb1bd0(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *this_00;
  uint uVar7;
  size_t sVar8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  pvVar6 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar4 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar4 = uVar7;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 0x14,"Simulator",0);
    }
    piVar1 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(param_2,*(void **)this,sVar8);
    pvVar5 = (void *)((int)pvVar5 + ((int)sVar8 / 0x14) * 0x14);
    FUN_00ba9960((int)pvVar5,(int)pvVar6,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar1;
    pvVar6 = memcpy((void *)((int)pvVar5 + (int)pvVar6 * 0x14),piVar1,sVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_00ba95a0(local_14,param_3);
    this_00 = (void *)(*(int *)((int)this + 4) - (int)param_1);
    piVar1 = *(int **)((int)this + 4);
    pvVar5 = (void *)((int)this_00 / 0x14);
    if (pvVar6 < pvVar5) {
      FUN_00ba98b0(this_00,(int *)&param_3,piVar1 + (int)pvVar6 * -5,piVar1,(int)piVar1);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_00baa8f0(param_1,piVar1 + (int)pvVar6 * -5,piVar1);
      FUN_00babe40(piVar3,piVar3 + (int)pvVar6 * 5,local_14);
      FUN_00ae6970(local_14);
      return;
    }
    FUN_00ba9960((int)piVar1,(int)pvVar6 - (int)pvVar5,local_14);
    piVar3 = param_1;
    pvVar6 = (void *)(((int)pvVar6 - (int)pvVar5) * 0x14);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6;
    FUN_00ba98b0(pvVar6,(int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x14;
    FUN_00babe40(piVar3,piVar1,local_14);
    FUN_00ae6970(local_14);
    return;
  }
  return;
}
#undef local_14

// FUN_00bb1df0 @ 0x00bb1df0 (SporeApp(V2).c:1233701)
void FUN_00bb1df0(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    if (this_00 != (int *)0x0) {
      FUN_00ba95a0(this_00,this_00 + -5);
    }
    FUN_00baa8f0(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_01011cc0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00bb1ea6;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00bb1ea6: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_8,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_00ba95a0(pvVar2,param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_00bb1f50 @ 0x00bb1f50 (SporeApp(V2).c:1233757) [ci_lift, unknown_ret]
undefined4 FUN_00bb1f50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x48,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_00bae0a0(piVar1 + 5,(int *)(param_3 + 1));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb1fe0 @ 0x00bb1fe0 (SporeApp(V2).c:1233784) [code_label]
undefined4 * FUN_00bb1fe0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00bb2035();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00bb2035;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00bb2035: ;
  FUN_00bb1f50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00bb2070 @ 0x00bb2070 (SporeApp(V2).c:1233827) [ci_lift]
void FUN_00bb2070_ghidra(void *param_1)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  local_4 = (*(int *)((int)param_1 + 0xcc) - *(int *)((int)param_1 + 200)) / 0x14;
  if (0 < local_4) {
    local_8 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)param_1 + 200) + local_8);
      iVar6 = 0;
      iVar7 = piVar5[1] - *piVar5 >> 2;
      if (0 < iVar7) {
        do {
          piVar1 = *(int **)(*piVar5 + iVar6 * 4);
          iVar3 = FUN_00bb9ae0((int)piVar1);
          if (((iVar3 == 5) && (bVar2 = FUN_00bb9af0(piVar1,4), bVar2)) ||
             (bVar2 = FUN_00bb9af0(piVar1,2), bVar2)) {
            piVar4 = FUN_00bb1340(param_1,piVar1);
            FUN_00c341a0(piVar4,piVar1);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      local_8 = local_8 + 0x14;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  local_4 = (*(int *)((int)param_1 + 0xcc) - *(int *)((int)param_1 + 200)) / 0x14;
  if (0 < local_4) {
    local_8 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)param_1 + 200) + local_8);
      iVar6 = 0;
      iVar7 = piVar5[1] - *piVar5 >> 2;
      if (0 < iVar7) {
        do {
          piVar1 = *(int **)(*piVar5 + iVar6 * 4);
          iVar3 = FUN_00bb9ae0((int)piVar1);
          if (iVar3 == 5) {
            piVar4 = FUN_00bb1340(param_1,piVar1);
            FUN_00c341a0(piVar4,piVar1);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      local_8 = local_8 + 0x14;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_00bb21b0 @ 0x00bb21b0 (SporeApp(V2).c:1233890) [code_label, frame, vcall_this]
undefined1 FUN_00bb21b0(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  extern uint LAB_00bb22bd();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  void *this_00;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int **ppiVar13;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppiVar13 = &local_30;
  iVar9 = 0;
  local_1c[3] = 0;
  puVar12 = local_1c;
  local_c = param_2 * 2.0;
  local_31 = 0;
  local_1c[1] = 0x3f;
  local_1c[2] = 0;
  local_1c[0] = 0x1ff0;
  local_8 = param_2;
  local_4 = 2;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  pfVar4 = (float *)FUN_005c65e0(param_1);
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this_00,pfVar4,puVar12,ppiVar13);
  iVar11 = (int)local_2c - (int)local_30 >> 2;
  if (0 < iVar11) {
    do {
      piVar8 = (int *)local_30[iVar9];
      iVar5 = FUN_00bb9ae0((int)piVar8);
      if (iVar5 == 1) {
        iVar5 = png_get_error_ptr_240dc0((int)piVar8);
        uVar6 = IsBinary(iVar5);
        if ((((char)uVar6 == '\0') && (bVar2 = FUN_00bb9af0(piVar8,2), !bVar2)) &&
           (bVar2 = FUN_00bb9af0(piVar8,1), !bVar2)) {
          puVar1 = *(undefined4 **)((int)this + 0x11c);
          puVar7 = *(undefined4 **)((int)this + 0x118);
          if (puVar7 != puVar1) {
            do {
              if ((int *)*puVar7 == piVar8) break;
              puVar7 = puVar7 + 1;
            } while (puVar7 != puVar1);
            if (puVar7 != puVar1) goto LAB_00bb22bd;
          }
          if ((char)piVar8[0x2b] == '\0') {
            FUN_00bae9b0(this,piVar8);
          }
          cVar3 = FUN_00fefe70(piVar8);
          if (cVar3 != '\0') {
            local_31 = 1;
            FUN_00bb9c10(piVar8,'\x01');
            FUN_00bb9b00(piVar8,0x20000,'\x01');
            break;
          }
        }
      }
LAB_00bb22bd: ;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
  }
  piVar8 = local_30;
  piVar10 = local_30;
  if (local_30 < local_2c) {
    do {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
        piVar8 = local_30;
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 < local_2c);
  }
  if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
    FUN_00f47380((int)piVar8);
  }
  return local_31;
}
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00bb2330 @ 0x00bb2330 (SporeApp(V2).c:1233989)
#undef _DAT_0156c51c
#define _DAT_0156c51c (*(undefined4 *)GIMG(0x156c51c))
bool FUN_00bb2330(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = FUN_00bb9ae0((int)param_1);
  bVar1 = iVar4 < 2;
  if ((param_2 == '\0') && (bVar2 = FUN_00bb9af0(param_1,1), bVar2)) {
    bVar1 = false;
  }
  iVar4 = FUN_00b1fdb0((int)param_1);
  if (iVar4 != -1) {
    bVar1 = false;
  }
  if (param_1 == *(void **)((int)this + 0x148)) {
    return false;
  }
  if (bVar1) {
    cVar3 = FUN_00bb21b0(this,(int)param_1,_DAT_0156c51c);
    if (cVar3 == '\0') {
      return false;
    }
    if (*(char *)((int)param_1 + 0xac) != '\0') {
      piVar5 = FUN_00bba790((int)param_1);
      if ((piVar5[1] - *piVar5 & 0xfffffffcU) != 0x14) {
        bVar1 = false;
      }
      iVar4 = FUN_00bbaa60(param_1,0);
      FUN_00b3d430();
      iVar4 = FUN_00bbc670(iVar4);
      if (iVar4 != 3) {
        return false;
      }
    }
  }
  return bVar1;
}
#undef _DAT_0156c51c

// FUN_00bb23e0 @ 0x00bb23e0 (SporeApp(V2).c:1234035) [ci_lift, code_label, vcall_unknown_this]
#undef _DAT_0156c51c
#define _DAT_0156c51c (*(undefined4 *)GIMG(0x156c51c))
void FUN_00bb23e0_ghidra(void *param_1)
{
  extern uint LAB_00bb248b();
  void *this;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_4;
  
  piVar6 = *(int **)((int)param_1 + 0xdc);
  if (piVar6 != *(int **)((int)param_1 + 0xe0)) {
    local_4 = piVar6 + 1;
    do {
      this = (void *)*piVar6;
      iVar3 = FUN_00bb9ae0((int)this);
      iVar4 = FUN_00b1fdb0((int)this);
      bVar1 = iVar4 == -1 && iVar3 < 2;
      if (((this == *(void **)((int)param_1 + 0x148)) || (iVar4 != -1 || 1 < iVar3)) ||
         (cVar2 = FUN_00bb21b0(param_1,(int)this,_DAT_0156c51c), cVar2 == '\0')) {
LAB_00bb248b: ;
        if (local_4 < *(int **)((int)param_1 + 0xe0)) {
          FUN_006782c0(local_4,*(int **)((int)param_1 + 0xe0),piVar6);
        }
        *(int *)((int)param_1 + 0xe0) = *(int *)((int)param_1 + 0xe0) + -4;
        if ((int *)**(int **)((int)param_1 + 0xe0) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)param_1 + 0xe0) + 4))();
        }
      }
      else {
        if (*(char *)((int)this + 0xac) != '\0') {
          piVar5 = FUN_00bba790((int)this);
          bVar1 = (piVar5[1] - *piVar5 & 0xfffffffcU) == 0x14 && bVar1;
          iVar3 = FUN_00bbaa60(this,0);
          FUN_00b3d430();
          iVar3 = FUN_00bbc670(iVar3);
          if (iVar3 != 3) goto LAB_00bb248b;
        }
        if (!bVar1) goto LAB_00bb248b;
        piVar6 = piVar6 + 1;
        local_4 = local_4 + 1;
      }
    } while (piVar6 != *(int **)((int)param_1 + 0xe0));
  }
  return;
}
#undef _DAT_0156c51c

// FUN_00bb24d0 @ 0x00bb24d0 (SporeApp(V2).c:1234086) [code_label, frame, vcall_this]
bool FUN_00bb24d0(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00bb25a8();
  float *pfVar1;
  void *this;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int **ppiVar10;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  ppiVar10 = &local_30;
  uVar6 = 0;
  local_1c[3] = 0xbf800000;
  puVar9 = local_1c;
  local_1c[4] = 0x41a00000;
  local_1c[0] = 0x1fff;
  local_1c[2] = 0;
  local_1c[6] = 0;
  local_1c[1] = 0x20;
  local_1c[5] = 0x40400000;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  pfVar1 = (float *)FUN_005c65e0(param_1);
  this = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this,pfVar1,puVar9,ppiVar10);
  iVar2 = (int)local_2c - (int)local_30;
  uVar7 = 0;
  do {
    if ((uint)(iVar2 >> 2) <= uVar6) break;
    uVar3 = FUN_00b1fdb0(local_30[uVar6]);
    local_38 = uVar3;
    iVar4 = FUN_00b3d2a0();
    if (uVar3 == 0xffffffff) {
LAB_00bb25a8: ;
      iVar4 = 0;
    }
    else {
      piVar5 = (int *)sym_1_find_5c3d00((void *)(iVar4 + 0x150),&local_34,&local_38);
      if (*piVar5 == iVar4 + 0x154) goto LAB_00bb25a8;
      iVar4 = *(int *)(*piVar5 + 0x14);
    }
    uVar6 = uVar6 + 1;
    uVar7 = uVar7 | 1 << ((byte)*(undefined4 *)(&DAT_015b46d0 + *(int *)(iVar4 + 0x58) * 4) & 0x1f);
  } while (uVar7 != 7);
  piVar5 = local_30;
  piVar8 = local_30;
  if (local_30 < local_2c) {
    do {
      if ((int *)*piVar8 != (int *)0x0) {
        (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 < local_2c);
  }
  if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
    FUN_00f47380((int)piVar5);
  }
  return uVar7 == 7;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c

// SP_cStarManager_GenerateGrob @ 0x00bb2610 (SporeApp(V2).c:1234160) [ci_lift, frame, regvars, vcall_this]
void FUN_00bb2610_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  undefined4 unaff_EDI;
  float fVar9;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_1c GHIDRA_FARR(uint, [4], 0x1c)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_48 = (undefined4 *)0x0;
  if (((*(int **)((int)param_1 + 0x1a0) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x1a0) + 0x24))((void *)(*(int *)((int)param_1 + 0x1a0)), 0x195e031,&local_44),
      cVar3 != '\0')) && (*(short *)((int)local_44 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(local_44);
    local_48 = (undefined4 *)*piVar4;
  }
  local_44 = (undefined4 *)0x0;
  if (((*(int **)((int)param_1 + 0x1a0) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x1a0) + 0x24))((void *)(*(int *)((int)param_1 + 0x1a0)), 0x195e032,&local_40),
      cVar3 != '\0')) && (*(short *)((int)local_40 + 0x12) == 0xd)) {
    piVar4 = FUN_0041ea70(local_40);
    local_44 = (undefined4 *)*piVar4;
  }
  *(uint *)((int)param_1 + 0x1d8) = *(uint *)((int)param_1 + 0x1d4) | 0x80000000;
  *(uint *)((int)param_1 + 0x1d4) = *(uint *)((int)param_1 + 0x1d4) + 1;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  FUN_006a1250(*(int **)((int)param_1 + 0x1a0),0x195e035,&uStack_3c,unaff_EDI,unaff_ESI);
  uStack_8 = 0xbf800000;
  auStack_1c[3] = 0x3c23d70a;
  puStack_c = (undefined4 *)0x41a00000;
  auStack_1c[2] = 0;
  uStack_4 = 0;
  auStack_1c[1] = 2;
  auStack_1c[0] = 0x1ff1;
  fStack_30 = 0.0;
  piStack_2c = (int *)0x0;
  uStack_28 = 0;
  piVar4 = FUN_00bb0e90(&fStack_30,auStack_1c);
  if (piVar4 != (int *)0x0) {
    FUN_00baf630(param_1,*(uint *)((int)param_1 + 0x1d8),piVar4);
    FUN_00bb9ad0(piVar4,5);
    FUN_00bb9b90(piVar4,&uStack_3c);
    FUN_00bb9c10(piVar4,'\x01');
    auStack_1c[3] = 0x3c23d70a;
    fStack_30 = 0.0;
    piStack_2c = (int *)0x0;
    uStack_28 = 0;
    auStack_1c[1] = 2;
    auStack_1c[0] = 0x1ff1;
    puStack_c = local_44;
    FUN_00bb1080(param_1,(float *)&DAT_0168965c,auStack_1c,&fStack_30);
    piVar4 = piStack_2c;
    fVar9 = fStack_30;
    FUN_00b96130((int)fStack_30,piStack_2c,&DAT_01601760);
    puVar7 = (undefined4 *)((int)piVar4 - (int)fVar9);
    local_40 = (undefined4 *)((int)puVar7 >> 2);
    ppuVar5 = &local_48;
    if ((int)local_40 <= (int)local_48) {
      ppuVar5 = &local_40;
    }
    puVar2 = *ppuVar5;
    if (0 < (int)*ppuVar5) {
      do {
        local_44 = puVar2;
        local_48 = puVar7;
        uVar8 = (int)local_48 >> 2;
        uVar6 = FUN_00a68fb0(&DAT_01601760,uVar8);
        this = *(void **)((int)fVar9 + uVar6 * 4);
        FUN_00a16a90(this,*(undefined4 *)((int)param_1 + 0x1d8));
        FUN_00bb9ad0(this,5);
        FUN_00bb9b90(this,&uStack_3c);
        FUN_00bb9c10(this,'\x01');
        if (uVar6 != uVar8) {
          piVar4 = *(int **)((int)fStack_30 + -4 + uVar8 * 4);
          piVar1 = *(int **)((int)fStack_30 + uVar6 * 4);
          if (piVar4 != piVar1) {
            if (piVar4 != (int *)0x0) {
              (**(code **)*piVar4)((void *)(piVar4));
            }
            *(int **)((int)fStack_30 + uVar6 * 4) = piVar4;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
          }
        }
        piVar4 = piStack_2c + -1;
        local_48 = local_48 + -1;
        piStack_2c = piStack_2c + -1;
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
        local_44 = (undefined4 *)((int)local_44 + -1);
        fVar9 = fStack_30;
        puVar7 = local_48;
        puVar2 = local_44;
      } while (local_44 != (undefined4 *)0x0);
    }
    FUN_00ae6970((int *)&fStack_30);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef piStack_2c
#undef uStack_28
#undef auStack_1c
#undef puStack_c
#undef uStack_8
#undef uStack_4

// FUN_00bb28c0 @ 0x00bb28c0 (SporeApp(V2).c:1234286) [ci_lift, frame, vcall_unknown_this]
void FUN_00bb28c0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  void *this;
  void *this_00;
  int *piVar2;
  float *pfVar3;
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  local_1c[1] = 0x3f;
  local_1c[2] = 0;
  local_1c[3] = 0xbf800000;
  local_1c[4] = 0xbf800000;
  local_1c[5] = 0xbf800000;
  local_1c[6] = 0;
  local_1c[0] = 0x1ff1;
  this = FUN_00bb0e90(param_1,local_1c);
  if (this != (void *)0x0) {
    this_00 = (void *)FUN_004010a0();
    FUN_00bb9ad0(this,0);
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    FUN_00bb9b90(this,local_1c);
    piVar2 = FUN_005ecf80(this_00,(int *)local_1c,0x7cab064c);
    if (piVar2 != (int *)((int)this + 0x60)) {
      FUN_00423650((int *)((int)this + 0x60),(void *)*piVar2,(undefined2 *)piVar2[1]);
    }
    if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffe)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    FUN_00a16a30(this,0);
    StarRecordState_SetStarterWorldID(this,0);
    FUN_00a16a90(this,0xffffffff);
    *(undefined1 *)((int)this + 0xac) = 0;
    FUN_00bb9c10(this,'\x01');
    param_1 = (float *)0x0;
    FUN_00ba61b0((uint)*(byte *)((int)this + 0xac) * 0x1000000 + *(int *)((int)this + 0x70),
                 (int *)&param_1);
    pfVar3 = (float *)FUN_005ecf80(this_00,(int *)local_1c,0x7e1310a);
    pfVar1 = param_1;
    if (pfVar3 != param_1 + 6) {
      FUN_00423650(param_1 + 6,(void *)ghidra_f2p(*pfVar3),(undefined2 *)ghidra_f2p(pfVar3[1]));
    }
    if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffe)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    pfVar1[0xb] = 2.8026e-45;
    pfVar1[10] = 1.4013e-45;
    pfVar1[0x65] = 0.0;
    FUN_00ba64a0(pfVar1);
    *(char *)((int)this + 0xac) = *(char *)((int)this + 0xac) + '\x01';
    (**(code **)((int)*pfVar1 + 4))();
  }
  return;
}
#undef local_1c

// SP_cStarManager_GenerateSol @ 0x00bb2a50 (SporeApp(V2).c:1234348) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bb2a50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x110);
  extern int iRam4184af00;
  undefined4 stack0xfffffee0;
  undefined4 stack0xfffffee4;
  undefined4 stack0xfffffee8;
  undefined4 stack0xfffffeec;
  undefined4 stack0xffffff04;
  undefined4 stack0xffffff18;
  undefined4 stack0xffffff2c;
  undefined4 stack0xffffff30;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff80;
  char *pcVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  short *psVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  void **this;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
#define piStack_110 GHIDRA_FVAR(int *, 0x110)
  int *piVar16;
#define iStack_ec GHIDRA_FVAR(int, 0xec)
  void *pvVar17;
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined1 *, 0xbc)
  int iVar18;
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
  void *this_00;
  int iVar19;
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define aiStack_5c GHIDRA_FARR(int, [4], 0x5c)
#define apvStack_4c GHIDRA_FARR(void *, [2], 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  local_38[0] = 257.348;
  local_38[1] = 257.348;
  local_38[2] = 0.0;
  local_1c[1] = 0x3f;
  local_1c[2] = 0;
  local_1c[3] = 0xbf800000;
  local_1c[4] = 0xbf800000;
  local_1c[5] = 0xbf800000;
  local_1c[6] = 0;
  local_1c[0] = 0x10;
  piVar3 = FUN_00bb0e90(local_38,local_1c);
  piVar7 = *(int **)((int)param_1 + 0x148);
  if (piVar3 != piVar7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x148) = piVar3;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (*(void **)((int)param_1 + 0x148) != (void *)0x0) {
    FUN_00bb9ad0(*(void **)((int)param_1 + 0x148),1);
    pvStack_2c = (void *)0x0;
    puStack_28 = (undefined2 *)0x0;
    iStack_24 = 0;
    FUN_00bb9b90(*(void **)((int)param_1 + 0x148),&pvStack_2c);
    puVar4 = SP_cString_cString_df0910(local_1c,0x2db6dad3,0x3f5a0b0);
    psVar5 = (short *)SP_cString_c_str((int)puVar4);
    pvStack_2c = (void *)0x0;
    puStack_28 = (undefined2 *)0x0;
    iStack_24 = 0;
    FUN_00579a90(&pvStack_2c,psVar5);
    pvVar17 = pvStack_2c;
    this = (void **)(*(int *)((int)param_1 + 0x148) + 0x60);
    if (&pvStack_2c != this) {
      FUN_00423650(this,pvStack_2c,puStack_28);
    }
    if ((2 < (int)(iStack_24 - (int)pvVar17 & 0xfffffffeU)) && (pvVar17 != (void *)0x0)) {
      FUN_00f47380((int)pvVar17);
    }
    SP_cString_cString((int *)local_1c);
    FUN_00a16a30(*(void **)((int)param_1 + 0x148),0);
    StarRecordState_SetStarterWorldID(*(void **)((int)param_1 + 0x148),0);
    FUN_00a16a90(*(void **)((int)param_1 + 0x148),0xffffffff);
    *(undefined1 *)(*(int *)((int)param_1 + 0x148) + 0xac) = 0;
    FUN_00bb9c10(*(void **)((int)param_1 + 0x148),'\x01');
    apvStack_4c[0] = (void *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)apvStack_4c);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(local_1c,0x2db6dad3,0x3f5a0b3);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    pvVar17 = apvStack_4c[0];
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)((int)apvStack_4c[0] + 0x18),psVar6,
                 psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)local_1c);
    *(undefined4 *)((int)pvVar17 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar17 + 0x28) = 6;
    *(undefined4 *)((int)pvVar17 + 0x194) = 1;
    puStack_98 = (undefined4 *)0xbb2c88;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)((int)pvVar17 + 0x30),129.0,131.0,
                 0.0);
    uStack_44 = 0;
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    piVar7 = (int *)FUN_0067de60();
    puStack_98 = &uStack_44;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    iStack_a4 = 0xbb2cc5;
    FUN_00b8dde0(pvVar17,aiStack_5c);
    piStack_60 = (int *)FUN_00f48a80();
    iVar19 = *piStack_60;
    iStack_a4 = 0xbb2ce1;
    iStack_a4 = FUN_00b8d8e0((int)pvVar17);
    (**(code **)(iVar19 + 0x10))();
    FUN_00ba64a0(pvVar17);
    this_00 = (void *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xffffff6c);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(aiStack_40,0x2db6dad3,0x3f5a0b4);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)((int)this_00 + 0x18),psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString(aiStack_40);
    *(undefined4 *)((int)this_00 + 0x2c) = 4;
    *(undefined4 *)((int)this_00 + 0x28) = 6;
    *(undefined4 *)((int)this_00 + 0x194) = 1;
    puStack_bc = (undefined1 *)0xbb2db7;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)((int)this_00 + 0x30),13.0,15.0,
                 ghidra_p2f((void *)(pvVar17)));
    piVar7 = (int *)FUN_0067de60();
    iVar18 = 0;
    puStack_bc = auStack_68;
    piStack_c0 = (int *)0xbb2ddb;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    piStack_c0 = (int *)0x0;
    iStack_c8 = 0xbb2de8;
    FUN_00b8dde0(this_00,(int *)&stack0xffffff80);
    piStack_c0 = (int *)0xbb2ded;
    piVar7 = (int *)FUN_00f48a80();
    iVar19 = *piVar7;
    piStack_c0 = &iRam4184af00;
    iStack_c8 = 0xbb2e08;
    iStack_c8 = FUN_00b8d8e0((int)this_00);
    (**(code **)(iVar19 + 0x10))();
    FUN_00ba64a0(this_00);
    puStack_98 = (undefined4 *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&puStack_98);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&iStack_64,0x2db6dad3,0x3f5a0b1);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    puVar4 = puStack_98;
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650(puStack_98 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString(&iStack_64);
    puVar4[0xb] = 0;
    puVar4[10] = 6;
    puVar4[0x65] = 1;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(puVar4 + 0xc),64.0,66.0,0.0);
    piVar7 = (int *)FUN_0067de60();
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    iStack_ec = 0xbb2f14;
    FUN_00b8dde0(puVar4,&iStack_a4);
    piVar7 = (int *)FUN_00f48a80();
    iVar19 = *piVar7;
    iStack_ec = 0xbb2f30;
    iStack_ec = FUN_00b8d8e0((int)puVar4);
    (**(code **)(iVar19 + 0x10))();
    FUN_00ba64a0(puVar4);
    piStack_c0 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&piStack_c0);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff78,0x2db6dad3,0x3f5a0b2);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    piVar7 = piStack_c0;
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650(piStack_c0 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff78);
    piVar7[0xb] = 0;
    piVar7[10] = 6;
    piVar7[0x65] = 1;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar7 + 0xc),99.0,101.0,0.0);
    piVar3 = (int *)FUN_0067de60();
    piVar16 = (int *)&DAT_00b1b104;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    piStack_110 = (int *)0xbb3034;
    FUN_00b8dde0(piVar7,&iStack_c8);
    piVar3 = (int *)FUN_00f48a80();
    iVar19 = *piVar3;
    piVar3 = (int *)0xe6bbd7c8;
    piStack_110 = (int *)0xbb3050;
    piStack_110 = (int *)FUN_00b8d8e0((int)piVar7);
    (**(code **)(iVar19 + 0x10))();
    FUN_00ba64a0(piVar7);
    pvVar17 = (void *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xffffff18);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff54,0x2db6dad3,0x3f5a0b5);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)((int)pvVar17 + 0x18),psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff54);
    *(undefined4 *)((int)pvVar17 + 0x28) = 6;
    *(undefined4 *)((int)pvVar17 + 0x194) = 1;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)((int)pvVar17 + 0x30),159.0,161.0,
                 0.0);
    piVar7 = (int *)FUN_0067de60();
    piVar10 = (int *)&DAT_00b1b104;
    (**(code **)(*piVar7 + 4))((void *)(piVar7), &stack0xffffff2c);
    FUN_00b8dde0(pvVar17,&iStack_ec);
    piVar7 = (int *)FUN_00f48a80();
    iVar19 = *piVar7;
    piVar7 = &iRam4184af00;
    uVar9 = 0xa776c5b6;
    iVar8 = FUN_00b8d8e0((int)pvVar17);
    (**(code **)(iVar19 + 0x10))(iVar8,uVar9,piVar7);
    FUN_00ba64a0(pvVar17);
    piStack_110 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&piStack_110);
    piVar7 = piStack_110;
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    piStack_110[0xb] = 0;
    piStack_110[10] = 0;
    piStack_110[0x65] = 0;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piStack_110 + 0xc),180.0,180.0,0.0)
    ;
    FUN_00ba64a0(piVar7);
    piVar7 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xfffffeec);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0b6);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    piVar15 = piVar7;
    FUN_00423650(piVar7 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar7[0xb] = 0;
    piVar7[10] = 1;
    piVar7[0x65] = 0;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar7 + 0xc),219.0,221.0,0.0);
    *(undefined1 *)((int)piVar7 + 0xad) = 0;
    FUN_00ba64a0(piVar7);
    piVar13 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xfffffee8);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0b7);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    piVar14 = piVar13;
    FUN_00423650(piVar13 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar13[0xb] = 4;
    piVar13[10] = 2;
    piVar13[0x65] = 1;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar13 + 0xc),29.0,31.0,
                 ghidra_p2f((void *)(piVar7)));
    FUN_00ba64a0(piVar13);
    piVar7 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xfffffee4);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0b8);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650(piVar7 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar7[0xb] = 2;
    piVar7[10] = 1;
    piVar7[0x65] = 0;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar7 + 0xc),269.0,271.0,0.0);
    *(undefined1 *)((int)piVar7 + 0xad) = 4;
    *(undefined1 *)(piVar7 + 0x2b) = 1;
    FUN_00ba64a0(piVar7);
    piVar13 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xfffffee4);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0b9);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    piVar12 = piVar13;
    FUN_00423650(piVar13 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar13[0xb] = 4;
    piVar13[10] = 2;
    piVar13[0x65] = 1;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar13 + 0xc),29.0,31.0,
                 ghidra_p2f((void *)(piVar7)));
    FUN_00ba64a0(piVar13);
    piVar13 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xfffffee0);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0ba);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    piVar11 = piVar13;
    FUN_00423650(piVar13 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar13[0xb] = 0;
    piVar13[10] = 1;
    piVar13[0x65] = 0;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar13 + 0xc),319.0,321.0,0.0);
    *(undefined1 *)((int)piVar13 + 0xad) = 3;
    FUN_00ba64a0(piVar13);
    piVar13 = (int *)0x0;
    FUN_00ba61b0((uint)*(byte *)(*(int *)((int)param_1 + 0x148) + 0xac) * 0x1000000 +
                 *(int *)(*(int *)((int)param_1 + 0x148) + 0x70),(int *)&stack0xffffff04);
    pcVar1 = (char *)(*(int *)((int)param_1 + 0x148) + 0xac);
    *pcVar1 = *pcVar1 + '\x01';
    puVar4 = SP_cString_cString_df0910(&stack0xffffff30,0x2db6dad3,0x3f5a0bb);
    psVar6 = (short *)SP_cString_c_str((int)puVar4);
    sVar2 = *psVar6;
    psVar5 = psVar6;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650(piVar13 + 6,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    SP_cString_cString((int *)&stack0xffffff30);
    piVar13[0xb] = 0;
    piVar13[10] = 1;
    piVar13[0x65] = 0;
    FUN_00ba8c40(param_1,*(int *)((int)param_1 + 0x148),(char *)(piVar13 + 0xc),398.0,400.0,0.0);
    *(undefined1 *)((int)piVar13 + 0xad) = 1;
    FUN_00ba64a0(piVar13);
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
    (**(code **)(*piStack_110 + 4))((void *)(piStack_110));
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    (**(code **)(iRam4184af00 + 4))();
    (**(code **)(iVar18 + 4))();
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
    (**(code **)(*piVar16 + 4))((void *)(piVar16));
  }
  return;
}
#undef piStack_110
#undef iStack_ec
#undef iStack_c8
#undef piStack_c0
#undef puStack_bc
#undef iStack_a4
#undef puStack_98
#undef auStack_68
#undef iStack_64
#undef piStack_60
#undef aiStack_5c
#undef apvStack_4c
#undef uStack_44
#undef aiStack_40
#undef local_38
#undef pvStack_2c
#undef puStack_28
#undef iStack_24
#undef local_1c

// FUN_00bb3750 @ 0x00bb3750 (SporeApp(V2).c:1234766) [ci_lift, vcall_this]
void FUN_00bb3750_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_2;
  piVar1 = param_1;
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    param_2 = (int *)param_1[0x1c];
    sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&param_1,(uint *)&param_2);
    if (param_1 != (int *)((int)this + 0x24)) {
      puVar2 = (undefined4 *)param_1[5];
      *piVar5 = (int)puVar2;
      (**(code **)*puVar2)((void *)(puVar2));
      return;
    }
    puVar2 = FUN_00bac7d0(this);
    *piVar5 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
      FUN_00c8b6d0((void *)*piVar5,(int)piVar1);
      piVar3 = FUN_00badea0((void *)((int)this + 0x20),(uint *)&param_2);
      *piVar3 = *piVar5;
      iVar4 = FUN_00bb9ae0((int)piVar1);
      if ((iVar4 == 5) && (iVar4 = FUN_00b1fdb0((int)piVar1), iVar4 != -1)) {
        piVar5 = FUN_00bb1340(this,piVar1);
        FUN_00c341a0(piVar5,piVar1);
      }
    }
  }
  return;
}

// FUN_00bb3800 @ 0x00bb3800 (SporeApp(V2).c:1234808) [frame, vcall_this]
#undef _DAT_01689e44
#undef _DAT_01689e48
#undef _DAT_01689e70
#undef _DAT_01689e74
#undef _DAT_01689e98
#define _DAT_01689e44 (*(undefined4 *)GIMG(0x1689e44))
#define _DAT_01689e48 (*(undefined4 *)GIMG(0x1689e48))
#define _DAT_01689e70 (*(undefined4 *)GIMG(0x1689e70))
#define _DAT_01689e74 (*(undefined4 *)GIMG(0x1689e74))
#define _DAT_01689e98 (*(undefined4 *)GIMG(0x1689e98))
int FUN_00bb3800(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if ((_DAT_01689e98 & 1) == 0) {
    _DAT_01689e98 = _DAT_01689e98 | 1;
    local_4 = (undefined4 *)0x0;
    _DAT_01689e70 = &DAT_01689e80;
    DAT_01689e6c = &DAT_01689e80;
    _DAT_01689e74 = &DAT_01689e98;
    FUN_00c33da0(&DAT_01689e6c,(undefined4 *)&DAT_01689e80,6,&local_4);
    _atexit((_func_4879 *)&DAT_013c3060);
  }
  if ((_DAT_01689e98 & 2) == 0) {
    _DAT_01689e98 = _DAT_01689e98 | 2;
    local_4 = (undefined4 *)0x0;
    _DAT_01689e44 = &DAT_01689e54;
    DAT_01689e40 = &DAT_01689e54;
    _DAT_01689e48 = &DAT_01689e6c;
    FUN_00c33da0(&DAT_01689e40,(undefined4 *)&DAT_01689e54,6,&local_4);
    _atexit((_func_4879 *)&DAT_013c3050);
  }
  if (DAT_01689e3c == '\0') {
    puVar5 = (undefined4 *)(DAT_01689e6c + 4);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f8299a,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    puVar5 = (undefined4 *)(DAT_01689e6c + 8);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f8353b,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    *(undefined4 *)(DAT_01689e6c + 0xc) = 0;
    puVar5 = (undefined4 *)(DAT_01689e6c + 0x10);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f827ce,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    puVar5 = (undefined4 *)(DAT_01689e6c + 0x14);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f827d5,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    *(undefined4 *)(DAT_01689e40 + 4) = *(undefined4 *)(DAT_01689e6c + 4);
    *(undefined4 *)(DAT_01689e40 + 8) = *(undefined4 *)(DAT_01689e6c + 8);
    *(undefined4 *)(DAT_01689e40 + 0xc) = 0;
    *(undefined4 *)(DAT_01689e40 + 0x10) = *(undefined4 *)(DAT_01689e6c + 0x10);
    *(undefined4 *)(DAT_01689e40 + 0x14) = 0;
    *(int *)(DAT_01689e6c + 4) = *(int *)(DAT_01689e6c + 4) + *(int *)(DAT_01689e6c + 0x14);
    *(undefined4 *)(DAT_01689e6c + 0x14) = 0;
    DAT_01689e3c = '\x01';
  }
  piVar3 = (int *)&DAT_01689e6c;
  if (param_1 == '\0') {
    piVar3 = (int *)&DAT_01689e40;
  }
  iVar4 = FUN_00ba7320(piVar3);
  if (iVar4 == 6) {
    iVar4 = 1;
  }
  return iVar4;
}
#undef local_4
#undef _DAT_01689e44
#undef _DAT_01689e48
#undef _DAT_01689e70
#undef _DAT_01689e74
#undef _DAT_01689e98

// FUN_00bb3a40 @ 0x00bb3a40 (SporeApp(V2).c:1234893) [frame, vcall_this]
int FUN_00bb3a40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  local_30 = local_1c;
  local_34 = 0;
  local_2c = local_30;
  FUN_00c33da0(&local_30,local_30,7,&local_34);
  puVar1 = param_1;
  if ((*param_1 >> 2 & 1) != 0) {
    puVar5 = local_30 + 2;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b188,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 3 & 1) != 0) {
    puVar5 = local_30 + 3;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c378c2,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 4 & 1) != 0) {
    puVar5 = local_30 + 4;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b131,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 5 & 1) != 0) {
    puVar5 = local_30 + 5;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b133,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 1 & 1) != 0) {
    puVar5 = local_30 + 1;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c378fc,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  puVar5 = local_30;
  if ((*puVar1 & 1) != 0) {
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c37907,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 6 & 1) != 0) {
    puVar5 = local_30 + 6;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x42a2267,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  iVar4 = FUN_00ba7320((int *)&local_30);
  if (iVar4 == 7) {
    iVar4 = 2;
  }
  return iVar4;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c

// FUN_00bb3c70 @ 0x00bb3c70 (SporeApp(V2).c:1234990) [code_label, frame, vcall_this]
#undef DAT_0156c50c
#define DAT_0156c50c (*(undefined4 *)GIMG(0x156c50c))
int FUN_00bb3c70(void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00bb3cc0();
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint *puVar16;
  int **ppiVar17;
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar13 = DAT_0156c50c * DAT_0156c50c;
  local_6c = 0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  local_70 = 0;
  FUN_00e25bd0(&local_44,(int *)0x0,(int *)0x0);
  local_60 = (int)local_40 - (int)local_44 >> 2;
LAB_00bb3cc0: ;
  do {
    do {
      do {
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        fVar12 = (float10)700.0;
        fVar11 = fVar11 * (float10)1400.0 - fVar12;
        if ((fVar11 < fVar12) && (fVar12 = fVar11, fVar11 < (float10)-700.0)) {
          fVar12 = (float10)-700.0;
        }
        fVar1 = (float)fVar12;
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        fVar12 = (float10)700.0;
        fVar11 = fVar11 * (float10)1400.0 - fVar12;
        if ((fVar11 < fVar12) && (fVar12 = fVar11, fVar11 < (float10)-700.0)) {
          fVar12 = (float10)-700.0;
        }
        fVar2 = (float)fVar12;
        fVar14 = fVar2 * fVar2 + fVar1 * fVar1;
      } while ((fVar14 < fVar13) || (490000.0 < fVar14));
      uVar7 = 0;
      uVar9 = *(int *)((int)param_1 + 0xf4) - *(int *)((int)param_1 + 0xf0) >> 2;
      bVar10 = true;
      if (uVar9 != 0) {
        do {
          iVar4 = *(int *)(*(int *)((int)param_1 + 0xf0) + uVar7 * 4);
          pfVar3 = (float *)FUN_005c65e0(iVar4);
          fVar14 = *pfVar3;
          iVar4 = FUN_005c65e0(iVar4);
          fVar15 = *(float *)(iVar4 + 4) - fVar2;
          if (fVar15 * fVar15 + (fVar14 - fVar1) * (fVar14 - fVar1) < 100.0) {
            bVar10 = false;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar9);
      }
      uVar9 = 0;
      uVar7 = *(int *)((int)param_1 + 0xe0) - *(int *)((int)param_1 + 0xdc) >> 2;
      if (uVar7 != 0) {
        do {
          iVar4 = *(int *)(*(int *)((int)param_1 + 0xdc) + uVar9 * 4);
          pfVar3 = (float *)FUN_005c65e0(iVar4);
          fVar14 = *pfVar3;
          iVar4 = FUN_005c65e0(iVar4);
          fVar15 = *(float *)(iVar4 + 4) - fVar2;
          if (fVar15 * fVar15 + (fVar14 - fVar1) * (fVar14 - fVar1) < 100.0) {
            bVar10 = false;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar7);
      }
      piVar8 = local_40;
    } while ((!bVar10) && (uVar7 = local_70 + 1, bVar10 = local_70 < 1000, local_70 = uVar7, bVar10)
            );
    local_14 = 0;
    local_4 = 0;
    local_8 = 0xbf800000;
    local_c = 0x41200000;
    local_18 = 0x3f;
    local_1c = 0x10;
    local_10 = 0;
    for (piVar5 = FUN_006782c0(local_40,local_40,local_44); piVar5 < piVar8; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    local_40 = piVar8 + -local_60;
    local_48 = 0;
    local_50 = fVar1;
    local_4c = fVar2;
    FUN_00bb1080(param_1,&local_50,&local_1c,&local_44);
    if ((int)local_40 - (int)local_44 >> 2 == 0) {
      uVar7 = local_70 + 1;
      bVar10 = local_70 < 1000;
      local_60 = 0;
      local_70 = uVar7;
      if (bVar10) goto LAB_00bb3cc0;
    }
    local_60 = (int)local_40 - (int)local_44 >> 2;
    piVar8 = (int *)0x0;
    piVar5 = (int *)0x0;
    piStack_30 = (int *)0x0;
    uStack_28 = 0;
    local_64 = 0;
    iVar4 = local_6c;
    piVar6 = piVar8;
    if (local_60 != 0) {
      do {
        iVar4 = local_44[local_64];
        if (*(char *)(iVar4 + 0xac) == '\0') {
          local_10 = 0;
          local_c = 0x41a00000;
          local_1c = 0x1fff;
          local_18 = 0x3f;
          local_14 = 0;
          local_4 = 0;
          local_8 = 0x40400000;
          for (piVar6 = FUN_006782c0(piVar5,piVar5,piVar8); piVar6 < piVar5; piVar6 = piVar6 + 1) {
            if ((int *)*piVar6 != (int *)0x0) {
              (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
            }
          }
          piStack_2c = piVar5 + -((int)piVar5 - (int)piVar8 >> 2);
          ppiVar17 = &piStack_30;
          puVar16 = &local_1c;
          pfVar3 = (float *)FUN_005c65e0(iVar4);
          FUN_00bb1080(param_1,pfVar3,puVar16,ppiVar17);
          piVar8 = piStack_30;
          piVar5 = piStack_2c;
          piVar6 = piStack_30;
          if (0x13 < (uint)((int)piStack_2c - (int)piStack_30 >> 2)) break;
        }
        local_64 = local_64 + 1;
        iVar4 = local_6c;
        piVar6 = piVar8;
      } while (local_64 < local_60);
    }
    for (; local_6c = iVar4, piVar8 < piVar5; piVar8 = piVar8 + 1) {
      if ((int *)*piVar8 != (int *)0x0) {
        (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
      }
      iVar4 = local_6c;
    }
    if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
      FUN_00f47380((int)piVar6);
    }
    if ((local_6c != 0) || (bVar10 = 999 < local_70, local_70 = local_70 + 1, bVar10)) {
      piVar8 = local_44;
      if (local_44 < local_40) {
        do {
          if ((int *)*piVar8 != (int *)0x0) {
            (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 < local_40);
      }
      if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
        FUN_00f47380((int)local_44);
      }
      return local_6c;
    }
  } while( true );
}
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_30
#undef piStack_2c
#undef uStack_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0156c50c
#define DAT_0156c50c (*(float *)GIMG(0x156c50c))

// FUN_00bb4100 @ 0x00bb4100
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float *' from type 'float' @@ DAT_0156c49c = *pfVar11; */
void FUN_00bb4100_ghidra(void *this, void *param_1, uint *param_2, int param_3_)
{
  ghidra_unimplemented("FUN_00bb4100_ghidra");
}
#if 0
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  byte bVar12;
  int *piVar13;
  float10 fVar14;
  uint uVar15;
  bool bStack_85;
  int *piStack_84;
  char cStack_7d;
  void *local_7c;
  char cStack_77;
  char cStack_76;
  char cStack_75;
  int *local_74;
  float fStack_70;
  uint uStack_6c;
  int *local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  void *pvStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  uint uStack_38;
  float *pfStack_34;
  undefined4 *puStack_30;
  float *pfStack_2c;
  int iStack_28;
  int *apiStack_24 [2];
  int iStack_1c;
  int aiStack_10 [2];
  int iStack_8;
  
  piVar13 = local_74;
  local_7c = this;
  if (((*(int **)((int)this + 0x1a0) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))(0x2cdd894,&local_68),
      piVar13 = local_74, cVar1 != '\0')) && (*(short *)((int)local_68 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_68);
    piVar13 = (int *)*puVar4;
  }
  piVar9 = local_74;
  if (((*(int **)((int)this + 0x1a0) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))(0x2cdd8d3,&local_68),
      piVar9 = local_74, cVar1 != '\0')) && (*(short *)((int)local_68 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_68);
    piVar9 = (int *)*puVar4;
  }
  if (((int)piVar13 < 1) && (bVar2 = FUN_00bb9af0(param_1,0x1000), bVar2)) {
    piVar13 = (int *)&DAT_00000001;
  }
  if (param_3 == '\0') {
    iVar6 = FUN_00a68fb0(&DAT_01601760,(uint)((int)piVar9 + (1 - (int)piVar13)));
    piVar9 = (int *)(iVar6 + (int)piVar13);
  }
  local_68 = piVar9;
  fVar5 = (float)FUN_00bb9ae0((int)param_1);
  if (param_2 != (uint *)0x0) {
    bVar12 = SUB41(fVar5,0) & 0x1f;
    if ((param_2[1] & 1 << bVar12) != 0) {
      uStack_48 = (uint)((1 << bVar12 & param_2[2]) == 0);
      goto LAB_00bb420d;
    }
    param_2 = (uint *)0x0;
  }
  uStack_48 = 0xffffffff;
LAB_00bb420d:
  fStack_70 = fVar5;
  pvStack_44 = (void *)FUN_004010a0();
  iVar6 = png_get_error_ptr_240dc0((int)param_1);
  iStack_28 = iVar6;
  fVar14 = FUN_00c84c60(iVar6,0);
  DAT_0156c490 = (float)fVar14;
  fVar14 = FUN_00c84c60(iVar6,1);
  DAT_0156c494 = (float)fVar14;
  fVar14 = FUN_00c84c60(iVar6,2);
  DAT_0156c498 = (float)fVar14;
  fStack_54 = DAT_0156c498 + 100.0;
  fStack_58 = 400.0;
  pfVar11 = &fStack_54;
  if (DAT_0156c498 + 100.0 <= 400.0) {
    pfVar11 = &fStack_58;
  }
  DAT_0156c49c = *pfVar11;
  fStack_64 = DAT_0156c498 - DAT_0156c494;
  uStack_38 = 0x3c;
  iStack_50 = 2;
  iStack_4c = 3;
  cStack_75 = '\0';
  bStack_85 = false;
  if (((fVar5 == 7.00649e-45) && (uVar7 = FUN_00b1fdb0((int)param_1), uVar7 != 0xffffffff)) &&
     (iVar6 = FUN_00ba9370(local_7c,uVar7), iVar6 != 0)) {
    pvVar8 = (void *)FUN_00c30c60(iVar6);
    cStack_75 = param_1 == pvVar8;
    bStack_85 = FUN_00c308b0(iVar6);
  }
  uStack_6c = 0;
  if (0 < (int)piVar9) {
    do {
      uVar7 = uStack_6c;
      if ((uStack_6c != 0) || (cStack_7d = '\x01', (int)fStack_70 < 2)) {
        cStack_7d = '\0';
      }
      cStack_77 = uStack_6c == uStack_48;
      if (cStack_7d == '\0') {
        if ((!(bool)cStack_77) || ((param_2[2] & 2) != 0)) goto LAB_00bb4342;
LAB_00bb4385:
        bVar2 = true;
      }
      else {
        if (1 < (int)fStack_70) goto LAB_00bb4385;
LAB_00bb4342:
        bVar2 = false;
      }
      bVar3 = fStack_64 <= 18.0;
      piStack_84 = (int *)0x7f;
      if ((((iStack_28 == 5) || (iStack_28 == 7)) || (iStack_28 == 8)) || (iStack_28 == 9)) {
        piStack_84 = (int *)0x4f;
      }
      if ((bool)cStack_77) {
        piStack_84 = (int *)*param_2;
      }
      if (!bVar2) goto LAB_00bb448b;
      if (fStack_70 == 2.8026e-45) {
        uVar15 = *(uint *)((int)local_7c + 0x1a8);
LAB_00bb4483:
        FUN_00ba6a40(uVar15,(uint *)&piStack_84);
      }
      else {
        if (fStack_70 == 5.60519e-45) {
          uVar15 = *(uint *)((int)local_7c + 0x1ac);
          goto LAB_00bb4483;
        }
        if (fStack_70 == 7.00649e-45) {
          bVar2 = FUN_00bb9af0(param_1,0x100);
          if (!bVar2) {
            if ((cStack_7d == '\0') || (cStack_75 == '\0')) {
              if (bStack_85 == false) {
                uVar15 = *(uint *)((int)local_7c + 0x1b0);
              }
              else {
                uVar15 = *(uint *)((int)local_7c + 0x1b8);
              }
            }
            else if (bStack_85 == false) {
              uVar15 = *(uint *)((int)local_7c + 0x1b4);
            }
            else {
              uVar15 = *(uint *)((int)local_7c + 0x1b8);
            }
            goto LAB_00bb4483;
          }
          piStack_84 = (int *)((uint)piStack_84 & 0xfffffffc);
        }
      }
LAB_00bb448b:
      pvVar8 = local_7c;
      if (bVar3) {
        piStack_84 = (int *)((uint)piStack_84 & 0xffffff87);
      }
      if ((iStack_50 < 1) || (uVar7 == 0)) {
        piStack_84 = (int *)((uint)piStack_84 & 0xfffffffe);
      }
      if ((iStack_4c < 1) || (uVar7 == 0)) {
        piStack_84 = (int *)((uint)piStack_84 & 0xfffffffd);
      }
      iVar6 = FUN_00bb3a40(local_7c,(uint *)&piStack_84);
      piStack_84 = (int *)0x0;
      FUN_00ba61b0((uint)*(byte *)((int)param_1 + 0xac) * 0x1000000 + *(int *)((int)param_1 + 0x70),
                   (int *)&piStack_84);
      piVar9 = FUN_005ecf80(pvStack_44,aiStack_10,0x7e1310a);
      piVar13 = piStack_84;
      if (piVar9 != piStack_84 + 6) {
        FUN_00423650(piStack_84 + 6,(void *)*piVar9,(undefined2 *)piVar9[1]);
      }
      if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
        FUN_00f47380(aiStack_10[0]);
      }
      piVar13[10] = iVar6;
      piVar13[0xb] = 0;
      *(char *)((int)param_1 + 0xac) = *(char *)((int)param_1 + 0xac) + '\x01';
      FUN_00ba64a0(piVar13);
      if ((((piVar13[10] < 0) || (1 < piVar13[10])) && (cStack_77 != '\0')) &&
         (*(char *)((int)param_2 + 0xf) != '\0')) {
        FUN_00badd10(pvVar8,(int)piVar13,(int *)param_2);
      }
      iVar6 = piVar13[10];
      if (((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) {
        bVar2 = false;
        cStack_76 = '\0';
      }
      else {
        fStack_64 = fStack_64 - 18.0;
        bVar2 = true;
        cStack_76 = '\x01';
      }
      fVar5 = fStack_70;
      if (cStack_7d == '\0') {
        if (cStack_77 != '\0') {
          fVar5 = (float)FUN_00ba6fc0(local_7c,fStack_70,param_2 + 2);
          goto LAB_00bb46a8;
        }
        switch(iVar6) {
        default:
          goto switchD_00bb45fb_caseD_0;
        case 2:
          bVar3 = bStack_85;
          break;
        case 3:
        case 4:
        case 5:
          bVar3 = bStack_85 == false;
        }
        if (bVar3 == false) {
switchD_00bb45fb_caseD_0:
          fVar5 = 0.0;
          if (iVar6 != 2) goto LAB_00bb46a8;
        }
        else {
          bVar3 = FUN_00bb9af0(param_1,0x100);
          if ((!bVar3) && (fStack_70 == 7.00649e-45)) {
            fStack_58 = 0.3;
            if ((*(int **)((int)local_7c + 0x1a0) != (int *)0x0) &&
               ((cVar1 = (**(code **)(**(int **)((int)local_7c + 0x1a0) + 0x24))
                                   (0x3e99308,&puStack_30), cVar1 != '\0' &&
                (*(short *)((int)puStack_30 + 0x12) == 0xd)))) {
              pfVar11 = (float *)FUN_0041ea70(puStack_30);
              fStack_58 = *pfVar11;
              if (fStack_58 <= 0.0) goto LAB_00bb46a3;
            }
            fVar14 = FUN_009360d0((int *)&DAT_01601760);
            if (fVar14 < (float10)fStack_58) {
              fVar5 = 7.00649e-45;
              goto LAB_00bb46a8;
            }
          }
        }
LAB_00bb46a3:
        fVar5 = 1.4013e-45;
      }
LAB_00bb46a8:
      piVar13[0x65] = (int)fVar5;
      FUN_00b8dab0((int)piVar13);
      pvVar8 = local_7c;
      fStack_5c = 0.0;
      fStack_60 = 0.0;
      if (piVar13[10] == 0) {
        iStack_50 = iStack_50 + -1;
        fStack_60 = 0.0;
        fStack_5c = 0.0;
      }
      else {
        piVar9 = *(int **)((int)local_7c + 0x1a0);
        if (piVar13[10] == 1) {
          if (((piVar9 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar9 + 0x24))(0x37d3ee5,&pfStack_40), cVar1 != '\0')) &&
             (*(short *)((int)pfStack_40 + 0x12) == 0xd)) {
            pfVar11 = pfStack_40;
            if (((uint)pfStack_40[4] & 0x30) != 0) {
              pfVar11 = (float *)*pfStack_40;
            }
            fStack_5c = *pfVar11;
          }
          piVar9 = *(int **)((int)pvVar8 + 0x1a0);
          if (((piVar9 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar9 + 0x24))(0x37d3eee,&pfStack_3c), cVar1 != '\0')) &&
             (*(short *)((int)pfStack_3c + 0x12) == 0xd)) {
            pfVar11 = pfStack_3c;
            if (((uint)pfStack_3c[4] & 0x30) != 0) {
              pfVar11 = (float *)*pfStack_3c;
            }
            fStack_60 = *pfVar11;
          }
          iStack_4c = iStack_4c + -1;
        }
        else {
          if (((piVar9 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar9 + 0x24))(0x3e99069,&pfStack_2c), cVar1 != '\0')) &&
             (*(short *)((int)pfStack_2c + 0x12) == 0xd)) {
            pfVar11 = pfStack_2c;
            if (((uint)pfStack_2c[4] & 0x30) != 0) {
              pfVar11 = (float *)*pfStack_2c;
            }
            fStack_5c = *pfVar11;
          }
          piVar9 = *(int **)((int)pvVar8 + 0x1a0);
          if (((piVar9 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar9 + 0x24))(0x37d3ef2,&pfStack_34), cVar1 != '\0')) &&
             (*(short *)((int)pfStack_34 + 0x12) == 0xd)) {
            pfVar11 = pfStack_34;
            if (((uint)pfStack_34[4] & 0x30) != 0) {
              pfVar11 = (float *)*pfStack_34;
            }
            fStack_60 = *pfVar11;
          }
          uStack_6c = uStack_6c + 1;
        }
      }
      if (((bVar2) && (fStack_64 < 30.0)) || (fStack_5c <= 0.0)) {
LAB_00bb482c:
        bVar2 = false;
      }
      else if (param_3 == '\0') {
        fVar14 = FUN_009360d0((int *)&DAT_01601760);
        if ((float10)fStack_5c <= fVar14) goto LAB_00bb482c;
        bVar2 = true;
      }
      else {
        bVar2 = true;
      }
      if ((0.0 < fStack_60) &&
         (fVar14 = FUN_009360d0((int *)&DAT_01601760), fVar14 < (float10)fStack_60)) {
        piVar13[0xb] = piVar13[0xb] | 2;
      }
      if (bVar2) {
        if (cStack_76 != '\0') {
          fStack_64 = fStack_64 - 30.0;
        }
        piStack_84 = (int *)0x0;
        FUN_00ba61b0((uint)*(byte *)((int)param_1 + 0xac) * 0x1000000 +
                     *(int *)((int)param_1 + 0x70),(int *)&piStack_84);
        piVar10 = FUN_005ecf80(pvStack_44,(int *)apiStack_24,0x7e1310a);
        piVar9 = piStack_84;
        if (piVar10 != piStack_84 + 6) {
          FUN_00423650(piStack_84 + 6,(void *)*piVar10,(undefined2 *)piVar10[1]);
        }
        if ((2 < (int)(iStack_1c - (int)apiStack_24[0] & 0xfffffffeU)) &&
           (apiStack_24[0] != (int *)0x0)) {
          FUN_00f47380((int)apiStack_24[0]);
        }
        pvVar8 = local_7c;
        piVar9[0xb] = 4;
        iVar6 = FUN_00bb3a40(local_7c,&uStack_38);
        piVar9[10] = iVar6;
        switch(iVar6) {
        default:
          goto switchD_00bb4907_caseD_0;
        case 2:
          bVar2 = bStack_85;
          break;
        case 3:
        case 4:
        case 5:
          bVar2 = bStack_85 == false;
        }
        if ((bVar2 == false) || (fStack_70 != 7.00649e-45)) {
switchD_00bb4907_caseD_0:
          iVar6 = 1;
        }
        else {
          fStack_54 = 0.3;
          if ((*(int **)((int)pvVar8 + 0x1a0) != (int *)0x0) &&
             ((cVar1 = (**(code **)(**(int **)((int)pvVar8 + 0x1a0) + 0x24))(0x3e99308,&local_74),
              cVar1 != '\0' && (*(short *)((int)local_74 + 0x12) == 0xd)))) {
            pfVar11 = (float *)FUN_0041ea70(local_74);
            fStack_54 = *pfVar11;
            if (fStack_54 <= 0.0) goto switchD_00bb4907_caseD_0;
          }
          fVar14 = FUN_009360d0((int *)&DAT_01601760);
          iVar6 = 5;
          if ((float10)fStack_54 <= fVar14) goto switchD_00bb4907_caseD_0;
        }
        piVar9[0x65] = iVar6;
        *(char *)((int)param_1 + 0xac) = *(char *)((int)param_1 + 0xac) + '\x01';
        FUN_00ba64a0(piVar9);
        uStack_6c = uStack_6c + 1;
        (**(code **)(*piVar9 + 4))();
      }
      iVar6 = FUN_00b8dab0((int)piVar13);
      if (1 < iVar6) {
        iVar6 = FUN_00b8dab0((int)piVar13);
        FUN_00b96f40(piVar13,iVar6);
      }
      (**(code **)(*piVar13 + 4))();
    } while ((int)uStack_6c < (int)local_68);
  }
  bVar2 = FUN_00bb9af0(param_1,0x1000);
  if (bVar2) {
    piVar13 = FUN_00bba790((int)param_1);
    FUN_00b93c60(apiStack_24,piVar13[1] - *piVar13 >> 2);
    FUN_00829110((int *)&local_74,(int *)*piVar13,(int *)piVar13[1],(int)apiStack_24[0]);
    FUN_00babaf0(apiStack_24[0],local_74,local_74);
    for (piVar13 = apiStack_24[0]; piVar9 = apiStack_24[0], piVar13 != local_74;
        piVar13 = piVar13 + 1) {
      iVar6 = *piVar13;
      if ((*(int *)(iVar6 + 0x28) != 0) && (*(int *)(iVar6 + 0x28) != 1)) {
        pvVar8 = (void *)FUN_00b3d3d0();
        FUN_0103aa00(pvVar8,iVar6);
        break;
      }
    }
    for (; piVar9 < local_74; piVar9 = piVar9 + 1) {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))();
      }
    }
    if ((apiStack_24[0] != (int *)0x0) && (apiStack_24[0][-1] != 0)) {
      FUN_00f47380((int)apiStack_24[0]);
    }
  }
  return;
#endif

// FUN_00bb4af0 @ 0x00bb4af0 (SporeApp(V2).c:1235607)
void FUN_00bb4af0(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if (*(char *)((int)param_1 + 0xac) == '\0') {
    iVar2 = png_get_error_ptr_240dc0((int)param_1);
    uVar3 = CanHavePlanets(iVar2);
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_00b3d380();
      uVar5 = FUN_00b316c0(iVar2);
      uVar5 = __aulldiv((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),60000,0);
      *(int *)((int)param_1 + 0xc) = (int)uVar5;
      piVar1 = *(int **)((int)this + 0xe0);
      piVar4 = *(int **)((int)this + 0xdc);
      if (piVar4 != piVar1) {
        do {
          if ((void *)*piVar4 == param_1) break;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar1);
        if (piVar4 != piVar1) {
          FUN_00bf3420((void *)((int)this + 0xdc),piVar4);
          iVar2 = FUN_00bb3800(this,'\0');
          FUN_00bb9ad0(param_1,iVar2);
        }
      }
      FUN_00bb9b00(param_1,1,'\0');
      FUN_00bba500((int)param_1);
      FUN_00bb4100(this,param_1,param_2,'\0');
    }
  }
  return;
}

// FUN_00bb4ba0 @ 0x00bb4ba0 (SporeApp(V2).c:1235650) [ci_lift, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
#undef _DAT_01689640
#undef _DAT_01689644
#define _DAT_01689640 (*(undefined4 *)GIMG(0x1689640))
#define _DAT_01689644 (*(undefined4 *)GIMG(0x1689644))
undefined4 FUN_00bb4ba0_ghidra(int *****param_1)
{
  GHIDRA_FRAME(0x14b8);
  undefined4 stack0xffffeb40;
  int *piVar1;
  int *piVar2;
  int iVar3;
  tm *ptVar4;
  int ***pppiVar5;
  undefined **ppuVar6;
  int ****ppppiVar7;
  int *****pppppiVar8;
  int ****ppppiVar9;
  undefined4 *puVar10;
  int *piVar11;
#define auStack_14b8 GHIDRA_FARR(undefined4, [2], 0x14b8)
#define piStack_14b0 GHIDRA_FVAR(int *, 0x14b0)
#define ppppiStack_14ac GHIDRA_FVAR(int ****, 0x14ac)
#define uStack_14a8 GHIDRA_FVAR(undefined4, 0x14a8)
#define ppppiStack_14a4 GHIDRA_FVAR(int ****, 0x14a4)
#define puStack_14a0 GHIDRA_FVAR(undefined *, 0x14a0)
#define puStack_149c GHIDRA_FVAR(undefined2 *, 0x149c)
#define puStack_1494 GHIDRA_FVAR(undefined *, 0x1494)
#define puStack_1490 GHIDRA_FVAR(undefined *, 0x1490)
#define puStack_148c GHIDRA_FVAR(undefined2 *, 0x148c)
#define auStack_1484 GHIDRA_FARR(undefined4, [9], 0x1484)
#define aiStack_1460 GHIDRA_FARR(int, [11], 0x1460)
#define iStack_1434 GHIDRA_FVAR(int, 0x1434)
#define auStack_142c GHIDRA_FARR(undefined1, [2580], 0x142c)
#define auStack_a18 GHIDRA_FARR(undefined1, [2580], 0xa18)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbb4baa;
  if (*(char *)(param_1 + 0x87) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  BannerList_Match((int)param_1);
  FUN_00bac3a0(param_1);
  FUN_00baf880((int)param_1);
  piVar2 = (int *)FUN_00f48a80();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"PlanetScripts");
  iVar3 = FUN_01021300();
  if (iVar3 != 0) {
    if (param_1[0x77] != (int ****)0x0) {
      _time64((__time64_t *)0x0);
      ptVar4 = _localtime64((__time64_t *)&stack0xffffeb40);
      if (ptVar4 == (tm *)0x0) {
        ppppiVar9 = param_1[0x77];
        ppppiVar9[6] = (int ***)0x0;
        ppppiVar9[7] = (int ***)0x0;
        ppppiVar9[8] = (int ***)0x0;
        ppppiVar9[9] = (int ***)0x0;
        ppppiVar9[10] = (int ***)0x0;
        ppppiVar9[0xb] = (int ***)0x0;
        ppppiVar9[0xc] = (int ***)0x0;
        ppppiVar9[0xd] = (int ***)0x0;
        ppppiVar9[0xe] = (int ***)0x0;
      }
      else {
        ppppiVar9 = param_1[0x77] + 6;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppppiVar9 = (int ***)ptVar4->tm_sec;
          ptVar4 = (tm *)&ptVar4->tm_min;
          ppppiVar9 = ppppiVar9 + 1;
        }
      }
      param_1[0x77][4] = (int ***)0x25;
      param_1[0x77][5] = (int ***)0x3;
      FUN_00bb9b00(param_1[0x77],2,'\x01');
      FUN_00bb9b80((int)param_1[0x77]);
    }
    iVar3 = FUN_01021300();
    iVar3 = FUN_00c30c60(iVar3);
    if (iVar3 == 0) {
      pppiVar5 = (int ***)FUN_01021240();
    }
    else {
      iVar3 = FUN_01021300();
      pppiVar5 = (int ***)FUN_00c30c60(iVar3);
    }
    if (pppiVar5 != (int ***)0x0) {
      ppppiVar9 = param_1[0x38];
      ppppiVar7 = param_1[0x37];
      if (ppppiVar7 != ppppiVar9) {
        do {
          if (*ppppiVar7 == pppiVar5) break;
          ppppiVar7 = ppppiVar7 + 1;
        } while (ppppiVar7 != ppppiVar9);
        if (ppppiVar7 != ppppiVar9) {
          FUN_00bf3420(param_1 + 0x37,(int *)ppppiVar7);
        }
      }
    }
    FUN_01021370();
  }
  piVar2 = FUN_00688fa0(L"stars.db.tmp");
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    FUN_00693d60(auStack_14b8,piVar2,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_14b8);
    ppppiStack_14a4 = (int ****)&_Src_01667bac;
    puStack_14a0 = &_Src_01667bac;
    puStack_1494 = &_Src_01667bac;
    puStack_1490 = &_Src_01667bac;
    ppppiStack_14ac = param_1[0x1a];
    puStack_149c = &DAT_01667bae;
    puStack_148c = &DAT_01667bae;
    if (param_1 + 0x1b != &ppppiStack_14a4) {
      FUN_00423650(&ppppiStack_14a4,param_1[0x1b],(undefined2 *)param_1[0x1c]);
    }
    pppppiVar8 = param_1 + 0x1f;
    puVar10 = auStack_1484;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *pppppiVar8;
      pppppiVar8 = pppppiVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    uStack_14a8 = 0x250003;
    ppuVar6 = (undefined **)EA_ConvertToString16(aiStack_1460 + 9,(LPCWSTR)"1.3.0.22",0xffffffff);
    if (ppuVar6 != &puStack_1494) {
      FUN_00423650(&puStack_1494,*ppuVar6,(undefined2 *)ppuVar6[1]);
    }
    if ((2 < (int)(iStack_1434 - aiStack_1460[9] & 0xfffffffeU)) && (aiStack_1460[9] != 0)) {
      FUN_00f47380(aiStack_1460[9]);
    }
    _time64((__time64_t *)0x0);
    ptVar4 = _localtime64((__time64_t *)&stack0xffffeb40);
    piVar1 = piStack_14b0;
    if (ptVar4 == (tm *)0x0) {
      aiStack_1460[0] = 0;
      aiStack_1460[1] = 0;
      aiStack_1460[2] = 0;
      aiStack_1460[3] = 0;
      aiStack_1460[4] = 0;
      aiStack_1460[5] = 0;
      aiStack_1460[6] = 0;
      aiStack_1460[7] = 0;
      aiStack_1460[8] = 0;
    }
    else {
      piVar11 = aiStack_1460;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar11 = ptVar4->tm_sec;
        ptVar4 = (tm *)&ptVar4->tm_min;
        piVar11 = piVar11 + 1;
      }
    }
    FUN_00692f90(auStack_142c,&ppppiStack_14ac,((int)GIMG(0x1689c50)),0x1a80d26);
    FUN_00692900(auStack_142c,piVar1);
    _DAT_01689644 = FUN_00b3d380();
    _DAT_01689640 = param_1[0x81];
    iVar3 = FUN_004010a0();
    FUN_00b21da0((void *)(iVar3 + 0x3c0),((int)GIMG(0x156c64c)));
    FUN_00692f90(auStack_a18,param_1,((int)GIMG(0x156c668)),0x1a80d26);
    FUN_00692900(auStack_a18,piStack_14b0);
    iVar3 = FUN_004010a0();
    FUN_00b21da0((void *)(iVar3 + 0x3c0),((int)GIMG(0x156c64c)));
    FUN_00d167e0((int)&ppppiStack_14ac);
    FUN_00693900(auStack_14b8);
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  (**(code **)(piVar2[1] + 0x1c))((void *)(piVar2 + 1));
  (**(code **)(piVar2[1] + 8))((void *)(piVar2 + 1));
  FUN_006891f0(L"stars.db.tmp",L"stars.db");
                    // WARNING: Could not recover jumptable at 0x00bb4f24. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_14b8
#undef piStack_14b0
#undef ppppiStack_14ac
#undef uStack_14a8
#undef ppppiStack_14a4
#undef puStack_14a0
#undef puStack_149c
#undef puStack_1494
#undef puStack_1490
#undef puStack_148c
#undef auStack_1484
#undef aiStack_1460
#undef iStack_1434
#undef auStack_142c
#undef auStack_a18
#undef uStack_4
#undef _DAT_01689640
#undef _DAT_01689644

// FUN_00bb4f30 @ 0x00bb4f30 (SporeApp(V2).c:1235823) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00bb4f30_ghidra(void *this, float *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x90);
  char param_3 = (char)param_3_;
  extern uint LAB_00bb53c1();
  extern uint LAB_00bb5454();
  extern uint LAB_00bb54aa();
  extern uint LAB_00bb559f();
  float fVar1;
  int *******pppppppiVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  void *pvVar6;
  int iVar7;
  int *****pppppiVar8;
  int ******ppppppiVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  int *******pppppppiVar14;
  float *pfVar15;
  float *pfVar16;
  undefined4 *puVar17;
  float10 fVar18;
  int *piVar19;
  uint *puVar20;
  float **ppfVar21;
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *******, 0x8c)
#define local_88 GHIDRA_FVAR(int *******, 0x88)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(float *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define pfStack_74 GHIDRA_FVAR(float *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(float *, 0x68)
#define local_64 GHIDRA_FVAR(float *, 0x64)
#define local_60 GHIDRA_FVAR(float *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define pfStack_4c GHIDRA_FVAR(float *, 0x4c)
#define pfStack_48 GHIDRA_FVAR(float *, 0x48)
#define pfStack_44 GHIDRA_FVAR(float *, 0x44)
#define pfStack_38 GHIDRA_FVAR(float *, 0x38)
#define pfStack_34 GHIDRA_FVAR(float *, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar5 = false;
  local_80 = this;
  if (ghidra_p2f((void *)(param_2)) <= 0.0) {
    iVar7 = FUN_00ffbe50();
    fVar18 = FUN_00ffbfc0(iVar7);
    param_2 = (int *)ghidra_f2p((float)fVar18);
    if (fVar18 <= (float10)0) {
      return;
    }
  }
  do {
    pvVar6 = local_80;
    piVar19 = *(int **)((int)local_80 + 200);
    local_50 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_2)) * 3.0));
    if (piVar19 != *(int **)((int)local_80 + 0xcc)) {
      do {
        puVar17 = (undefined4 *)*piVar19;
        if (puVar17 != (undefined4 *)piVar19[1]) {
          do {
            FUN_00bb9b00((void *)*puVar17,0x40000000,'\0');
            puVar17 = puVar17 + 1;
          } while (puVar17 != (undefined4 *)piVar19[1]);
        }
        piVar19 = piVar19 + 5;
      } while (piVar19 != *(int **)((int)pvVar6 + 0xcc));
    }
    local_1c = 0x1fff;
    local_18 = 0x3f;
    local_14 = 0;
    local_10 = 0xbf800000;
    local_c = (int *)0xbf800000;
    local_8 = 0xbf800000;
    local_4 = 0;
    pppppiVar8 = FUN_00bb0e90(param_1,&local_1c);
    local_8c = (int *******)&local_8c;
    local_88 = local_8c;
    ppppppiVar9 = (int ******)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (ppppppiVar9 + 2 != (int ******)0x0) {
      ppppppiVar9[2] = pppppiVar8;
    }
    *ppppppiVar9 = (int *****)&local_8c;
    ppppppiVar9[1] = (int *****)local_88;
    *local_88 = ppppppiVar9;
    local_88 = (int *******)ppppppiVar9;
    FUN_00bb9b00(pppppiVar8,0x40000000,'\x01');
    if ((int ********)local_8c != &local_8c) {
      do {
        ppppppiVar9 = local_8c[2];
        *local_8c[1] = (int *****)*local_8c;
        (*local_8c)[1] = (int *****)local_8c[1];
        FUN_00f47380((int)local_8c);
        ppfVar21 = &local_64;
        local_64 = (float *)0x0;
        local_60 = (float *)0x0;
        local_5c = 0;
        puVar20 = &local_1c;
        local_c = param_2;
        pfVar10 = (float *)FUN_005c65e0((int)ppppppiVar9);
        FUN_00bb1080(local_80,pfVar10,puVar20,ppfVar21);
        pfVar12 = local_60;
        pfVar16 = local_64;
        pppppppiVar14 = local_8c;
        pfVar10 = local_64;
        if ((int ********)local_8c != &local_8c) {
          do {
            pppppppiVar14 = (int *******)*pppppppiVar14;
          } while ((int ********)pppppppiVar14 != &local_8c);
        }
        for (; pfVar13 = pfVar16, pfVar10 != pfVar12; pfVar10 = pfVar10 + 1) {
          pppppiVar8 = (int *****)ghidra_f2p(*pfVar10);
          uVar11 = FUN_00c87040((int)pppppiVar8);
          if ((uVar11 & 0x40000000) == 0) {
            FUN_00bb9b00(pppppiVar8,0x40000000,'\x01');
            ppppppiVar9 = (int ******)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
            if (ppppppiVar9 + 2 != (int ******)0x0) {
              ppppppiVar9[2] = pppppiVar8;
            }
            *ppppppiVar9 = (int *****)&local_8c;
            ppppppiVar9[1] = (int *****)local_88;
            *local_88 = ppppppiVar9;
            local_88 = (int *******)ppppppiVar9;
          }
        }
        for (; pfVar13 < pfVar12; pfVar13 = pfVar13 + 1) {
          if ((int *)ghidra_f2p(*pfVar13) != (int *)0x0) {
            (**(code **)(*(int *)ghidra_f2p(*pfVar13) + 4))((void *)ghidra_f2p((*pfVar13)));
          }
        }
        if ((pfVar16 != (float *)0x0) && (pfVar16[-1] != 0.0)) {
          FUN_00f47380((int)pfVar16);
        }
      } while ((int ********)local_8c != &local_8c);
    }
    puVar17 = *(undefined4 **)((int)local_80 + 200);
    piVar19 = (int *)0x0;
    bVar4 = true;
    local_78 = (int *)0x0;
    local_70 = puVar17;
    if (puVar17 == *(undefined4 **)((int)local_80 + 0xcc)) {
LAB_00bb559f: ;
      bVar5 = true;
    }
    else {
      do {
        pfVar10 = (float *)*puVar17;
        local_68 = pfVar10;
        local_70 = puVar17;
        if (pfVar10 != (float *)puVar17[1]) {
          do {
            pfVar16 = (float *)ghidra_f2p(*pfVar10);
            local_7c = pfVar16;
            local_68 = pfVar10;
            uVar11 = FUN_00c87040((int)pfVar16);
            pfVar12 = local_64;
            if ((uVar11 >> 0x1e & 1) == 0) {
              ppfVar21 = &local_64;
              puVar20 = &local_1c;
              bVar4 = false;
              local_64 = (float *)0x0;
              local_60 = (float *)0x0;
              local_5c = 0;
              local_c = local_50;
              pfVar10 = (float *)FUN_005c65e0((int)pfVar16);
              FUN_00bb1080(local_80,pfVar10,puVar20,ppfVar21);
              pfVar13 = local_60;
              pfVar12 = local_64;
              for (pfVar10 = local_64; pfVar10 != local_60; pfVar10 = pfVar10 + 1) {
                if ((float *)ghidra_f2p(*pfVar10) == pfVar16) {
                  if (pfVar10 != local_60) {
                    if (pfVar10 + 1 < local_60) {
                      FUN_006782c0((int *)(pfVar10 + 1),(int *)local_60,(int *)pfVar10);
                    }
                    piVar19 = (int *)ghidra_f2p(pfVar13[-1]);
                    pfVar13 = pfVar13 + -1;
                    local_60 = pfVar13;
                    if (piVar19 != (int *)0x0) {
                      (**(code **)(*piVar19 + 4))((void *)(piVar19));
                    }
                  }
                  break;
                }
              }
              pfVar10 = (float *)0x0;
              pfStack_38 = (float *)0x0;
              pfStack_34 = (float *)0x0;
              pfStack_30 = (float *)0x0;
              pfStack_4c = (float *)0x0;
              pfStack_48 = (float *)0x0;
              pfStack_44 = (float *)0x0;
              pfStack_74 = local_7c;
              if (local_7c != (float *)0x0) {
                (**(code **)ghidra_f2p(*local_7c))((void *)(local_7c));
              }
              FUN_00aea5d0(&pfStack_4c,(int *)0x0,(int *)&pfStack_74);
              if (pfStack_74 != (float *)0x0) {
                (**(code **)((int)*pfStack_74 + 4))();
              }
              pfStack_74 = pfVar12;
              pfVar16 = (float *)0x0;
              pfVar15 = pfStack_48;
              if (pfVar12 == pfVar13) {
LAB_00bb5454: ;
                pfVar10 = local_7c;
                ppfVar21 = &local_64;
                pfVar12 = (float *)FUN_005c65e0((int)local_7c);
                iVar7 = FUN_00ba71b0(pfVar12,(int *)ppfVar21);
                piVar19 = local_50;
                if (iVar7 != 0) {
                  pfVar10 = (float *)FUN_005c65e0((int)pfVar10);
                  pfVar12 = (float *)FUN_005c65e0(iVar7);
                  fVar18 = FUN_010434e0(pfVar12,pfVar10);
                  piVar19 = (int *)ghidra_f2p((float)fVar18);
                  piStack_90 = piVar19;
                  pfVar10 = pfStack_4c;
                  pfVar12 = pfStack_4c;
                  pfVar13 = pfStack_48;
                  if (fVar18 <= (float10)ghidra_p2f((void *)(local_78))) goto joined_r0x00bb54bc;
                }
LAB_00bb54aa: ;
                local_78 = piVar19;
                pfVar10 = pfStack_4c;
                pfVar12 = pfStack_4c;
                pfVar13 = pfStack_48;
              }
              else {
                do {
                  piVar19 = (int *)ghidra_f2p(*pfStack_74);
                  uVar11 = FUN_00c87040((int)local_7c);
                  piStack_90 = piVar19;
                  if ((uVar11 >> 0x1e & 1) == 0) {
                    if (piVar19 != (int *)0x0) {
                      (**(code **)*piVar19)((void *)(piVar19));
                    }
                    pfVar16 = pfVar10;
                    if (pfVar15 < pfStack_44) {
                      pfVar12 = pfVar15 + 1;
                      pfStack_48 = pfVar12;
                      if (pfVar15 != (float *)0x0) {
                        *pfVar15 = ghidra_p2f((void *)(piVar19));
                        if (piVar19 == (int *)0x0) goto LAB_00bb53c1;
                        (**(code **)*piVar19)((void *)(piVar19));
                      }
                    }
                    else {
                      FUN_00aea5d0(&pfStack_4c,(int *)pfVar15,(int *)&piStack_90);
                      pfVar12 = pfStack_48;
                      piVar19 = piStack_90;
                    }
LAB_00bb53b4: ;
                    pfVar10 = pfVar16;
                    if (piVar19 != (int *)0x0) {
                      (**(code **)(*piVar19 + 4))((void *)(piVar19));
                    }
                  }
                  else {
                    if (piVar19 != (int *)0x0) {
                      (**(code **)*piVar19)((void *)(piVar19));
                    }
                    pfVar12 = pfVar15;
                    if (pfStack_30 <= pfVar10) {
                      FUN_00aea5d0(&pfStack_38,(int *)pfVar10,(int *)&piStack_90);
                      piVar19 = piStack_90;
                      pfVar16 = pfStack_34;
                      goto LAB_00bb53b4;
                    }
                    pfVar16 = pfVar10 + 1;
                    pfStack_34 = pfVar16;
                    if (pfVar10 == (float *)0x0) goto LAB_00bb53b4;
                    *pfVar10 = ghidra_p2f((void *)(piVar19));
                    pfVar10 = pfVar16;
                    if (piVar19 != (int *)0x0) {
                      (**(code **)*piVar19)((void *)(piVar19));
                      goto LAB_00bb53b4;
                    }
                  }
LAB_00bb53c1: ;
                  pfVar16 = pfStack_38;
                  pfStack_74 = pfStack_74 + 1;
                  pfVar15 = pfVar12;
                } while (pfStack_74 != pfVar13);
                if (pfStack_38 == pfVar10) goto LAB_00bb5454;
                piStack_6c = (int *)0x7f7fffff;
                pfVar10 = pfStack_38;
                do {
                  fVar1 = *pfVar10;
                  ppfVar21 = &pfStack_4c;
                  pfVar12 = (float *)FUN_005c65e0((int)fVar1);
                  iVar7 = FUN_00ba71b0(pfVar12,(int *)ppfVar21);
                  pfVar12 = (float *)FUN_005c65e0((int)fVar1);
                  pfVar13 = (float *)FUN_005c65e0(iVar7);
                  fVar18 = FUN_010434e0(pfVar13,pfVar12);
                  piStack_90 = (int *)ghidra_f2p((float)fVar18);
                  if (fVar18 < (float10)ghidra_p2f((void *)(piStack_6c))) {
                    piStack_6c = piStack_90;
                  }
                  pfVar10 = pfVar10 + 1;
                } while (pfVar10 != pfStack_34);
                piVar19 = piStack_6c;
                pfVar10 = pfStack_4c;
                pfVar12 = pfStack_4c;
                pfVar13 = pfStack_48;
                if (ghidra_p2f((void *)(local_78)) < ghidra_p2f((void *)(piStack_6c))) goto LAB_00bb54aa;
              }
joined_r0x00bb54bc: ;
              for (; pfVar3 = pfStack_48, pfVar15 = pfStack_4c, pfVar10 < pfStack_48;
                  pfVar10 = pfVar10 + 1) {
                pfStack_4c = pfVar12;
                pfStack_48 = pfVar13;
                if ((int *)ghidra_f2p(*pfVar10) != (int *)0x0) {
                  (**(code **)(*(int *)ghidra_f2p(*pfVar10) + 4))((void *)ghidra_f2p((*pfVar10)));
                }
                pfVar12 = pfStack_4c;
                pfVar13 = pfStack_48;
                pfStack_48 = pfVar3;
                pfStack_4c = pfVar15;
              }
              pfVar10 = pfVar16;
              pfStack_48 = pfVar13;
              pfVar3 = pfStack_34;
              if ((pfStack_4c != (float *)0x0) && (pfStack_4c[-1] != 0.0)) {
                pfStack_4c = pfVar12;
                FUN_00f47380((int)pfVar15);
                pfVar12 = pfStack_4c;
                pfVar3 = pfStack_34;
              }
              for (; pfStack_4c = pfVar12, pfVar13 = pfStack_34, pfVar10 < pfStack_34;
                  pfVar10 = pfVar10 + 1) {
                pfStack_34 = pfVar3;
                if ((int *)ghidra_f2p(*pfVar10) != (int *)0x0) {
                  (**(code **)(*(int *)ghidra_f2p(*pfVar10) + 4))((void *)ghidra_f2p((*pfVar10)));
                }
                pfVar12 = pfStack_4c;
                pfVar3 = pfStack_34;
                pfStack_34 = pfVar13;
              }
              pfVar10 = local_64;
              pfVar12 = local_64;
              pfVar13 = local_60;
              pfStack_34 = pfVar3;
              if ((pfVar16 != (float *)0x0) && (pfVar16[-1] != 0.0)) {
                FUN_00f47380((int)pfVar16);
                pfVar10 = local_64;
                pfVar12 = local_64;
                pfVar13 = local_60;
              }
              for (; pfVar16 = local_60, pfVar15 = local_64, pfVar10 < local_60;
                  pfVar10 = pfVar10 + 1) {
                local_64 = pfVar12;
                local_60 = pfVar13;
                if ((int *)ghidra_f2p(*pfVar10) != (int *)0x0) {
                  (**(code **)(*(int *)ghidra_f2p(*pfVar10) + 4))((void *)ghidra_f2p((*pfVar10)));
                }
                pfVar12 = local_64;
                pfVar13 = local_60;
                local_60 = pfVar16;
                local_64 = pfVar15;
              }
              pfVar16 = local_7c;
              pfVar10 = local_68;
              puVar17 = local_70;
              local_60 = pfVar13;
              if ((local_64 != (float *)0x0) && (local_64[-1] != 0.0)) {
                local_64 = pfVar12;
                FUN_00f47380((int)pfVar15);
                pfVar16 = local_7c;
                pfVar10 = local_68;
                puVar17 = local_70;
                pfVar12 = local_64;
              }
            }
            local_64 = pfVar12;
            FUN_00bb9b00(pfVar16,0x40000000,'\0');
            pfVar10 = pfVar10 + 1;
            local_68 = pfVar10;
            piVar19 = local_78;
          } while (pfVar10 != (float *)puVar17[1]);
        }
        puVar17 = puVar17 + 5;
        local_70 = puVar17;
      } while (puVar17 != *(undefined4 **)((int)local_80 + 0xcc));
      if (bVar4) goto LAB_00bb559f;
      fStack_20 = ghidra_p2f((void *)(piVar19)) + 1.0;
      fStack_24 = ghidra_p2f((void *)(param_2)) + 1.0;
      pfVar10 = &fStack_20;
      if (ghidra_p2f((void *)(piVar19)) + 1.0 <= ghidra_p2f((void *)(param_2)) + 1.0) {
        pfVar10 = &fStack_24;
      }
      param_2 = (int *)ghidra_f2p(*pfVar10);
    }
    if (param_3 == '\0') {
      bVar5 = true;
    }
    pppppppiVar14 = local_8c;
    if ((int ********)local_8c != &local_8c) {
      do {
        pppppppiVar2 = (int *******)*pppppppiVar14;
        FUN_00f47380((int)pppppppiVar14);
        pppppppiVar14 = pppppppiVar2;
      } while ((int ********)pppppppiVar2 != &local_8c);
    }
    if (bVar5) {
      return;
    }
  } while( true );
}
#undef piStack_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef pfStack_74
#undef local_70
#undef piStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef pfStack_4c
#undef pfStack_48
#undef pfStack_44
#undef pfStack_38
#undef pfStack_34
#undef pfStack_30
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bb5640 @ 0x00bb5640 (SporeApp(V2).c:1236245) [ci_lift, code_label, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00bb5640_ghidra(void *this, int ****param_1)
{
  extern uint LAB_00bb56ef();
  int ***pppiVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int ****this_00;
  
  pppiVar1 = param_1[0x1f];
  if (pppiVar1 == (int ***)0x0) {
    this_00 = *(int *****)((int)this + 0x14c);
  }
  else {
    if (pppiVar1 == (int ***)0xffffffff) {
      return;
    }
    this_00 = *(int *****)
               (*(int *)(*(int *)((int)this + 200) + ((uint)pppiVar1 >> 0xc) * 0x14) +
               ((uint)pppiVar1 & 0xfff) * 4);
  }
  if (this_00 == (int ****)0x0) {
    return;
  }
  if (param_1[0x2a] == (int ***)0x5) {
    FUN_00bb9b00(this_00,2,'\0');
    goto LAB_00bb573b;
  }
  FUN_00bb9b00(this_00,1,'\0');
  FUN_00bb9b00(this_00,2,'\0');
  FUN_00bb9b00(this_00,4,'\0');
  FUN_00bb9b00(this_00,0x8000,'\x01');
  piVar4 = *(int **)((int)this + 0x11c);
  piVar2 = *(int **)((int)this + 0x118);
  if (piVar2 == piVar4) {
LAB_00bb56ef: ;
    param_1 = this_00;
    (*(code *)**this_00)((void *)(this_00));
    FUN_00e1c7f0((void *)((int)this + 0x118),(int *)&param_1);
    if (param_1 != (int ****)0x0) {
      (*(code *)(*param_1)[1])((void *)(param_1));
    }
  }
  else {
    do {
      if ((int ****)*piVar2 == this_00) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar4);
    if (piVar2 == piVar4) goto LAB_00bb56ef;
  }
  uVar3 = FUN_00b1fdb0((int)this_00);
  uVar3 = FUN_00ba9370(this,uVar3);
  if (uVar3 != 0) {
    FUN_00bad7a0(this,uVar3);
  }
  FUN_00c8c2a0(this_00);
LAB_00bb573b: ;
  piVar4 = *(int **)((int)this + 0xf0);
  do {
    if (piVar4 == *(int **)((int)this + 0xf4)) {
LAB_00bb578f: ;
      FUN_00bb4ba0(this);
      iVar5 = FUN_00b3d340();
      FUN_00b26790(iVar5);
      return;
    }
    if ((int ****)*piVar4 == this_00) {
      if (piVar4 + 1 < *(int **)((int)this + 0xf4)) {
        FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0xf4),piVar4);
      }
      *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + -4;
      if ((int *)**(int **)((int)this + 0xf4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0xf4) + 4))();
      }
      goto LAB_00bb578f;
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

// FUN_00bb57b0 @ 0x00bb57b0 (SporeApp(V2).c:1236328)
void FUN_00bb57b0(void *this, void *param_1, uint *param_2)
{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar4;
  
  FUN_00bb4af0(this,param_1,param_2);
  iVar7 = 0;
  if (*(char *)((int)param_1 + 0xac) != '\0') {
    do {
      iVar3 = FUN_00bbaa60(param_1,iVar7);
      if (*(char *)(iVar3 + 0x30) == '\0') {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)((int)param_1 + 0xac));
  }
  FUN_00bafae0(param_1);
  iVar7 = png_get_error_ptr_240dc0((int)param_1);
  fVar8 = FUN_00c84c60(iVar7,1);
  fVar9 = FUN_00c84c60(iVar7,2);
  iVar7 = 0;
  if (*(char *)((int)param_1 + 0xac) != '\0') {
    do {
      iVar3 = FUN_00bbaa60(param_1,iVar7);
      if ((*(byte *)(iVar3 + 0x2c) & 2) == 0) {
        uVar2 = 0xff;
      }
      else {
        uVar4 = FUN_00a68fb0(&DAT_01601760,0xc);
        uVar2 = (undefined1)uVar4;
      }
      *(undefined1 *)(iVar3 + 0xac) = uVar2;
      if (*(int *)(iVar3 + 0x28) == 1) {
        uVar4 = FUN_00a68fb0(&DAT_01601760,0xc);
        *(char *)(iVar3 + 0xad) = (char)uVar4;
      }
      uVar5 = FUN_00b8dac0(iVar3);
      iVar6 = iVar3;
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00b8da70(iVar3);
        if (uVar5 == 0xffffffff) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00bbaa60(*(void **)(*(int *)(*(int *)((int)this + 200) +
                                                  ((uVar5 & 0xffffff) >> 0xc) * 0x14) +
                                         (uVar5 & 0xfff) * 4),uVar5 >> 0x18);
        }
      }
      fVar1 = SQRT(*(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                   *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48) +
                   *(float *)(iVar6 + 0x4c) * *(float *)(iVar6 + 0x4c));
      if ((fVar1 < (float)fVar8) && ((*(uint *)(iVar3 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 0x1000;
      }
      if (((float)fVar9 < fVar1) && ((*(uint *)(iVar3 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 0x2000;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)((int)param_1 + 0xac));
  }
  return;
}

// FUN_00bb5930 @ 0x00bb5930 (SporeApp(V2).c:1236402)
void FUN_00bb5930(void *this, int param_1, int *param_2)
{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = FUN_00b8d8f0(param_1);
  if (uVar1 == 0) {
    pvVar2 = *(void **)((int)this + 0x14c);
  }
  else if (uVar1 == 0xffffffff) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(*(int *)(*(int *)((int)this + 200) + (uVar1 >> 0xc) * 0x14) +
                       (uVar1 & 0xfff) * 4);
  }
  FUN_00bb57b0(this,pvVar2,(uint *)param_2);
  FUN_00badd10(this,param_1,param_2);
  return;
}

// cStarManager_UpdateStarItemTarget @ 0x00bb5990 (SporeApp(V2).c:1236426)
void cStarManager_UpdateStarItemTarget(void *this, int param_1, int *param_2)
{
  FUN_00bb5930(this,*(int *)(param_1 + 0x13c),param_2);
  return;
}

// FUN_00bb59b0 @ 0x00bb59b0 (SporeApp(V2).c:1236435) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00bb59b0_ghidra(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00bb5ac1();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = param_1;
  FUN_00b8de30((int)param_1);
  FUN_00bb5930(this,(int)piVar3,(int *)0x0);
  piVar5 = param_2;
  *param_2 = 0;
  piVar4 = *(int **)((int)this + 0x50);
  do {
    if (piVar4 == *(int **)((int)this + 0x54)) {
LAB_00bb59fd: ;
      FUN_00b8de30((int)piVar3);
      param_1 = (int *)0x0;
      uVar2 = FUN_00b8dac0((int)piVar3);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_00b8da70((int)piVar3);
        piVar4 = (int *)0x0;
        if ((uVar2 != 0xffffffff) &&
           (piVar3 = (int *)FUN_00bbaa60(*(void **)(*(int *)(*(int *)((int)this + 200) +
                                                            ((uVar2 & 0xffffff) >> 0xc) * 0x14) +
                                                   (uVar2 & 0xfff) * 4),uVar2 >> 0x18),
           piVar5 = param_2, piVar3 != (int *)0x0)) {
          (**(code **)*piVar3)((void *)(piVar3));
          piVar4 = piVar3;
          piVar5 = param_2;
        }
        piVar3 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
        }
        FUN_00bb59b0(this,piVar4,(int *)&param_1);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4 = FUN_00baf130(ghidra_p2f((void *)(this)));
      *piVar5 = (int)piVar4;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
LAB_00bb5ac1: ;
      (**(code **)(*(int *)*piVar5 + 0xbc))((void *)(*piVar5));
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *piVar4;
    if (*(int **)(iVar1 + 0x13c) == piVar3) {
      *param_2 = iVar1;
      if (iVar1 != 0) goto LAB_00bb5ac1;
      goto LAB_00bb59fd;
    }
    piVar4 = piVar4 + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb5ae0 @ 0x00bb5ae0 (SporeApp(V2).c:1236499)
undefined4 FUN_00bb5ae0(void *this, void *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_00bb57b0(this,param_1,(uint *)0x0);
  piVar1 = FUN_00bba790((int)param_1);
  iVar5 = 0;
  iVar4 = piVar1[1] - *piVar1 >> 2;
  if (iVar4 < 1) {
    return 0;
  }
  do {
    iVar2 = FUN_00b8dab0(*(int *)(*piVar1 + iVar5 * 4));
    iVar3 = FUN_00bb9ae0((int)param_1);
    if (iVar3 == iVar2) {
      return *(undefined4 *)(*piVar1 + iVar5 * 4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar4);
  return 0;
}

// cStarManager_FindStarItem @ 0x00bb5b50 (SporeApp(V2).c:1236528) [frame]
void cStarManager_FindStarItem(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00bb1560((void *)((int)this + 0x16c),local_8,param_1);
  return;
}
#undef local_8

// FUN_00bb5b70 @ 0x00bb5b70 (SporeApp(V2).c:1236539) [ci_lift, vcall_this]
void FUN_00bb5b70_ghidra(void *this, void *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  FUN_00bb57b0(this,param_1,(uint *)0x0);
  this_00 = param_2;
  piVar3 = (int *)0x0;
  local_4 = 0;
  if (*(char *)((int)param_1 + 0xac) != '\0') {
    do {
      iVar1 = FUN_00bbaa60(param_1,local_4);
      for (puVar2 = *(uint **)((int)this + 0x50); puVar2 != *(uint **)((int)this + 0x54);
          puVar2 = puVar2 + 1) {
        piVar4 = (int *)*puVar2;
        if (piVar4[0x4f] == iVar1) {
          piVar3 = (int *)(~-(uint)((*(uint *)(iVar1 + 0x2c) & 4) != 0) & (uint)piVar4);
          param_2 = piVar4;
          (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
          puVar2 = (uint *)this_00[1];
          if (puVar2 < (uint *)this_00[2]) {
            this_00[1] = (int)(puVar2 + 1);
            if (puVar2 != (uint *)0x0) {
              *puVar2 = (uint)piVar4;
              (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
            }
          }
          else {
            FUN_00bab900(this_00,(int *)puVar2,(int *)&param_2);
            piVar4 = param_2;
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
          }
          goto LAB_00bb5c96;
        }
      }
      if ((piVar3 == (int *)0x0) || ((*(byte *)(iVar1 + 0x2c) & 4) == 0)) {
        piVar3 = FUN_00baf130(ghidra_p2f((void *)(this)));
        param_2 = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
        }
        piVar4 = (int *)this_00[1];
        if (piVar4 < (int *)this_00[2]) {
          this_00[1] = (int)(piVar4 + 1);
          piVar5 = piVar3;
          if (piVar4 == (int *)0x0) goto LAB_00bb5d43;
          *piVar4 = (int)piVar3;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
            goto LAB_00bb5d43;
          }
        }
        else {
          FUN_00bab900(this_00,piVar4,(int *)&param_2);
          piVar5 = param_2;
LAB_00bb5d43: ;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
          }
        }
      }
      else {
        piVar3 = FUN_00baf130(ghidra_p2f((void *)(this)));
        param_2 = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
        }
        piVar4 = (int *)this_00[1];
        if (piVar4 < (int *)this_00[2]) {
          this_00[1] = (int)(piVar4 + 1);
          if (piVar4 == (int *)0x0) goto LAB_00bb5ccd;
          *piVar4 = (int)piVar3;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
            goto LAB_00bb5ccd;
          }
        }
        else {
          FUN_00bab900(this_00,piVar4,(int *)&param_2);
          piVar3 = param_2;
LAB_00bb5ccd: ;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar3 = (int *)0x0;
      }
LAB_00bb5c96: ;
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(byte *)((int)param_1 + 0xac));
  }
  return;
}

// FUN_00bb5d80 @ 0x00bb5d80 (SporeApp(V2).c:1236645) [code_label, frame, vcall_this]
#undef _DAT_01689650
#define _DAT_01689650 (*(undefined4 *)GIMG(0x1689650))
undefined4 FUN_00bb5d80(undefined4 param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bb5f7a();
  int *this;
  int iVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *this_01;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  float *pfVar10;
  int *piVar11;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = *param_2;
  iVar1 = param_2[2];
  if (iVar5 < 1) {
    _DAT_01689650 = _DAT_01689650 + iVar5;
    return CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
  }
  local_10 = iVar5;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_004010a0();
  local_1c = *(float *)((int)this_00 + 0x1bc) * *(float *)((int)this_00 + 0x1bc);
  uVar2 = CanHavePlanets(param_3);
  iVar3 = FUN_00b3d2a0();
  local_20 = (float)*(int *)(iVar3 + 0x1c4) * 0.01;
  if (iVar5 < 1) {
    _DAT_01689650 = _DAT_01689650 + iVar5;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  pfVar7 = (float *)(iVar1 + 0xc);
  local_2c = iVar5;
  do {
    local_c = pfVar7[-2];
    local_8 = pfVar7[-1];
    local_4 = *pfVar7;
    FUN_00ba7100(&local_c,&local_24,&local_28);
    this = (int *)(*(int *)((int)this_00 + 200) + (local_28 * 0x40 + local_24) * 0x14);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Simulator/cStarRecord",0);
    if (puVar4 == (undefined4 *)0x0) {
      this_01 = (int *)0x0;
    }
    else {
      this_01 = (int *)FUN_00bba130(puVar4);
    }
    FUN_00bb9ab0(this_01,&local_c);
    FUN_00c87bc0(this_01,param_3);
    if (((char)uVar2 != '\0') &&
       (fVar9 = FUN_009360d0((int *)&DAT_01601760), fVar9 < (float10)local_20)) {
      FUN_00bb9b00(this_01,0x1000,'\x01');
    }
    if (param_3 == 2) {
      local_30 = this_01;
      if (this_01 != (int *)0x0) {
        (**(code **)*this_01)((void *)(this_01));
      }
      piVar11 = *(int **)((int)this_00 + 0x108);
      if (piVar11 < *(int **)((int)this_00 + 0x10c)) {
        *(int **)((int)this_00 + 0x108) = piVar11 + 1;
        piVar8 = this_01;
        if (piVar11 != (int *)0x0) {
          *piVar11 = (int)this_01;
          if (this_01 == (int *)0x0) goto LAB_00bb5f7a;
          (**(code **)*this_01)((void *)(this_01));
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this_00 + 0x104),piVar11,(int *)&local_30);
        piVar8 = local_30;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    else if (((char)uVar2 != '\0') &&
            (FUN_00bb9ad0(this_01,1),
            local_1c < local_4 * local_4 + local_8 * local_8 + local_c * local_c)) {
      iVar5 = FUN_00bb3800(this_00,'\x01');
      FUN_00bb9ad0(this_01,iVar5);
    }
LAB_00bb5f7a: ;
    iVar5 = this[1];
    iVar1 = *this;
    piVar11 = &local_18;
    piVar8 = &local_14;
    pfVar10 = &local_c;
    FUN_00b3d2a0();
    FUN_00ba7100(pfVar10,piVar8,piVar11);
    this_01[0x1c] = (local_18 * 0x40 + local_14) * 0x1000 + (iVar5 - iVar1 >> 2);
    local_30 = this_01;
    (**(code **)*this_01)((void *)(this_01));
    piVar11 = (int *)this[1];
    if (piVar11 < (int *)this[2]) {
      this[1] = (int)(piVar11 + 1);
      uVar6 = 0;
      if (piVar11 != (int *)0x0) {
        *piVar11 = (int)this_01;
        uVar6 = (**(code **)*this_01)((void *)(this_01));
      }
    }
    else {
      uVar6 = FUN_00aea5d0(this,piVar11,(int *)&local_30);
      this_01 = local_30;
    }
    if (this_01 != (int *)0x0) {
      uVar6 = (**(code **)(*this_01 + 4))((void *)(this_01));
    }
    pfVar7 = pfVar7 + 0x13;
    local_2c = local_2c + -1;
    if (local_2c == 0) {
      _DAT_01689650 = _DAT_01689650 + local_10;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  } while( true );
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01689650

// FUN_00bb6040 @ 0x00bb6040 (SporeApp(V2).c:1236780) [ci_lift, frame, vcall_this, vcall_this_arr]
#undef DAT_0156c508
#undef DAT_0156c518
#undef DAT_01689648
#define DAT_0156c508 (*(undefined4 *)GIMG(0x156c508))
#define DAT_0156c518 (*(undefined4 *)GIMG(0x156c518))
#define DAT_01689648 (*(undefined1 *)GIMG(0x1689648))
void FUN_00bb6040_ghidra(int *****param_1)
{
  GHIDRA_FRAME(0x28);
  int ****ppppiVar1;
  int ****ppppiVar2;
  int ****ppppiVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int ***this;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int ***, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  FUN_00bb23e0(param_1);
  uVar10 = 0;
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  if (param_1[0x28] == param_1[0x29]) {
    FUN_00bac620((int)param_1);
  }
  if (param_1[0x28] != param_1[0x29]) {
    uVar13 = (int)param_1[0x38] - (int)param_1[0x37] >> 2;
    local_24 = 0;
    iVar11 = 0;
    iVar12 = 0;
    if (uVar13 != 0) {
      do {
        puVar7 = (undefined4 *)FUN_005c65e0((int)param_1[0x37][uVar10]);
        if (local_10 < local_c) {
          puVar4 = local_10 + 3;
          if (local_10 != (undefined4 *)0x0) {
            *local_10 = *puVar7;
            local_10[1] = puVar7[1];
            local_10[2] = puVar7[2];
          }
        }
        else {
          FUN_004b5ad0(&local_14,local_10,puVar7);
          puVar4 = local_10;
        }
        local_10 = puVar4;
        bVar5 = FUN_00bb9af0(param_1[0x37][uVar10],2);
        if (!bVar5) {
          local_24 = local_24 + 1;
        }
        uVar10 = uVar10 + 1;
        iVar11 = local_24;
        iVar12 = local_14;
      } while (uVar10 < uVar13);
    }
    iVar8 = ((int)param_1[0x3d] - (int)param_1[0x3c] >> 2) + iVar11;
    if ((iVar8 < DAT_0156c518) && (iVar11 = DAT_0156c508 - iVar11, 0 < iVar11)) {
      iVar8 = DAT_0156c518 - iVar8;
      if (iVar8 < iVar11) {
        iVar11 = iVar8;
      }
      FUN_00b96130((int)param_1[0x46],(int *)param_1[0x47],&DAT_01601760);
      ppppiVar1 = param_1[0x47];
      ppppiVar2 = param_1[0x46];
      this = (int ***)0x0;
      local_24 = 0;
      bVar5 = false;
      if (0 < iVar11) {
joined_r0x00bb6198: ;
        do {
          local_18 = iVar11;
          if (local_24 < (int)ppppiVar1 - (int)ppppiVar2 >> 2) {
            this = param_1[0x46][local_24];
            local_24 = local_24 + 1;
            bVar6 = FUN_00bb2330(param_1,this,'\0');
            iVar11 = local_18;
            if (!bVar6) {
              this = (int ***)0x0;
              goto joined_r0x00bb6198;
            }
            if (this == (int ***)0x0) goto joined_r0x00bb6198;
          }
          if (((DAT_01689648 == '\0') && (this != (int ***)0x0)) ||
             (this = (int ***)FUN_00bb3c70(param_1), this != (int ***)0x0)) {
            FUN_00bb9ad0(this,0);
            FUN_00bb9b00(this,1,'\x01');
            FUN_00a16a90(this,0xffffffff);
            if (param_1[0x28] == param_1[0x29]) {
              FUN_00bac620((int)param_1);
            }
            if (param_1[0x28] != param_1[0x29]) {
              iVar11 = FUN_00a68fb0(&DAT_01601760,(int)param_1[0x29] - (int)param_1[0x28] >> 2);
              StarRecordState_SetStarterWorldID(this,(int)param_1[0x28][iVar11]);
              param_1[0x28][iVar11] = param_1[0x29][-1];
              param_1[0x29] = param_1[0x29] + -1;
            }
            puVar7 = (undefined4 *)FUN_005c65e0((int)this);
            if (local_10 < local_c) {
              puVar4 = local_10 + 3;
              if (local_10 != (undefined4 *)0x0) {
                *local_10 = *puVar7;
                local_10[1] = puVar7[1];
                local_10[2] = puVar7[2];
              }
            }
            else {
              FUN_004b5ad0(&local_14,local_10,puVar7);
              puVar4 = local_10;
            }
            local_10 = puVar4;
            FUN_00ba8830((int *)this);
            bVar5 = true;
            local_1c = this;
            if (this != (int ***)0x0) {
              (*(code *)**this)((void *)(this));
            }
            ppppiVar3 = param_1[0x38];
            if (ppppiVar3 < param_1[0x39]) {
              param_1[0x38] = ppppiVar3 + 1;
              if (ppppiVar3 == (int ****)0x0) goto LAB_00bb6311;
              *ppppiVar3 = this;
              if (this != (int ***)0x0) {
                (*(code *)**this)((void *)(this));
                goto LAB_00bb6311;
              }
            }
            else {
              FUN_00aea5d0(param_1 + 0x37,(int *)ppppiVar3,(int *)&local_1c);
              this = local_1c;
LAB_00bb6311: ;
              if (this != (int ***)0x0) {
                (*(code *)(*this)[1])((void *)(this));
              }
            }
            this = (int ***)0x0;
          }
          iVar11 = local_18 + -1;
        } while (local_18 + -1 != 0);
        local_18 = 0;
        iVar12 = local_14;
      }
      if (param_1[0x28] == param_1[0x29]) {
        FUN_00bac620((int)param_1);
      }
      if ((bVar5) && (*(char *)(param_1 + 0x19) == '\0')) {
        FUN_00bb4ba0(param_1);
        piVar9 = (int *)SP_MessageServer();
        (**(code **)(*piVar9 + 0x18))((void *)(piVar9), 0x62d91c2,0,0,0);
      }
    }
    if ((iVar12 != 0) && (*(int *)(iVar12 + -4) != 0)) {
      FUN_00f47380(iVar12);
    }
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0156c508
#undef DAT_0156c518
#undef DAT_01689648
#define DAT_0156c508 (*(int *)GIMG(0x156c508))
#define DAT_0156c518 (*(int *)GIMG(0x156c518))
#define DAT_01689648 (*(char *)GIMG(0x1689648))

// FUN_00bb6390 @ 0x00bb6390 (SporeApp(V2).c:1236949) [vcall_this]
void FUN_00bb6390(int param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_00b3d360();
  FUN_00b7dec0(iVar3);
  for (piVar4 = *(int **)(param_1 + 0x158); piVar4 != (int *)(param_1 + 0x154);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    FUN_00c34140(piVar4[5]);
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x15c));
  iVar3 = param_1 + 0x154;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1 + 0x158) = iVar3;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  _Src = *(void **)(param_1 + 0x54);
  _Dst = *(void **)(param_1 + 0x50);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  iVar3 = param_1 + 0x24;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00e25bd0((undefined4 *)(param_1 + 0xdc),*(int **)(param_1 + 0xdc),*(int **)(param_1 + 0xe0));
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x138));
  iVar3 = param_1 + 0x130;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1 + 0x134) = iVar3;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_00e25bd0((undefined4 *)(param_1 + 0xf0),*(int **)(param_1 + 0xf0),*(int **)(param_1 + 0xf4));
  FUN_00e25bd0((void *)(param_1 + 0x104),*(int **)(param_1 + 0x104),*(int **)(param_1 + 0x108));
  FUN_00e25bd0((void *)(param_1 + 0x118),*(int **)(param_1 + 0x118),*(int **)(param_1 + 0x11c));
  puVar2 = *(undefined4 **)(param_1 + 400);
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  iVar3 = param_1 + 0x188;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1 + 0x18c) = iVar3;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  FUN_00bac150(param_1);
  iVar3 = *(int *)(param_1 + 0xcc);
  piVar4 = *(int **)(param_1 + 200);
  FUN_00ba8340(piVar4,*(int **)(param_1 + 0xcc));
  iVar3 = (int)((ulonglong)((longlong)(iVar3 - (int)piVar4) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  if (*(int **)(param_1 + 0x224) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x224) + 0x1c))((void *)(*(int *)(param_1 + 0x224)));
    piVar4 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0,*(undefined4 *)(param_1 + 0x224),1000);
    (**(code **)(**(int **)(param_1 + 0x224) + 8))((void *)(*(int *)(param_1 + 0x224)));
    iVar3 = *(int *)(param_1 + 0x224);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x224) = 0;
      (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
    }
  }
  if (*(int **)(param_1 + 0x228) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x228) + 0x1c))((void *)(*(int *)(param_1 + 0x228)));
    piVar4 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0,*(undefined4 *)(param_1 + 0x228),1000);
    (**(code **)(**(int **)(param_1 + 0x228) + 8))((void *)(*(int *)(param_1 + 0x228)));
    iVar3 = *(int *)(param_1 + 0x228);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x228) = 0;
      (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
    }
  }
  piVar4 = (int *)FUN_00f48a80();
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 0);
  return;
}

// FUN_00bb6650 @ 0x00bb6650 (SporeApp(V2).c:1237048) [ci_lift, vcall_this]
undefined1 FUN_00bb6650_ghidra(int param_1)
{
  LPCWSTR pWVar1;
  char cVar2;
  int *piVar3;
  short *psVar4;
  undefined1 uVar5;
  undefined1 uStack_11;
  LPCWSTR pWStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  FUN_00bb6390(param_1);
  piVar3 = (int *)FUN_006b1f90();
  psVar4 = (short *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  pWStack_10 = (LPCWSTR)0x0;
  uStack_c = 0;
  iStack_8 = 0;
  FUN_00579a90(&pWStack_10,psVar4);
  pWVar1 = pWStack_10;
  cVar2 = FUN_00932890(pWStack_10,'\x01');
  if (cVar2 != '\0') {
    cVar2 = Create_02aa20(pWVar1);
    if (cVar2 != '\0') {
      uVar5 = 1;
      uStack_11 = 1;
      goto LAB_00bb66c8;
    }
  }
  uVar5 = 0;
  uStack_11 = 0;
LAB_00bb66c8: ;
  if ((2 < (int)(iStack_8 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar1);
    uVar5 = uStack_11;
  }
  return uVar5;
}

// FUN_00bb66f0 @ 0x00bb66f0 (SporeApp(V2).c:1237092)
void FUN_00bb66f0(int *****param_1)
{
  *(undefined1 *)(param_1 + 0x19) = 1;
  FUN_00bb4ba0(param_1);
  return;
}

// FUN_00bb6700 @ 0x00bb6700 (SporeApp(V2).c:1237102)
void FUN_00bb6700(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  
  if ((char)param_1[0x2b] == '\0') {
    FUN_00ba8830(param_1);
  }
  piVar1 = (int *)FUN_00bbaa60(param_1,0);
  FUN_00bb59b0(this,piVar1,param_2);
  return;
}

// FUN_00bb6740 @ 0x00bb6740 (SporeApp(V2).c:1237117) [frame]
void FUN_00bb6740(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00bb1bd0(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_14);
    FUN_00ae6970(local_14);
    return;
  }
  FUN_00bb1b80(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14

// FUN_00bb67d0 @ 0x00bb67d0 (SporeApp(V2).c:1237140) [frame, vcall_this]
void FUN_00bb67d0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  piVar5 = (int *)param_2[1];
  piVar4 = FUN_00baa8b0(piVar5,piVar5,pvVar1);
  FUN_00ba8340(piVar4,(int *)this[1]);
  iVar7 = (int)((ulonglong)((longlong)((int)piVar5 - (int)pvVar1) * -0x66666667) >> 0x20);
  this[1] = this[1] + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  param_2 = (undefined4 *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  FUN_00c77a00(this,(uint)param_2);
  puStack_1c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_14 = (int *)0x0;
      piStack_10 = (int *)0x0;
      uStack_c = 0;
      FUN_00bb14a0(param_1,(int *)&piStack_14);
      piVar4 = piStack_10;
      piVar5 = (int *)this[1];
      if (piVar5 < (int *)this[2]) {
        this[1] = piVar5 + 5;
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        if (piVar5 != (int *)0x0) {
          iVar7 = (int)piStack_10 - (int)piStack_14 >> 2;
          if (iVar7 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = DoAllocateBuckets_e68c90(iVar7 * 4,"Simulator",0);
          }
          *piVar5 = iVar6;
          piVar5[1] = iVar6;
          piVar5[2] = iVar6 + iVar7 * 4;
          FUN_00829110(&iStack_18,piStack_14,piVar4,iVar6);
          piVar5[1] = iStack_18;
          piVar2 = piStack_14;
          piVar3 = piStack_14;
        }
      }
      else {
        FUN_00bb1df0(this,piVar5,(int *)&piStack_14);
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        piVar4 = piStack_10;
      }
      for (; piVar5 = piStack_14, piVar2 < piVar4; piVar2 = piVar2 + 1) {
        piStack_14 = piVar3;
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        piVar3 = piStack_14;
        piStack_14 = piVar5;
      }
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        piStack_14 = piVar3;
        FUN_00f47380((int)piVar5);
        piVar3 = piStack_14;
      }
      piStack_14 = piVar3;
      puStack_1c = (undefined4 *)((int)puStack_1c + 1);
    } while (puStack_1c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00bb695c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef puStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00bb6960 @ 0x00bb6960 (SporeApp(V2).c:1237230) [frame]
undefined4 * FUN_00bb6960(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00bb1f50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00bb1f50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00bb1f50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00bb1fe0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00bb6a30 @ 0x00bb6a30 (SporeApp(V2).c:1237263) [ci_lift, code_label, frame, ramvar, regvars, reloc_const, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_0156c508
#undef DAT_0156c50c
#undef DAT_0156c518
#undef DAT_01689648
#undef _DAT_0156c510
#undef _DAT_0156c514
#undef _DAT_0156c51c
#undef _DAT_0156c520
#undef _DAT_01689e9c
#undef _DAT_01689eb0
#undef _DAT_01689ec4
#define DAT_0156c508 (*(undefined4 *)GIMG(0x156c508))
#define DAT_0156c50c (*(undefined4 *)GIMG(0x156c50c))
#define DAT_0156c518 (*(undefined4 *)GIMG(0x156c518))
#define DAT_01689648 (*(undefined1 *)GIMG(0x1689648))
#define _DAT_0156c510 (*(undefined4 *)GIMG(0x156c510))
#define _DAT_0156c514 (*(undefined4 *)GIMG(0x156c514))
#define _DAT_0156c51c (*(undefined4 *)GIMG(0x156c51c))
#define _DAT_0156c520 (*(undefined4 *)GIMG(0x156c520))
#define _DAT_01689e9c (*(undefined4 *)GIMG(0x1689e9c))
#define _DAT_01689eb0 (*(undefined4 *)GIMG(0x1689eb0))
#define _DAT_01689ec4 (*(undefined4 *)GIMG(0x1689ec4))
void FUN_00bb6a30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x168);
  extern uint LAB_013c2f30();
  extern uint LAB_013c2f40();
  extern int iRamdfd59afc;
  undefined4 stack0xfffffea8;
  undefined4 stack0xfffffeb8;
  undefined4 stack0xfffffec0;
  undefined4 stack0xfffffec8;
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
#define ppuStack_168 GHIDRA_FVAR(undefined4 **, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
  int *piVar9;
  int *piVar10;
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
  undefined4 **ppuVar11;
  int **ppiVar12;
  wchar_t *pwVar13;
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define pcStack_12c GHIDRA_FVAR(code *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define pcStack_118 GHIDRA_FVAR(code *, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define pcStack_104 GHIDRA_FVAR(code *, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define pcStack_f0 GHIDRA_FVAR(code *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define pcStack_dc GHIDRA_FVAR(code *, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define pcStack_c8 GHIDRA_FVAR(code *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define pcStack_b4 GHIDRA_FVAR(code *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(code *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define pcStack_8c GHIDRA_FVAR(code *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define pcStack_78 GHIDRA_FVAR(code *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define pcStack_64 GHIDRA_FVAR(code *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define pcStack_50 GHIDRA_FVAR(code *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
  
  if ((_DAT_01689ec4 & 1) == 0) {
    _DAT_01689ec4 = _DAT_01689ec4 | 1;
    FUN_00692f60(&DAT_01689eb0,0);
    _DAT_01689eb0 = &PTR_LAB_01465fc8;
    _atexit((_func_4879 *)&LAB_013c2f40);
  }
  cVar2 = FUN_00ab30c0(((int)GIMG(0x1689eb0)));
  if (cVar2 == '\0') {
    FUN_00692850(((int)GIMG(0x1689eb0)));
  }
  if ((_DAT_01689ec4 & 2) == 0) {
    _DAT_01689ec4 = _DAT_01689ec4 | 2;
    FUN_00692f60(&DAT_01689e9c,0);
    _DAT_01689e9c = &PTR_LAB_01465fd8;
    _atexit((_func_4879 *)&LAB_013c2f30);
  }
  cVar2 = FUN_00ab30c0(((int)GIMG(0x1689e9c)));
  if (cVar2 == '\0') {
    FUN_00692850(((int)GIMG(0x1689e9c)));
  }
  puStack_34 = (undefined4 *)0xbb6adf;
  puVar3 = FUN_00926020(8,"App/PlanetRecordFactory",0);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_013effa8;
    LOCK();
    puVar3[1] = 0;
    UNLOCK();
    *puVar3 = &PTR_LAB_01465fe8;
  }
  piVar4 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
  piVar5 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1a0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  puStack_34 = (undefined4 *)0xbb6b46;
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  puStack_34 = (undefined4 *)0xbb6b4b;
  piVar5 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1a4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    puStack_34 = (undefined4 *)0xbb6b67;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uStack_38 = 0x2ae0c7e;
  uStack_3c = 0x1106d054;
  uStack_40 = 0xbb6b7b;
  puStack_34 = (undefined4 *)(param_1 + 0x1a4);
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  uStack_40 = 0xbb6b80;
  piVar4 = (int *)SP_MessageServer();
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0x35b2b15;
  uStack_4c = 4;
  pcStack_50 = FUN_00bb5d80;
  uStack_54 = 0xbb6b97;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_54 = 0xbb6b9c;
  piVar4 = (int *)SP_MessageServer();
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0x36998ae;
  uStack_60 = 5;
  pcStack_64 = FUN_00bb5d80;
  uStack_68 = 0xbb6bb3;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_68 = 0xbb6bb8;
  piVar4 = (int *)SP_MessageServer();
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0x3757942;
  uStack_74 = 6;
  pcStack_78 = FUN_00bb5d80;
  uStack_7c = 0xbb6bcf;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_7c = 0xbb6bd4;
  piVar4 = (int *)SP_MessageServer();
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0x36ad255;
  uStack_88 = 2;
  pcStack_8c = FUN_00bb5d80;
  uStack_90 = 0xbb6beb;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_90 = 0xbb6bf0;
  piVar4 = (int *)SP_MessageServer();
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0x36ad784;
  uStack_9c = 3;
  pcStack_a0 = FUN_00bb5d80;
  uStack_a4 = 0xbb6c07;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_a4 = 0xbb6c0c;
  piVar4 = (int *)SP_MessageServer();
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_ac = 0x3d1deba;
  uStack_b0 = 1;
  pcStack_b4 = FUN_00bb5d80;
  uStack_b8 = 0xbb6c23;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_b8 = 0xbb6c28;
  piVar4 = (int *)SP_MessageServer();
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0x3dff99f;
  uStack_c4 = 7;
  pcStack_c8 = FUN_00bb5d80;
  uStack_cc = 0xbb6c3f;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_cc = 0xbb6c44;
  piVar4 = (int *)SP_MessageServer();
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_d4 = 0x3dff9a9;
  uStack_d8 = 8;
  pcStack_dc = FUN_00bb5d80;
  uStack_e0 = 0xbb6c5b;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_e0 = 0xbb6c60;
  piVar4 = (int *)SP_MessageServer();
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0x3dff9b1;
  uStack_ec = 9;
  pcStack_f0 = FUN_00bb5d80;
  uStack_f4 = 0xbb6c77;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_f4 = 0xbb6c7c;
  piVar4 = (int *)SP_MessageServer();
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_fc = 0x3dff9ba;
  uStack_100 = 10;
  pcStack_104 = FUN_00bb5d80;
  uStack_108 = 0xbb6c93;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_108 = 0xbb6c98;
  piVar4 = (int *)SP_MessageServer();
  uStack_108 = 0;
  uStack_10c = 0;
  uStack_110 = 0x3dff9c1;
  uStack_114 = 0xb;
  pcStack_118 = FUN_00bb5d80;
  uStack_11c = 0xbb6caf;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_11c = 0xbb6cb4;
  piVar4 = (int *)SP_MessageServer();
  uStack_11c = 0;
  uStack_120 = 0;
  puStack_124 = (undefined4 *)0x3dff9c6;
  piStack_128 = (int *)0xc;
  pcStack_12c = FUN_00bb5d80;
  puStack_130 = (undefined4 *)0xbb6ccb;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  puStack_130 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cStarManagerCommand",0);
  if (puVar3 != (undefined4 *)0x0) {
    puStack_130 = (undefined4 *)0xbb6ceb;
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_01465f5c;
  }
  puStack_130 = (undefined4 *)0xbb6cf6;
  FUN_0067de20();
  puStack_130 = (undefined4 *)0xbb6cfb;
  piVar4 = (int *)FUN_006895b0();
  puStack_130 = (undefined4 *)0x0;
  pwVar13 = L"StarManager";
  puVar3 = (undefined4 *)0x4404670;
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  piVar4 = *(int **)(param_1 + 0xb4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    puStack_150 = (undefined4 *)0xbb6d41;
    FUN_00571db0(piVar4,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 0x1c;
  }
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0xb4) = piVar4;
  *(int *)(param_1 + 0xb8) = iVar7;
  *(undefined4 **)(param_1 + 0xbc) = &DAT_0156cb54;
  *(undefined4 *)(param_1 + 0xc0) = 5;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if ((piVar4 != (int *)0x0) && (iVar7 != 0)) {
    uVar8 = 0;
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x14);
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1c0) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1a8) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1ac) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b0) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b4) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b8) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1bc) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a4) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x24))((void *)(*(int *)(param_1 + 0x1a4))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1c4) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a4) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x24))((void *)(*(int *)(param_1 + 0x1a4))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1c8) = *puVar6;
  }
  FUN_006a10c0(*(int **)(param_1 + 0x1a4),0x5f76a90,param_1 + 0x1cc,puVar3,pwVar13);
  puStack_150 = (undefined4 *)0x0;
  puStack_160 = (undefined4 *)0xbb6fd6;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00d05010(puVar6);
  }
  iVar1 = *(int *)(param_1 + 0x204);
  if (iVar7 != iVar1) {
    if (iVar7 != 0) {
      (**(code **)(*(int *)(iVar7 + 8) + 8))((void *)(iVar7 + 8));
    }
    *(int *)(param_1 + 0x204) = iVar7;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x204) + 4))((void *)(*(int *)(param_1 + 0x204)));
  piStack_128 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar4 = piStack_128;
  if (piStack_128 != (int *)0x0) {
    piStack_128 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar12 = &piStack_128;
  puVar6 = (undefined4 *)0x0;
  piVar4 = (int *)0x288cfa78;
  cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  if (cVar2 != '\0') {
    if (pwVar13 == (wchar_t *)0x0) {
      return;
    }
    ppuVar11 = &puStack_130;
    piVar5 = (int *)0x7544c8df;
    puStack_150 = (undefined4 *)0xbb7080;
    cVar2 = (**(code **)(*(int *)pwVar13 + 0x24))((void *)(pwVar13));
    if ((cVar2 != '\0') && (*(short *)((int)puVar3 + 0x12) == 9)) {
      puStack_150 = (undefined4 *)0xbb7093;
      puVar3 = FUN_0041e990(puVar3);
      DAT_0156c508 = *puVar3;
    }
    if (ppiVar12 == (int **)0x0) {
      return;
    }
    puStack_150 = (undefined4 *)&stack0xfffffec8;
    piVar10 = (int *)0x4aaf12f1;
    cVar2 = (*(code *)(*ppiVar12)[9])((void *)(ppiVar12));
    if ((cVar2 != '\0') && (*(short *)((int)puVar6 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(puVar6);
      DAT_0156c518 = *puVar3;
    }
    if (piVar4 == (int *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)&stack0xfffffec0;
    piVar9 = (int *)0xd2125fba;
    puStack_160 = (undefined4 *)0xbb70ef;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)ppuVar11 + 0x12) == 0xd)) {
      puStack_160 = (undefined4 *)0xbb7107;
      puVar6 = FUN_0041ea70(ppuVar11);
      DAT_0156c50c = *puVar6;
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    puStack_160 = (undefined4 *)&stack0xfffffeb8;
    piStack_164 = (int *)0x745db9d0;
    ppuStack_168 = (undefined4 **)0xbb7130;
    cVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_150 + 0x12) == 0xd)) {
      ppuStack_168 = (undefined4 **)0xbb7143;
      puVar6 = FUN_0041ea70(puStack_150);
      _DAT_0156c514 = *puVar6;
    }
    if (piVar10 == (int *)0x0) {
      return;
    }
    ppuStack_168 = &puStack_150;
    cVar2 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
    if ((cVar2 != '\0') && (*(short *)((int)puVar3 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puVar3);
      _DAT_0156c510 = *puVar3;
    }
    if (piVar9 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x15939a97,&stack0xfffffea8);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_160 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_160);
      _DAT_0156c51c = *puVar3;
    }
    if (piStack_164 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_164 + 0x24))((void *)(piStack_164), 0xc9f15b65,&puStack_160);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_168 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(ppuStack_168);
      _DAT_0156c520 = *puVar3;
    }
    cVar2 = (**(code **)(iRamdfd59afc + 0x24))(0x37863077,&ppuStack_168);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_130 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_130);
      DAT_01689648 = *(undefined1 *)puVar3;
    }
  }
  if (pwVar13 != (wchar_t *)0x0) {
    (**(code **)(*(int *)pwVar13 + 4))((void *)(pwVar13));
  }
  return;
}
#undef ppuStack_168
#undef piStack_164
#undef puStack_160
#undef puStack_150
#undef puStack_130
#undef pcStack_12c
#undef piStack_128
#undef puStack_124
#undef uStack_120
#undef uStack_11c
#undef pcStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef pcStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef pcStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef pcStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef pcStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef pcStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef pcStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef pcStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef pcStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef pcStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef puStack_34
#undef DAT_0156c508
#undef DAT_0156c50c
#undef DAT_0156c518
#undef DAT_01689648
#undef _DAT_0156c510
#undef _DAT_0156c514
#undef _DAT_0156c51c
#undef _DAT_0156c520
#undef _DAT_01689e9c
#undef _DAT_01689eb0
#undef _DAT_01689ec4
#define DAT_0156c508 (*(int *)GIMG(0x156c508))
#define DAT_0156c50c (*(float *)GIMG(0x156c50c))
#define DAT_0156c518 (*(int *)GIMG(0x156c518))
#define DAT_01689648 (*(char *)GIMG(0x1689648))

// FUN_00bb7250 @ 0x00bb7250 (SporeApp(V2).c:1237723) [vcall_this]
#undef DAT_016dda8c
#undef _DAT_0156c630
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
#define _DAT_0156c630 (*(undefined4 *)GIMG(0x156c630))
void FUN_00bb7250(int param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00bad810(param_1);
  piVar2 = *(int **)(param_1 + 0x1a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1a4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x35b2b15,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36998ae,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3757942,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36ad255,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36ad784,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3d1deba,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff99f,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9a9,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9b1,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9ba,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9c1,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9c6,0xffffd8f1);
  piVar2 = *(int **)(param_1 + 0xb4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if ((DAT_016dda8c != 0) && (piVar2 = *(int **)(DAT_016dda8c + 8), piVar2 != (int *)0x0)) {
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  pvVar1 = *(void **)(param_1 + 200);
  piVar2 = *(int **)(param_1 + 0xcc);
  piVar3 = FUN_00baa8b0(piVar2,piVar2,pvVar1);
  FUN_00ba8340(piVar3,*(int **)(param_1 + 0xcc));
  iVar4 = (int)((ulonglong)((longlong)((int)piVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00e25bd0((void *)(param_1 + 0xdc),*(int **)(param_1 + 0xdc),*(int **)(param_1 + 0xe0));
  FUN_00e25bd0((void *)(param_1 + 0xf0),*(int **)(param_1 + 0xf0),*(int **)(param_1 + 0xf4));
  (**(code **)(**(int **)(param_1 + 0x204) + 8))((void *)(*(int *)(param_1 + 0x204)));
  iVar4 = *(int *)(param_1 + 0x204);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x204) = 0;
    (**(code **)(*(int *)(iVar4 + 8) + 0xc))((void *)(iVar4 + 8));
  }
  FUN_00d0c930(DAT_0156c628);
  DAT_0156c628 = (undefined4 *)0x0;
  _DAT_0156c630 = 0;
  PTR_LOOP_0156c620 = (undefined *)&PTR_LOOP_0156c620;
  PTR_LOOP_0156c624 = (undefined *)&PTR_LOOP_0156c620;
  DAT_0156c62c = 0;
  return;
}
#undef DAT_016dda8c
#undef _DAT_0156c630
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00bb7510 @ 0x00bb7510 (SporeApp(V2).c:1237801) [ci_lift, frame, vcall_this]
void FUN_00bb7510_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  FUN_00b3d360();
  local_18 = (int *)0x0;
  if ((char)param_1[0x2b] == '\0') {
    FUN_00ba8830(param_1);
  }
  piVar3 = (int *)FUN_00bbaa60(param_1,0);
  FUN_00bb59b0(this,piVar3,(int *)&local_18);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00bb5b70(this,param_1,(int *)&local_14);
  piVar2 = local_10;
  piVar1 = local_14;
  uVar7 = (int)local_10 - (int)local_14 >> 2;
  uVar6 = 0;
  piVar3 = piVar1;
  if (uVar7 != 0) {
    do {
      piVar4 = (int *)FUN_00c713e0(piVar1[uVar6]);
      local_14 = (int *)*piVar4;
      local_10 = (int *)piVar4[1];
      local_c = piVar4[2];
      if ((local_14 != (int *)0x0) && (uVar5 = FUN_00b7d4f0(&local_14), (char)uVar5 == '\0')) {
        FUN_00b7daf0((int *)piVar1[uVar6]);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  for (; piVar3 < piVar2; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
    FUN_00f47380((int)piVar1);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 0xc0))((void *)(local_18));
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bb7620 @ 0x00bb7620 (SporeApp(V2).c:1237860) [ci_lift, frame, vcall_this]
void FUN_00bb7620_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar3 = *(int *)((int)param_1 + 0xe0) - *(int *)((int)param_1 + 0xdc) >> 2;
  local_24 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0xdc) + local_24 * 4);
      local_18 = FUN_00b3d360();
      local_1c = (int *)0x0;
      if ((char)piVar1[0x2b] == '\0') {
        FUN_00ba8830(piVar1);
      }
      piVar4 = (int *)FUN_00bbaa60(piVar1,0);
      FUN_00bb59b0(param_1,piVar4,(int *)&local_1c);
      local_14 = (int *)0x0;
      local_10 = (int *)0x0;
      local_c = 0;
      FUN_00bb5b70(param_1,piVar1,(int *)&local_14);
      piVar1 = local_14;
      if (local_14 != local_10) {
        FUN_00b7daf0((int *)*local_14);
      }
      piVar4 = piVar1;
      if (piVar1 < local_10) {
        do {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 < local_10);
      }
      if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
        FUN_00f47380((int)piVar1);
      }
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 0xc0))((void *)(local_1c));
      }
      local_24 = local_24 + 1;
    } while (local_24 < uVar3);
  }
  local_24 = 0;
  uVar3 = *(int *)((int)param_1 + 0xf4) - *(int *)((int)param_1 + 0xf0) >> 2;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0xf0) + local_24 * 4);
      local_18 = FUN_00b3d360();
      local_1c = (int *)0x0;
      if ((char)piVar1[0x2b] == '\0') {
        FUN_00ba8830(piVar1);
      }
      piVar4 = (int *)FUN_00bbaa60(piVar1,0);
      FUN_00bb59b0(param_1,piVar4,(int *)&local_1c);
      local_14 = (int *)0x0;
      local_10 = (int *)0x0;
      local_c = 0;
      FUN_00bb5b70(param_1,piVar1,(int *)&local_14);
      piVar2 = local_10;
      piVar4 = local_14;
      piVar1 = piVar4;
      if (local_14 != local_10) {
        FUN_00b7daf0((int *)*local_14);
      }
      for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1));
        }
      }
      if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
        FUN_00f47380((int)piVar4);
      }
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 0xc0))((void *)(local_1c));
      }
      local_24 = local_24 + 1;
    } while (local_24 < uVar3);
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// SP_cStarManager_GenerateStarRecords @ 0x00bb7820 (SporeApp(V2).c:1237955) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_01689650
#define _DAT_01689650 (*(undefined4 *)GIMG(0x1689650))
void FUN_00bb7820_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern undefined4 _DAT_00000004;
  extern int iRam00000003;
  extern int iRam035dd6e7;
  undefined4 stack0xffffffa8;
  char cVar1;
  int *piVar2;
  int iVar3;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
  
  piStack_64 = (int *)0xbb7836;
  FUN_00bb6740((void *)(param_1 + 200),0x1000);
  piVar2 = (int *)FUN_0067ddd0();
  piStack_64 = (int *)0x3605494;
  puStack_68 = (undefined1 *)0xbb784c;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  puStack_68 = &stack0xffffffa8;
  uStack_6c = 0;
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  (**(code **)(*piStack_64 + 8))((void *)(piStack_64), 1);
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  iVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  memset(&uStack_6c,0,0x4c);
  _DAT_01689650 = 0;
  cVar1 = (**(code **)(iRam035dd6e7 + 0x10))();
  iVar3 = 10;
  while ((cVar1 != '\0' && (0 < iVar3))) {
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x3f000000,0x3f000000,&uStack_6c);
    cVar1 = (**(code **)(iRam00000003 + 0x10))();
    iVar3 = iVar3 + -1;
  }
  (**(code **)(iRam035dd6e7 + 0xc))(1);
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x3605494);
  (**(code **)(CONCAT13(DAT_00000007,_DAT_00000004) + 4))();
  return;
}
#undef uStack_6c
#undef puStack_68
#undef piStack_64
#undef _DAT_01689650

// FUN_00bb7940 @ 0x00bb7940 (SporeApp(V2).c:1238001) [ci_lift, code_label, frame, vcall_this]
uint FUN_00bb7940_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0xc0);
  char param_2 = (char)param_2_;
  extern uint LAB_00bb7a27();
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  undefined4 **ppuVar13;
  uint uVar14;
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define pvStack_b8 GHIDRA_FVAR(void *, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define auStack_94 GHIDRA_FARR(undefined1, [16], 0x94)
#define pvStack_84 GHIDRA_FVAR(void *, 0x84)
#define pvStack_80 GHIDRA_FVAR(void *, 0x80)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((*param_1 == 0) && (param_2 == '\0')) {
    return (uint)param_1 & 0xffffff00;
  }
  bVar1 = false;
  do {
    if (*param_1 == 0) {
LAB_00bb7a27: ;
      pvStack_b8 = (void *)0x0;
      puStack_b4 = (undefined4 *)0x0;
      puStack_b0 = (undefined4 *)0x0;
      puVar7 = FUN_00558960(auStack_94,0x2dd90af,0,0x366a930d);
      if (puStack_b4 < puStack_b0) {
        puVar12 = puStack_b4 + 9;
        if (puStack_b4 != (undefined4 *)0x0) {
          *puStack_b4 = *puVar7;
          puStack_b4[1] = puVar7[1];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puVar12 = puStack_b4 + 4;
          puStack_b4 = puStack_b4 + 9;
          eastl_ConstraintVector_ConstraintVector(puVar12,puVar7 + 4);
          puVar12 = puStack_b4;
        }
      }
      else {
        FUN_004e39d0(&pvStack_b8,puStack_b4,puVar7);
        puVar12 = puStack_b4;
      }
      puStack_b4 = puVar12;
      FUN_004e39a0(pvStack_84,pvStack_80);
      if ((pvStack_84 != (void *)0x0) && (*(int *)((int)pvStack_84 + -4) != 0)) {
        FUN_00f47380((int)pvStack_84);
      }
      puVar7 = (undefined4 *)FUN_00558a20(auStack_94,0x2dc9d1e,0,0x27818fe6);
      if (puStack_b4 < puStack_b0) {
        puVar12 = puStack_b4 + 9;
        if (puStack_b4 != (undefined4 *)0x0) {
          *puStack_b4 = *puVar7;
          puStack_b4[1] = puVar7[1];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puVar12 = puStack_b4 + 4;
          puStack_b4 = puStack_b4 + 9;
          eastl_ConstraintVector_ConstraintVector(puVar12,puVar7 + 4);
          puVar12 = puStack_b4;
        }
      }
      else {
        FUN_004e39d0(&pvStack_b8,puStack_b4,puVar7);
        puVar12 = puStack_b4;
      }
      puStack_b4 = puVar12;
      FUN_004e39a0(pvStack_84,pvStack_80);
      if ((pvStack_84 != (void *)0x0) && (*(int *)((int)pvStack_84 + -4) != 0)) {
        FUN_00f47380((int)pvStack_84);
      }
      puVar7 = FUN_00558960(auStack_94,0x5a3584a7,0,0);
      if (puStack_b4 < puStack_b0) {
        puVar12 = puStack_b4 + 9;
        if (puStack_b4 != (undefined4 *)0x0) {
          *puStack_b4 = *puVar7;
          puStack_b4[1] = puVar7[1];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puVar12 = puStack_b4 + 4;
          puStack_b4 = puStack_b4 + 9;
          eastl_ConstraintVector_ConstraintVector(puVar12,puVar7 + 4);
          puVar12 = puStack_b4;
        }
      }
      else {
        FUN_004e39d0(&pvStack_b8,puStack_b4,puVar7);
        puVar12 = puStack_b4;
      }
      puStack_b4 = puVar12;
      FUN_004e39a0(pvStack_84,pvStack_80);
      if ((pvStack_84 != (void *)0x0) && (*(int *)((int)pvStack_84 + -4) != 0)) {
        FUN_00f47380((int)pvStack_84);
      }
      puVar7 = (undefined4 *)FUN_00558a20(auStack_94,0x3cc89b1,0,-0x6ec4dc42);
      if (puStack_b4 < puStack_b0) {
        puVar12 = puStack_b4 + 9;
        if (puStack_b4 != (undefined4 *)0x0) {
          *puStack_b4 = *puVar7;
          puStack_b4[1] = puVar7[1];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puStack_b4[2] = puVar7[2];
          puStack_b4[3] = puVar7[3];
          puVar12 = puStack_b4 + 4;
          puStack_b4 = puStack_b4 + 9;
          eastl_ConstraintVector_ConstraintVector(puVar12,puVar7 + 4);
          puVar12 = puStack_b4;
        }
      }
      else {
        FUN_004e39d0(&pvStack_b8,puStack_b4,puVar7);
        puVar12 = puStack_b4;
      }
      puStack_b4 = puVar12;
      FUN_004e39a0(pvStack_84,pvStack_80);
      if ((pvStack_84 != (void *)0x0) && (*(int *)((int)pvStack_84 + -4) != 0)) {
        FUN_00f47380((int)pvStack_84);
      }
      iStack_70 = 0;
      iStack_6c = 0;
      uStack_68 = 0;
      piVar8 = (int *)FUN_0067cb40();
      cVar4 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), &iStack_70,&pvStack_b8);
      if (cVar4 != '\0') {
        iVar6 = iStack_6c - iStack_70 >> 0x1f;
        uVar14 = 0;
        iStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        puStack_5c = (undefined4 *)0x0;
        iStack_58 = 0;
        puStack_54 = (undefined4 *)0x0;
        puStack_48 = (undefined4 *)0x0;
        puStack_44 = (undefined4 *)0x0;
        puStack_40 = (undefined4 *)0x0;
        puStack_34 = (undefined4 *)0x0;
        puStack_30 = (undefined4 *)0x0;
        puStack_2c = (undefined4 *)0x0;
        puStack_20 = (undefined4 *)0x0;
        puStack_1c = (undefined4 *)0x0;
        puStack_18 = (undefined4 *)0x0;
        if ((iStack_6c - iStack_70) / 0xc + iVar6 != iVar6) {
          iVar6 = 0;
          do {
            puVar7 = (undefined4 *)(iStack_70 + iVar6);
            local_bc = (int *)0x0;
            fStack_98 = 0.0;
            iVar9 = FUN_0067cb30();
            uVar10 = cPollinatorLookup_LookupByKey(*(void **)(iVar9 + 0x5c),puVar7,(uint *)&local_bc,'\0');
            if (((char)uVar10 == '\0') ||
               (puVar11 = FUN_006135d0(local_bc,0x190e18aa,&fStack_98), puVar3 = puStack_1c,
               puVar2 = puStack_44, puVar12 = (undefined4 *)iStack_58, (char)puVar11 == '\0')) {
              puVar12 = puStack_30;
              if (puStack_2c <= puStack_30) {
                ppuVar13 = &puStack_34;
                goto LAB_00bb7e3b;
              }
              puStack_30 = puStack_30 + 3;
LAB_00bb7e17: ;
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar7;
                puVar12[1] = puVar7[1];
                puVar12[2] = puVar7[2];
              }
            }
            else {
              if (fStack_98 < -2.0) {
                if (puStack_18 <= puStack_1c) {
                  ppuVar13 = &puStack_20;
                  puVar12 = puStack_1c;
                  goto LAB_00bb7e3b;
                }
                puStack_1c = puStack_1c + 3;
                puVar12 = puVar3;
                goto LAB_00bb7e17;
              }
              if (2.0 <= fStack_98) {
                if (puStack_54 <= (uint)iStack_58) {
                  ppuVar13 = &puStack_5c;
                  goto LAB_00bb7e3b;
                }
                iStack_58 = (int)(iStack_58 + 0xc);
                goto LAB_00bb7e17;
              }
              if (puStack_44 < puStack_40) {
                puStack_44 = puStack_44 + 3;
                puVar12 = puVar2;
                goto LAB_00bb7e17;
              }
              ppuVar13 = &puStack_48;
              puVar12 = puStack_44;
LAB_00bb7e3b: ;
              FUN_004e3e10(ppuVar13,puVar12,puVar7);
            }
            if (local_bc != (int *)0x0) {
              (**(code **)(*local_bc + 4))((void *)(local_bc));
            }
            uVar14 = uVar14 + 1;
            iVar6 = iVar6 + 0xc;
          } while (uVar14 < (uint)((iStack_6c - iStack_70) / 0xc));
        }
        uVar14 = 0;
        ppuVar13 = &puStack_5c;
        do {
          if (*ppuVar13 != ppuVar13[1]) {
            if ((uint)(((&iStack_58)[uVar14 * 5] - (&iStack_58)[uVar14 * 5 + -1]) / 0xc) < 2) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00a68fb0(&DAT_01601760,
                                   ((&iStack_58)[uVar14 * 5] - (&iStack_58)[uVar14 * 5 + -1]) / 0xc)
              ;
            }
            iVar9 = (&iStack_58)[uVar14 * 5 + -1];
            iStack_a4 = *(int *)(iVar9 + iVar6 * 0xc);
            uStack_a0 = *(undefined4 *)(iVar9 + (iVar6 * 3 + 1) * 4);
            uStack_9c = *(undefined4 *)(iVar9 + (iVar6 * 3 + 2) * 4);
            break;
          }
          uVar14 = uVar14 + 1;
          ppuVar13 = ppuVar13 + 5;
        } while (uVar14 < 4);
        if (iStack_a4 != 0) {
          piVar8 = (int *)FUN_0067cb40();
          (**(code **)(*piVar8 + 0x58))((void *)(piVar8), &iStack_a4,1);
          *param_1 = iStack_a4;
          FUN_00ec5a60(*(void **)(DAT_016c7aa4 + 0x1c),&iStack_a4);
        }
        piVar8 = local_c;
        iVar6 = 3;
        do {
          iVar9 = piVar8[-5];
          piVar8 = piVar8 + -5;
          if ((iVar9 != 0) && (*(int *)(iVar9 + -4) != 0)) {
            FUN_00f47380(iVar9);
          }
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      if (*param_1 == 0) {
        if ((iStack_70 != 0) && (*(int *)(iStack_70 + -4) != 0)) {
          FUN_00f47380(iStack_70);
        }
        FUN_004e39a0(pvStack_b8,puStack_b4);
        if ((pvStack_b8 != (void *)0x0) && (*(int *)((int)pvStack_b8 + -4) != 0)) {
          FUN_00f47380((int)pvStack_b8);
        }
        goto LAB_00bb7fee;
      }
      if ((iStack_70 != 0) && (*(int *)(iStack_70 + -4) != 0)) {
        FUN_00f47380(iStack_70);
      }
      FUN_004e39a0(pvStack_b8,puStack_b4);
      if ((pvStack_b8 != (void *)0x0) && (*(int *)((int)pvStack_b8 + -4) != 0)) {
        FUN_00f47380((int)pvStack_b8);
      }
    }
    else {
      local_bc = (int *)0x0;
      local_c[1] = 0x366a930d;
      local_c[2] = DAT_0156c5f4;
      local_c[0] = *param_1;
      piVar5 = (int *)FUN_0067dcd0();
      piVar8 = local_bc;
      if (local_bc != (int *)0x0) {
        local_bc = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), local_c,&local_bc,0,0,0,0);
      if ((local_bc == (int *)0x0) ||
         (iVar6 = (**(code **)(*local_bc + 0xc))((void *)(local_bc), 0xe742574a), iVar6 == 0)) {
        piVar8 = (int *)FUN_0067cb40();
        (**(code **)(*piVar8 + 0x74))((void *)(piVar8), local_c,0);
        *param_1 = 0;
      }
      else {
        bVar1 = true;
      }
      if (local_bc != (int *)0x0) {
        (**(code **)(*local_bc + 4))((void *)(local_bc));
      }
      if (*param_1 == 0) goto LAB_00bb7a27;
    }
    if (bVar1) {
LAB_00bb7fee: ;
      return (uint)(*param_1 != 0);
    }
  } while( true );
}
#undef local_bc
#undef pvStack_b8
#undef puStack_b4
#undef puStack_b0
#undef iStack_a4
#undef uStack_a0
#undef uStack_9c
#undef fStack_98
#undef auStack_94
#undef pvStack_84
#undef pvStack_80
#undef iStack_70
#undef iStack_6c
#undef uStack_68
#undef puStack_5c
#undef iStack_58
#undef puStack_54
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef local_c

// FUN_00bb8010 @ 0x00bb8010 (SporeApp(V2).c:1238330) [frame]
int * FUN_00bb8010(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x70);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_6c GHIDRA_FARR(int, [7], 0x6c)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(int, [7], 0x34)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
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
    local_38 = *param_1;
    local_6c[0] = 0;
    local_6c[1] = 0;
    local_6c[2] = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    FUN_00bae0a0(local_34,local_6c);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00bb6960(this,&param_1,(int *)puVar4,&local_38);
    puVar4 = param_1;
    if (local_18 != 0) {
      FUN_00f47380(local_18);
    }
    FUN_00ae6970(local_34);
    if (local_50 != 0) {
      FUN_00f47380(local_50);
    }
    FUN_00ae6970(local_6c);
  }
  return (int *)(puVar4 + 5);
}
#undef local_6c
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_18

// FUN_00bb80f0 @ 0x00bb80f0 (SporeApp(V2).c:1238386) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_00bb80f0_ghidra(int ******param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00bb865b();
  extern uint LAB_00bb89dd();
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff60;
  int ******ppppppiVar1;
  int *******pppppppiVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int ****ppppiVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  int ********ppppppppiVar16;
  float *pfVar17;
  int ******ppppppiVar18;
  undefined4 *unaff_EBX;
  int *****pppppiVar19;
  int *unaff_EBP;
  int ******unaff_ESI;
  float *pfVar20;
  int *****pppppiVar21;
  int *******pppppppiVar22;
  uint *puVar23;
  int **ppiVar24;
  undefined4 uVar25;
  int *******pppppppiStack_b4;
#define ppiStack_b0 GHIDRA_FVAR(int **, 0xb0)
  float fVar26;
  uint uVar27;
  float fVar28;
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
  int *******pppppppiStack_94;
#define local_90 GHIDRA_FVAR(int *******, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define pfStack_5c GHIDRA_FVAR(float *, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  local_48 = 0x42c80000;
  local_98 = (int *)0x0;
  local_8c = (undefined4 *)0x43fa0000;
  ppiStack_b0 = (int **)0xbb8127;
  local_90 = (int *******)param_1;
  piVar7 = (int *)PropertyManager();
  piVar9 = local_98;
  if (local_98 != (int *)0x0) {
    local_98 = (int *)0x0;
    ppiStack_b0 = (int **)0xbb813c;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  ppiStack_b0 = &local_98;
  pppppppiStack_b4 = (int *******)0x0;
  cVar5 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x288cfa78);
  if (((((((cVar5 != '\0') && (unaff_EBP != (int *)0x0)) &&
         ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xa08e82fb,&stack0xffffff58), unaff_EBP != (int *)0x0))
        && (((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x6ffd9055,&stack0xffffff58), unaff_EBP != (int *)0x0
            && ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2b3bc207,&stack0xffffff58),
               unaff_EBP != (int *)0x0)))) &&
       (((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xe6296ad3,&stack0xffffff58), unaff_EBP != (int *)0x0 &&
        (((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x9b691cb,&stack0xffffff58), unaff_EBP != (int *)0x0 &&
         ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xf024580d,&stack0xffffff58), unaff_EBP != (int *)0x0))))
       )) && ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x3acef25c,&stack0xffffff58), unaff_EBP != (int *)0x0
             )) &&
     ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x42cefeb2,&stack0xffffff58), unaff_EBP != (int *)0x0)) {
    cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xd2125fba,&stack0xffffff60);
    if ((cVar5 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar8 = FUN_0041ea70(unaff_EBX);
      pfStack_54 = (float *)*puVar8;
    }
    if (unaff_EBP != (int *)0x0) {
      cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x745db9d0,&stack0xffffff60);
      if ((cVar5 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar8 = FUN_0041ea70(unaff_EBX);
        local_98 = (int *)*puVar8;
      }
      if (((unaff_EBP != (int *)0x0) &&
          ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x15939a97,&stack0xffffff58), unaff_EBP != (int *)0x0))
         && ((**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xc9f15b65,&stack0xffffff58), unaff_EBP != (int *)0x0)
         ) {
        (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x1dbff33c,&stack0xffffff58);
      }
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_90 = (int *******)0x0;
  piVar9 = (int *)PropertyManager();
  pppppppiVar2 = local_90;
  if (local_90 != (int *******)0x0) {
    local_90 = (int *******)0x0;
    (*(code *)(*pppppppiVar2)[1])((void *)(pppppppiVar2));
  }
  uVar25 = 0xccb6be71;
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xccb6be71,0x2ae0c7e,&local_90);
  FUN_00bb15d0(piStack_9c,(undefined4 *)0x57fa8dd,0xd,&iStack_2c,uVar25);
  pfStack_5c = (float *)0x0;
  pfStack_58 = (float *)0x0;
  pfStack_54 = (float *)0x0;
  FUN_00baa170(&pfStack_5c,2000);
  iVar10 = iStack_28 - iStack_2c >> 2;
  pfVar15 = pfStack_58;
  if (iVar10 != 0) {
    pfVar20 = (float *)(iStack_2c + 8);
    iVar10 = (iVar10 - 1U) / 3 + 1;
    do {
      fVar26 = -1000.0;
      do {
        fVar28 = -1000.0;
        pfVar17 = pfVar15;
        do {
          fStack_70 = (float)(int)*pfVar20;
          piStack_7c = (int *)ghidra_f2p((pfVar20[-2] + fVar26));
          piStack_78 = (int *)ghidra_f2p((pfVar20[-1] + fVar28));
          piStack_74 = (int *)0x0;
          pfVar15 = pfVar17;
          if (ghidra_p2f((void *)(unaff_ESI[0x6f])) * ghidra_p2f((void *)(unaff_ESI[0x6f])) <
              ghidra_p2f((void *)(piStack_7c)) * ghidra_p2f((void *)(piStack_7c)) + ghidra_p2f((void *)(piStack_78)) * ghidra_p2f((void *)(piStack_78))) {
            if (pfVar17 < pfStack_54) {
              pfStack_58 = pfVar17 + 4;
              pfVar15 = pfStack_58;
              if (pfVar17 != (float *)0x0) {
                *pfVar17 = ghidra_p2f((void *)(piStack_7c));
                pfVar17[1] = ghidra_p2f((void *)(piStack_78));
                pfVar17[2] = 0.0;
                pfVar17[3] = fStack_70;
              }
            }
            else {
              FUN_00baa410(&pfStack_5c,pfVar17,&piStack_7c);
              pfVar15 = pfStack_58;
            }
          }
          fVar28 = fVar28 + 200.0;
          pfVar17 = pfVar15;
        } while (fVar28 < 1000.0);
        fVar26 = fVar26 + 200.0;
      } while (fVar26 < 1000.0);
      pfVar20 = pfVar20 + 3;
      iVar10 = iVar10 + -1;
      param_1 = unaff_ESI;
    } while (iVar10 != 0);
  }
  piVar9 = (int *)0x0;
  uStack_88 = 0;
  uStack_38 = 0x40400000;
  uStack_3c = 0xbf800000;
  uStack_34 = 0xbf800000;
  local_48 = 0x1ff1;
  uStack_44 = 0x3e;
  pppppppiStack_94 = (int *******)&pppppppiStack_94;
  local_90 = (int *******)&pppppppiStack_94;
  local_8c = (undefined4 *)0x0;
  iStack_84 = 0;
  piStack_78 = (int *)0x3f;
  fStack_70 = -1.0;
  uStack_68 = 0xbf800000;
  uStack_64 = 0;
  piStack_7c = (int *)0x10;
  uStack_6c = 0x40a00000;
  iVar10 = (int)pfVar15 - (int)pfStack_5c >> 4;
  piStack_74 = piVar9;
  piStack_40 = piVar9;
  piStack_30 = piVar9;
  ppppppppiVar16 = (int ********)local_90;
  pfVar15 = pfStack_5c;
  for (; local_90 = (int *******)ppppppppiVar16, iVar10 != 0; iVar10 = iVar10 + -1) {
    ppppiVar11 = FUN_00bb0e90(pfVar15,(uint *)&piStack_7c);
    if (ppppiVar11 == (int ****)0x0) {
LAB_00bb865b: ;
      piVar7 = FUN_00bb0e90(pfVar15,&local_48);
      if ((piVar7 != (int *)0x0) && (iVar12 = FUN_00bb9ae0((int)piVar7), iVar12 != 5)) {
        pppppiVar21 = unaff_ESI[0x75];
        unaff_ESI[0x75] = (int *****)((int)pppppiVar21 + 1);
        FUN_00a16a90(piVar7,(uint)pppppiVar21 | 0x80000000);
        FUN_00bb9ad0(piVar7,5);
        FUN_00bb9b00(piVar7,4,'\x01');
        (**(code **)*piVar7)((void *)(piVar7));
        pppppppiStack_b4 = (int *******)FUN_00b1fdb0((int)piVar7);
        piVar13 = FUN_00bb8010(&local_98,(uint *)&pppppppiStack_b4);
        piVar14 = (int *)piVar13[1];
        if (piVar14 < (int *)piVar13[2]) {
          piVar13[1] = (int)(piVar14 + 1);
          if (piVar14 != (int *)0x0) {
            *piVar14 = (int)piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
          }
        }
        else {
          FUN_00aea5d0(piVar13,piVar14,(int *)&stack0xffffff54);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        pppppppiStack_b4 = (int *******)FUN_00b1fdb0((int)piVar7);
        piVar14 = FUN_00bb8010(&local_98,(uint *)&pppppppiStack_b4);
        piVar14[5] = 0x40800000;
        pppppppiStack_b4 = (int *******)FUN_00b1fdb0((int)piVar7);
        fVar26 = pfVar15[3];
        piVar14 = FUN_00bb8010(&local_98,(uint *)&pppppppiStack_b4);
        piVar14[6] = (int)fVar26 + -1;
        pppppppiStack_b4 = (int *******)FUN_00b1fdb0((int)piVar7);
        piVar14 = FUN_00bb8010(&local_98,(uint *)&pppppppiStack_b4);
        param_1 = unaff_ESI;
        if (piVar14[6] < 0) {
          pppppppiStack_b4 = (int *******)FUN_00b1fdb0((int)piVar7);
          iVar12 = FUN_00a68fb0(&DAT_01601760,3);
          piVar7 = FUN_00bb8010(&local_98,(uint *)&pppppppiStack_b4);
          piVar7[6] = iVar12;
        }
      }
    }
    else {
      pfVar20 = (float *)FUN_005c65e0((int)ppppiVar11);
      fVar26 = SQRT(*pfVar20 * *pfVar20 + pfVar20[1] * pfVar20[1] + pfVar20[2] * pfVar20[2]);
      iVar12 = FUN_00bb9ae0((int)ppppiVar11);
      if (((iVar12 == 5) || (pfVar15[3] != 0.0)) ||
         ((fVar26 <= fStack_60 || (ghidra_p2f((void *)(unaff_EBP)) <= fVar26)))) goto LAB_00bb865b;
      FUN_00a16a90(ppppiVar11,0xffffffff);
      FUN_00bb9ad0(ppppiVar11,1);
      (*(code *)**ppppiVar11)((void *)(ppppiVar11));
      pppppiVar21 = param_1[0x47];
      if (pppppiVar21 < param_1[0x48]) {
        param_1[0x47] = pppppiVar21 + 1;
        if (pppppiVar21 != (int *****)0x0) {
          *pppppiVar21 = ppppiVar11;
          (*(code *)**ppppiVar11)((void *)(ppppiVar11));
        }
      }
      else {
        FUN_00aea5d0(param_1 + 0x46,(int *)pppppiVar21,(int *)&stack0xffffff54);
      }
      if (ppppiVar11 != (int ****)0x0) {
        (*(code *)(*ppppiVar11)[1])((void *)(ppppiVar11));
      }
    }
    pfVar15 = pfVar15 + 4;
    ppppppppiVar16 = (int ********)local_90;
  }
  uStack_3c = 0xbf800000;
  uStack_34 = 0xbf800000;
  local_48 = 0x1fff;
  piStack_40 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_38 = 0x40400000;
  uStack_44 = 2;
  piStack_7c = (int *)0x0;
  piStack_74 = (int *)0x0;
  piVar7 = piStack_7c;
  piVar14 = piStack_7c;
  if (ppppppppiVar16 != &pppppppiStack_94) {
    uVar27 = 0;
    do {
      ppppppiVar1 = *ppppppppiVar16[5];
      for (piVar7 = FUN_006782c0(piVar9,piVar9,piStack_7c); piVar7 < piVar9; piVar7 = piVar7 + 1) {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
      }
      piStack_78 = piVar9 + -uVar27;
      ppiVar24 = &piStack_7c;
      puVar23 = &local_48;
      pfVar15 = (float *)FUN_005c65e0((int)ppppppiVar1);
      FUN_00bb1080(unaff_ESI,pfVar15,puVar23,ppiVar24);
      piVar9 = piStack_78;
      uVar27 = (int)piStack_78 - (int)piStack_7c >> 2;
      if (uVar27 < 2) {
        FUN_00a16a90(ppppppiVar1,0xffffffff);
        FUN_00bb9b00(ppppppiVar1,4,'\0');
        FUN_00bb9ad0(ppppppiVar1,1);
        iStack_84 = iStack_84 + -1;
        pppppppiStack_b4 = (int *******)eastl_RBTreeIncrement((int *)ppppppppiVar16);
        RBTreeErase((int *)ppppppppiVar16,(int *)&pppppppiStack_94);
        if (ppppppppiVar16[0xc] != (int *******)0x0) {
          FUN_00f47380((int)ppppppppiVar16[0xc]);
        }
        pppppppiVar2 = ppppppppiVar16[6];
        for (pppppppiVar22 = ppppppppiVar16[5]; pppppppiVar22 < pppppppiVar2;
            pppppppiVar22 = pppppppiVar22 + 1) {
          if (*pppppppiVar22 != (int ******)0x0) {
            (*(code *)(**pppppppiVar22)[1])((void *)(*pppppppiVar22));
          }
        }
        pppppppiVar2 = ppppppppiVar16[5];
        if ((pppppppiVar2 != (int *******)0x0) && (pppppppiVar2[-1] != (int ******)0x0)) {
          FUN_00f47380((int)pppppppiVar2);
        }
        FUN_00f47380((int)ppppppppiVar16);
        ppppppppiVar16 = (int ********)pppppppiStack_b4;
      }
      else {
        ppppppppiVar16 = (int ********)eastl_RBTreeIncrement((int *)ppppppppiVar16);
      }
      piVar7 = piStack_7c;
      piVar14 = piStack_7c;
    } while (ppppppppiVar16 != &pppppppiStack_94);
  }
  for (; piVar13 = piStack_7c, piVar7 < piVar9; piVar7 = piVar7 + 1) {
    piStack_7c = piVar14;
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
    }
    piVar14 = piStack_7c;
    piStack_7c = piVar13;
  }
  if ((piStack_7c != (int *)0x0) && (piStack_7c[-1] != 0)) {
    piStack_7c = piVar14;
    FUN_00f47380((int)piVar13);
    piVar14 = piStack_7c;
  }
  piStack_7c = piVar14;
  SP_cStarManager_GenerateGrob(unaff_ESI);
  FUN_00bb2070(unaff_ESI);
  FUN_00baa930();
  ppppppppiVar16 = (int ********)local_90;
  if ((int ********)local_90 != &pppppppiStack_94) {
    do {
      pppppppiVar2 = ppppppppiVar16[4];
      if (pppppppiVar2 == (int *******)0xffffffff) {
LAB_00bb89dd: ;
        pppppiVar21 = (int *****)0x0;
      }
      else {
        ppppppiVar1 = unaff_ESI + 0x55;
        ppppppiVar4 = (int ******)unaff_ESI[0x57];
        ppppppiVar18 = ppppppiVar1;
        while (ppppppiVar3 = ppppppiVar4, ppppppiVar3 != (int ******)0x0) {
          if (ppppppiVar3[4] < pppppppiVar2) {
            ppppppiVar4 = (int ******)*ppppppiVar3;
          }
          else {
            ppppppiVar4 = (int ******)ppppppiVar3[1];
            ppppppiVar18 = ppppppiVar3;
          }
        }
        if ((ppppppiVar18 == ppppppiVar1) || (pppppppiVar2 < ppppppiVar18[4])) {
          ppppppiVar18 = ppppppiVar1;
        }
        if (ppppppiVar18 == unaff_ESI + 0x55) goto LAB_00bb89dd;
        pppppiVar21 = ppppppiVar18[5];
      }
      *(char *)(pppppiVar21 + 0x35) = (char)(int)ghidra_p2f((void *)(ppppppppiVar16[10]));
      ppppiVar11 = (int ****)FUN_00ba5ee0((int)ppppppppiVar16[0xb]);
      pppppiVar21[0x16] = ppppiVar11;
      iVar10 = FUN_00a68fb0(&DAT_01601760,4);
      if (0 < iVar10) {
        do {
          FUN_00fd9c60();
          FUN_00fe9580((float *)ppppppppiVar16[4]);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      ppppppppiVar16 = (int ********)eastl_RBTreeIncrement((int *)ppppppppiVar16);
    } while (ppppppppiVar16 != &pppppppiStack_94);
  }
  pppppiVar21 = unaff_ESI[0x46];
  if (pppppiVar21 != unaff_ESI[0x47]) {
    pppppiVar19 = pppppiVar21 + 1;
    do {
      bVar6 = FUN_00bb24d0((int)*pppppiVar21);
      if (bVar6) {
        pppppiVar21 = pppppiVar21 + 1;
        pppppiVar19 = pppppiVar19 + 1;
      }
      else {
        if (pppppiVar19 < unaff_ESI[0x47]) {
          FUN_006782c0((int *)pppppiVar19,(int *)unaff_ESI[0x47],(int *)pppppiVar21);
        }
        unaff_ESI[0x47] = unaff_ESI[0x47] + -1;
        if (*unaff_ESI[0x47] != (int ****)0x0) {
          (*(code *)(**unaff_ESI[0x47])[1])((void *)(*unaff_ESI[0x47]));
        }
      }
    } while (pppppiVar21 != unaff_ESI[0x47]);
  }
  FUN_00baba60(local_8c);
  if ((pfStack_5c != (float *)0x0) && (pfStack_5c[-1] != 0.0)) {
    FUN_00f47380((int)pfStack_5c);
  }
  if (piStack_9c != (int *)0x0) {
    (**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
  }
  if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
    FUN_00f47380(iStack_2c);
  }
  if (ppiStack_b0 != (int **)0x0) {
    (*(code *)(*ppiStack_b0)[1])((void *)(ppiStack_b0));
  }
  return;
}
#undef ppiStack_b0
#undef piStack_9c
#undef local_98
#undef local_90
#undef local_8c
#undef uStack_88
#undef iStack_84
#undef piStack_7c
#undef piStack_78
#undef piStack_74
#undef fStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef pfStack_5c
#undef pfStack_58
#undef pfStack_54
#undef local_48
#undef uStack_44
#undef piStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_20
#undef uStack_1c
#undef uStack_18

// FUN_00bb8b20 @ 0x00bb8b20 (SporeApp(V2).c:1238811) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_arr]
#undef _DAT_01689640
#undef _DAT_01689644
#define _DAT_01689640 (*(undefined4 *)GIMG(0x1689640))
#define _DAT_01689644 (*(undefined4 *)GIMG(0x1689644))
uint FUN_00bb8b20_ghidra(int ******param_1)
{
  GHIDRA_FRAME(0xb40);
  undefined4 stack0xfffff494;
  undefined4 stack0xfffff49c;
  undefined4 stack0xfffff4a0;
  undefined4 stack0xfffff4bc;
  undefined4 stack0xfffff4c0;
  short sVar1;
  int *****pppppiVar2;
  size_t _Size;
  undefined *_Src;
  char cVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  LPCWSTR *ppWVar8;
  short *psVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  undefined4 *this;
  int ******ppppppiVar12;
  tm *ptVar13;
  int *piVar14;
  int *****pppppiVar15;
  int ****ppppiVar16;
  int iVar17;
  int *unaff_EBX;
  int *unaff_ESI;
  uint uVar18;
  int unaff_EDI;
  LPCWSTR pWVar19;
  void *pvVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  undefined8 uVar24;
  int ******ppppppiVar25;
  undefined4 uVar26;
  undefined1 uVar27;
  int ****ppppiVar28;
  int *****pppppiVar29;
  float fVar30;
  wchar_t *pwVar31;
#define uStack_b3c GHIDRA_FVAR(undefined4, 0xb3c)
#define piStack_b38 GHIDRA_FVAR(int *, 0xb38)
#define uStack_b34 GHIDRA_FVAR(uint, 0xb34)
#define uStack_b2d GHIDRA_FVAR(undefined1, 0xb2d)
#define piStack_b2c GHIDRA_FVAR(int *, 0xb2c)
#define uStack_b28 GHIDRA_FVAR(undefined8, 0xb28)
#define puStack_b20 GHIDRA_FVAR(undefined2 *, 0xb20)
#define iStack_b1c GHIDRA_FVAR(int, 0xb1c)
  LPCWSTR pWStack_b18;
  LPCWSTR pWStack_b14;
#define iStack_b10 GHIDRA_FVAR(int, 0xb10)
  LPCWSTR pWStack_b0c;
#define iStack_b08 GHIDRA_FVAR(int, 0xb08)
#define iStack_b04 GHIDRA_FVAR(int, 0xb04)
#define iStack_b00 GHIDRA_FVAR(int, 0xb00)
#define iStack_afc GHIDRA_FVAR(int, 0xafc)
#define puStack_af8 GHIDRA_FVAR(undefined *, 0xaf8)
#define puStack_af4 GHIDRA_FVAR(undefined *, 0xaf4)
#define puStack_af0 GHIDRA_FVAR(undefined2 *, 0xaf0)
#define piStack_aec GHIDRA_FVAR(int *, 0xaec)
#define iStack_ae8 GHIDRA_FVAR(int, 0xae8)
#define aiStack_ae4 GHIDRA_FARR(int, [3], 0xae4)
  LPCWSTR pWStack_ad8;
#define uStack_ad4 GHIDRA_FVAR(undefined4, 0xad4)
#define iStack_ad0 GHIDRA_FVAR(int, 0xad0)
#define uStack_acc GHIDRA_FVAR(undefined4, 0xacc)
#define uStack_ac8 GHIDRA_FVAR(undefined4, 0xac8)
  LPCWSTR pWStack_ac4;
#define uStack_ac0 GHIDRA_FVAR(undefined4, 0xac0)
#define uStack_abc GHIDRA_FVAR(undefined4, 0xabc)
  LPCWSTR pWStack_ab4;
#define uStack_ab0 GHIDRA_FVAR(undefined4, 0xab0)
#define uStack_aac GHIDRA_FVAR(undefined4, 0xaac)
  int ******ppppppiStack_aa8;
  int *****pppppiStack_a98;
#define uStack_a94 GHIDRA_FVAR(uint, 0xa94)
  int *****pppppiStack_a90;
#define puStack_a8c GHIDRA_FVAR(undefined2 *, 0xa8c)
#define puStack_a88 GHIDRA_FVAR(undefined *, 0xa88)
#define puStack_a84 GHIDRA_FVAR(undefined2 *, 0xa84)
#define puStack_a7c GHIDRA_FVAR(undefined *, 0xa7c)
#define puStack_a78 GHIDRA_FVAR(undefined *, 0xa78)
#define puStack_a74 GHIDRA_FVAR(undefined2 *, 0xa74)
#define auStack_a70 GHIDRA_FARR(undefined4, [18], 0xa70)
#define auStack_a28 GHIDRA_FARR(undefined1, [4], 0xa28)
#define auStack_a24 GHIDRA_FARR(undefined1, [2596], 0xa24)
  
  uVar5 = FUN_00ba9bc0();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  piVar6 = (int *)FUN_006b1f90();
  psVar7 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  pWStack_ab4 = (LPCWSTR)0x0;
  uStack_ab0 = 0;
  uStack_aac = 0;
  FUN_00579a90(&pWStack_ab4,psVar7);
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(aiStack_ae4,(int *)&pWStack_ab4,L"dbreadinitiated");
  if (ppWVar8 != &pWStack_ab4) {
    FUN_00423650(&pWStack_ab4,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(aiStack_ae4[2] - aiStack_ae4[0] & 0xfffffffeU)) && (aiStack_ae4[0] != 0)) {
    FUN_00f47380(aiStack_ae4[0]);
  }
  FUN_00931f20(pWStack_ab4,'\x01');
  piVar6 = (int *)FUN_006b1f90();
  psVar7 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  pWStack_ac4 = (LPCWSTR)0x0;
  uStack_ac0 = 0;
  uStack_abc = 0;
  FUN_00579a90(&pWStack_ac4,psVar7);
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(aiStack_ae4,(int *)&pWStack_ac4,L"dbreadcompleted");
  if (ppWVar8 != &pWStack_ac4) {
    FUN_00423650(&pWStack_ac4,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(aiStack_ae4[2] - aiStack_ae4[0] & 0xfffffffeU)) && (aiStack_ae4[0] != 0)) {
    FUN_00f47380(aiStack_ae4[0]);
  }
  FUN_00931fd0(pWStack_ac4);
  FUN_00bb6390((int)param_1);
  piVar6 = (int *)FUN_00f48a80();
  pwVar31 = L"PlanetScripts";
  cVar3 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  uStack_b2d = cVar3 != '\0';
  ppppppiStack_aa8 = param_1 + 0x32;
  FUN_00c77a00(ppppppiStack_aa8,0x1000);
  iStack_ae8 = 0;
  aiStack_ae4[0] = 0;
  aiStack_ae4[1] = 0;
  FUN_00579a90(&iStack_ae8,L"stars.db");
  puStack_af8 = &_Src_01667bac;
  puStack_af4 = &_Src_01667bac;
  puStack_af0 = &DAT_01667bae;
  piStack_b2c = (int *)0x3;
  if (*(char *)(param_1 + 0x19) == '\0') {
    piVar6 = (int *)FUN_006b1f90();
    psVar9 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    sVar1 = *psVar9;
    psVar7 = psVar9;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&puStack_af8,psVar9,psVar9 + ((int)psVar7 - (int)psVar9 >> 1));
  }
  else {
    psVar9 = (short *)FUN_00688cb0();
    sVar1 = *psVar9;
    psVar7 = psVar9;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&puStack_af8,psVar9,psVar9 + ((int)psVar7 - (int)psVar9 >> 1));
    ppuVar10 = (undefined **)FUN_0057cba0(&pWStack_ad8,(int *)&puStack_af8,L"TestScripts\\");
    if (ppuVar10 != &puStack_af8) {
      FUN_00423650(&puStack_af8,*ppuVar10,(undefined2 *)ppuVar10[1]);
    }
    if ((2 < (int)(iStack_ad0 - (int)pWStack_ad8 & 0xfffffffeU)) && (pWStack_ad8 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWStack_ad8);
    }
    piStack_b2c = (int *)&DAT_00000001;
  }
  FUN_0056e2d0(&pWStack_ad8,&puStack_af8);
  ppWVar8 = (LPCWSTR *)FUN_00688f00(&pWStack_b18,(int *)&pWStack_ad8,&iStack_ae8);
  if (ppWVar8 != &pWStack_ad8) {
    FUN_00423650(&pWStack_ad8,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(iStack_b10 - (int)pWStack_b18 & 0xfffffffeU)) && (pWStack_b18 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_b18);
  }
  uVar5 = FUN_00931fa0(pWStack_ad8);
  cVar3 = (char)uVar5;
  uStack_b3c = CONCAT13(cVar3 == '\0',(undefined3)uStack_b3c);
  if (cVar3 != '\0') {
    puVar11 = FUN_00926020(0x388,"Simulator",0);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = FUN_008d9f80(puVar11,(short *)0x0,0);
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)puVar11[1])((void *)(puVar11 + 1));
      }
    }
    this = FUN_00926020(0x24,"Simulator",0);
    if (this == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
      piStack_b38 = (int *)0x0;
    }
    else {
      piVar6 = FUN_0069fa60(this,(int)puVar11);
      piStack_b38 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
    }
    piVar14 = piVar6 + 1;
    (**(code **)(piVar6[1] + 4))((void *)(piVar6 + 1));
    (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
    FUN_00693cd0(&uStack_b34,piVar6,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)&uStack_b34);
    piVar6 = piStack_b2c;
    puStack_a84 = &DAT_01667bae;
    puStack_a74 = &DAT_01667bae;
    puStack_a8c = (undefined2 *)&_Src_01667bac;
    puStack_a88 = &_Src_01667bac;
    puStack_a7c = &_Src_01667bac;
    puStack_a78 = &_Src_01667bac;
    FUN_00692f90(auStack_a24,&uStack_a94,((int)GIMG(0x1689c50)),0x1a80d26);
    FUN_00693e10(auStack_a24,piVar6);
    SetGameSerializationVersion((int)&uStack_b34);
    param_1[0x1a] = pppppiStack_a98;
    if (&pppppiStack_a90 != param_1 + 0x1b) {
      FUN_00423650(param_1 + 0x1b,pppppiStack_a90,puStack_a8c);
    }
    puVar11 = auStack_a70;
    ppppppiVar12 = param_1 + 0x1f;
    for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
      *ppppppiVar12 = (int *****)*puVar11;
      puVar11 = puVar11 + 1;
      ppppppiVar12 = ppppppiVar12 + 1;
    }
    if (uStack_a94 < 0xa0000) {
      unaff_EDI = CONCAT13(1,(int3)unaff_EDI);
    }
    else {
      cVar4 = (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
      if (cVar4 != '\0') {
        _DAT_01689644 = FUN_00b3d380();
        _DAT_01689640 = param_1[0x81];
        FUN_00692f90(auStack_a28,param_1,((int)GIMG(0x156c668)),0x1a80d26);
        FUN_00693e10(auStack_a28,unaff_ESI);
        iVar17 = FUN_004010a0();
        FUN_00b21da0((void *)(iVar17 + 0x3c0),((int)GIMG(0x156c64c)));
        FUN_005ea010(((int)GIMG(0x156c64c)));
      }
    }
    FUN_00d167e0((int)&pppppiStack_a98);
    FUN_00693900(&piStack_b38);
    (**(code **)(*piVar14 + 0x1c))((void *)(piVar14));
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    if (piVar6 != (int *)0x0) {
      (**(code **)(piVar6[1] + 4))((void *)(piVar6 + 1));
    }
  }
  if (cVar3 == '\0') {
    param_1[0x1a] = (int *****)0x250003;
    ppppppiVar12 = (int ******)EA_ConvertToString16(&pWStack_b18,(LPCWSTR)"1.3.0.22",0xffffffff);
    if (ppppppiVar12 != param_1 + 0x1b) {
      FUN_00423650(param_1 + 0x1b,*ppppppiVar12,(undefined2 *)ppppppiVar12[1]);
    }
    if ((2 < (int)(iStack_b10 - (int)pWStack_b18 & 0xfffffffeU)) && (pWStack_b18 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWStack_b18);
    }
    uStack_b28 = _time64((__time64_t *)0x0);
    ptVar13 = _localtime64(&uStack_b28);
    if (ptVar13 == (tm *)0x0) {
      param_1[0x1f] = (int *****)0x0;
      param_1[0x20] = (int *****)0x0;
      param_1[0x21] = (int *****)0x0;
      param_1[0x22] = (int *****)0x0;
      param_1[0x23] = (int *****)0x0;
      param_1[0x24] = (int *****)0x0;
      param_1[0x25] = (int *****)0x0;
      param_1[0x26] = (int *****)0x0;
      param_1[0x27] = (int *****)0x0;
    }
    else {
      ppppppiVar12 = param_1 + 0x1f;
      for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
        *ppppppiVar12 = (int *****)ptVar13->tm_sec;
        ptVar13 = (tm *)&ptVar13->tm_min;
        ppppppiVar12 = ppppppiVar12 + 1;
      }
    }
    FUN_00bac620((int)param_1);
    SP_cStarManager_GenerateStarRecords((int)param_1);
    SP_cStarManager_GenerateSol(param_1);
    piStack_b38 = (int *)0x0;
    piVar14 = (int *)PropertyManager();
    piVar6 = piStack_b38;
    if (piStack_b38 != (int *)0x0) {
      piStack_b38 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar3 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
    if (cVar3 != '\0') {
      FUN_006a08b0(piStack_b38,(int *)0x61341e4,(int)&stack0xfffff4c0,&uStack_b34,pwVar31);
    }
    FUN_00bb80f0(param_1);
    FUN_00baac30((int)param_1);
    if (piStack_b38 != (int *)0x0) {
      (**(code **)(*piStack_b38 + 4))((void *)(piStack_b38));
    }
  }
  puVar11 = FUN_00926020(0x388,"Simulator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pppppiVar15 = (int *****)0x0;
  }
  else {
    pppppiVar15 = (int *****)FUN_008d9f80(puVar11,(short *)0x0,0);
  }
  pppppiVar29 = param_1[0x89];
  if (pppppiVar15 != pppppiVar29) {
    if (pppppiVar15 != (int *****)0x0) {
      (*(code *)*pppppiVar15[1])();
    }
    param_1[0x89] = pppppiVar15;
    if (pppppiVar29 != (int *****)0x0) {
      (*(code *)pppppiVar29[1][1])();
    }
  }
  (*(code *)(*param_1[0x89])[1])((void *)(param_1[0x89]));
  _Src = puStack_af8;
  iVar17 = (int)puStack_af4 - (int)puStack_af8 >> 1;
  uStack_b34 = iVar17 + 1;
  pWStack_b18 = (LPCWSTR)0x0;
  pWStack_b14 = (LPCWSTR)0x0;
  iStack_b10 = 0;
  FUN_00429760(&pWStack_b18,uStack_b34);
  pWVar19 = pWStack_b18;
  _Size = iVar17 * 2;
  memcpy(pWStack_b18,_Src,_Size);
  pWStack_b14 = pWVar19 + iVar17;
  *pWStack_b14 = L'\0';
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(&iStack_b08,(int *)&pWStack_b18,L"planetRecords.pkt");
  if (ppWVar8 != &pWStack_b18) {
    FUN_00423650(&pWStack_b18,*ppWVar8,ppWVar8[1]);
    pWVar19 = pWStack_b18;
  }
  if ((2 < (int)(iStack_b00 - iStack_b08 & 0xfffffffeU)) && (iStack_b08 != 0)) {
    FUN_00f47380(iStack_b08);
  }
  FUN_00931fd0(pWVar19);
  (*(code *)(*param_1[0x89])[0xb])((void *)(param_1[0x89]));
  (*(code *)(*param_1[0x89])[6])((void *)(param_1[0x89]));
  piVar6 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  puVar11 = FUN_00926020(0x388,"Simulator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pppppiVar15 = (int *****)0x0;
  }
  else {
    pppppiVar15 = (int *****)FUN_008d9f80(puVar11,(short *)0x0,0);
  }
  pppppiVar29 = param_1[0x8a];
  if (pppppiVar15 != pppppiVar29) {
    if (pppppiVar15 != (int *****)0x0) {
      (*(code *)*pppppiVar15[1])();
    }
    param_1[0x8a] = pppppiVar15;
    if (pppppiVar29 != (int *****)0x0) {
      (*(code *)pppppiVar29[1][1])();
    }
  }
  (*(code *)(*param_1[0x8a])[1])((void *)(param_1[0x8a]));
  GHIDRA_PART(uint, uStack_b28, 4) = (void *)0x0;
  puStack_b20 = (undefined2 *)0x0;
  iStack_b1c = 0;
  FUN_00429760((void *)((int)&uStack_b28 + 4),(uint)pwVar31);
  pvVar20 = GHIDRA_PART(uint, uStack_b28, 4);
  memcpy(GHIDRA_PART(uint, uStack_b28, 4),pWStack_b14,_Size);
  puStack_b20 = (undefined2 *)(_Size + (int)pvVar20);
  *puStack_b20 = 0;
  puVar11 = FUN_0057cba0((undefined4 *)&stack0xfffff4bc,(int *)((int)&uStack_b28 + 4),
                         L"planetRecords.pkp");
  if (puVar11 != (undefined4 *)((int)&uStack_b28 + 4)) {
    FUN_00423650((void *)((int)&uStack_b28 + 4),(void *)*puVar11,(undefined2 *)puVar11[1]);
    pvVar20 = GHIDRA_PART(uint, uStack_b28, 4);
  }
  if ((2 < (int)(uStack_b3c - (int)unaff_ESI & 0xfffffffeU)) && (unaff_ESI != (int *)0x0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  (*(code *)(*param_1[0x8a])[0xb])((void *)(param_1[0x8a]), pvVar20);
  uVar26 = 0;
  (*(code *)(*param_1[0x8a])[6])((void *)(param_1[0x8a]), unaff_EDI,6);
  piVar6 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,param_1[0x8a],0);
  FUN_00bb6040((int *****)param_1);
  if (param_1[0x46] == param_1[0x47]) {
    iVar17 = 0x32;
    do {
      fVar21 = FUN_009360d0((int *)&DAT_01601760);
      fVar30 = (float)SQRT((float10)1 - fVar21 * fVar21);
      fVar21 = FUN_009360d0((int *)&DAT_01601760);
      fVar22 = (float10)150.0;
      fVar23 = (fVar21 + (float10)1.0) * fVar22;
      fVar21 = (float10)300.0;
      if (((float10)300.0 <= fVar23) || (fVar21 = fVar23, fVar22 <= fVar23)) {
        fVar22 = fVar21;
      }
      iStack_ad0 = -0x40800000;
      uStack_ac8 = 0xbf800000;
      pppppiVar29 = (int *****)ghidra_f2p((float)((float10)fVar30 * fVar22));
      aiStack_ae4[2] = 0x1fff;
      uStack_ad4 = 0;
      pWStack_ac4 = (LPCWSTR)0x0;
      uStack_acc = 0x40a00000;
      pWStack_ad8 = (LPCWSTR)0x2;
      ppppiVar16 = FUN_00bb0e90((float *)&stack0xfffff4a0,(uint *)(aiStack_ae4 + 2));
      ppppiVar28 = ppppiVar16;
      if (ppppiVar16 != (int ****)0x0) {
        (*(code *)**ppppiVar16)((void *)(ppppiVar16));
      }
      pppppiVar15 = param_1[0x47];
      if (pppppiVar15 < param_1[0x48]) {
        param_1[0x47] = pppppiVar15 + 1;
        if (pppppiVar15 == (int *****)0x0) goto LAB_00bb95c0;
        *pppppiVar15 = ppppiVar16;
        if (ppppiVar16 != (int ****)0x0) {
          (*(code *)**ppppiVar16)((void *)(ppppiVar16));
          goto LAB_00bb95c0;
        }
      }
      else {
        ppppiVar16 = ppppiVar28;
        FUN_00aea5d0(param_1 + 0x46,(int *)pppppiVar15,(int *)&stack0xfffff49c);
LAB_00bb95c0: ;
        if (ppppiVar16 != (int ****)0x0) {
          (*(code *)(*ppppiVar16)[1])((void *)(ppppiVar16));
        }
      }
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  uVar18 = 0;
  uVar5 = (int)param_1[0x10] - (int)param_1[0xf] >> 2;
  if (uVar5 != 0) {
    do {
      pppppiVar15 = param_1[0xf] + uVar18;
      piVar6 = FUN_00badea0(param_1 + 8,(uint *)&stack0xfffff494);
      uVar18 = uVar18 + 1;
      *piVar6 = (int)*pppppiVar15;
    } while (uVar18 < uVar5);
  }
  if (param_1[0x88] == (int *****)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
    if (puVar11 == (undefined4 *)0x0) {
      pppppiVar15 = (int *****)0x0;
    }
    else {
      pppppiVar15 = (int *****)FUN_00597e00(puVar11);
    }
    pppppiVar2 = param_1[0x88];
    if (pppppiVar15 != pppppiVar2) {
      if (pppppiVar15 != (int *****)0x0) {
        (*(code *)**pppppiVar15)((void *)(pppppiVar15));
      }
      param_1[0x88] = pppppiVar15;
      if (pppppiVar2 != (int *****)0x0) {
        (*(code *)(*pppppiVar2)[1])((void *)(pppppiVar2));
      }
    }
    FUN_00599440(param_1[0x88],(int *)0x0,0,DAT_0150d6d8);
    *(undefined1 *)(param_1[0x88] + 3) = 0;
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x3824091b);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x26d3c30);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x5683c01e);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x35916fd9);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0xa1c47665);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
  }
  FUN_00ba6cf0((int)param_1);
  if (param_1[0x59] == (int *****)0x0) {
    FUN_00bb2070(param_1);
  }
  if (param_1[0x28] == param_1[0x29]) {
    FUN_00bac620((int)param_1);
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x625d27d,0,0);
  BannerList_Match((int)param_1);
  FUN_00b3d2a0();
  FUN_00b3d2a0();
  if (param_1[0x53] == (int *****)0x0) {
    FUN_00bae6f0(param_1);
  }
  uVar27 = (undefined1)((uint)uVar26 >> 0x18);
  ppppppiVar12 = (int ******)param_1[99];
  ppppppiVar25 = param_1 + 0x62;
  if (ppppppiVar12 != ppppppiVar25) {
    do {
      pppppiVar15 = ppppppiVar12[4];
      pppppiVar2 = ppppppiVar12[5];
      if (pppppiVar15 == (int *****)0xffffffff) {
        iVar17 = 0;
      }
      else {
        iVar17 = FUN_00bbaa60(*(void **)(*(int *)(*piStack_aec +
                                                 (((uint)pppppiVar15 & 0xffffff) >> 0xc) * 0x14) +
                                        ((uint)pppppiVar15 & 0xfff) * 4),(uint)pppppiVar15 >> 0x18);
      }
      puVar11 = (undefined4 *)FUN_00b8d8e0(iVar17);
      piVar6 = (int *)PropertyManager();
      cVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), *puVar11,puVar11[2]);
      if (cVar3 == '\0') {
        FUN_00ba7c20(iVar17,pppppiVar2);
      }
      ppppppiVar12 = (int ******)eastl_RBTreeIncrement((int *)ppppppiVar12);
      uVar27 = (undefined1)((uint)uVar26 >> 0x18);
    } while (ppppppiVar12 != ppppppiVar25);
  }
  FUN_00931f20(pWStack_b0c,'\x01');
  if ((2 < (int)((int)unaff_ESI - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
    FUN_00f47380(unaff_EDI);
  }
  if ((2 < (int)((int)pWVar19 - (int)pppppiVar29 & 0xfffffffeU)) && (pppppiVar29 != (int *****)0x0))
  {
    FUN_00f47380((int)pppppiVar29);
  }
  if ((2 < (int)((int)pWStack_b14 - iStack_b1c & 0xfffffffeU)) && (iStack_b1c != 0)) {
    FUN_00f47380(iStack_b1c);
  }
  if ((2 < (int)(uStack_b34 - uStack_b3c & 0xfffffffe)) && (uStack_b3c != 0)) {
    FUN_00f47380(uStack_b3c);
  }
  if ((2 < (int)((int)GHIDRA_PART(uint, uStack_b28, 4) - (int)piStack_b2c & 0xfffffffeU)) &&
     (piStack_b2c != (int *)0x0)) {
    FUN_00f47380((int)piStack_b2c);
  }
  if ((2 < (int)(iStack_b04 - (int)pWStack_b0c & 0xfffffffeU)) && (pWStack_b0c != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_b0c);
  }
  if ((2 < (int)((int)puStack_af4 - iStack_afc & 0xfffffffeU)) && (iStack_afc != 0)) {
    iStack_afc = FUN_00f47380(iStack_afc);
  }
  return CONCAT31((int3)((uint)iStack_afc >> 8),uVar27);
}
#undef uStack_b3c
#undef piStack_b38
#undef uStack_b34
#undef uStack_b2d
#undef piStack_b2c
#undef uStack_b28
#undef puStack_b20
#undef iStack_b1c
#undef iStack_b10
#undef iStack_b08
#undef iStack_b04
#undef iStack_b00
#undef iStack_afc
#undef puStack_af8
#undef puStack_af4
#undef puStack_af0
#undef piStack_aec
#undef iStack_ae8
#undef aiStack_ae4
#undef uStack_ad4
#undef iStack_ad0
#undef uStack_acc
#undef uStack_ac8
#undef uStack_ac0
#undef uStack_abc
#undef uStack_ab0
#undef uStack_aac
#undef uStack_a94
#undef puStack_a8c
#undef puStack_a88
#undef puStack_a84
#undef puStack_a7c
#undef puStack_a78
#undef puStack_a74
#undef auStack_a70
#undef auStack_a28
#undef auStack_a24
#undef _DAT_01689640
#undef _DAT_01689644

// FUN_00bb9950 @ 0x00bb9950 (SporeApp(V2).c:1239359) [ci_lift]
int ***** FUN_00bb9950_ghidra(int ******param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *****pppppiVar4;
  uint uVar5;
  
  pppppiVar4 = param_1[0x77];
  if (pppppiVar4 == (int *****)0x0) {
    iVar1 = (int)param_1[0x33] - (int)param_1[0x32] >> 0x1f;
    if (((int)param_1[0x33] - (int)param_1[0x32]) / 0x14 + iVar1 == iVar1) {
      FUN_00bb8b20(param_1);
    }
    FUN_00bb6040((int *****)param_1);
    pppppiVar4 = (int *****)0x0;
    uVar5 = (int)param_1[0x38] - (int)param_1[0x37] >> 2;
    uVar3 = 0;
    if (uVar5 != 0) {
      while (uVar2 = FUN_00c87040((int)param_1[0x37][uVar3]), (uVar2 & 2) != 0) {
        uVar3 = uVar3 + 1;
        if (uVar5 <= uVar3) {
          return (int *****)0x0;
        }
      }
      pppppiVar4 = (int *****)param_1[0x37][uVar3];
    }
  }
  return pppppiVar4;
}

// FUN_00bb99e0 @ 0x00bb99e0 (SporeApp(V2).c:1239393) [frame]
int FUN_00bb99e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  void *pvVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  sym_1_find_5c3d00((void *)((int)this + 0x184),(int *)&local_4,&param_1);
  pvVar3 = local_4;
  if (local_4 != (void *)((int)this + 0x188)) {
    iVar2 = *(int *)((int)local_4 + 0x14);
    piVar1 = (int *)((int)local_4 + 0x14);
    FUN_00bb7940(piVar1,'\0');
    if (*piVar1 != iVar2) {
      iVar2 = FUN_00ba6dc0(this,*(uint *)((int)pvVar3 + 0x10));
      pvVar3 = (void *)FUN_00feb9f0();
      pvVar3 = (void *)FUN_00fee220(pvVar3,iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c4b240(pvVar3,*piVar1);
      }
    }
    return *piVar1;
  }
  return 0;
}
#undef local_4

// FUN_00bb9ab0 @ 0x00bb9ab0 (SporeApp(V2).c:1239424)
void FUN_00bb9ab0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x3c) = *param_1;
  *(undefined4 *)((int)this + 0x40) = param_1[1];
  *(undefined4 *)((int)this + 0x44) = param_1[2];
  return;
}

// FUN_00bb9ad0 @ 0x00bb9ad0 (SporeApp(V2).c:1239435) [ci_lift, unknown_ret]
undefined4 FUN_00bb9ad0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x4c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb9ae0 @ 0x00bb9ae0 (SporeApp(V2).c:1239444)
undefined4 FUN_00bb9ae0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x4c);
}

// FUN_00bb9af0 @ 0x00bb9af0 (SporeApp(V2).c:1239452)
bool FUN_00bb9af0(void *this, uint param_1)
{
  return (*(uint *)((int)this + 0x5c) & param_1) != 0;
}

// FUN_00bb9b00 @ 0x00bb9b00 (SporeApp(V2).c:1239460) [ci_lift, unknown_ret]
undefined4 FUN_00bb9b00_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) | param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) & ~param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb9b20 @ 0x00bb9b20 (SporeApp(V2).c:1239473)
undefined1 FUN_00bb9b20(int param_1)
{
  return *(undefined1 *)(param_1 + 0x50);
}

// FUN_00bb9b30 @ 0x00bb9b30 (SporeApp(V2).c:1239481)
void FUN_00bb9b30(int param_1)
{
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xffffbfff | 0x2000;
  return;
}

// FUN_00bb9b50 @ 0x00bb9b50 (SporeApp(V2).c:1239490)
void FUN_00bb9b50(int param_1)
{
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffff7fff | 0x4000;
  return;
}

// FUN_00bb9b70 @ 0x00bb9b70 (SporeApp(V2).c:1239499)
bool FUN_00bb9b70(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b8dab0(param_1);
  return iVar1 == 5;
}

// FUN_00bb9b80 @ 0x00bb9b80 (SporeApp(V2).c:1239510)
int FUN_00bb9b80(int param_1)
{
  return param_1 + 0x74;
}

// FUN_00bb9b90 @ 0x00bb9b90 (SporeApp(V2).c:1239518)
void FUN_00bb9b90(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x74) = *param_1;
  *(undefined4 *)((int)this + 0x78) = param_1[1];
  *(undefined4 *)((int)this + 0x7c) = param_1[2];
  return;
}

// FUN_00bb9bb0 @ 0x00bb9bb0 (SporeApp(V2).c:1239529)
void FUN_00bb9bb0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) | 0x10;
    return;
  }
  *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) & 0xffffffef;
  return;
}

// FUN_00bb9bd0 @ 0x00bb9bd0 (SporeApp(V2).c:1239542)
uint FUN_00bb9bd0(int param_1)
{
  return *(uint *)(param_1 + 0x5c) >> 4 & 0xffffff01;
}

// FUN_00bb9be0 @ 0x00bb9be0 (SporeApp(V2).c:1239550)
void FUN_00bb9be0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) | 0x20;
    return;
  }
  *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) & 0xffffffdf;
  return;
}

// FUN_00bb9c00 @ 0x00bb9c00 (SporeApp(V2).c:1239563)
uint FUN_00bb9c00(int param_1)
{
  return *(uint *)(param_1 + 0x5c) >> 5 & 0xffffff01;
}

// FUN_00bb9c10 @ 0x00bb9c10 (SporeApp(V2).c:1239571) [ci_lift, unknown_ret]
undefined4 FUN_00bb9c10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) | 8;
    return GHIDRA_UNKNOWN_RET;
  }
  *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) & 0xfffffff7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb9c30 @ 0x00bb9c30 (SporeApp(V2).c:1239584)
uint FUN_00bb9c30(int param_1)
{
  return *(uint *)(param_1 + 0x5c) >> 3 & 0xffffff01;
}
