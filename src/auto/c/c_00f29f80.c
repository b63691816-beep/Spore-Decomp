/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f29f80 @ 0x00f29f80 (SporeApp(V2).c:1778742) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29f80_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2a092();
  uint *puVar1;
  uint uVar2;
  wchar_t *pwVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar8;
  wchar_t *pwVar9;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  if (param_3[5] != 0x3fffffff) {
    bVar8 = param_2 == (LPCWSTR)0x0;
    if (bVar8) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar6 = &local_30;
    }
    else {
      piVar6 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar6);
    if (((bVar8) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar8) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar3 = local_20;
    pwVar9 = local_20;
    if (local_20 == local_1c) {
      pwVar9 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar9);
    if ((uint)param_3[5] < 0x3fffffff) {
      puVar7 = (uint *)(param_3[5] * 0x238 + *param_3);
    }
    else {
      puVar7 = (uint *)param_3[1];
    }
    puVar1 = (uint *)param_3[1];
joined_r0x00f2a071: ;
    if (puVar1 != puVar7) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2a092: ;
        unaff_ESI = 0;
      }
      else {
        cVar4 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar4 == '\0') goto LAB_00f2a092;
      }
      do {
        uVar2 = *puVar7;
        puVar7 = puVar7 + 0x8e;
        if ((uVar2 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar7 < 0);
      goto joined_r0x00f2a071;
    }
    uVar5 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar9 = pwVar3;
    if (pwVar3 == local_20) {
      pwVar9 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar9);
    if ((2 < (int)((int)local_20 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar3);
    }
  }
  return uVar5;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f2a100 @ 0x00f2a100 (SporeApp(V2).c:1778830) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00f2a100_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2a201();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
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
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2a201: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c770(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f5890)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f2a201;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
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

// FUN_00f2a250 @ 0x00f2a250 (SporeApp(V2).c:1778904) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f2a250_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2a34c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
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
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x27e0) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2a34c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00f28480(param_1,(LPCWSTR)0x0,iVar6);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f2a34c;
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

// FUN_00f2a3a0 @ 0x00f2a3a0 (SporeApp(V2).c:1778978)
int FUN_00f2a3a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00f29170(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00f2a430 @ 0x00f2a430 (SporeApp(V2).c:1779006)
void FUN_00f2a430(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 4;
    do {
      *param_1 = *param_3;
      puVar1[-3] = param_3[1];
      puVar1[-2] = param_3[2];
      puVar1[-1] = param_3[3];
      *puVar1 = param_3[4];
      puVar1[1] = param_3[5];
      puVar1[2] = param_3[6];
      FUN_00473500(puVar1 + 3,param_3 + 7);
      puVar1[8] = param_3[0xc];
      param_1 = param_1 + 0xd;
      puVar1 = puVar1 + 0xd;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00f2a490 @ 0x00f2a490 (SporeApp(V2).c:1779032)
int FUN_00f2a490(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x10);
    puVar2 = (undefined4 *)(param_3 + 0x10);
    do {
      *(undefined4 *)(param_3 + -0x34) = *(undefined4 *)(param_2 + -0x34);
      puVar2[-0x10] = puVar1[-0x10];
      param_2 = param_2 + -0x34;
      param_3 = param_3 + -0x34;
      puVar2[-0xf] = puVar1[-0xf];
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      FUN_00473500(puVar2 + -10,puVar1 + -10);
      puVar2[-5] = puVar1[-5];
      puVar1 = puVar1 + -0xd;
      puVar2 = puVar2 + -0xd;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00f2a510 @ 0x00f2a510 (SporeApp(V2).c:1779063) [code_label, frame, reloc_const, vcall_this]
undefined1 FUN_00f2a510(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2a642();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 == (int *)0x0) {
    return 1;
  }
  if (((param_3[4] & param_3[5]) == 0xffffffff) && (*param_3 == 0)) {
    return 1;
  }
  bVar6 = param_2 == (LPCWSTR)0x0;
  if (bVar6) {
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    ppuVar4 = &local_30;
  }
  else {
    ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
  }
  puVar2 = local_28;
  puVar1 = local_30;
  FUN_0056e2d0(&local_20,ppuVar4);
  if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
     (puVar1 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar1);
  }
  if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  pwVar7 = local_1c;
  pwVar8 = local_20;
  if (local_20 == local_1c) {
    pwVar8 = L"asset";
  }
  cVar3 = (**(code **)*param_1)((void *)(param_1), pwVar8);
  if ((param_3[4] & param_3[5]) == 0xffffffff) {
    if (cVar3 != '\0') {
      cVar3 = FUN_00ae5530(param_1,L"敫y瑳楲杮㘱",param_2,((int)GIMG(0x145ba38)));
      goto LAB_00f2a637;
    }
LAB_00f2a642: ;
    bVar6 = false;
  }
  else {
    if (cVar3 == '\0') goto LAB_00f2a642;
    cVar3 = FUN_005954f0(param_1,L"䑉",param_3 + 4,((int)GIMG(0x13f6240)));
LAB_00f2a637: ;
    if (cVar3 == '\0') goto LAB_00f2a642;
    bVar6 = true;
  }
  if (local_20 == pwVar7) {
    if (bVar6) {
      pwVar7 = L"asset";
      goto LAB_00f2a658;
    }
  }
  else {
    pwVar7 = local_20;
    if (bVar6) {
LAB_00f2a658: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), pwVar7);
      if (cVar3 != '\0') {
        uVar5 = 1;
        goto LAB_00f2a66b;
      }
    }
  }
  uVar5 = 0;
LAB_00f2a66b: ;
  if ((2 < (int)((int)local_1c - (int)local_20 & 0xfffffffeU)) && (local_20 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return uVar5;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f2a6a0 @ 0x00f2a6a0 (SporeApp(V2).c:1779156) [code_label, frame]
void FUN_00f2a6a0(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00f2a9d8();
  void *this;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
#define local_20 GHIDRA_FARR(uint, [8], 0x20)
  
  this = (void *)(param_1 + 0x4cc);
  eastl_sp_vector_allocator_erase_c5ef70(this,*(undefined4 **)(param_1 + 0x4cc),*(undefined4 **)(param_1 + 0x4d0));
  iVar3 = *(int *)(param_1 + 0x4b8);
  local_20[6] = 0xffffffff;
  local_20[7] = 0xffffffff;
  switch(*(undefined4 *)(param_1 + 0x4ac)) {
  case 1: ;
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0xffffffff;
    local_20[3] = 9;
    local_20[4] = 0xffffffff;
LAB_00f2a81f: ;
    local_20[5] = 0xffffffff;
    FUN_00c072b0(this,local_20);
  default: ;
    break;
  case 2: ;
  case 4: ;
  case 5: ;
    puVar6 = *(uint **)(param_1 + 0x4d0);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0xffffffff;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0xffffffff;
    local_20[6] = 0xffffffff;
    local_20[7] = 0xffffffff;
    if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
      *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
      if (puVar6 != (uint *)0x0) {
        puVar5 = local_20;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else {
      FUN_00c06c30(this,puVar6,local_20);
    }
    if (*(int *)(param_1 + 0x4ac) != 2) {
      local_20[0] = 0;
      local_20[1] = 0xffffffff;
      local_20[2] = 0xffffffff;
      local_20[3] = 0;
      if (iVar3 == 1) {
        local_20[3] = 5;
      }
      if (*(int *)(param_1 + 0x4ac) == 4) {
        local_20[3] = 8;
      }
      iVar3 = *(int *)(param_1 + 0x4a8);
      if ((iVar3 != 1) && (iVar3 != 0)) {
        uVar4 = 1;
        do {
          if ((uVar4 != iVar3 - 1U) && (cVar1 = FUN_00ec6e70(uVar4), cVar1 != '\0')) {
            local_20[4] = 1;
            local_20[5] = uVar4;
            FUN_00c072b0(this,local_20);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 5);
        local_20[4] = 0;
        goto LAB_00f2a81f;
      }
      local_20[4] = 0;
      local_20[5] = 0xffffffff;
      FUN_00c072b0(this,local_20);
    }
  }
  local_20[0] = 0;
  local_20[1] = 0xffffffff;
  local_20[2] = 0xffffffff;
  if ((*(int *)(param_1 + 0x4ac) == 2) || (*(int *)(param_1 + 0x4ac) == 1)) {
    puVar6 = *(uint **)(param_1 + 0x4d0);
    local_20[3] = 0xb;
    local_20[4] = 0xffffffff;
    local_20[5] = 0xffffffff;
    if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
      *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
      if (puVar6 != (uint *)0x0) {
        puVar5 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else {
      FUN_00c06c30(this,puVar6,local_20);
    }
  }
  puVar6 = *(uint **)(param_1 + 0x4d0);
  local_20[3] = 0xc;
  local_20[4] = 0;
  local_20[5] = 0xffffffff;
  if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
    *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
    if (puVar6 != (uint *)0x0) {
      puVar5 = local_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  else {
    FUN_00c06c30(this,puVar6,local_20);
  }
  if (*(int *)(param_1 + 0x4b0) == 2) {
    local_20[4] = 0xffffffff;
    local_20[5] = 0xffffffff;
LAB_00f2a8fc: ;
    puVar6 = *(uint **)(param_1 + 0x4d0);
    local_20[3] = 3;
    local_20[2] = 0xffffffff;
    local_20[1] = 0xffffffff;
    local_20[0] = 0;
    if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
      *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
      if (puVar6 != (uint *)0x0) {
        puVar5 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else {
      FUN_00c06c30(this,puVar6,local_20);
    }
  }
  else if (*(int *)(param_1 + 0x4b0) == 3) {
    local_20[4] = 2;
    local_20[5] = *(undefined4 *)(param_1 + 0x4bc);
    goto LAB_00f2a8fc;
  }
  if (*(int *)(param_1 + 0x4b4) == 2) {
    local_20[4] = 0;
    local_20[5] = 0xffffffff;
    local_20[6] = 0;
    local_20[7] = 0xffffffff;
    local_20[3] = 4;
  }
  else {
    if (*(int *)(param_1 + 0x4b0) != 3) goto LAB_00f2a9d8;
    local_20[4] = 2;
    local_20[6] = 2;
    local_20[5] = *(undefined4 *)(param_1 + 0x4bc);
    local_20[7] = *(undefined4 *)(param_1 + 0x4c0);
    local_20[3] = 3;
  }
  puVar6 = *(uint **)(param_1 + 0x4d0);
  local_20[2] = 0xffffffff;
  local_20[1] = 0xffffffff;
  local_20[0] = 0;
  if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
    *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
    if (puVar6 != (uint *)0x0) {
      puVar5 = local_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  else {
    FUN_00c06c30(this,puVar6,local_20);
  }
LAB_00f2a9d8: ;
  local_20[4] = 0xffffffff;
  local_20[5] = 0xffffffff;
  local_20[6] = 0xffffffff;
  local_20[7] = 0xffffffff;
  local_20[0] = 0;
  local_20[1] = 0xffffffff;
  local_20[2] = 0xffffffff;
  switch(*(undefined4 *)(param_1 + 0x4b8)) {
  case 1: ;
    local_20[3] = 1;
    break;
  default: ;
    local_20[3] = 6;
    local_20[4] = 0xffffffff;
    local_20[5] = 0xffffffff;
    break;
  case 4: ;
    local_20[3] = 2;
    break;
  case 5: ;
    local_20[3] = 7;
    local_20[4] = 2;
    local_20[5] = *(undefined4 *)(param_1 + 0x4c4);
    break;
  case 6: ;
    local_20[3] = 10;
  }
  puVar6 = *(uint **)(param_1 + 0x4d0);
  if (puVar6 < *(uint **)(param_1 + 0x4d4)) {
    *(uint **)(param_1 + 0x4d0) = puVar6 + 8;
    if (puVar6 != (uint *)0x0) {
      puVar5 = local_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      return;
    }
  }
  else {
    FUN_00c06c30(this,puVar6,local_20);
  }
  return;
}
#undef local_20

// FUN_00f2aac0 @ 0x00f2aac0 (SporeApp(V2).c:1779393) [ci_lift, unknown_ret]
undefined4 FUN_00f2aac0_ghidra(undefined4 *param_1)
{
  *param_1 = 0xffffffff;
  param_1[1] = DAT_016c8418;
  param_1[2] = DAT_016c841c;
  param_1[3] = DAT_016c8420;
  param_1[4] = DAT_015ada9c;
  param_1[5] = DAT_015adaa0;
  param_1[6] = DAT_015adaa4;
  param_1[7] = DAT_015adaa8;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f000000;
  param_1[0xf] = 0;
  param_1[10] = param_1 + 0x10;
  param_1[0xb] = param_1 + 0x10;
  param_1[0xc] = param_1 + 0x78;
  param_1[0x78] = 0x3f800000;
  param_1[0x79] = 0x3f800000;
  param_1[0x7a] = DAT_016c8418;
  param_1[0x7b] = DAT_016c841c;
  param_1[0x7c] = DAT_016c8420;
  param_1[0x7d] = DAT_015ada9c;
  param_1[0x7e] = DAT_015adaa0;
  param_1[0x7f] = DAT_015adaa4;
  param_1[0x80] = DAT_015adaa8;
  param_1[0x81] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x209) = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0xffffffff;
  param_1[0x8b] = 0xffffffff;
  param_1[0x8c] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f2ac30 @ 0x00f2ac30 (SporeApp(V2).c:1779435) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_00f2ac30_ghidra(uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = param_2;
  puVar1 = param_1;
  if (*param_1 != 0) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
  }
  uVar4 = FUN_004bbe20(param_1[1],'\0');
  if ((char)uVar4 == '\0') {
    return 1;
  }
  if (*puVar1 == 0) {
    return 1;
  }
  iVar5 = FUN_0067cb30();
  uVar4 = FUN_0054e530(*(void **)(iVar5 + 0x58),puVar1,&local_14,'\0');
  if ((char)uVar4 == '\0') {
    iVar5 = FUN_00552300(puVar1);
    if (iVar5 == 0) {
      return 1;
    }
    if ((0 < iVar5) && (iVar5 < 3)) {
      local_c = (void *)*puVar1;
      local_4 = puVar1[2];
      param_1 = (uint *)0x0;
      local_8 = 0x30bdee3;
      piVar6 = (int *)FUN_0067dcd0();
      uVar12 = 0;
      iVar11 = 0;
      iVar5 = *piVar6;
      uVar10 = 0;
      uVar4 = 0;
      piVar6 = FUN_00a16f40((int *)&param_1);
      cVar3 = (**(code **)(iVar5 + 0xc))(&local_c,piVar6,uVar4,uVar10,iVar11,uVar12);
      if (((cVar3 == '\0') || (iVar5 = FUN_00421f60((int *)&local_14), iVar5 == 0)) ||
         (puVar7 = (uint *)FUN_005507a0(iVar5), (*puVar7 & puVar7[1]) == 0xffffffff)) {
        if (((iVar11 == 1) || (iVar11 == 2)) && (local_c != (void *)0x0)) {
          FUN_004e19a0(local_c,puVar1);
        }
        uVar9 = 0;
      }
      else {
        *puVar1 = 0;
        puVar8 = (undefined4 *)FUN_005507a0(iVar5);
        *puVar2 = *puVar8;
        puVar2[1] = puVar8[1];
        uVar9 = 1;
      }
      if (local_14 == (int *)0x0) {
        return uVar9;
      }
      (**(code **)(*local_14 + 4))((void *)(local_14));
      return uVar9;
    }
    return 0;
  }
  *puVar1 = 0;
  puVar2[1] = local_10;
  *puVar2 = local_14;
  return 1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f2ada0 @ 0x00f2ada0 (SporeApp(V2).c:1779519) [frame]
void FUN_00f2ada0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  int iVar2;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x38) < param_1) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    FUN_00f28e40(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x38,&local_38);
    return;
  }
  eastl_sp_vector_allocator_erase_891210(this,(undefined4 *)(iVar2 + param_1 * 0x38),puVar1);
  return;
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
#undef local_8
#undef local_4

// FUN_00f2ae60 @ 0x00f2ae60 (SporeApp(V2).c:1779565) [frame, vcall_this]
void FUN_00f2ae60(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined4, [7], 0x38)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  eastl_sp_vector_allocator_erase_891210(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  FUN_00f28280(this,(uint)param_2);
  puStack_3c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      auStack_38[4] = 0xffffffff;
      auStack_38[5] = 0xffffffff;
      auStack_38[6] = 0xffffffff;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0xffffffff;
      uStack_4 = 0xffffffff;
      FUN_00f257f0(auStack_38,param_1);
      puVar4 = (undefined4 *)this[1];
      if (puVar4 < (undefined4 *)this[2]) {
        this[1] = puVar4 + 0xe;
        if (puVar4 != (undefined4 *)0x0) {
          puVar3 = auStack_38;
          for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
        }
      }
      else {
        FUN_00f29030(this,puVar4,auStack_38);
      }
      puStack_3c = (undefined4 *)((int)puStack_3c + 1);
    } while (puStack_3c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00f2af57. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef puStack_3c
#undef auStack_38
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00f2af60 @ 0x00f2af60 (SporeApp(V2).c:1779634)
void FUN_00f2af60(void *param_1, uint *param_2, uint *param_3, uint param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  undefined4 *puVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar2 = param_3;
  if ((((int)*param_3 < 1) || (param_5 == '\0')) && (bVar3 = FUN_00f27990(param_2,param_4), bVar3))
  {
    if (param_1 != (void *)0x0) {
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      param_3 = param_2;
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_2;
          *puVar2 = *puVar2 + 1;
          return;
        }
      }
      else {
        FUN_00b96600(param_1,puVar1,&param_3);
      }
    }
    *puVar2 = *puVar2 + 1;
  }
  return;
}

// FUN_00f2afc0 @ 0x00f2afc0 (SporeApp(V2).c:1779666) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f2afc0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar4 = puVar1;
  if (param_1 != puVar1) {
    bVar3 = *param_2 < *param_1;
    if ((*param_2 == *param_1) && (bVar3 = param_2[2] < param_1[2], param_2[2] == param_1[2])) {
      bVar3 = param_2[1] < param_1[1];
    }
    if (bVar3) {
      puVar2 = *(uint **)this;
      puVar4 = param_1;
    }
  }
  puVar2 = (uint *)FUN_00f27fc0((int)puVar2,(int)puVar4,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_00f2a3a0(this,puVar2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f2b040 @ 0x00f2b040 (SporeApp(V2).c:1779703) [frame]
uint FUN_00f2b040(void *this, uint *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  undefined4 *puVar2;
  uint *this_00;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  this_00 = param_1;
  local_8 = 0;
  if (param_1 != (uint *)0x0) {
    FUN_00d01790(param_1,((*(int *)((int)this + 0x2bf8) - *(int *)((int)this + 0x2bf4)) / 0x27e8) *
                         3 + (*(int *)((int)this + 0x17c) - *(int *)((int)this + 0x178)) / 0x38 + 1)
    ;
  }
  uVar5 = param_2;
  FUN_00f2af60(this_00,(uint *)((int)this + 0x130),&local_8,param_2,(char)param_3);
  puVar4 = *(uint **)((int)this + 0x178);
  if (puVar4 != *(uint **)((int)this + 0x17c)) {
    do {
      if (((int)local_8 < 1) || ((char)param_3 == '\0')) {
        bVar3 = FUN_00f27990(puVar4,uVar5);
        if (bVar3) {
          if (this_00 != (uint *)0x0) {
            puVar2 = (undefined4 *)this_00[1];
            param_1 = puVar4;
            if (puVar2 < (undefined4 *)this_00[2]) {
              this_00[1] = (uint)(puVar2 + 1);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = puVar4;
              }
            }
            else {
              FUN_00b96600(this_00,puVar2,&param_1);
            }
          }
          local_8 = local_8 + 1;
        }
      }
      puVar4 = puVar4 + 0xe;
    } while (puVar4 != *(uint **)((int)this + 0x17c));
  }
  param_1 = *(uint **)((int)this + 0x2bf4);
  if (param_1 != *(uint **)((int)this + 0x2bf8)) {
    puVar4 = param_1 + 0x16;
    do {
      if (((int)local_8 < 1) || ((char)param_3 == '\0')) {
        puVar1 = puVar4 + -0x14;
        bVar3 = FUN_00f27990(puVar1,param_2);
        if (bVar3) {
          if (this_00 != (uint *)0x0) {
            puVar2 = (undefined4 *)this_00[1];
            local_4 = puVar1;
            if (puVar2 < (undefined4 *)this_00[2]) {
              this_00[1] = (uint)(puVar2 + 1);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = puVar1;
              }
            }
            else {
              FUN_00b96600(this_00,puVar2,&local_4);
            }
          }
          local_8 = local_8 + 1;
        }
      }
      if (((int)local_8 < 1) || ((char)param_3 == '\0')) {
        puVar1 = puVar4 + -10;
        bVar3 = FUN_00f27990(puVar1,param_2);
        if (bVar3) {
          if (this_00 != (uint *)0x0) {
            puVar2 = (undefined4 *)this_00[1];
            local_4 = puVar1;
            if (puVar2 < (undefined4 *)this_00[2]) {
              this_00[1] = (uint)(puVar2 + 1);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = puVar1;
              }
            }
            else {
              FUN_00b96600(this_00,puVar2,&local_4);
            }
          }
          local_8 = local_8 + 1;
        }
      }
      uVar5 = local_8;
      if (((int)local_8 < 1) || ((char)param_3 == '\0')) {
        bVar3 = FUN_00f27990(puVar4,param_2);
        if (bVar3) {
          if (this_00 != (uint *)0x0) {
            puVar2 = (undefined4 *)this_00[1];
            local_4 = puVar4;
            if (puVar2 < (undefined4 *)this_00[2]) {
              this_00[1] = (uint)(puVar2 + 1);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = puVar4;
              }
            }
            else {
              FUN_00b96600(this_00,puVar2,&local_4);
            }
          }
          uVar5 = uVar5 + 1;
          local_8 = uVar5;
        }
      }
      param_1 = param_1 + 0x9fa;
      puVar4 = puVar4 + 0x9fa;
    } while (param_1 != *(uint **)((int)this + 0x2bf8));
    return uVar5;
  }
  return local_8;
}
#undef local_8
#undef local_4

// FUN_00f2b270 @ 0x00f2b270 (SporeApp(V2).c:1779824)
bool FUN_00f2b270(void *this, uint param_1)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  bVar1 = FUN_00f27990((uint *)((int)this + 0x130),param_1);
  uVar3 = (uint)bVar1;
  puVar4 = *(uint **)((int)this + 0x178);
  if (puVar4 != *(uint **)((int)this + 0x17c)) {
    do {
      if (((int)uVar3 < 1) && (bVar1 = FUN_00f27990(puVar4,param_1), bVar1)) {
        uVar3 = uVar3 + 1;
      }
      puVar4 = puVar4 + 0xe;
    } while (puVar4 != *(uint **)((int)this + 0x17c));
  }
  iVar2 = *(int *)((int)this + 0x2bf4);
  if (iVar2 != *(int *)((int)this + 0x2bf8)) {
    puVar4 = (uint *)(iVar2 + 0x58);
    do {
      if ((int)uVar3 < 1) {
        bVar1 = FUN_00f27990(puVar4 + -0x14,param_1);
        if (bVar1) {
          uVar3 = uVar3 + 1;
        }
        if ((int)uVar3 < 1) {
          bVar1 = FUN_00f27990(puVar4 + -10,param_1);
          if (bVar1) {
            uVar3 = uVar3 + 1;
          }
          if (((int)uVar3 < 1) && (bVar1 = FUN_00f27990(puVar4,param_1), bVar1)) {
            uVar3 = uVar3 + 1;
          }
        }
      }
      iVar2 = iVar2 + 0x27e8;
      puVar4 = puVar4 + 0x9fa;
    } while (iVar2 != *(int *)((int)this + 0x2bf8));
  }
  return uVar3 != 0;
}

// FUN_00f2b340 @ 0x00f2b340 (SporeApp(V2).c:1779871) [frame]
bool FUN_00f2b340(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar5 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00f2b040(param_1,&local_14,0x30f0f,0);
  uVar6 = (int)(local_10 - local_14) >> 2;
  bVar2 = true;
  if (uVar6 != 0) {
    do {
      puVar1 = *(uint **)(local_14 + uVar5 * 4);
      cVar3 = FUN_00f2ac30(puVar1,puVar1 + 4);
      if (cVar3 == '\0') {
        uVar4 = FUN_00f259b0(puVar1,puVar1 + 3);
        if (((char)uVar4 == '\0') || (!bVar2)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
  return bVar2;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00f2b3d0 @ 0x00f2b3d0 (SporeApp(V2).c:1779915) [frame]
char FUN_00f2b3d0(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00f2b040(param_1,&local_14,0x30f0f,0);
  uVar4 = (int)(local_10 - local_14) >> 2;
  local_25 = '\x01';
  local_24 = 0;
  cVar3 = '\x01';
  if (uVar4 != 0) {
    do {
      cVar3 = local_25;
      puVar1 = *(undefined4 **)(local_14 + local_24 * 4);
      if ((puVar1[3] != 0) &&
         ((uVar2 = FUN_00f25a40(puVar1,puVar1 + 3), (char)uVar2 == '\0' ||
          (local_25 = '\x01', cVar3 == '\0')))) {
        local_25 = '\0';
      }
      bVar5 = true;
      if ((puVar1[4] & puVar1[5]) != 0xffffffff) {
        *puVar1 = 0;
        if ((puVar1[4] & puVar1[5]) != 0xffffffff) {
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          uVar2 = FUN_00f25930(puVar1[4],puVar1[5],&local_20);
          if ((char)uVar2 == '\0') {
            bVar5 = false;
          }
          else {
            puVar1[4] = 0xffffffff;
            puVar1[5] = 0xffffffff;
            *puVar1 = local_20;
            puVar1[1] = local_1c;
            puVar1[2] = local_18;
          }
        }
      }
      puVar1[4] = 0xffffffff;
      puVar1[5] = 0xffffffff;
      if ((!bVar5) || (bVar5 = local_25 == '\0', local_25 = '\x01', bVar5)) {
        local_25 = '\0';
      }
      local_24 = local_24 + 1;
      cVar3 = local_25;
    } while (local_24 < uVar4);
  }
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
  return cVar3;
}
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00f2b4f0 @ 0x00f2b4f0 (SporeApp(V2).c:1779986) [frame]
void FUN_00f2b4f0(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *this_00;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  this_00 = param_1;
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  uVar10 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00f2b040(this,&local_14,param_2,0);
  param_2 = (int)(local_10 - local_14) >> 2;
  if (param_2 != 0) {
    do {
      piVar1 = *(int **)(local_14 + uVar10 * 4);
      local_28 = piVar1[1];
      local_2c = *piVar1;
      uVar2 = piVar1[4];
      uVar3 = piVar1[5];
      local_24 = piVar1[2];
      param_1 = (undefined4 *)piVar1[3];
      if (param_1 != (undefined4 *)0x0) {
        FUN_00f25a40(&local_2c,(int *)&param_1);
      }
      if ((uVar2 & uVar3) == 0xffffffff) {
LAB_00f2b5c6: ;
        if (local_2c != 0) {
          piVar1 = (int *)this_00[1];
          if (piVar1 < (int *)this_00[2]) {
            this_00[1] = piVar1 + 3;
            if (piVar1 != (int *)0x0) {
              *piVar1 = local_2c;
              piVar1[1] = local_28;
              piVar1[2] = local_24;
            }
          }
          else {
            FUN_004e3e10(this_00,piVar1,&local_2c);
          }
        }
      }
      else {
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        uVar5 = FUN_00f25930(uVar2,uVar3,&local_20);
        if ((char)uVar5 != '\0') {
          local_2c = local_20;
          local_28 = local_1c;
          local_24 = local_18;
          goto LAB_00f2b5c6;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_2);
  }
  FUN_004f6b70((uint *)*this_00,(uint *)this_00[1]);
  piVar1 = (int *)this_00[1];
  piVar6 = FUN_004f6830((int *)*this_00,piVar1);
  piVar4 = (int *)this_00[1];
  piVar8 = piVar6;
  for (piVar7 = piVar1; piVar7 != piVar4; piVar7 = piVar7 + 3) {
    *piVar8 = *piVar7;
    piVar8[1] = piVar7[1];
    piVar8[2] = piVar7[2];
    piVar8 = piVar8 + 3;
  }
  iVar9 = (int)((ulonglong)((longlong)((int)piVar1 - (int)piVar6) * -0x2aaaaaab) >> 0x20);
  this_00[1] = this_00[1] + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * 0xc;
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00f2b690 @ 0x00f2b690 (SporeApp(V2).c:1780083) [ci_lift, frame, unknown_ret]
undefined4 FUN_00f2b690_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  void *_Dst;
  void *_Src;
  int iVar1;
  undefined4 *puVar2;
  int *_Src_00;
  uint uVar3;
  int *_Dst_00;
  uint uVar4;
  uint uVar5;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  _Dst = (void *)*param_1;
  _Src = (void *)param_1[1];
  memcpy(_Dst,_Src,0);
  uVar4 = 0;
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00f2b040(this,&local_14,param_2,0);
  uVar3 = local_14;
  uVar5 = (int)(local_10 - local_14) >> 2;
  if (uVar5 != 0) {
    do {
      iVar1 = *(int *)(uVar3 + uVar4 * 4);
      if ((*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x14)) != 0xffffffff) {
        puVar2 = (undefined4 *)param_1[1];
        if (puVar2 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar2 + 2;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar1 + 0x10);
            puVar2[1] = *(undefined4 *)(iVar1 + 0x14);
          }
        }
        else {
          FUN_004786e0(param_1,puVar2,(undefined4 *)(iVar1 + 0x10));
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  FUN_00ec4f00((uint *)*param_1,(uint *)param_1[1]);
  _Src_00 = (int *)param_1[1];
  _Dst_00 = int64_cc98b0((int *)*param_1,_Src_00);
  memcpy(_Dst_00,_Src_00,param_1[1] - (int)_Src_00);
  param_1[1] = param_1[1] + ((int)_Src_00 - (int)_Dst_00 >> 3) * -8;
  if ((uVar3 != 0) && (*(int *)(uVar3 - 4) != 0)) {
    FUN_00f47380(uVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c

// rw_graphics_VertexDescriptor_RegisterArenaWriteCallbacks @ 0x00f2b790 (SporeApp(V2).c:1780142) [ci_lift, frame, vcall_this]
void FUN_00f2b790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
#define local_20 GHIDRA_FARR(uint, [8], 0x20)
  
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  FUN_00f2b040(param_1,local_20 + 3,0x20004,0);
  uVar2 = local_20[3];
  if (local_20[3] != local_20[4]) {
    uVar5 = (int)(local_20[4] - local_20[3]) >> 2;
    uVar9 = 0;
    if (uVar5 != 0) {
      do {
        iVar1 = *(int *)(uVar2 + uVar9 * 4);
        if ((*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x14)) != 0xffffffff) {
          local_20[0] = 0;
          local_20[1] = 0;
          local_20[2] = 0;
          iVar6 = FUN_0067cb30();
          bVar3 = FUN_0054e740(*(int *)(iVar6 + 0x58));
          if (!bVar3) {
            iVar6 = FUN_0067cb30();
            uVar7 = FUN_0054e460(*(void **)(iVar6 + 0x58),*(undefined4 *)(iVar1 + 0x10),
                                 *(undefined4 *)(iVar1 + 0x14),local_20);
            if ((char)uVar7 != '\0') {
              local_20[3] = local_20[0];
              local_20[4] = 0x30bdee3;
              local_20[5] = local_20[2];
              piVar8 = (int *)FUN_0067dcd0();
              cVar4 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), local_20,0,0,0,0,0);
              if (cVar4 != '\0') {
                piVar8 = (int *)FUN_0067dcd0();
                cVar4 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), local_20 + 3,0,0,0,0,0);
                if (cVar4 == '\0') {
                  iVar6 = FUN_0067cb30();
                  FUN_0054ed50(*(void **)(iVar6 + 0x58),*(uint *)(iVar1 + 0x10),
                               *(int *)(iVar1 + 0x14),'\x01');
                }
              }
            }
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
  }
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}
#undef local_20

// KeyMap_Lookup @ 0x00f2b9f0 (SporeApp(V2).c:1780207) [code_label, frame]
uint * KeyMap_Lookup(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f2ba69();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00f27fc0(*(int *)this,(int)puVar1,param_1);
  if (puVar2 != puVar1) {
    bVar3 = *param_1 < *puVar2;
    if ((*param_1 == *puVar2) && (bVar3 = param_1[2] < puVar2[2], param_1[2] == puVar2[2])) {
      bVar3 = param_1[1] < puVar2[1];
    }
    if (!bVar3) goto LAB_00f2ba69;
  }
  local_18 = *param_1;
  local_c = 0;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_8 = 0;
  local_4 = 0;
  puVar2 = (uint *)FUN_00f2afc0(this,puVar2,&local_18);
LAB_00f2ba69: ;
  return puVar2 + 3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// IntSet_insert @ 0x00f2ba80 (SporeApp(V2).c:1780242) [code_label]
void IntSet_insert(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00f2bad2();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    piVar1 = *(int **)((int)this + 4);
    piVar4 = *(int **)this;
    iVar3 = (int)piVar1 - (int)piVar4 >> 2;
    if (0 < iVar3) {
      do {
        iVar2 = iVar3 >> 1;
        if (piVar4[iVar2] < *param_1) {
          piVar4 = piVar4 + iVar2 + 1;
          iVar2 = iVar3 + (-1 - iVar2);
        }
        iVar3 = iVar2;
      } while (0 < iVar2);
    }
    if (piVar4 == piVar1) {
LAB_00f2bad2: ;
      if (piVar1 == *(int **)((int)this + 8)) {
LAB_00f2bae8: ;
        FUN_00ea9440(this,piVar4,param_1);
      }
      else {
        *(int **)((int)this + 4) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = *param_1;
        }
      }
    }
    else if (*param_1 < *piVar4) {
      if (piVar4 == piVar1) goto LAB_00f2bad2;
      goto LAB_00f2bae8;
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00f2bb10 @ 0x00f2bb10 (SporeApp(V2).c:1780290)
void FUN_00f2bb10(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x34) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x34,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00f29330(puVar1,puVar2,puVar4);
    FUN_00f28070((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x34) * 0xd;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0xd;
  }
  return;
}

// FUN_00f2bbd0 @ 0x00f2bbd0 (SporeApp(V2).c:1780323)
int FUN_00f2bbd0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 0x84;
    do {
      if (-1 < *param_1) {
        iVar1 = *piVar3;
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar2 = piVar3[-0x78];
        for (uVar4 = piVar3[-0x79]; uVar4 < uVar2; uVar4 = uVar4 + 0x34) {
          iVar1 = *(int *)(uVar4 + 0x1c);
          if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
            FUN_00f47380(iVar1);
          }
        }
        iVar1 = piVar3[-0x79];
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      param_3 = param_3 + 0x238;
      param_1 = param_1 + 0x8e;
      piVar3 = piVar3 + 0x8e;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_00f2bc70 @ 0x00f2bc70 (SporeApp(V2).c:1780361)
int FUN_00f2bc70(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfbba0(param_1);
    param_1 = param_1 + 0x4e0;
    param_3 = param_3 + 0x4e0;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2bcb0 @ 0x00f2bcb0 (SporeApp(V2).c:1780377)
int FUN_00f2bcb0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfaaf0(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x1c));
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x188;
    param_3 = param_3 + 0x188;
  } while (param_1 != param_2);
  return param_3;
}

// Container188_Container188 @ 0x00f2bd10 (SporeApp(V2).c:1780399)
void Container188_Container188(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[6] = param_1 + 0xc;
  param_1[7] = param_1 + 0xc;
  param_1[8] = param_1 + 0x61;
  param_1[0x61] = 0xffffffff;
  return;
}

// FUN_00f2bd50 @ 0x00f2bd50 (SporeApp(V2).c:1780418) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00f2bd50_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00f2becc();
  extern uint LAB_00f2bf20();
  extern uint LAB_00f2bf7c();
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_24 = &PTR_LAB_0148c674;
  FUN_00901a10(local_20,(char)param_2,0);
  SetOutputStream(local_20,param_1,(char)param_2);
  uVar4 = WriteXmlHeader(local_20);
  uVar6 = param_2 >> 8;
  param_2 = uVar6 << 8;
  FUN_00473020(local_34,param_2,L"0x%08x");
  param_2 = uVar6 << 8;
  FUN_00473020(local_44,param_2,L"0x%08x");
  if ((char)uVar4 == '\0') {
LAB_00f2becc: ;
    bVar1 = false;
  }
  else {
    cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"sporemodel");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"properties");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"modeltype");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 0x20))((void *)(local_20 + 0), local_34[0]);
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"modeltype");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"version");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 0x20))((void *)(local_20 + 0), local_44[0]);
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"version");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"properties");
    if (cVar3 == '\0') goto LAB_00f2becc;
    cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"assets");
    if (cVar3 == '\0') goto LAB_00f2becc;
    bVar1 = true;
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  FUN_00f2b690(this,&local_58,0xf00);
  iVar2 = local_58;
  uVar7 = local_54 - local_58 >> 3;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      if (bVar1) {
        cVar3 = (**(code **)(local_20[0] + 8))((void *)(local_20 + 0), L"asset");
        if (cVar3 == '\0') goto LAB_00f2bf20;
        bVar1 = true;
      }
      else {
LAB_00f2bf20: ;
        bVar1 = false;
      }
      FUN_00473020(&local_58,param_2,L"%I64d");
      if (bVar1) {
        cVar3 = (**(code **)(local_20[0] + 0x20))((void *)(local_20 + 0), local_58);
        if (cVar3 == '\0') goto LAB_00f2bf7c;
        cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"asset");
        if (cVar3 == '\0') goto LAB_00f2bf7c;
        bVar1 = true;
      }
      else {
LAB_00f2bf7c: ;
        bVar1 = false;
      }
      if ((2 < (int)(local_50 - local_58 & 0xfffffffeU)) && (local_58 != 0)) {
        FUN_00f47380(local_58);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if (bVar1) {
    cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"assets");
    if (cVar3 != '\0') {
      cVar3 = FUN_00f28380((int *)&local_24,(LPCWSTR)0x0,(int)this);
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(local_20[0] + 0xc))((void *)(local_20 + 0), L"sporemodel");
        if (cVar3 != '\0') {
          uVar5 = 1;
          goto LAB_00f2c007;
        }
      }
    }
  }
  uVar5 = 0;
LAB_00f2c007: ;
  if ((2 < (int)(iStack_3c - local_44[0] & 0xfffffffeU)) && (local_44[0] != 0)) {
    FUN_00f47380(local_44[0]);
  }
  if ((2 < (int)(iStack_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) {
    FUN_00f47380(local_34[0]);
  }
  local_24 = &PTR_LAB_0148c674;
  FUN_00901a50(local_20);
  return uVar5;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef iStack_3c
#undef local_34
#undef iStack_2c
#undef local_24
#undef local_20

// FUN_00f2c070 @ 0x00f2c070 (SporeApp(V2).c:1780541) [ci_lift, frame]
uint FUN_00f2c070_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 *puVar10;
  uint uVar11;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar7 = param_1;
  local_18 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = 0;
  FUN_00f28140(&local_18,(param_1[1] - *param_1) / 0xc);
  iVar6 = *param_1;
  uVar8 = 0;
  uVar4 = 0;
  if ((param_1[1] - iVar6) / 0xc != 0) {
    param_1 = (int *)0x0;
    do {
      puVar3 = (uint *)((int)param_1 + iVar6);
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      uVar4 = *puVar3;
      puVar10 = (undefined4 *)puVar3[1];
      uVar11 = puVar3[2];
      FUN_00401030();
      uVar2 = FUN_00646370(uVar4,puVar10,uVar11);
      if ((char)uVar2 != '\0') {
        puVar3 = KeyMap_Lookup(&local_18,puVar3);
        *puVar3 = local_44;
        puVar3[1] = local_40;
        puVar3[2] = local_3c;
        if (param_2 != (void *)0x0) {
          puVar3 = *(uint **)((int)param_2 + 4);
          if (puVar3 < *(uint **)((int)param_2 + 8)) {
            *(uint **)((int)param_2 + 4) = puVar3 + 3;
            if (puVar3 != (uint *)0x0) {
              *puVar3 = local_44;
              puVar3[1] = local_40;
              puVar3[2] = local_3c;
            }
          }
          else {
            FUN_004e3e10(param_2,puVar3,&local_44);
          }
        }
      }
      iVar6 = *piVar7;
      param_1 = param_1 + 3;
      uVar4 = (piVar7[1] - iVar6) / 0xc;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  puVar3 = local_18;
  if (local_18 == local_14) {
    if (local_18 != (uint *)0x0) {
      uVar4 = FUN_00f47380((int)local_18);
    }
    return uVar4 & 0xffffff00;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_00f2b040(this,&local_2c,0x30f0f,0);
  piVar7 = (int *)((int)(local_28 - local_2c) >> 2);
  param_1 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    do {
      puVar3 = *(uint **)(local_2c + (int)param_1 * 4);
      local_3c = puVar3[2];
      local_44 = *puVar3;
      local_40 = puVar3[1];
      uVar4 = puVar3[4];
      uVar8 = puVar3[5];
      param_2 = (void *)puVar3[3];
      if (param_2 != (void *)0x0) {
        FUN_00f25a40(&local_44,(int *)&param_2);
      }
      if ((uVar4 & uVar8) == 0xffffffff) {
LAB_00f2c275: ;
        puVar1 = local_14;
        uVar4 = local_44;
        if ((local_44 != 0) &&
           (puVar5 = (uint *)FUN_00f27fc0((int)local_18,(int)local_14,&local_44), puVar5 != puVar1))
        {
          bVar9 = uVar4 < *puVar5;
          if ((uVar4 == *puVar5) && (bVar9 = local_3c < puVar5[2], local_3c == puVar5[2])) {
            bVar9 = local_40 < puVar5[1];
          }
          if ((!bVar9) && (puVar5 != puVar5 + 6)) {
            *puVar3 = puVar5[3];
            puVar3[1] = puVar5[4];
            puVar3[2] = puVar5[5];
            iVar6 = FUN_005f7930();
            puVar3[3] = *(uint *)(iVar6 + 0x44);
            puVar3[4] = 0xffffffff;
            puVar3[5] = 0xffffffff;
          }
        }
      }
      else {
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        uVar2 = FUN_00f25930(uVar4,uVar8,&local_38);
        if ((char)uVar2 != '\0') {
          local_44 = local_38;
          local_40 = local_34;
          local_3c = local_30;
          goto LAB_00f2c275;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar3 = local_18;
    } while (param_1 < piVar7);
  }
  uVar4 = local_2c;
  if ((local_2c != 0) && (*(int *)(local_2c - 4) != 0)) {
    uVar4 = FUN_00f47380(local_2c);
  }
  if (puVar3 != (uint *)0x0) {
    uVar4 = FUN_00f47380((int)puVar3);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10

// FUN_00f2c330 @ 0x00f2c330 (SporeApp(V2).c:1780689) [frame]
uint FUN_00f2c330(void *this, int param_1_, void *param_2)
{
  GHIDRA_FRAME(0x28);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_c = 0;
  FUN_00f2b4f0(this,&local_14,2);
  iVar1 = local_10 - (int)local_14 >> 0x1f;
  iVar4 = (local_10 - (int)local_14) / 0xc + iVar1;
  puVar6 = (undefined4 *)0x0;
  uVar5 = 0;
  local_28 = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puVar8 = local_14;
  if (iVar4 != iVar1) {
    do {
      iVar2 = FUN_00552300(puVar8);
      puVar7 = puVar6;
      if (iVar2 == 2) {
        if (param_1 != '\0') {
          if ((local_28 != 0) && (*(int *)(local_28 + -4) != 0)) {
            FUN_00f47380(local_28);
          }
          if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
            local_14 = (undefined4 *)FUN_00f47380((int)local_14);
          }
          return CONCAT31((int3)((uint)local_14 >> 8),1);
        }
        if (puVar6 < local_20) {
          local_24 = puVar6 + 3;
          puVar7 = local_24;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar8;
            puVar6[1] = puVar8[1];
            puVar6[2] = puVar8[2];
          }
        }
        else {
          FUN_004e3e10(&local_28,puVar6,puVar8);
          puVar7 = local_24;
        }
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar7;
      puVar8 = puVar8 + 3;
    } while (uVar5 < (uint)(iVar4 - iVar1));
  }
  iVar1 = local_28;
  uVar3 = FUN_00f2c070(this,&local_28,param_2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
    local_14 = (undefined4 *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)local_14 >> 8),(char)uVar3);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00f2c470 @ 0x00f2c470 (SporeApp(V2).c:1780765) [frame, vcall_this]
void FUN_00f2c470(void *param_1)
{
  GHIDRA_FRAME(0x40);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  _Src = *(void **)((int)param_1 + 0x2c58);
  _Dst = *(void **)((int)param_1 + 0x2c54);
  memcpy(_Dst,_Src,0);
  *(int *)((int)param_1 + 0x2c58) =
       *(int *)((int)param_1 + 0x2c58) + ((int)_Src - (int)_Dst >> 2) * -4;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00f2b040(param_1,&local_28,7,0);
  uVar5 = (int)(local_24 - local_28) >> 2;
  local_38 = 0;
  if (uVar5 != 0) {
    do {
      puVar1 = *(undefined4 **)(local_28 + local_38 * 4);
      local_34 = *puVar1;
      local_30 = puVar1[1];
      local_2c = puVar1[2];
      local_3c = (int *)0x0;
      piVar3 = (int *)FUN_0067dcd0();
      piVar2 = local_3c;
      if (local_3c != (int *)0x0) {
        local_3c = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_34,&local_3c,0,0,0,0);
      if (local_3c != (int *)0x0) {
        iVar4 = (**(code **)(*local_3c + 0xc))((void *)(local_3c), 0x3c609f8);
        if (iVar4 != 0) {
          FUN_004f5720(iVar4,&local_14);
          IntSet_insert((void *)((int)param_1 + 0x2c54),local_14,local_10);
        }
        if (local_3c != (int *)0x0) {
          (**(code **)(*local_3c + 4))((void *)(local_3c));
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < uVar5);
  }
  if ((local_28 != 0) && (*(int *)(local_28 - 4) != 0)) {
    FUN_00f47380(local_28);
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00f2c5d0 @ 0x00f2c5d0 (SporeApp(V2).c:1780839)
void FUN_00f2c5d0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x44) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x44,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00f09db0(puVar1,puVar2,puVar4);
    FUN_00f07bd0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x44) * 0x11;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x11;
  }
  return;
}

// FUN_00f2c6a0 @ 0x00f2c6a0 (SporeApp(V2).c:1780872)
void FUN_00f2c6a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x11;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0x11];
      FUN_00dfb280(puVar1 + 1,puVar1 + -0x10);
      puVar1[0x10] = puVar1[-1];
    }
    FUN_00f09880((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x11),
                 *(undefined4 **)((int)this + 4));
    FUN_00dfb3c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x44;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x44;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00f2c76a;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x44,"Simulator",0);
LAB_00f2c76a: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00f09db0(puVar1,param_1,local_8);
  FUN_00f07bd0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00dfb280(puVar3 + 1,param_2 + 1);
    puVar3[0x10] = param_2[0x10];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00f09db0(param_1,puVar1,puVar3 + 0x11);
  FUN_00f07bd0((int)param_1,(int)puVar1,(int)(puVar3 + 0x11));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x11;
  return;
}

// FUN_00f2cb00 @ 0x00f2cb00 (SporeApp(V2).c:1780934)
undefined4 * FUN_00f2cb00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00dfc170(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00dfb850((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x34;
  return param_1;
}

// FUN_00f2cb50 @ 0x00f2cb50 (SporeApp(V2).c:1780949) [frame]
void FUN_00f2cb50(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_34 GHIDRA_FARR(undefined4, [7], 0x34)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x34) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x34;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x34,"Simulator",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00f29330(puVar6,param_1,puVar4);
    FUN_00f28070((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_00f292c0((int)param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0xd;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00f29330(puVar2,param_1,puVar6);
    FUN_00f28070((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0xd;
  }
  else if (param_2 != 0) {
    FUN_00dfb890(local_34,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x34;
    if (uVar3 < uVar5) {
      FUN_00dfbc80((int *)&param_3,puVar4 + uVar3 * -0xd,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x34;
      FUN_00f2a490((int)param_1,(int)(puVar4 + uVar3 * -0xd),(int)puVar4);
      FUN_00f2a430(puVar6,puVar6 + uVar3 * 0xd,local_34);
    }
    else {
      FUN_00f292c0((int)puVar4,uVar3 - uVar5,local_34);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x34;
      FUN_00dfbc80((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x34;
      FUN_00f2a430(puVar6,puVar4,local_34);
    }
    if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
      FUN_00f47380(local_18);
      return;
    }
  }
  return;
}
#undef local_34
#undef local_18

// FUN_00f2cd50 @ 0x00f2cd50 (SporeApp(V2).c:1781024)
void FUN_00f2cd50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb890(puVar1,puVar1 + -0xd);
    }
    FUN_00f2a490((int)param_1,*(int *)((int)this + 4) + -0x34,*(int *)((int)this + 4));
    FUN_00dfbd00(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00f2ce02;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x34,"Simulator",0);
LAB_00f2ce02: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00f29330(puVar1,param_1,local_8);
  FUN_00f28070((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00dfb890(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00f29330(param_1,puVar1,this_00 + 0xd);
  FUN_00f28070((int)param_1,(int)puVar1,(int)(this_00 + 0xd));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xd;
  return;
}

// FUN_00f2ce90 @ 0x00f2ce90 (SporeApp(V2).c:1781081)
void * FUN_00f2ce90(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00dfd080(param_3,param_1);
    }
    param_1 = param_1 + 0x4e0;
    param_3 = (void *)((int)param_3 + 0x4e0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2ced0 @ 0x00f2ced0 (SporeApp(V2).c:1781099)
undefined4 * FUN_00f2ced0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 0xc;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-0xb] = param_1[1];
        puVar1[-10] = param_1[2];
        puVar1[-9] = param_1[3];
        *(undefined1 *)(puVar1 + -8) = *(undefined1 *)(param_1 + 4);
        puVar1[-7] = param_1[5];
        puVar1[-1] = 0;
        puVar1[-6] = puVar1;
        puVar1[-5] = puVar1;
        puVar1[-4] = puVar1 + 0x55;
        FUN_00dfcb00(puVar1 + -6,param_1 + 6);
        puVar1[0x55] = param_1[0x61];
      }
      param_1 = param_1 + 0x62;
      param_3 = param_3 + 0x62;
      puVar1 = puVar1 + 0x62;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00f2cf60 @ 0x00f2cf60 (SporeApp(V2).c:1781132)
void * FUN_00f2cf60(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x4e0;
    param_3 = (void *)((int)param_3 + -0x4e0);
    FUN_00dfcce0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f2cfa0 @ 0x00f2cfa0 (SporeApp(V2).c:1781148)
undefined4 * FUN_00f2cfa0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x188;
    puVar2 = param_3 + -0x62;
    *puVar2 = *(undefined4 *)(param_2 + -0x188);
    param_3[-0x61] = *(undefined4 *)(param_2 + -0x184);
    param_3[-0x60] = *(undefined4 *)(param_2 + -0x180);
    param_3[-0x5f] = *(undefined4 *)(param_2 + -0x17c);
    *(undefined1 *)(param_3 + -0x5e) = *(undefined1 *)(param_2 + -0x178);
    param_3[-0x5d] = *(undefined4 *)(param_2 + -0x174);
    FUN_00dfcb00(param_3 + -0x5c,(uint *)(param_2 + -0x170));
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00f2d010 @ 0x00f2d010 (SporeApp(V2).c:1781176)
int FUN_00f2d010(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfce40(param_1);
    param_1 = param_1 + 0x14d;
    param_3 = param_3 + 0x534;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2d050 @ 0x00f2d050 (SporeApp(V2).c:1781192)
int FUN_00f2d050(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfce90(param_1);
    param_1 = param_1 + 0x27e0;
    param_3 = param_3 + 0x27e0;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2d090 @ 0x00f2d090 (SporeApp(V2).c:1781208) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00f2d090_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa60);
  short *psVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
#define iStack_a5c GHIDRA_FVAR(int, 0xa5c)
#define uStack_a58 GHIDRA_FVAR(undefined4, 0xa58)
#define aiStack_a54 GHIDRA_FARR(int, [5], 0xa54)
#define puStack_a40 GHIDRA_FVAR(undefined *, 0xa40)
#define puStack_a3c GHIDRA_FVAR(undefined *, 0xa3c)
#define puStack_a38 GHIDRA_FVAR(undefined2 *, 0xa38)
#define uStack_a30 GHIDRA_FVAR(undefined4, 0xa30)
#define uStack_a2c GHIDRA_FVAR(undefined4, 0xa2c)
#define puStack_a28 GHIDRA_FVAR(undefined *, 0xa28)
#define puStack_a24 GHIDRA_FVAR(undefined *, 0xa24)
#define puStack_a20 GHIDRA_FVAR(undefined2 *, 0xa20)
#define uStack_a18 GHIDRA_FVAR(undefined4, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15adf20)),0x1a80d26);
  uVar5 = FUN_00693e10(local_a14,param_1);
  if ((*(int *)((int)this + 0x470) == 0) || (*(int *)((int)this + 0x46c) == 0)) {
    iVar7 = *(int *)((int)this + 0x460) - *(int *)((int)this + 0x45c);
  }
  else {
    psVar6 = (short *)SP_cString_c_str((int)this + 0x448);
    psVar1 = psVar6 + 1;
    do {
      sVar3 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar3 != 0);
    iVar7 = (int)psVar6 - (int)psVar1;
  }
  if (iVar7 >> 1 != 0) {
    FUN_00dfae00((void *)(*(int *)((int)this + 4) + 4),(int *)((int)this + 0x448));
  }
  uVar8 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if ((uVar8 < 6) &&
     (iStack_a5c = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x44, 0 < iStack_a5c)) {
    iVar7 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + iVar7);
      if (*(int *)(*(int *)((int)this + 4) + iVar7) == 3) {
        puVar4 = *(undefined4 **)((int)this + 0x174);
        if (puVar4 < *(undefined4 **)((int)this + 0x178)) {
          *(undefined4 **)((int)this + 0x174) = puVar4 + 0x11;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar2;
            FUN_00dfb280(puVar4 + 1,puVar2 + 1);
            puVar4[0x10] = puVar2[0x10];
          }
        }
        else {
          FUN_00f2c6a0((void *)((int)this + 0x170),puVar4,puVar2);
        }
        uStack_a58 = 0;
        FUN_006b5060(aiStack_a54);
        puStack_a38 = &DAT_01667bae;
        puStack_a20 = &DAT_01667bae;
        puStack_a40 = &_Src_01667bac;
        puStack_a3c = &_Src_01667bac;
        puStack_a28 = &_Src_01667bac;
        puStack_a24 = &_Src_01667bac;
        uStack_a30 = 0;
        uStack_a2c = 0;
        uStack_a18 = 0;
        FUN_00dfb3c0((void *)(*(int *)((int)this + 4) + iVar7),&uStack_a58);
        if ((2 < (int)((int)puStack_a20 - (int)puStack_a28 & 0xfffffffeU)) &&
           (puStack_a28 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_a28);
        }
        if ((2 < (int)((int)puStack_a38 - (int)puStack_a40 & 0xfffffffeU)) &&
           (puStack_a40 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_a40);
        }
        SP_cString_cString(aiStack_a54);
      }
      iVar7 = iVar7 + 0x44;
      iStack_a5c = iStack_a5c + -1;
    } while (iStack_a5c != 0);
  }
  FUN_00f0b390((void *)((int)this + 4),5);
  uVar9 = FUN_00f0b390((void *)((int)this + 0x170),5);
  return CONCAT31((int3)((uint)uVar9 >> 8),(char)uVar5);
}
#undef iStack_a5c
#undef uStack_a58
#undef aiStack_a54
#undef puStack_a40
#undef puStack_a3c
#undef puStack_a38
#undef uStack_a30
#undef uStack_a2c
#undef puStack_a28
#undef puStack_a24
#undef puStack_a20
#undef uStack_a18
#undef local_a14

// FUN_00f2d260 @ 0x00f2d260 (SporeApp(V2).c:1781303)
undefined4 * FUN_00f2d260(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = param_1 + 0x22;
  param_1[0x1d] = param_1 + 0x22;
  param_1[0x21] = 0;
  param_1[0x1e] = param_1 + 0x9e2;
  FUN_006b5060(param_1 + 0x9e2);
  param_1[0x9e7] = &_Src_01667bac;
  param_1[0x9e8] = &_Src_01667bac;
  param_1[0x9e9] = &DAT_01667bae;
  param_1[0x9eb] = 0;
  param_1[0x9ec] = 0;
  param_1[0x9ed] = &_Src_01667bac;
  param_1[0x9ee] = &_Src_01667bac;
  param_1[0x9ef] = &DAT_01667bae;
  param_1[0x9f1] = 0;
  param_1[0x9f2] = 0;
  param_1[0x9f3] = 0;
  param_1[0x9f4] = 0xffffffff;
  param_1[0x9f6] = 0xffffffff;
  param_1[0x9f7] = 0xffffffff;
  return param_1;
}

// FUN_00f2d330 @ 0x00f2d330 (SporeApp(V2).c:1781357)
undefined4 * FUN_00f2d330(undefined4 *param_1)
{
  FUN_006b5060(param_1);
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bae;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &DAT_01667bae;
  FUN_006b5060(param_1 + 0xf);
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bae;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x20] = 0;
  param_1[0x1e] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  param_1[0x21] = param_1 + 0x27;
  param_1[0x22] = param_1 + 0x27;
  param_1[0x23] = param_1 + 0x14d;
  param_1[0x26] = 0;
  return param_1;
}

// FUN_00f2d3d0 @ 0x00f2d3d0 (SporeApp(V2).c:1781390)
void FUN_00f2d3d0(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x34) < param_1) {
    FUN_00f2cb50(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x34,param_2);
    return;
  }
  FUN_00f2cb00(this,(undefined4 *)(param_1 * 0x34 + iVar2),puVar1);
  return;
}

// FUN_00f2d5e0 @ 0x00f2d5e0 (SporeApp(V2).c:1781408)
int * FUN_00f2d5e0(int *param_1, int *param_2, int *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
       (param_3 != (int *)0xfffffffc)) {
      FUN_00dfdfe0(param_3 + 1,param_1 + 1);
    }
    param_1 = param_1 + 0x8e;
    param_3 = param_3 + 0x8e;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2d640 @ 0x00f2d640 (SporeApp(V2).c:1781427)
void * FUN_00f2d640(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x8e;
    param_3 = (void *)((int)param_3 + -0x238);
    FUN_00dfe170(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f2d680 @ 0x00f2d680 (SporeApp(V2).c:1781443)
undefined1 * FUN_00f2d680(undefined1 *param_1)
{
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 **)(param_1 + 4) = param_1 + 0x1c;
  *(undefined1 **)(param_1 + 8) = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 **)(param_1 + 0xc) = param_1 + 0x170;
  FUN_00f0b390(param_1 + 4,5);
  *(undefined1 **)(param_1 + 0x170) = param_1 + 0x188;
  *(undefined1 **)(param_1 + 0x174) = param_1 + 0x188;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 **)(param_1 + 0x178) = param_1 + 0x2dc;
  FUN_00f0b390(param_1 + 0x170,5);
  *(undefined1 **)(param_1 + 0x2dc) = param_1 + 0x2f4;
  *(undefined1 **)(param_1 + 0x2e0) = param_1 + 0x2f4;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined1 **)(param_1 + 0x2e4) = param_1 + 0x448;
  FUN_006b5060((undefined4 *)(param_1 + 0x448));
  *(undefined **)(param_1 + 0x45c) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x460) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x464) = &DAT_01667bae;
  *(undefined4 *)(param_1 + 0x46c) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined **)(param_1 + 0x474) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x478) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x47c) = &DAT_01667bae;
  *(undefined4 *)(param_1 + 0x484) = 0x42480000;
  *(undefined4 *)(param_1 + 0x488) = 0x41a00000;
  *(undefined4 *)(param_1 + 0x48c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x490) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x494) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c4) = 0xffffffff;
  param_1[0x4c8] = 0;
  *(undefined4 *)(param_1 + 0x498) = 0x41200000;
  *(undefined4 *)(param_1 + 0x49c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x4a0) = 0x41200000;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  return param_1;
}

// FUN_00f2d7e0 @ 0x00f2d7e0 (SporeApp(V2).c:1781498) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00f2d7e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa58);
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined4 *puVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_a54 GHIDRA_FVAR(float, 0xa54)
#define local_a50 GHIDRA_FVAR(float, 0xa50)
#define local_a4c GHIDRA_FVAR(float, 0xa4c)
#define local_a48 GHIDRA_FVAR(float, 0xa48)
#define local_a44 GHIDRA_FVAR(undefined4, 0xa44)
#define local_a40 GHIDRA_FVAR(undefined4, 0xa40)
#define local_a3c GHIDRA_FVAR(undefined4, 0xa3c)
#define local_a38 GHIDRA_FVAR(int, 0xa38)
#define local_a34 GHIDRA_FVAR(undefined4, 0xa34)
#define local_a30 GHIDRA_FVAR(undefined4, 0xa30)
#define local_a24 GHIDRA_FVAR(undefined4, 0xa24)
#define local_a20 GHIDRA_FARR(float, [3], 0xa20)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15aefd0)),0x1a80d26);
  uVar3 = FUN_00693e10(local_a14,param_1);
  pfVar8 = *(float **)((int)this + 0x20c);
  if (pfVar8 != *(float **)((int)this + 0x210)) {
    local_a44 = 0;
    local_a40 = 0;
    local_a3c = 0;
    local_a54 = *pfVar8;
    local_a38 = 0;
    local_a34 = 0;
    local_a30 = 0;
    local_a24 = 0;
    pfVar4 = (float *)FUN_0059aed0(local_a20,(float *)&DAT_016c8460,(float *)((int)this + 0x10));
    fVar9 = pfVar4[1];
    fVar10 = pfVar4[2];
    fVar11 = *pfVar4;
    fVar13 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 + 1e-08);
    fVar12 = *pfVar8;
    local_a50 = *(float *)((int)this + 4) + fVar13 * fVar11 * fVar12;
    local_a4c = *(float *)((int)this + 8) + fVar9 * fVar13 * fVar12;
    local_a48 = *(float *)((int)this + 0xc) + fVar10 * fVar13 * fVar12;
    FUN_00f2d3d0((void *)((int)this + 0x28),*(int *)((int)this + 0x210) - (int)pfVar8 >> 2,
                 &local_a54);
    _Src = *(void **)((int)this + 0x210);
    _Dst = *(void **)((int)this + 0x20c);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + ((int)_Src - (int)_Dst >> 2) * -4;
    if ((local_a38 != 0) && (*(int *)(local_a38 + -4) != 0)) {
      FUN_00f47380(local_a38);
    }
  }
  iVar7 = 0;
  if (0 < (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x34) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)((int)this + 0x28) + iVar6;
      if (*(int *)(iVar1 + 0x1c) == *(int *)(iVar1 + 0x20)) {
        puVar2 = *(undefined4 **)(iVar1 + 0x20);
        if (puVar2 < *(undefined4 **)(iVar1 + 0x24)) {
          *(undefined4 **)(iVar1 + 0x20) = puVar2 + 3;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar1 + 4);
            puVar2[1] = *(undefined4 *)(iVar1 + 8);
            puVar2[2] = *(undefined4 *)(iVar1 + 0xc);
          }
        }
        else {
          FUN_004b5ad0((void *)(iVar1 + 0x1c),puVar2,(undefined4 *)(iVar1 + 4));
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x34;
    } while (iVar7 < (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x34);
  }
  uVar5 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar5 < 0xb) {
    iVar7 = 0;
    if (0 < (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x34) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)((int)this + 0x28);
        fVar9 = *(float *)((int)this + 0xc);
        fVar10 = *(float *)(iVar1 + 0x18 + iVar6);
        fVar11 = *(float *)((int)this + 8);
        pfVar8 = (float *)(iVar1 + 0x10 + iVar6);
        *pfVar8 = *(float *)(iVar1 + 0x10 + iVar6) + *(float *)((int)this + 4);
        pfVar8[1] = *(float *)(iVar1 + 0x14 + iVar6) + fVar11;
        pfVar8[2] = fVar9 + fVar10;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x34;
      } while (iVar7 < (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x34);
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar5 < 0xc) {
    iVar7 = *(int *)((int)this + 0x28);
    if (iVar7 == *(int *)((int)this + 0x2c)) {
      *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)((int)this + 4);
      *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)((int)this + 8);
      *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)((int)this + 0xc);
    }
    else {
      *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(iVar7 + 0x18);
    }
    uVar5 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x34;
    iVar7 = 1;
    if (1 < (int)uVar5) {
      pfVar8 = (float *)(*(int *)((int)this + 0x28) + 0x44);
      do {
        fVar9 = *(float *)((int)this + 0x1e8) - *(float *)((int)this + 4);
        fVar11 = *(float *)((int)this + 0x1f0) - *(float *)((int)this + 0xc);
        fVar10 = *(float *)((int)this + 0x1ec) - *(float *)((int)this + 8);
        fVar12 = *pfVar8 - *(float *)((int)this + 4);
        fVar14 = pfVar8[2] - *(float *)((int)this + 0xc);
        fVar13 = pfVar8[1] - *(float *)((int)this + 8);
        if (fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
            fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13) {
          *(float *)((int)this + 0x1e8) = *pfVar8;
          *(float *)((int)this + 0x1ec) = pfVar8[1];
          *(float *)((int)this + 0x1f0) = pfVar8[2];
        }
        iVar6 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28);
        uVar5 = iVar6 * 0x4ec4ec4f;
        iVar7 = iVar7 + 1;
        pfVar8 = pfVar8 + 0xd;
      } while (iVar7 < iVar6 / 0x34);
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),(char)uVar3);
}
#undef local_a54
#undef local_a50
#undef local_a4c
#undef local_a48
#undef local_a44
#undef local_a40
#undef local_a3c
#undef local_a38
#undef local_a34
#undef local_a30
#undef local_a24
#undef local_a20
#undef local_a14

// FUN_00f2dbe0 @ 0x00f2dbe0 (SporeApp(V2).c:1781646)
void FUN_00f2dbe0(void *this, uint param_1)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x4e0) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x4e0,"Simulator",0);
    }
    puVar1 = *(undefined1 **)this;
    puVar2 = *(undefined1 **)((int)this + 4);
    FUN_00f2ce90(puVar1,puVar2,pvVar4);
    FUN_00f2bc70((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x4e0) * 0x4e0 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x4e0 + (int)pvVar4);
  }
  return;
}

// FUN_00f2dcb0 @ 0x00f2dcb0 (SporeApp(V2).c:1781680)
void FUN_00f2dcb0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x188) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x188,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00f2ced0(puVar1,puVar2,puVar4);
    FUN_00f2bcb0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x188) * 0x62;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x62;
  }
  return;
}

// FUN_00f2dd70 @ 0x00f2dd70 (SporeApp(V2).c:1781713)
void * FUN_00f2dd70(void *this, void *param_1, undefined1 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00dfd2c0(param_2,*(undefined1 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x4e0)) {
    FUN_00dfbba0((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x2df2df2d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 10) - (iVar3 >> 0x1f)) * 0x4e0;
  return param_1;
}

// SP_cSPEditorSpeciesManager_PrefetchMatchingSpeciesProfiles @ 0x00f2dde0 (SporeApp(V2).c:1781733) [ci_lift, frame, regvars, vcall_this]
void FUN_00f2dde0_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *unaff_EBP;
  void *unaff_ESI;
  uint uVar6;
  bool bVar7;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x366a930d);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar7 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar7) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x15e8afc8,0,1);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar7 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar7) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_38,&local_4c);
  iVar5 = iStack_3c - iStack_40 >> 0x1f;
  uVar6 = 0;
  if ((iStack_3c - iStack_40) / 0xc + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      FUN_00f27e00((int *)(iVar5 + iStack_40));
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < (uint)((iStack_3c - iStack_40) / 0xc));
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  FUN_004e39a0(unaff_ESI,unaff_EBP);
  if ((unaff_ESI != (void *)0x0) && (*(int *)((int)unaff_ESI + -4) != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00f2df80 @ 0x00f2df80 (SporeApp(V2).c:1781821)
void FUN_00f2df80(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x4e0;
    }
    if (puVar1 != (undefined1 *)0x0) {
      FUN_00dfd080(puVar1,puVar1 + -0x4e0);
    }
    FUN_00f2cf60(param_1,(undefined1 *)((int)*(void **)((int)this + 4) + -0x4e0),
                 *(void **)((int)this + 4));
    FUN_00dfcce0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x4e0;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x4e0;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00f2e042;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x4e0,"Simulator",0);
LAB_00f2e042: ;
  puVar1 = *(undefined1 **)this;
  this_00 = FUN_00f2ce90(puVar1,param_1,local_8);
  FUN_00f2bc70((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00dfd080(this_00,param_2);
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  pvVar3 = FUN_00f2ce90(param_1,puVar1,(void *)((int)this_00 + 0x4e0));
  FUN_00f2bc70((int)param_1,(int)puVar1,(int)this_00 + 0x4e0);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x4e0 + (int)local_8);
  return;
}

// FUN_00f2e0e0 @ 0x00f2e0e0 (SporeApp(V2).c:1781879)
void FUN_00f2e0e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x62;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfd020(puVar1,puVar1 + -0x62);
    }
    FUN_00f2cfa0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x62),
                 *(undefined4 **)((int)this + 4));
    FUN_00dfcc90(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x188;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x188;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00f2e1a0;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x188,"Simulator",0);
LAB_00f2e1a0: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00f2ced0(puVar1,param_1,local_8);
  FUN_00f2bcb0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00dfd020(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00f2ced0(param_1,puVar1,this_00 + 0x62);
  FUN_00f2bcb0((int)param_1,(int)puVar1,(int)(this_00 + 0x62));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x62;
  return;
}

// FUN_00f2e230 @ 0x00f2e230 (SporeApp(V2).c:1781937)
void FUN_00f2e230(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x238) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x238,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00f2d5e0(piVar1,piVar2,piVar4);
    FUN_00f2bbd0(piVar1,piVar2,(int)piVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x238) * 0x8e;
    *(int **)((int)this + 8) = piVar4 + param_1 * 0x8e;
  }
  return;
}

// FUN_00f2e2f0 @ 0x00f2e2f0 (SporeApp(V2).c:1781969)
void * FUN_00f2e2f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00dff1a0(param_3,param_1);
    }
    param_1 = param_1 + 0x9f8;
    param_3 = (void *)((int)param_3 + 0x27e0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2e330 @ 0x00f2e330 (SporeApp(V2).c:1781987)
void * FUN_00f2e330(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x14d;
    param_3 = (void *)((int)param_3 + -0x534);
    FUN_00dfedb0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f2e5d0 @ 0x00f2e5d0 (SporeApp(V2).c:1782003)
void FUN_00f2e5d0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x8e;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-0x8e], -1 < piVar1[-0x8e])) &&
       (piVar1 + 1 != (int *)0x0)) {
      FUN_00dfdfe0(piVar1 + 1,piVar1 + -0x8d);
    }
    FUN_00f2d640(param_1,(int *)((int)*(void **)((int)this + 4) + -0x238),*(void **)((int)this + 4))
    ;
    FUN_00dfe170(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x238;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x238;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00f2e6b0;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x238,"Simulator",0);
LAB_00f2e6b0: ;
  piVar1 = *(int **)this;
  piVar2 = FUN_00f2d5e0(piVar1,param_1,local_8);
  FUN_00f2bbd0(piVar1,param_1,(int)local_8);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      FUN_00dfdfe0(piVar2 + 1,param_2 + 1);
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00f2d5e0(param_1,piVar1,piVar2 + 0x8e);
  FUN_00f2bbd0(param_1,piVar1,(int)(piVar2 + 0x8e));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x8e;
  return;
}

// FUN_00f2e750 @ 0x00f2e750 (SporeApp(V2).c:1782063)
void * FUN_00f2e750(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00dff130(param_3,param_1);
    }
    param_1 = param_1 + 0x14d;
    param_3 = (void *)((int)param_3 + 0x534);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f2e790 @ 0x00f2e790 (SporeApp(V2).c:1782081)
void * FUN_00f2e790(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x9f8;
    param_3 = (void *)((int)param_3 + -0x27e0);
    FUN_00dfee80(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f2e7d0 @ 0x00f2e7d0 (SporeApp(V2).c:1782097)
undefined4 * FUN_00f2e7d0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_0148c6bc;
  FUN_006a1c40(param_1 + 6);
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0x3f000000;
  param_1[0x16] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1e] = 0x20790816;
  FUN_006b5060(param_1 + 0x1f);
  param_1[0x24] = &_Src_01667bac;
  param_1[0x25] = &_Src_01667bac;
  param_1[0x26] = &DAT_01667bae;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = &_Src_01667bac;
  param_1[0x2b] = &_Src_01667bac;
  param_1[0x2c] = &DAT_01667bae;
  FUN_006b5060(param_1 + 0x2e);
  param_1[0x33] = &_Src_01667bac;
  param_1[0x34] = &_Src_01667bac;
  param_1[0x35] = &DAT_01667bae;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = &_Src_01667bac;
  param_1[0x3a] = &_Src_01667bac;
  param_1[0x3b] = &DAT_01667bae;
  FUN_006b5060(param_1 + 0x3d);
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &_Src_01667bac;
  param_1[0x44] = &DAT_01667bae;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = &_Src_01667bac;
  param_1[0x49] = &_Src_01667bac;
  param_1[0x4a] = &DAT_01667bae;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x54] = DAT_016c8418;
  param_1[0x55] = DAT_016c841c;
  param_1[0x56] = DAT_016c8420;
  param_1[0x57] = DAT_015ada9c;
  param_1[0x58] = DAT_015adaa0;
  param_1[0x59] = DAT_015adaa4;
  param_1[0x5a] = DAT_015adaa8;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x175) = 0;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[99] = 0;
  param_1[0x5e] = param_1 + 100;
  param_1[0x5f] = param_1 + 100;
  param_1[0x60] = param_1 + 0x8e;
  param_1[0x8e] = 0;
  param_1[0x94] = 0;
  param_1[0x8f] = param_1 + 0x95;
  param_1[0x90] = param_1 + 0x95;
  param_1[0x91] = param_1 + 0xafd;
  param_1[0xafd] = 0;
  param_1[0xafe] = 0;
  param_1[0xaff] = 0;
  param_1[0xb03] = 0x400;
  param_1[0xb04] = 0;
  param_1[0xb05] = 0;
  param_1[0xb06] = 0;
  param_1[0xb09] = 0x3fffffff;
  param_1[0xb0a] = 0x3fffffff;
  *(undefined1 *)(param_1 + 0xb0b) = 0;
  *(undefined1 *)((int)param_1 + 0x2c2d) = 1;
  param_1[0xb0c] = DAT_016c8418;
  param_1[0xb0d] = DAT_016c841c;
  param_1[0xb0e] = DAT_016c8420;
  param_1[0xb0f] = DAT_015ada9c;
  param_1[0xb10] = DAT_015adaa0;
  param_1[0xb11] = DAT_015adaa4;
  param_1[0xb12] = DAT_015adaa8;
  param_1[0xb13] = 0;
  param_1[0xb14] = 0;
  param_1[0xb15] = 0;
  param_1[0xb16] = 0;
  param_1[0xb17] = 0;
  param_1[0xb1b] = 0;
  param_1[0xb1c] = 0;
  param_1[0xb1d] = 0;
  param_1[0xb20] = 0;
  param_1[0xb21] = 0;
  param_1[0xb22] = 0;
  param_1[0xb25] = 0;
  param_1[0xb26] = 0;
  param_1[0xb27] = 0;
  param_1[0xb28] = 0xffffffff;
  param_1[0xb29] = 0xffffffff;
  param_1[0xb2a] = 0x11;
  FUN_00f2e230(param_1 + 0xb04,0x400);
  return param_1;
}

// FUN_00f2eb10 @ 0x00f2eb10 (SporeApp(V2).c:1782213)
undefined4 * FUN_00f2eb10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dfef70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f2eb30 @ 0x00f2eb30 (SporeApp(V2).c:1782225) [frame]
void FUN_00f2eb30(void *param_1)
{
  GHIDRA_FRAME(0x238);
  int *piVar1;
#define local_238 GHIDRA_FARR(int, [142], 0x238)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0x8e;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -0x80000000;
      return;
    }
  }
  else {
    local_238[0] = -0x80000000;
    FUN_00f2e5d0(param_1,piVar1,local_238);
    FUN_00dfcc40(local_238);
  }
  return;
}
#undef local_238

// FUN_00f2ec10 @ 0x00f2ec10 (SporeApp(V2).c:1782249)
void FUN_00f2ec10(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x27e8) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x27e8,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ed3520(puVar1,puVar2,puVar4);
    FUN_00ed34a0((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x27e8) * 0x9fa;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x9fa;
  }
  return;
}

// FUN_00f2ecd0 @ 0x00f2ecd0 (SporeApp(V2).c:1782281)
void FUN_00f2ecd0(undefined4 *param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = (void *)*param_1;
  piVar2 = (int *)param_1[1];
  piVar3 = FUN_00dfe9a0(piVar2,piVar2,pvVar1);
  FUN_00dfd300(piVar3,(int *)param_1[1]);
  iVar4 = (int)piVar2 - (int)pvVar1;
  iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x193d4bb7) >> 0x20) - iVar4;
  param_1[1] = param_1[1] + ((iVar4 >> 9) - (iVar4 >> 0x1f)) * 0x238;
  param_1[5] = 0x3fffffff;
  param_1[6] = 0x3fffffff;
  return;
}

// FUN_00f2ed20 @ 0x00f2ed20 (SporeApp(V2).c:1782303) [frame]
uint FUN_00f2ed20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x238);
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
#define local_234 GHIDRA_FARR(undefined4, [10], 0x234)
#define local_20c GHIDRA_FVAR(uint, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_28 GHIDRA_FVAR(int, 0x28)
  
  uVar4 = *(uint *)((int)this + 0x18);
  if (uVar4 == 0x3fffffff) {
    FUN_00dfdfe0(local_234,param_1);
    uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x238;
    FUN_00f2eb30(this);
    if (uVar4 != 0) {
      puVar3 = (uint *)(uVar4 * 0x238 + -0x238 + *(int *)this);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar2 = uVar4 * 0x238;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) | 0x40000000;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00dfdfe0(pvVar1,local_234);
    }
    if ((local_28 != 0) && (*(int *)(local_28 + -4) != 0)) {
      FUN_00f47380(local_28);
    }
    FUN_00dfb850(local_20c,local_208);
    if ((local_20c != 0) && (*(int *)(local_20c - 4) != 0)) {
      FUN_00f47380(local_20c);
    }
  }
  else {
    iVar2 = uVar4 * 0x238;
    puVar3 = (uint *)(*(int *)this + iVar2);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar2) & 0x3fffffff;
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00dfdfe0(pvVar1,param_1);
    }
  }
  if (uVar4 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar4;
  }
  return uVar4;
}
#undef local_234
#undef local_20c
#undef local_208
#undef local_28

// FUN_00f2ee50 @ 0x00f2ee50 (SporeApp(V2).c:1782357)
void FUN_00f2ee50(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x27e0) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x27e0,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00f2e2f0(puVar1,puVar2,pvVar4);
    FUN_00f2d050((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x27e0) * 0x27e0 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x27e0 + (int)pvVar4);
  }
  return;
}

// FUN_00f2ef10 @ 0x00f2ef10 (SporeApp(V2).c:1782391)
void FUN_00f2ef10(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x534) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x534,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00f2e750(piVar1,piVar2,pvVar4);
    FUN_00f2d010(piVar1,piVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x534) * 0x534 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x534 + (int)pvVar4);
  }
  return;
}

// FUN_00f2efe0 @ 0x00f2efe0 (SporeApp(V2).c:1782425)
void * FUN_00f2efe0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00dff270(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14d) {
    FUN_00dfce40(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x3b31f84f) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 10) - (iVar3 >> 0x1f)) * 0x534;
  return param_1;
}

// FUN_00f2f050 @ 0x00f2f050 (SporeApp(V2).c:1782445)
void FUN_00f2f050(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x14d;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00dff130(piVar1,piVar1 + -0x14d);
    }
    FUN_00f2e330(param_1,(int *)((int)*(void **)((int)this + 4) + -0x534),*(void **)((int)this + 4))
    ;
    FUN_00dfedb0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x534;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x534;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00f2f112;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x534,"Simulator",0);
LAB_00f2f112: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00f2e750(piVar1,param_1,local_8);
  FUN_00f2d010(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00dff130(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00f2e750(param_1,piVar1,(void *)((int)this_00 + 0x534));
  FUN_00f2d010(param_1,piVar1,(int)this_00 + 0x534);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x534 + (int)local_8);
  return;
}

// FUN_00f2f2e0 @ 0x00f2f2e0 (SporeApp(V2).c:1782503)
void * FUN_00f2f2e0(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00dff2b0(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x27e0)) {
    FUN_00dfce90((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x335c49d5) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 0xb) - (iVar3 >> 0x1f)) * 0x27e0;
  return param_1;
}

// FUN_00f2f340 @ 0x00f2f340 (SporeApp(V2).c:1782522)
undefined4 * FUN_00f2f340(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_00dff2f0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x9fa) {
    FUN_00dfce90((int)(puVar2 + 2));
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x3351fdff) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 0xb) - (iVar3 >> 0x1f)) * 0x27e8;
  return param_1;
}

// FUN_00f2f3a0 @ 0x00f2f3a0 (SporeApp(V2).c:1782541)
void FUN_00f2f3a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x9f8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dff1a0(puVar1,puVar1 + -0x9f8);
    }
    FUN_00f2e790(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x27e0),
                 *(void **)((int)this + 4));
    FUN_00dfee80(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x27e0;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x27e0;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00f2f460;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x27e0,"Simulator",0);
LAB_00f2f460: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00f2e2f0(puVar1,param_1,local_8);
  FUN_00f2d050((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00dff1a0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00f2e2f0(param_1,puVar1,(void *)((int)this_00 + 0x27e0));
  FUN_00f2d050((int)param_1,(int)puVar1,(int)this_00 + 0x27e0);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x27e0 + (int)local_8);
  return;
}

// FUN_00f2f5e0 @ 0x00f2f5e0 (SporeApp(V2).c:1782601) [ci_lift, frame, vcall_this]
void FUN_00f2f5e0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x27e8);
  undefined4 *this;
  int *piVar1;
  uint uVar2;
#define local_27e4 GHIDRA_FVAR(uint, 0x27e4)
#define auStack_27e0 GHIDRA_FARR(undefined4, [2551], 0x27e0)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf2f5ea;
  FUN_00f2f2e0(param_2,(void *)*param_2,(undefined4 *)param_2[1]);
  local_27e4 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_27e4,1,0);
  FUN_00f2ee50(param_2,local_27e4);
  uVar2 = 0;
  if (local_27e4 != 0) {
    do {
      FUN_00f2d260(auStack_27e0);
      FUN_00f27430(auStack_27e0,param_1);
      this = (undefined4 *)param_2[1];
      if (this < (undefined4 *)param_2[2]) {
        param_2[1] = this + 0x9f8;
        if (this != (undefined4 *)0x0) {
          FUN_00dff1a0(this,auStack_27e0);
        }
      }
      else {
        FUN_00f2f3a0(param_2,this,auStack_27e0);
      }
      FUN_00dfce90((int)auStack_27e0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_27e4);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_27e4
#undef auStack_27e0
#undef uStack_4

// FUN_00f2f6c0 @ 0x00f2f6c0 (SporeApp(V2).c:1782645) [ci_lift, frame, vcall_this]
void FUN_00f2f6c0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x4fd8);
  bool bVar1;
  int *piVar2;
  int *piVar3;
#define local_4fd4 GHIDRA_FVAR(uint, 0x4fd4)
#define uStack_4fd0 GHIDRA_FVAR(uint, 0x4fd0)
#define uStack_4fcc GHIDRA_FVAR(uint, 0x4fcc)
#define auStack_4fc8 GHIDRA_FARR(undefined4, [2552], 0x4fc8)
#define auStack_27e8 GHIDRA_FARR(uint, [2], 0x27e8)
#define auStack_27e0 GHIDRA_FARR(undefined1, [10204], 0x27e0)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf2f6ca;
  FUN_00f2f340(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  local_4fd4 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_4fd4,1,0);
  FUN_00f2ec10(param_2,local_4fd4);
  uStack_4fd0 = 0;
  if (local_4fd4 != 0) {
    do {
      FUN_00f2d260(auStack_4fc8);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_4fcc,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00f27430(auStack_4fc8,param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      auStack_27e8[0] = uStack_4fcc;
      FUN_00dff1a0(auStack_27e0,auStack_4fc8);
      piVar2 = (int *)param_2[1];
      piVar3 = FUN_00ed29b0((int *)*param_2,(int)piVar2,(int *)auStack_27e8);
      if ((piVar3 == piVar2) || ((int)auStack_27e8[0] < *piVar3)) {
        piVar3 = (int *)FUN_00ed3740(param_2,piVar3,auStack_27e8);
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      FUN_00dfce90((int)auStack_27e0);
      if (!bVar1) {
        FUN_00dfee80(piVar3 + 2,auStack_4fc8);
      }
      FUN_00dfce90((int)auStack_4fc8);
      uStack_4fd0 = uStack_4fd0 + 1;
    } while (uStack_4fd0 < local_4fd4);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_4fd4
#undef uStack_4fd0
#undef uStack_4fcc
#undef auStack_4fc8
#undef auStack_27e8
#undef auStack_27e0
#undef uStack_4

// FUN_00f2f830 @ 0x00f2f830 (SporeApp(V2).c:1782703) [ci_lift, frame, reloc_const, vcall_this]
undefined1 FUN_00f2f830_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa38);
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
#define local_a34 GHIDRA_FVAR(int, 0xa34)
#define local_a30 GHIDRA_FVAR(int, 0xa30)
#define local_a29 GHIDRA_FVAR(undefined1, 0xa29)
#define iStack_a28 GHIDRA_FVAR(int, 0xa28)
#define iStack_a24 GHIDRA_FVAR(int, 0xa24)
#define iStack_a20 GHIDRA_FVAR(int, 0xa20)
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
#define piStack_a18 GHIDRA_FVAR(int *, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15af500)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  local_a29 = (undefined1)uVar2;
  if (*(int *)((int)this + 0x2bf4) == *(int *)((int)this + 0x2bf8)) {
    piVar7 = (int *)((int)this + 0x2c6c);
    FUN_00f2ec10((void *)((int)this + 0x2bf4),
                 (*(int *)((int)this + 0x2c70) - *(int *)((int)this + 0x2c6c)) / 0x27e0);
    iVar5 = (*(int *)((int)this + 0x2c70) - *piVar7) / 0x27e0;
    local_a34 = 0;
    if (0 < iVar5) {
      do {
        iVar8 = local_a34;
        puVar3 = (undefined4 *)(local_a34 * 0x27e0 + *piVar7);
        piVar4 = FUN_00ed37c0((void *)((int)this + 0x2bf4),&local_a34);
        FUN_00dfee80(piVar4,puVar3);
        local_a34 = iVar8 + 1;
      } while (local_a34 < iVar5);
    }
    FUN_00f2f2e0(piVar7,(void *)*piVar7,*(undefined4 **)((int)this + 0x2c70));
  }
  if ((*(int *)((int)this + 0x178) == *(int *)((int)this + 0x17c)) &&
     (*(int *)((int)this + 0x2c80) != *(int *)((int)this + 0x2c84))) {
    FUN_00f2ada0((void *)((int)this + 0x178),
                 (*(int *)((int)this + 0x2c84) - *(int *)((int)this + 0x2c80)) / 0xc);
    iVar5 = (*(int *)((int)this + 0x2c84) - *(int *)((int)this + 0x2c80)) / 0xc;
    iVar8 = 0;
    if (0 < iVar5) {
      local_a30 = 0;
      local_a34 = iVar5;
      do {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x178) + local_a30);
        iVar5 = *(int *)((int)this + 0x2c80) + iVar8;
        *puVar3 = *(undefined4 *)(*(int *)((int)this + 0x2c80) + iVar8);
        puVar3[1] = *(undefined4 *)(iVar5 + 4);
        puVar3[2] = *(undefined4 *)(iVar5 + 8);
        local_a30 = local_a30 + 0x38;
        iVar5 = (int)((ulonglong)
                      ((longlong)(*(int *)((int)this + 0x2c84) - *(int *)((int)this + 0x2c80)) *
                      -0x2aaaaaab) >> 0x20);
        *(int *)((int)this + 0x2c84) =
             *(int *)((int)this + 0x2c84) + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
        iVar8 = iVar8 + 0xc;
        local_a34 = local_a34 + -1;
      } while (local_a34 != 0);
    }
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar2 < 6) {
    local_a34 = 0;
    local_a30 = 0;
    iStack_a20 = 0;
    do {
      if ((*(int *)((int)this + 0x240) - *(int *)((int)this + 0x23c)) / 0x534 == local_a34) break;
      iVar5 = *(int *)((int)this + 0x23c) + iStack_a20;
      iStack_a28 = 0;
      iStack_a1c = 0;
      iStack_a24 = iVar5;
      do {
        if ((*(int *)(iVar5 + 0x88) - *(int *)(iVar5 + 0x84)) / 0x188 == iStack_a28) break;
        piVar7 = (int *)(*(int *)(iVar5 + 0x84) + iStack_a1c);
        if (*piVar7 == 2) {
          piVar4 = FUN_00ed37c0((void *)((int)this + 0x2bf4),piVar7 + 1);
          uVar2 = FUN_00f278f0((int *)(piVar4[0x1c] + local_a30 + 0x170));
          iVar5 = iStack_a24;
          if ((char)uVar2 == '\0') {
            piVar4 = FUN_00ed37c0((void *)((int)this + 0x2bf4),piVar7 + 1);
            FUN_00dfcb00((void *)(local_a30 + 0x170 + piVar4[0x1c]),(uint *)(piVar7 + 6));
            iVar5 = iStack_a24;
          }
        }
        iStack_a28 = iStack_a28 + 1;
        iStack_a1c = iStack_a1c + 0x188;
      } while (iStack_a1c < 0x498);
      local_a34 = local_a34 + 1;
      local_a30 = local_a30 + 0x4e0;
      iStack_a20 = iStack_a20 + 0x534;
    } while (iStack_a20 < 0x1a04);
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar2 < 0xf) {
    local_a30 = 0;
    iStack_a24 = 0;
    iStack_a1c = 0;
    do {
      if ((*(int *)((int)this + 0x240) - *(int *)((int)this + 0x23c)) / 0x534 == local_a30) break;
      iVar8 = *(int *)((int)this + 0x23c) + iStack_a1c;
      local_a34 = 0;
      iStack_a28 = 0;
      iVar5 = iStack_a24;
      iStack_a20 = iVar8;
      do {
        if ((*(int *)(iVar8 + 0x88) - *(int *)(iVar8 + 0x84)) / 0x188 == local_a34) break;
        piStack_a18 = (int *)(*(int *)(iVar8 + 0x84) + iStack_a28);
        if (*piStack_a18 == 2) {
          piVar4 = piStack_a18 + 1;
          this_00 = (void *)((int)this + 0x2bf4);
          piVar7 = FUN_00ed37c0(this_00,piVar4);
          uVar2 = FUN_00f278f0((int *)(piVar7[0x1c] + iVar5 + 0x170));
          iVar8 = iStack_a20;
          if ((char)uVar2 == '\0') {
            piVar7 = FUN_00ed37c0(this_00,piVar4);
            FUN_00dfcb00(piStack_a18 + 6,(uint *)(iVar5 + 0x170 + piVar7[0x1c]));
            piVar7 = FUN_00ed37c0(this_00,piVar4);
            puVar3 = *(undefined4 **)(piVar7[0x1c] + 0x170 + iVar5);
            iVar5 = piVar7[0x1c] + 0x170 + iVar5;
            puVar1 = *(undefined4 **)(iVar5 + 4);
            puVar6 = FUN_00dfb930(puVar1,puVar1,puVar3);
            FUN_00dfaaf0((uint)puVar6,*(uint *)(iVar5 + 4));
            iVar8 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar3) * -0x78787879) >> 0x20);
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + ((iVar8 >> 5) - (iVar8 >> 0x1f)) * 0x44;
            iVar8 = iStack_a20;
            iVar5 = iStack_a24;
          }
        }
        local_a34 = local_a34 + 1;
        iStack_a28 = iStack_a28 + 0x188;
      } while (iStack_a28 < 0x498);
      local_a30 = local_a30 + 1;
      iStack_a1c = iStack_a1c + 0x534;
      iStack_a24 = iVar5 + 0x4e0;
    } while (iStack_a1c < 0x1a04);
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar2 < 0xe) {
    *(uint *)((int)this + 0x68) = (uint)(*(char *)((int)this + 100) != '\0');
    *(uint *)((int)this + 0x6c) = (uint)(*(char *)((int)this + 100) != '\0');
    *(uint *)((int)this + 0x70) = (uint)(*(char *)((int)this + 100) != '\0');
    *(uint *)((int)this + 0x74) = (uint)(*(char *)((int)this + 100) != '\0');
    *(undefined1 *)((int)this + 100) = 0;
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar2 < 0xf) {
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x2c94);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x2c98);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x2c9c);
    *(undefined4 *)((int)this + 0x2c94) = 0;
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x2ca0);
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x2ca4);
    *(undefined4 *)((int)this + 0x2c98) = 0;
    *(undefined4 *)((int)this + 0x2c9c) = 0;
    *(undefined4 *)((int)this + 0x2ca0) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2ca4) = 0xffffffff;
  }
  return local_a29;
}
#undef local_a34
#undef local_a30
#undef local_a29
#undef iStack_a28
#undef iStack_a24
#undef iStack_a20
#undef iStack_a1c
#undef piStack_a18
#undef local_a14

// FUN_00f2fda0 @ 0x00f2fda0 (SporeApp(V2).c:1782873) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_00f2fda0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f2fe73();
  undefined4 stack0xffffffc4;
  bool bVar1;
  char cVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  int *unaff_ESI;
  int iVar9;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_24 = this;
  (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  cVar2 = FUN_0093a780(param_1,(uint *)&pvStack_30,1,1);
  if ((cVar2 == '\0') || (cVar2 = FUN_0093a780(param_1,&uStack_2c,1,1), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((pvStack_30 != (void *)0xb523d4f9) || ((int)uStack_2c < 3)) {
    return 0;
  }
  *(uint *)((int)this + 0x2ca8) = uStack_2c;
  if ((bVar1) && (cVar2 = (**(code **)(*(int *)((int)this + 0x18) + 0x3c))((void *)((int)this + 0x18), param_1), cVar2 != '\0'))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  aiStack_18[2] = 0;
  if ((bVar1) && (cVar2 = FUN_0093a780(param_1,&uStack_34,1,1), cVar2 != '\0')) {
    cVar2 = FUN_0093a780(param_1,(uint *)&stack0xffffffc4,1,1);
    bVar1 = true;
    if (cVar2 != '\0') goto LAB_00f2fe73;
  }
  bVar1 = false;
LAB_00f2fe73: ;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (this_00 == (void *)0x0) {
    piStack_38 = (int *)0x0;
  }
  else {
    piStack_38 = (int *)FUN_0093ba40(this_00,0,0);
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
    }
  }
  puVar3 = FUN_00926020(0x388,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_008d9f80(puVar3,(short *)0x0,0);
    if (piVar4 != (int *)0x0) {
      (**(code **)piVar4[1])((void *)(piVar4 + 1));
    }
  }
  FUN_006b73e0(aiStack_18,0);
  iVar9 = aiStack_18[0];
  if ((((bVar1) && (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), aiStack_18[0],0), iVar5 == 0)) &&
      (uVar6 = EA_IO_FixedMemoryStream_SetData(piStack_38,iVar9,0), (char)uVar6 != '\0')) &&
     ((cVar2 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4), piStack_38), cVar2 != '\0' &&
      (cVar2 = (**(code **)(*piVar4 + 4))((void *)(piVar4)), cVar2 != '\0')))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  puVar3 = FUN_00926020(0x24,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_0069fa60(puVar3,(int)piVar4);
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  if (bVar1) {
    cVar2 = (**(code **)(piVar7[1] + 4))((void *)(piVar7 + 1));
    iVar9 = aiStack_18[0];
    if ((cVar2 != '\0') &&
       (cVar2 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 1,0), iVar9 = aiStack_18[0], cVar2 != '\0')) {
      FUN_00693cd0(&local_24,piVar7,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
      SetGameSerializationVersion((int)&local_24);
      SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_28);
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piStack_38,uStack_34);
      cVar2 = FUN_00f2f830(pvStack_30,local_24);
      if ((cVar2 == '\0') ||
         ((cVar2 = (**(code **)(piVar7[1] + 0x1c))((void *)(piVar7 + 1)), cVar2 == '\0' ||
          (cVar2 = (**(code **)(piVar7[1] + 8))((void *)(piVar7 + 1)), cVar2 == '\0')))) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      FUN_00693900(&uStack_2c);
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
      if (piVar4 != (int *)0x0) {
        (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI));
      }
      if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
        FUN_00f47380(iStack_20);
      }
      return uVar8;
    }
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
  }
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 8))((void *)(piStack_38));
  }
  if ((iVar9 != 0) && (*(int *)(iVar9 + -4) != 0)) {
    FUN_00f47380(iVar9);
  }
  return 0;
}
#undef piStack_38
#undef uStack_34
#undef pvStack_30
#undef uStack_2c
#undef auStack_28
#undef local_24
#undef iStack_20
#undef aiStack_18

// FUN_00f301e0 @ 0x00f301e0 (SporeApp(V2).c:1783018)
#undef _DAT_015b00c4
#undef _DAT_015b0120
#define _DAT_015b00c4 (*(undefined4 *)GIMG(0x15b00c4))
#define _DAT_015b0120 (*(undefined4 *)GIMG(0x15b0120))
float10 FUN_00f301e0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((_DAT_015b0120 < param_1) && (_DAT_015b00c4 < param_2)) {
    return (float10)DAT_015b00c8 * (float10)param_1 * (float10)param_2;
  }
  return (float10)0;
}
#undef _DAT_015b00c4
#undef _DAT_015b0120

// FUN_00f30210 @ 0x00f30210 (SporeApp(V2).c:1783029) [vcall_this]
int * FUN_00f30210(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00b3d8c0((int)this + 8);
  piVar2 = *(int **)this;
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)this + 4);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 4) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)((int)this + 8);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_3;
    param_3 = param_3 + 1;
    piVar2 = piVar2 + 1;
  }
  return this;
}

// FUN_00f307e0 @ 0x00f307e0 (SporeApp(V2).c:1783257) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f307e0_ghidra(int *param_1)
{
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f307fd. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00f30800 @ 0x00f30800 (SporeApp(V2).c:1783274)
void FUN_00f30800(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined1 *)((int)this + 0x78) = *(undefined1 *)(param_1 + 0x1e);
  *(undefined1 *)((int)this + 0x79) = *(undefined1 *)((int)param_1 + 0x79);
  return;
}

// FUN_00f308d0 @ 0x00f308d0 (SporeApp(V2).c:1783314) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f308d0_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x21) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00f30910 @ 0x00f30910 (SporeApp(V2).c:1783330) [vcall_this]
int * FUN_00f30910(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  piVar3 = *(int **)this;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[1];
  piVar3 = *(int **)((int)this + 4);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = param_1 + 2;
  piVar3 = (int *)((int)this + 8);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  return this;
}

// FUN_00f30980 @ 0x00f30980 (SporeApp(V2).c:1783371) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00f30980_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 0x21;
    param_3 = param_3 + 0x84;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f309d0 @ 0x00f309d0 (SporeApp(V2).c:1783392)
void * FUN_00f309d0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00f30910(param_3,param_1);
    param_1 = param_1 + 0x21;
    param_3 = (void *)((int)param_3 + 0x84);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f30a10 @ 0x00f30a10 (SporeApp(V2).c:1783408) [vcall_this]
int * FUN_00f30a10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != param_1) {
    piVar1 = (int *)(param_2 + 8);
    do {
      piVar4 = *(int **)(param_2 + -0x84);
      piVar5 = (int *)param_3[-0x21];
      param_2 = param_2 + -0x84;
      piVar3 = param_3 + -0x21;
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar3 = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      piVar4 = (int *)piVar1[-0x22];
      piVar5 = (int *)param_3[-0x20];
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        param_3[-0x20] = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      piVar4 = piVar1 + -0x21;
      piVar5 = param_3 + -0x1f;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      piVar1 = piVar1 + -0x21;
      param_3 = piVar3;
    } while (param_2 != param_1);
    return piVar3;
  }
  return param_3;
}

// FUN_00f30ad0 @ 0x00f30ad0 (SporeApp(V2).c:1783461)
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined * *)GIMG(0x168d824))
undefined4 * FUN_00f30ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148cf0c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0148cee8;
  FUN_00b5b690((int)this);
  if (DAT_0168d824 == this) {
    DAT_0168d824 = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined4 * *)GIMG(0x168d824))

// FUN_00f30b20 @ 0x00f30b20 (SporeApp(V2).c:1783480) [vcall_this]
int * FUN_00f30b20(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  FUN_00f30800((void *)((int)this + 8),param_1 + 2);
  return this;
}

// FUN_00f30b60 @ 0x00f30b60 (SporeApp(V2).c:1783501) [vcall_this]
int * FUN_00f30b60(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      FUN_00f30800(param_3 + 2,param_1 + 2);
    }
    param_1 = param_1 + 0x21;
    param_3 = param_3 + 0x21;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f30bc0 @ 0x00f30bc0 (SporeApp(V2).c:1783531)
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined * *)GIMG(0x168d824))
undefined4 * FUN_00f30bc0(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0148cf0c;
  param_1[2] = &PTR_FUN_0148cee8;
  DAT_0168d824 = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_0148cf4c;
  param_1[2] = &PTR_FUN_0148cf28;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined4 * *)GIMG(0x168d824))

// FUN_00f30c40 @ 0x00f30c40 (SporeApp(V2).c:1783549)
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined * *)GIMG(0x168d824))
void FUN_00f30c40(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0148cf4c;
  param_1[2] = &PTR_FUN_0148cf28;
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_0148cf0c;
  param_1[2] = &PTR_FUN_0148cee8;
  FUN_00b5b690((int)param_1);
  if (DAT_0168d824 == param_1) {
    DAT_0168d824 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0168d824
#define DAT_0168d824 (*(undefined4 * *)GIMG(0x168d824))

// FUN_00f30ca0 @ 0x00f30ca0 (SporeApp(V2).c:1783573)
undefined4 * FUN_00f30ca0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f30c40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f30cc0 @ 0x00f30cc0 (SporeApp(V2).c:1783585) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00f30cc0_ghidra(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 stack0x00000000;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *this;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  float *pfVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  undefined *puVar26;
  undefined3 extraout_var;
  int *piVar27;
  bool bVar28;
  float10 fVar29;
  int iStack_30;
  float fStack_24;
  int *piStack_1c;
  
  if ((param_1 != (int *)0x0) && (iVar17 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x7b3a16f), iVar17 != 0))
  {
    this = *(void **)(DAT_016c7aa4 + 0x74);
    iVar18 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    iVar18 = FUN_00f3f950(this,iVar18);
    piVar19 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    uVar20 = (**(code **)(*piVar19 + 0x4c))((void *)(piVar19));
    iStack_30 = -1;
    if ((iVar18 != 0) && (*(int *)(iVar18 + 0x4b8) == 5)) {
      iStack_30 = *(int *)(iVar18 + 0x4c4);
    }
    piVar19 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar21 = (float *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
    fVar1 = *pfVar21;
    fVar2 = pfVar21[1];
    fVar3 = pfVar21[2];
    puVar22 = (undefined4 *)FUN_00c7d070(iVar17);
    piVar19 = (int *)*puVar22;
    piVar7 = (int *)puVar22[1];
    piStack_1c = (int *)0x0;
    fStack_24 = 3.4028235e+38;
    bVar12 = false;
    bVar10 = false;
    bVar13 = false;
    bVar8 = false;
    for (; piVar19 != piVar7; piVar19 = piVar19 + 1) {
      piVar27 = (int *)*piVar19;
      if ((((piVar27 != (int *)0x0) &&
           (piVar23 = (int *)(**(code **)(*piVar27 + 0xb8))((void *)(piVar27), &PTR_LAB_013f94d4),
           piVar23 != (int *)0x0)) && (iVar17 = FUN_008e7f80((int)piVar23), iVar17 != 2)) &&
         (uVar24 = (**(code **)(*piVar23 + 0x10))((void *)(piVar23)), uVar24 != uVar20)) {
        piVar25 = (int *)(**(code **)(*piVar23 + 0xc))((void *)(piVar23));
        puVar26 = (undefined *)(**(code **)(*piVar25 + 0x20))((void *)(piVar25));
        if (((puVar26 != &DAT_018c84a9) && (puVar26 != (undefined *)0x3a2511e)) &&
           (puVar26 != &DAT_018c88e4)) {
          pfVar21 = (float *)(**(code **)(*piVar27 + 0x2c))((void *)(piVar27));
          fVar4 = *pfVar21;
          fVar5 = pfVar21[1];
          fVar6 = pfVar21[2];
          fVar29 = (float10)(**(code **)(*piVar27 + 0x74))((void *)(piVar27));
          fVar4 = (float)((float10)SQRT((fVar6 - fVar3) * (fVar6 - fVar3) +
                                        (fVar5 - fVar2) * (fVar5 - fVar2) +
                                        (fVar4 - fVar1) * (fVar4 - fVar1)) - fVar29);
          (**(code **)(*piVar23 + 0xc))((void *)(piVar23));
          bVar15 = eastl_allocator_count_fe81e0(param_1 + 3,(uint *)&stack0x00000000);
          bVar28 = CONCAT31(extraout_var,bVar15) != 0;
          bVar15 = false;
          if (iStack_30 != -1) {
            iVar17 = (**(code **)(*piVar23 + 0xc))((void *)(piVar23));
            piVar27 = (int *)FUN_006c0200(iVar17);
            if ((piVar27 != (int *)0x0) && (*piVar27 == iStack_30)) {
              bVar15 = true;
            }
          }
          if ((4 < uVar20) || (bVar11 = true, 4 < uVar24)) {
            bVar11 = false;
          }
          bVar14 = false;
          bVar9 = true;
          if ((((iVar18 != 0) && (*(int *)(iVar18 + 0x4b8) == 1)) &&
              ((ghidra_p2f((void *)(param_1)) <= fVar4 || ((fVar4 <= param_2 || (ghidra_p2f((void *)(param_1)) <= 0.0)))))) &&
             (bVar9 = false, !bVar8)) {
            bVar14 = true;
          }
          piVar27 = (int *)(**(code **)(*piVar23 + 0xc))((void *)(piVar23));
          iVar17 = (**(code **)(*piVar27 + 0x20))((void *)(piVar27));
          if ((((((iVar17 != 0x70703b3) ||
                 (((bVar15 || (bVar11)) && (cVar16 = FUN_00bfc480((int)piVar23), cVar16 == '\0'))))
                && ((!bVar28 || (bVar13)))) && ((bVar15 || (!bVar10)))) &&
              (((bVar9 || (!bVar8)) && ((bVar14 || ((bVar11 || (!bVar12)))))))) &&
             (((bVar13 && (!bVar28)) ||
              ((((bVar15 && (!bVar10)) || ((bVar9 && (!bVar8)))) ||
               ((((!bVar14 && (bVar11)) && (!bVar12)) || (fVar4 < fStack_24)))))))) {
            fStack_24 = fVar4;
            piStack_1c = piVar23;
            bVar8 = bVar9;
            bVar10 = bVar15;
            bVar12 = bVar11;
            bVar13 = bVar28;
          }
        }
      }
    }
    return piStack_1c;
  }
  return (int *)0x0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f31040 @ 0x00f31040 (SporeApp(V2).c:1783713)
void FUN_00f31040(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x21;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00f30b20(piVar1,piVar1 + -0x21);
    }
    FUN_00f30a10((int)param_1,(int)(*(int **)((int)this + 4) + -0x21),*(int **)((int)this + 4));
    FUN_00f30910(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x84;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x84;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00f31100;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x84,"Simulator",0);
LAB_00f31100: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00f30b60(piVar1,param_1,local_8);
  FUN_00f30980(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00f30b20(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00f30b60(param_1,piVar1,this_00 + 0x21);
  FUN_00f30980(param_1,piVar1,(int)(this_00 + 0x21));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x21;
  return;
}

// FUN_00f31190 @ 0x00f31190 (SporeApp(V2).c:1783770)
void FUN_00f31190(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x21;
    if (this_00 != (int *)0x0) {
      FUN_00f30b20(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00f31040(this,this_00,param_1);
  }
  return;
}

// FUN_00f311c0 @ 0x00f311c0 (SporeApp(V2).c:1783791)
#undef DAT_016c84dc
#define DAT_016c84dc (*(undefined4 *)GIMG(0x16c84dc))
void FUN_00f311c0(void)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = DAT_016c84e0;
  pvVar1 = DAT_016c84dc;
  DAT_016c8480 = 0;
  piVar3 = FUN_00f309d0(DAT_016c84e0,DAT_016c84e0,DAT_016c84dc);
  FUN_00f308d0(piVar3,DAT_016c84e0);
  iVar4 = (int)((ulonglong)((longlong)((int)piVar2 - (int)pvVar1) * -0x3e0f83e1) >> 0x20);
  DAT_016c84e0 = DAT_016c84e0 + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x21;
  return;
}
#undef DAT_016c84dc
#define DAT_016c84dc (*(undefined * *)GIMG(0x16c84dc))

// FUN_00f31220 @ 0x00f31220 (SporeApp(V2).c:1783811) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c84dc
#define DAT_016c84dc (*(undefined4 *)GIMG(0x16c84dc))
void FUN_00f31220_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x210);
  extern uint LAB_00f3131e();
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
#define piStack_210 GHIDRA_FVAR(int *, 0x210)
#define piStack_20c GHIDRA_FVAR(int *, 0x20c)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define piStack_188 GHIDRA_FVAR(int *, 0x188)
#define piStack_108 GHIDRA_FVAR(int *, 0x108)
#define piStack_104 GHIDRA_FVAR(int *, 0x104)
#define aiStack_84 GHIDRA_FARR(int, [33], 0x84)
  
  if ((int *)param_1[0x1a] == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x1a] + 0xc))(0x8367427);
  }
  if ((int *)param_1[0x1b] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[0x1b] + 0xc))(0x8367427);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return;
    }
    piVar4 = FUN_00f30210(&piStack_18c,(int *)param_1[0x1a],(int *)param_1[0x1b],param_1);
    piVar5 = DAT_016c84e0;
    if (DAT_016c84e0 < DAT_016c84e4) {
      piVar7 = DAT_016c84e0 + 0x21;
      bVar8 = DAT_016c84e0 != (int *)0x0;
      DAT_016c84e0 = piVar7;
      if (bVar8) {
        FUN_00f30b20(piVar5,piVar4);
      }
    }
    else {
      FUN_00f31040(&DAT_016c84dc,DAT_016c84e0,piVar4);
    }
    if (piStack_188 != (int *)0x0) {
      (**(code **)(*piStack_188 + 4))((void *)(piStack_188));
    }
    if (piStack_18c == (int *)0x0) {
      return;
    }
    (**(code **)(*piStack_18c + 4))((void *)(piStack_18c));
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return;
    }
    if ((iVar2 == 0) && (iVar3 == 0)) {
      return;
    }
    piVar4 = FUN_00f30210(&piStack_108,(int *)param_1[0x1a],(int *)param_1[0x1b],param_1);
    piVar5 = DAT_016c84e0;
    if (DAT_016c84e0 < DAT_016c84e4) {
      piVar7 = DAT_016c84e0 + 0x21;
      bVar8 = DAT_016c84e0 != (int *)0x0;
      DAT_016c84e0 = piVar7;
      if (bVar8) {
        FUN_00f30b20(piVar5,piVar4);
      }
    }
    else {
      FUN_00f31040(&DAT_016c84dc,DAT_016c84e0,piVar4);
    }
    if (piStack_104 != (int *)0x0) {
      (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
    }
    if (piStack_108 == (int *)0x0) {
      return;
    }
    (**(code **)(*piStack_108 + 4))((void *)(piStack_108));
    return;
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) goto LAB_00f31398;
LAB_00f3131e: ;
    if (*(int *)(iVar3 + 4) != 0xb) {
LAB_00f31360: ;
      if (((char)param_1[0x1e] == '\0') && (*(char *)((int)param_1 + 0x79) == '\0')) {
        piVar5 = FUN_00f30210(aiStack_84,(int *)param_1[0x1a],(int *)param_1[0x1b],param_1);
        FUN_00f31190(&DAT_016c84dc,piVar5);
        FUN_00f307e0(aiStack_84);
      }
      goto LAB_00f31398;
    }
  }
  else if (*(int *)(iVar2 + 4) != 0xb) {
    if (iVar3 != 0) goto LAB_00f3131e;
    goto LAB_00f31360;
  }
  piVar5 = FUN_00f30210(&piStack_210,(int *)param_1[0x1a],(int *)param_1[0x1b],param_1);
  FUN_00f31190(&DAT_016c84dc,piVar5);
  if (piStack_20c != (int *)0x0) {
    (**(code **)(*piStack_20c + 4))((void *)(piStack_20c));
  }
  if (piStack_210 != (int *)0x0) {
    (**(code **)(*piStack_210 + 4))((void *)(piStack_210));
  }
LAB_00f31398: ;
  iVar2 = (**(code **)(*(int *)param_1[0x1a] + 0x20))();
  iVar3 = (**(code **)(*(int *)param_1[0x1b] + 0x20))();
  if (iVar2 != 0x18eb45e) {
    fVar16 = (float)param_1[0x1c];
    pfVar15 = (float *)(param_1 + 8);
    fVar13 = (float)param_1[0x1d];
    pfVar14 = (float *)(param_1 + 0xe);
    piVar5 = param_1 + 0x14;
    pfVar11 = (float *)(param_1 + 2);
    pfVar12 = (float *)(param_1 + 0xb);
    pfVar10 = (float *)(param_1 + 0x11);
    piVar4 = param_1 + 0x17;
    if (iVar3 == 0x18eb45e) {
      piVar7 = FUN_00ac80d0((int *)param_1[0x1b],0x18eb45e);
      FUN_00f30290((int *)param_1[0x1a],piVar7,piVar4,pfVar10,pfVar12,fVar13,pfVar11,piVar5,pfVar14,
                   pfVar15,fVar16);
      return;
    }
    FUN_00f305d0((int *)param_1[0x1a],(int *)param_1[0x1b],piVar4,pfVar10,pfVar12,fVar13,pfVar11,
                 piVar5,pfVar14,pfVar15,fVar16);
    return;
  }
  if (iVar3 == 0x18eb45e) {
    return;
  }
  fVar16 = (float)param_1[0x1d];
  piVar5 = param_1 + 0xb;
  iVar2 = param_1[0x1c];
  pfVar15 = (float *)(param_1 + 0x11);
  piVar4 = param_1 + 0x17;
  pfVar14 = (float *)(param_1 + 2);
  pfVar11 = (float *)(param_1 + 8);
  piVar7 = param_1 + 0xe;
  piVar9 = param_1 + 0x14;
  piVar6 = FUN_00ac80d0((int *)param_1[0x1a],0x18eb45e);
  FUN_00f30290((int *)param_1[0x1b],piVar6,piVar9,piVar7,pfVar11,iVar2,pfVar14,piVar4,pfVar15,piVar5
               ,fVar16);
  return;
}
#undef piStack_210
#undef piStack_20c
#undef piStack_18c
#undef piStack_188
#undef piStack_108
#undef piStack_104
#undef aiStack_84
#undef DAT_016c84dc
#define DAT_016c84dc (*(undefined * *)GIMG(0x16c84dc))

// FUN_00f31500 @ 0x00f31500 (SporeApp(V2).c:1783974) [ci_lift, frame, regvars]
float10 FUN_00f31500_ghidra(int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  int *this;
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined *puVar4;
  char cVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) {
    cVar5 = '\0';
    puVar4 = &DAT_01654c10;
    this_00 = (void *)FUN_00b3d320();
    piVar1 = (int *)FUN_00b1daf0(this_00,puVar4,cVar5);
    if (piVar1 != (int *)0x0) {
      local_8 = 0;
      local_4 = 0;
      uVar2 = FUN_006a08b0(piVar1,(int *)0xc0b3b39a,(int)&local_8,&local_4,unaff_ESI);
      if ((char)uVar2 != '\0') {
        FUN_004afc80(this,local_8);
        iVar3 = 0;
        if (0 < (int)local_8) {
          do {
            *(undefined4 *)(*this + iVar3 * 4) = *(undefined4 *)(local_4 + iVar3 * 4);
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)local_8);
        }
      }
    }
  }
  if (param_3 < (uint)(*(int *)(param_1 + 0x14) - *this >> 2)) {
    return (float10)*(float *)(*this + param_3 * 4);
  }
  return (float10)1;
}
#undef local_8
#undef local_4

// FUN_00f315a0 @ 0x00f315a0 (SporeApp(V2).c:1784018) [code_label, vcall_this]
void FUN_00f315a0(float *param_1, double param_2_, uint param_3, int param_4)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  void *this;
  char *pcVar10;
  int iVar11;
  float *pfVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  float10 fVar16;
  
  this = (void *)FUN_00b3d300();
  pcVar10 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  piVar7 = *(int **)(pcVar10 + 8);
  for (piVar15 = *(int **)(pcVar10 + 4); piVar15 != piVar7; piVar15 = piVar15 + 1) {
    piVar8 = (int *)*piVar15;
    cVar9 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    if ((cVar9 == '\0') && (iVar11 = FUN_008e7f80((int)(piVar8 + 0x16a)), iVar11 != 2)) {
      pfVar12 = (float *)(**(code **)(piVar8[0x30] + 0x2c))((void *)(piVar8 + 0x30));
      fVar1 = *pfVar12;
      fVar2 = *param_1;
      fVar3 = pfVar12[1];
      fVar4 = param_1[1];
      fVar5 = pfVar12[2];
      fVar6 = param_1[2];
      fVar16 = FUN_00c03250((int)piVar8);
      if ((float10)SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                        (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2)) <
          fVar16 + (float10)param_2) {
        uVar14 = param_3;
        if ((param_4 != -1) && (iVar11 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8)), iVar11 != param_4)) {
          if (param_3 == 0) {
            uVar14 = 1;
          }
          else if (param_3 == 1) {
            uVar14 = 0;
          }
        }
        puVar13 = FUN_00bc97f0((void *)(piVar8[0x2d3] + 8),0,0x80000,0x3e800000,(int *)0x0);
        puVar13[3] = (uint)*param_1;
        puVar13[4] = (uint)param_1[1];
        fVar1 = param_1[2];
        puVar13[6] = uVar14;
        puVar13[5] = (uint)fVar1;
      }
    }
  }
  return;
}

// FUN_00f316d0 @ 0x00f316d0 (SporeApp(V2).c:1784082) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef _DAT_015b0124
#define _DAT_015b0124 (*(undefined4 *)GIMG(0x15b0124))
void FUN_00f316d0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  void *this;
  void *this_00;
  char *pcVar6;
  float *pfVar7;
  undefined4 uVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar4 = FUN_01021260();
  fVar9 = FUN_00c70a20(iVar4);
  piVar5 = FUN_01049a10();
  fVar10 = FUN_01049bf0(piVar5);
  if (fVar10 < (float10)(float)fVar9) {
    this = (void *)FUN_00b3d350();
    fVar9 = FUN_00b7e390((int)this);
    this_00 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e)
    ;
    piVar1 = *(int **)(pcVar6 + 8);
    for (piVar5 = *(int **)(pcVar6 + 4); piVar5 != piVar1; piVar5 = piVar5 + 1) {
      piVar2 = (int *)*piVar5;
      cVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar3 == '\0') {
        iVar4 = FUN_008e7f80((int)(piVar2 + 0x16a));
        if (iVar4 != 2) {
          pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
          uVar8 = FUN_00b7e3e0(this,pfVar7);
          if (((char)uVar8 != '\0') &&
             (pfVar7 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30)),
             SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]) - (float)fVar9
             < _DAT_015b0124)) {
            iVar4 = piVar2[0x16a];
            fVar10 = (float10)(**(code **)(iVar4 + 0x58))(0xffffffff,0x12,&DAT_016c848c,0);
            (**(code **)(iVar4 + 0x18))((float)(fVar10 * (float10)param_1 * (float10)0.5));
          }
        }
      }
    }
  }
  return;
}
#undef _DAT_015b0124

// FUN_00f318e0 @ 0x00f318e0 (SporeApp(V2).c:1784136) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef _DAT_016c84f8
#undef _DAT_016c84fc
#undef _DAT_016c8500
#define _DAT_016c84f8 (*(undefined4 *)GIMG(0x16c84f8))
#define _DAT_016c84fc (*(undefined4 *)GIMG(0x16c84fc))
#define _DAT_016c8500 (*(undefined4 *)GIMG(0x16c8500))
undefined4 FUN_00f318e0_ghidra(int *param_1)
{
  undefined4 stack0xffffffdc;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  uint in_EAX;
  int *piVar6;
  void *this;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piStack_14;
  void *pvStack_10;
  
  piVar3 = param_1;
  if (param_1[1] == 0x366a930d) {
    param_1 = (int *)0x0;
    piVar6 = (int *)FUN_0067dcd0();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    in_EAX = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), piVar3,&param_1,0,0,0,0);
    if ((char)in_EAX != '\0') {
      if (piStack_14 == (int *)0x0) return in_EAX & 0xffffff00;
      this = (void *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0xe742574a);
      in_EAX = 0;
      if (this != (void *)0x0) {
        iVar13 = *(int *)((int)this + 0x78);
        if (((*(float *)((int)this + 0x150) == _DAT_016c84f8) &&
            (*(float *)((int)this + 0x154) == _DAT_016c84fc)) &&
           (*(float *)((int)this + 0x158) == _DAT_016c8500)) {
          iVar13 = 0x24720859;
        }
        uVar12 = (uint)(iVar13 != 0x24720859);
        iVar14 = iVar13;
        uVar7 = FUN_00f25af0((int)this);
        if ((char)uVar7 != '\0') {
          uVar12 = 0;
        }
        uVar7 = (uint)(*(char *)((int)this + 0x2c2c) != '\0');
        uVar11 = (uint)(iVar13 != 0x24720859);
        if ((uVar7 != 0) && (DAT_016c84f4 == '\0')) {
          uVar11 = 0;
        }
        cVar1 = *(char *)((int)this + 0x175);
        uVar16 = 0;
        bVar5 = FUN_00f2b270(this,0x800);
        if (bVar5) {
          uVar16 = 1;
          uVar12 = 0;
        }
        uVar15 = 0;
        uVar8 = FUN_00f262e0((int)this);
        if ((char)uVar8 == '\0') {
          uVar15 = 1;
          uVar12 = 0;
        }
        uVar2 = *(uint *)((int)this + 0x2ca8);
        uVar9 = FUN_010c7aa0();
        if (uVar9 < uVar2) {
          uVar12 = 0;
          uVar11 = 0;
        }
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x2dc9d1e,iVar14);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x54a32960,uVar12);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x665f917,1);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x67b82d8,uVar11);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x15e8afc8,uVar7);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0xb91fba14,uVar15);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0xd22f5e35,uVar16);
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0x5a3584a7,(uint)(cVar1 != '\0'));
        FUN_004e19a0(pvStack_10,puVar10);
        puVar10 = FUN_00558bc0(&stack0xffffffdc,0xdb4675dd,(uint)(uVar9 < uVar2));
        uVar16 = FUN_004e19a0(pvStack_10,puVar10);
        if (piStack_14 != (int *)0x0) {
          uVar16 = (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
        }
        return CONCAT31((int3)((uint)uVar16 >> 8),1);
      }
    }
    if (piStack_14 != (int *)0x0) {
      in_EAX = (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
    }
  }
  return in_EAX & 0xffffff00;
}
#undef _DAT_016c84f8
#undef _DAT_016c84fc
#undef _DAT_016c8500

// FUN_00f31b70 @ 0x00f31b70 (SporeApp(V2).c:1784245)
float10 FUN_00f31b70(int param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(*(int *)(param_1 + 4) + 0x58);
  return ((float10)*(float *)(*(int *)(param_1 + 4) + 0x5c) - fVar1) *
         (float10)*(float *)(param_1 + 0xc) + fVar1;
}

// FUN_00f31b90 @ 0x00f31b90 (SporeApp(V2).c:1784257) [ci_lift, regvars]
void FUN_00f31b90_ghidra(void)
{
  int in_EAX;
  
  if (*(float *)(in_EAX + 0x58) < *(float *)(in_EAX + 0x5c)) {
    return;
  }
  return;
}

// FUN_00f31c20 @ 0x00f31c20 (SporeApp(V2).c:1784270)
void FUN_00f31c20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(char *)((int)this + 0x104) = param_1;
  FUN_00fbd6b0(*(void **)((int)this + 0x194),param_1);
  return;
}

// FUN_00f31c40 @ 0x00f31c40 (SporeApp(V2).c:1784280)
void FUN_00f31c40(void *this, int param_1)
{
  float fVar1;
  
  if (param_1 - 1U < 0x40) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + 0xe0) = fVar1;
    FUN_00fbd880(*(void **)((int)this + 0x194),(int)((fVar1 - 0.5) * 0.015625),
                 (int)((*(float *)((int)this + 0xe4) - 0.5) * 0.015625));
  }
  return;
}

// FUN_00f31cb0 @ 0x00f31cb0 (SporeApp(V2).c:1784299)
void FUN_00f31cb0(void *this, int param_1)
{
  float fVar1;
  
  if (param_1 - 1U < 0x40) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + 0xe4) = fVar1;
    FUN_00fbd880(*(void **)((int)this + 0x194),
                 (int)((*(float *)((int)this + 0xe0) - 0.5) * 0.015625),
                 (int)((fVar1 - 0.5) * 0.015625));
  }
  return;
}

// FUN_00f31d20 @ 0x00f31d20 (SporeApp(V2).c:1784319)
void FUN_00f31d20(void *this, int param_1)
{
  if (param_1 - 1U < 0xf) {
    *(int *)((int)this + 0xec) = param_1;
    FUN_00fbaf50(*(void **)((int)this + 0x194),param_1);
    return;
  }
  return;
}

// FUN_00f31d50 @ 0x00f31d50 (SporeApp(V2).c:1784332)
void FUN_00f31d50(void *this, uint param_1)
{
  if (param_1 - 1 < 0xf) {
    *(uint *)((int)this + 0xf0) = param_1;
    FUN_00fbaf10(*(void **)((int)this + 0x194),param_1);
    return;
  }
  return;
}

// FUN_00f31d80 @ 0x00f31d80 (SporeApp(V2).c:1784345)
void FUN_00f31d80(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  void *this_00;
  
  *(float *)((int)this + 0xcc) = param_1;
  this_00 = (void *)FUN_01021260();
  if ((this_00 != (void *)0x0) && (*(int *)((int)this + 0x194) != 0)) {
    FUN_00c70a50(this_00,param_1);
    FUN_00fbddb0(*(void **)((int)this + 0x194),*(float *)((int)this + 0xd0),param_1,'\0');
  }
  return;
}

// FUN_00f31de0 @ 0x00f31de0 (SporeApp(V2).c:1784361)
void FUN_00f31de0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  void *this_00;
  
  *(float *)((int)this + 0xd0) = param_1;
  this_00 = (void *)FUN_01021260();
  if ((this_00 != (void *)0x0) && (*(int *)((int)this + 0x194) != 0)) {
    FUN_00c70a00(this_00,param_1);
    FUN_00fbddb0(*(void **)((int)this + 0x194),param_1,*(float *)((int)this + 0xcc),'\0');
  }
  return;
}

// FUN_00f31e40 @ 0x00f31e40 (SporeApp(V2).c:1784377)
int FUN_00f31e40(int param_1)
{
  return param_1 + 0x11c;
}

// FUN_00f31e50 @ 0x00f31e50 (SporeApp(V2).c:1784385)
void FUN_00f31e50(int param_1)
{
  FUN_00fb7b80(*(int *)(param_1 + 0x194));
  return;
}

// FUN_00f31e60 @ 0x00f31e60 (SporeApp(V2).c:1784394) [frame]
float10 FUN_00f31e60(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00fb7c50(*(void **)(param_1 + 0x194),&local_8,&local_4);
  return ((float10)*(float *)(param_1 + 200) - (float10)local_8) /
         ((float10)local_4 - (float10)local_8);
}
#undef local_8
#undef local_4

// FUN_00f31ea0 @ 0x00f31ea0 (SporeApp(V2).c:1784407) [vcall_this]
void FUN_00f31ea0(void)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x36b154d8,0,0,0);
  return;
}

// FUN_00f31ec0 @ 0x00f31ec0 (SporeApp(V2).c:1784419)
void FUN_00f31ec0(int param_1)
{
  if (*(int *)(param_1 + 400) != 0) {
    FUN_00fa92f0(*(int *)(param_1 + 400));
    return;
  }
  return;
}

// FUN_00f31ed0 @ 0x00f31ed0 (SporeApp(V2).c:1784431)
void FUN_00f31ed0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x18d) = param_1;
  return;
}

// FUN_00f31ee0 @ 0x00f31ee0 (SporeApp(V2).c:1784442) [frame]
undefined4 FUN_00f31ee0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = &local_4;
  local_4 = 0;
  if (param_1[5] == 0) {
    local_4 = 0;
  }
  else {
    puVar1 = (undefined4 *)(*param_1 + -4 + param_1[5] * 4);
  }
  return *puVar1;
}
#undef local_4

// FUN_00f31f20 @ 0x00f31f20 (SporeApp(V2).c:1784461) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f31f20_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_4 = 0;
  local_2 = 0;
  FUN_0093dd80(local_14,0x20,0x98,param_4,0xc,param_3);
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return;
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_00f31f80 @ 0x00f31f80 (SporeApp(V2).c:1784481) [vcall_this]
void FUN_00f31f80(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_010212a0();
  piVar1 = DAT_016c8750;
  if (piVar2 != DAT_016c8750) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_016c8750 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (DAT_016c8750 != (int *)0x0) {
    FUN_00b8f030(&DAT_016c85a0,(int)DAT_016c8750);
  }
  return;
}

// FUN_00f31fd0 @ 0x00f31fd0 (SporeApp(V2).c:1784506) [ci_lift, unknown_ret]
undefined4 FUN_00f31fd0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f31ff0 @ 0x00f31ff0 (SporeApp(V2).c:1784518) [vcall_this]
float10 FUN_00f31ff0(undefined4 *param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  
  piVar3 = (int *)FUN_00b18e00((int *)*param_1);
  iVar2 = param_1[1];
  fVar1 = *(float *)(iVar2 + 0x60);
  fVar4 = (float10)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  fVar5 = (float10)fVar1;
  return fVar5 + ((float10)*(float *)(iVar2 + 100) - fVar5) * (fVar4 - (float10)3.0);
}

// FUN_00f32030 @ 0x00f32030 (SporeApp(V2).c:1784537) [reloc_const, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f32030(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b8c0f0(pvVar4);
  FUN_010212a0();
  if ((*(int *)(DAT_016c7aa4 + 0xd0) == 2) && (DAT_016c8750 != (int *)0x0)) {
    FUN_00b8f030(DAT_016c8750,((int)GIMG(0x16c85a0)));
    piVar1 = DAT_016c8750;
    if (DAT_016c8750 != (int *)0x0) {
      DAT_016c8750 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  sys_gui();
  piVar1 = *(int **)(param_1 + 0x178);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x178) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x17c),*(int *)(param_1 + 0x180),
                 *(uint *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0x188));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f32100 @ 0x00f32100 (SporeApp(V2).c:1784583)
void FUN_00f32100(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x148) = *param_1;
  *(undefined4 *)((int)this + 0x14c) = param_1[1];
  *(undefined4 *)((int)this + 0x150) = param_1[2];
  FUN_00fb9240(*(void **)((int)this + 0x194),*(float *)((int)this + 0x148),
               *(float *)((int)this + 0x14c),*(float *)((int)this + 0x150));
  return;
}

// FUN_00f32150 @ 0x00f32150 (SporeApp(V2).c:1784596)
void FUN_00f32150(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x154) = *param_1;
  *(undefined4 *)((int)this + 0x158) = param_1[1];
  *(undefined4 *)((int)this + 0x15c) = param_1[2];
  FUN_00fb91d0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x154),
               *(float *)((int)this + 0x158),*(float *)((int)this + 0x15c));
  return;
}

// FUN_00f321a0 @ 0x00f321a0 (SporeApp(V2).c:1784609)
void FUN_00f321a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x130) = *param_1;
  *(undefined4 *)((int)this + 0x134) = param_1[1];
  *(undefined4 *)((int)this + 0x138) = param_1[2];
  FUN_00fbd6e0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x130),
               *(float *)((int)this + 0x134),*(float *)((int)this + 0x138));
  return;
}

// FUN_00f321f0 @ 0x00f321f0 (SporeApp(V2).c:1784622)
void FUN_00f321f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x13c) = *param_1;
  *(undefined4 *)((int)this + 0x140) = param_1[1];
  *(undefined4 *)((int)this + 0x144) = param_1[2];
  FUN_00fbd7b0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x13c),
               *(float *)((int)this + 0x140),*(float *)((int)this + 0x144));
  return;
}

// FUN_00f32240 @ 0x00f32240 (SporeApp(V2).c:1784635) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f32240(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  void *pvVar1;
  float fVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_01021260();
  if ((iVar3 != 0) && (*(void **)((int)this + 0x194) != (void *)0x0)) {
    FUN_00fb7c50(*(void **)((int)this + 0x194),&local_4,&local_8);
    local_4 = (local_8 - local_4) * param_1 + local_4;
    fVar2 = 0.0;
    if ((local_4 < 0.0) || (fVar2 = 1.0, 1.0 < local_4)) {
      local_4 = fVar2;
    }
    *(float *)((int)this + 200) = local_4;
    FUN_00fb7bf0(*(void **)((int)this + 0x194),local_4);
    iVar3 = FUN_00b3d350();
    SP_cPlanetModel_BuildContinentMap(iVar3);
    pvVar1 = *(void **)(DAT_016c7aa4 + 0x74);
    *(void **)((int)this + 0x198) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      FUN_00f401a0(pvVar1);
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f32300 @ 0x00f32300 (SporeApp(V2).c:1784667) [ci_lift, unknown_ret]
undefined4 FUN_00f32300_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x148);
  param_1[1] = *(undefined4 *)((int)this + 0x14c);
  param_1[2] = *(undefined4 *)((int)this + 0x150);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f32330 @ 0x00f32330 (SporeApp(V2).c:1784678) [ci_lift, unknown_ret]
undefined4 FUN_00f32330_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x154);
  param_1[1] = *(undefined4 *)((int)this + 0x158);
  param_1[2] = *(undefined4 *)((int)this + 0x15c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GetSurfaceNormal @ 0x00f32360 (SporeApp(V2).c:1784689) [ci_lift, unknown_ret]
undefined4 GetSurfaceNormal_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x130);
  param_1[1] = *(undefined4 *)((int)this + 0x134);
  param_1[2] = *(undefined4 *)((int)this + 0x138);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f32390 @ 0x00f32390 (SporeApp(V2).c:1784700) [ci_lift, unknown_ret]
undefined4 FUN_00f32390_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x13c);
  param_1[1] = *(undefined4 *)((int)this + 0x140);
  param_1[2] = *(undefined4 *)((int)this + 0x144);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f323c0 @ 0x00f323c0 (SporeApp(V2).c:1784711) [vcall_this]
void FUN_00f323c0(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x100) + 0x10))((void *)(*(int *)(param_1 + 0x100)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x100) + 0xc))((void *)(*(int *)(param_1 + 0x100)), 1);
      piVar1 = *(int **)(param_1 + 0x100);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x100) = 0;
                    // WARNING: Could not recover jumptable at 0x00f32401. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00f32410 @ 0x00f32410 (SporeApp(V2).c:1784736) [vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00f32410(void)
{
  int *piVar1;
  
  piVar1 = DAT_016065fc;
  if (DAT_016065fc != (int *)0x0) {
    DAT_016065fc = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  DAT_016065f8 = 1;
  return;
}
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f32440 @ 0x00f32440 (SporeApp(V2).c:1784752) [frame, vcall_this]
void FUN_00f32440(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  void *this_00;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(float *)((int)this + 0xdc) != 0.0) || (param_1 != '\0')) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if (iVar3 != 0) {
      fStack_1c = 1.0;
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if (iVar3 != 0) {
        pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
        fStack_1c = *pfVar4;
        fStack_18 = pfVar4[1];
        fStack_14 = pfVar4[2];
      }
      fStack_4 = *(float *)((int)this + 0xd4);
      fStack_10 = fStack_1c;
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
      if ((((*(float *)((int)this + 0x1bc) == fStack_1c) &&
           (*(float *)((int)this + 0x1c0) == fStack_18)) &&
          (*(float *)((int)this + 0x1c4) == fStack_14)) &&
         (*(float *)((int)this + 0x1c8) == fStack_4)) {
        bVar1 = false;
      }
      else {
        *(float *)((int)this + 0x1bc) = fStack_1c;
        *(float *)((int)this + 0x1c0) = fStack_18;
        *(float *)((int)this + 0x1c4) = fStack_14;
        bVar1 = true;
        *(float *)((int)this + 0x1c8) = fStack_4;
      }
      this_00 = (void *)FUN_00bc30b0();
      if ((this_00 != (void *)0x0) && (bVar1)) {
        FUN_00bc2f00(this_00,*(float *)((int)this_00 + 0x24) * *(float *)((int)this + 0xd4),
                     &fStack_1c);
      }
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00f325b0 @ 0x00f325b0 (SporeApp(V2).c:1784813) [ci_lift]
float10 FUN_00f325b0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  float fVar3;
  float local_18;
  
  local_18 = 0.0;
  for (iVar2 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc; iVar2 != 0;
      iVar2 = iVar2 + -1) {
    iVar1 = FUN_00ecc100();
    if (iVar1 == 0) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = *(float *)(iVar1 + 0x74);
    }
    local_18 = fVar3 + local_18;
  }
  for (iVar2 = (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0)) / 0xc; iVar2 != 0;
      iVar2 = iVar2 + -1) {
    iVar1 = FUN_00ecc100();
    if (iVar1 == 0) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = *(float *)(iVar1 + 0x74);
    }
    local_18 = fVar3 + local_18;
  }
  fVar3 = local_18 * 0.002;
  if (local_18 * 0.002 <= 0.0) {
    fVar3 = 0.0;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return (float10)fVar3;
}

// FUN_00f326d0 @ 0x00f326d0 (SporeApp(V2).c:1784856)
undefined4 FUN_00f326d0(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_00f325b0(param_1);
  if (fVar1 < (float10)1) {
    return 1;
  }
  return 0;
}

// FUN_00f32710 @ 0x00f32710 (SporeApp(V2).c:1784870) [vcall_this]
void FUN_00f32710(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  piVar4 = (int *)FUN_00b18e00((int *)*param_1);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    puVar6 = (ushort *)(*(int *)((int)this + 0x28) + iVar2 * 0x38);
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  }
  else {
    puVar6 = (ushort *)(*(int *)((int)this + 0xb4) + iVar2 * 0x38);
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  }
  *(undefined4 *)(puVar6 + 2) = *puVar5;
  *(undefined4 *)(puVar6 + 4) = puVar5[1];
  uVar3 = puVar5[2];
  *puVar6 = *puVar6 | 4;
  puVar6[1] = puVar6[1] + 1;
  *(undefined4 *)(puVar6 + 6) = uVar3;
  return;
}

// FUN_00f32790 @ 0x00f32790 (SporeApp(V2).c:1784902) [vcall_this]
int * FUN_00f32790(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (iVar1 == DAT_015b0150) {
      uVar2 = 0;
      uVar3 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4;
      if (uVar3 != 0) {
        piVar4 = *(int **)((int)this + 0x19c);
        do {
          if (param_1 == (int *)*piVar4) {
            return *(int **)((int)this + 0x19c) + uVar2 * 4;
          }
          uVar2 = uVar2 + 1;
          piVar4 = piVar4 + 4;
        } while (uVar2 < uVar3);
      }
    }
  }
  return (int *)0x0;
}

// FUN_00f327f0 @ 0x00f327f0 (SporeApp(V2).c:1784932) [ci_lift, code_label]
uint FUN_00f327f0_ghidra(int param_1)
{
  extern uint LAB_00f32877();
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xc + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    do {
      iVar2 = FUN_00ecc100();
      if (iVar2 != 0) goto LAB_00f32877;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  iVar3 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0);
  uVar4 = iVar3 * 0x2aaaaaab;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xc + iVar1;
  uVar5 = 0;
  if (iVar3 != iVar1) {
    do {
      iVar2 = FUN_00ecc100();
      if (iVar2 != 0) {
LAB_00f32877: ;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      uVar5 = uVar5 + 1;
      uVar4 = 0;
    } while (uVar5 < (uint)(iVar3 - iVar1));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00f32880 @ 0x00f32880 (SporeApp(V2).c:1784973) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f32880(void *this, int *param_1)
{
  void *this_00;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar3 = param_1;
  this_00 = *(void **)(DAT_016c7aa4 + 0x74);
  *(void **)((int)this + 0x198) = this_00;
  piVar4 = FUN_00f3e8a0(this_00,*param_1);
  if (piVar4 == (int *)0x0) {
    return;
  }
  uVar5 = piVar4[1];
  if (uVar5 < 0x2b978c47) {
    if (uVar5 == 0x2b978c46) {
      return;
    }
    if (uVar5 == 0x2399be55) {
      bVar1 = (float)piVar3[0x88] == 5.0;
      bVar2 = 5.0 < (float)piVar3[0x88];
      uVar5 = piVar3[0x89];
      if (bVar2 || bVar1) {
        piVar3[0x89] = piVar3[0x89] & 0xfffffff7;
      }
      else {
        piVar3[0x89] = piVar3[0x89] | 8;
      }
      if (((uVar5 >> 3 & 1) == 0) && (bVar2 || bVar1)) {
        return;
      }
      *(undefined1 *)((int)this + 0x1b9) = 1;
      return;
    }
    if (uVar5 == 0x24682294) {
      uVar5 = FUN_00f256a0((int)piVar4);
      if ((char)uVar5 == '\0') {
        return;
      }
      piVar3[0x89] = piVar3[0x89] | 8;
      *(undefined1 *)((int)this + 0x1b9) = 1;
      return;
    }
  }
  else {
    if (uVar5 == 0x438f6347) {
      return;
    }
    if (uVar5 == 0x476a98c7) {
      return;
    }
  }
  piVar4 = (int *)FUN_00f3d780(*(void **)((int)this + 0x198),(int)piVar3);
  piVar4 = (int *)FUN_00b18e00(piVar4);
  if (piVar4 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
  }
  bVar1 = false;
  if (((iVar6 != 0) && (*(int **)(iVar6 + 0x90) != (int *)0x0)) &&
     (uVar7 = FUN_0040cf10(*(int **)(iVar6 + 0x90),0x49b71de,&param_1), (char)uVar7 != '\0')) {
    bVar1 = true;
  }
  uVar5 = piVar3[0x89];
  if (bVar1) {
    piVar3[0x89] = piVar3[0x89] | 8;
  }
  else {
    piVar3[0x89] = piVar3[0x89] & 0xfffffff7;
  }
  if (((uVar5 >> 3 & 1) != 0) || (bVar1)) {
    *(undefined1 *)((int)this + 0x1b9) = 1;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f329e0 @ 0x00f329e0 (SporeApp(V2).c:1785059) [code_label]
int FUN_00f329e0(void *this, int param_1)
{
  extern uint LAB_00f32a96();
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0x19c) == *(int *)((int)this + 0x1a0)) {
    DAT_015b0194 = 0xffffffff;
    return 0;
  }
  if ((-1 < (int)DAT_015b0194) &&
     ((*(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4 <= (int)DAT_015b0194 ||
      (*(int *)(DAT_015b0194 * 0x10 + 4 + *(int *)((int)this + 0x19c)) != param_1)))) {
    DAT_015b0194 = -1;
  }
  uVar1 = DAT_015b0194 + 1;
  uVar2 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4;
  uVar4 = 0xffffffff;
  if (uVar1 < uVar2) {
    piVar3 = (int *)(uVar1 * 0x10 + 4 + *(int *)((int)this + 0x19c));
    DAT_015b0194 = uVar1;
    do {
      if (*piVar3 == param_1) {
        uVar4 = DAT_015b0194;
        if (-1 < (int)DAT_015b0194) goto LAB_00f32a96;
        break;
      }
      DAT_015b0194 = DAT_015b0194 + 1;
      piVar3 = piVar3 + 4;
    } while (DAT_015b0194 < uVar2);
  }
  uVar2 = 0;
  DAT_015b0194 = uVar4;
  if (uVar1 != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x19c) + 4);
    do {
      DAT_015b0194 = uVar2;
      if (*piVar3 == param_1) break;
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 4;
      DAT_015b0194 = uVar4;
    } while (uVar2 < uVar1);
  }
LAB_00f32a96: ;
  if ((int)DAT_015b0194 < 0) {
    return 0;
  }
  return DAT_015b0194 * 0x10 + *(int *)((int)this + 0x19c);
}

// FUN_00f32ac0 @ 0x00f32ac0 (SporeApp(V2).c:1785113) [vcall_this]
int * FUN_00f32ac0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f32b10 @ 0x00f32b10 (SporeApp(V2).c:1785140) [vcall_this]
int FUN_00f32b10(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f32b90 @ 0x00f32b90 (SporeApp(V2).c:1785158) [ci_lift, vcall_unknown_this]
void FUN_00f32b90_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00f32bf0 @ 0x00f32bf0 (SporeApp(V2).c:1785184) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f32bf0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f32c96();
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = param_1;
  if ((*(int *)(DAT_016c7aa4 + 0xd0) != 2) && (*(int **)((int)this + 0xc) != param_1)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x2c))((void *)(*(int *)((int)this + 0xc)), param_1);
    FUN_006a1710(*(void **)((int)this + 0xc),(int *)piVar1[0xc]);
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), 0x2a907b7,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) goto LAB_00f32c96;
  }
  iStack_18 = piVar1[2];
  piVar1 = *(int **)((int)this + 0xc);
  uStack_4 = 0;
  uStack_2 = 0;
  FUN_00427fd0(auStack_14,&iStack_18);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x2a907b7,auStack_14);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
LAB_00f32c96: ;
  *(undefined1 *)((int)this + 0x1ba) = 1;
  return;
}
#undef iStack_18
#undef auStack_14
#undef bStack_c
#undef uStack_4
#undef uStack_2
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f32cb0 @ 0x00f32cb0 (SporeApp(V2).c:1785220) [vcall_this]
void FUN_00f32cb0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    piVar3 = (int *)FUN_0067ddd0();
    piVar2 = *(int **)(param_1 + 0x100);
    piVar1 = (int *)(param_1 + 0x100);
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0xf4),0,piVar1);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 1);
    }
  }
  return;
}

// FUN_00f32d10 @ 0x00f32d10 (SporeApp(V2).c:1785245) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f32d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0xfffffe80;
  undefined4 stack0xfffffe88;
  undefined4 stack0xfffffe8c;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffec8;
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffef8;
  undefined4 stack0xffffff00;
  undefined4 stack0xffffff04;
  undefined4 stack0xffffff0c;
  undefined4 stack0xffffff14;
  undefined4 stack0xffffff2c;
  undefined4 stack0xffffff30;
  int iVar1;
  uint unaff_ESI;
#define uStack_170 GHIDRA_FVAR(uint, 0x170)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
  uint uVar2;
#define uStack_160 GHIDRA_FVAR(uint, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined1 *, 0x15c)
#define uStack_158 GHIDRA_FVAR(uint, 0x158)
#define puStack_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define uStack_150 GHIDRA_FVAR(uint, 0x150)
#define puStack_14c GHIDRA_FVAR(uint *, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
  undefined1 *puVar3;
#define uStack_128 GHIDRA_FVAR(uint, 0x128)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_118 GHIDRA_FVAR(uint, 0x118)
  uint uVar4;
#define uStack_110 GHIDRA_FVAR(uint, 0x110)
  uint uVar5;
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
  uint uVar6;
#define uStack_e8 GHIDRA_FVAR(uint, 0xe8)
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define uStack_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_c8 GHIDRA_FARR(ushort, [2], 0xc8)
#define abStack_c4 GHIDRA_FARR(byte, [4], 0xc4)
#define uStack_c0 GHIDRA_FVAR(ushort, 0xc0)
#define uStack_be GHIDRA_FVAR(undefined2, 0xbe)
#define local_b8 GHIDRA_FVAR(undefined2, 0xb8)
#define local_b6 GHIDRA_FVAR(undefined2, 0xb6)
#define uStack_b4 GHIDRA_FVAR(undefined2, 0xb4)
#define uStack_b2 GHIDRA_FVAR(undefined2, 0xb2)
#define auStack_b0 GHIDRA_FARR(undefined1, [16], 0xb0)
#define uStack_a0 GHIDRA_FVAR(undefined2, 0xa0)
#define uStack_9e GHIDRA_FVAR(undefined2, 0x9e)
#define auStack_88 GHIDRA_FARR(undefined1, [16], 0x88)
#define uStack_78 GHIDRA_FVAR(undefined2, 0x78)
#define uStack_76 GHIDRA_FVAR(undefined2, 0x76)
#define auStack_64 GHIDRA_FARR(undefined1, [16], 0x64)
#define uStack_54 GHIDRA_FVAR(undefined2, 0x54)
#define uStack_52 GHIDRA_FVAR(undefined2, 0x52)
#define auStack_3c GHIDRA_FARR(undefined1, [16], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined2, 0x2c)
#define uStack_2a GHIDRA_FVAR(undefined2, 0x2a)
  
  local_b6 = 0;
  local_b8 = 0;
  uStack_d8 = 0xf32d38;
  FUN_006a3570(local_c8,(undefined4 *)(param_1 + 200));
  uStack_d8 = 0x3a23f98;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_c0 & 4) != 0) {
    uStack_e0 = 0xf32d62;
    FUN_0093db80(&stack0xffffff30,'\0');
  }
  uStack_c0 = 0;
  uStack_be = 0;
  uStack_e0 = 0xf32d80;
  FUN_006a3570(&stack0xffffff30,(undefined4 *)(param_1 + 0xd4));
  uStack_e0 = 0xb208b41;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((local_c8[0] & 4) != 0) {
    uStack_e8 = 0xf32da5;
    FUN_0093db80(&uStack_d8,'\0');
  }
  local_c8[1] = 0;
  local_c8[0] = 0;
  uStack_e8 = 0xf32dc3;
  FUN_006a3570(&uStack_d8,(undefined4 *)(param_1 + 0xe0));
  uStack_e8 = 0x3a23f99;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((unaff_ESI & 4) != 0) {
    uStack_f0 = 0xf32de8;
    FUN_0093db80(&uStack_e0,'\0');
  }
  uStack_f0 = 0xf32e06;
  FUN_00427fd0(&uStack_e0,(undefined4 *)(param_1 + 0xec));
  uVar6 = 0;
  uStack_f0 = 0x536250d;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_d8 & 4) != 0) {
    uStack_f8 = 0xf32e2b;
    FUN_0093db80(&uStack_e8,'\0');
  }
  uStack_d8 = 0;
  uStack_f8 = 0xf32e49;
  FUN_00427fd0(&uStack_e8,(undefined4 *)(param_1 + 0xf0));
  uStack_f8 = 0x536250c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_e0 & 4) != 0) {
    FUN_0093db80(&uStack_f0,'\0');
  }
  uStack_2c = 0;
  uStack_2a = 0;
  uStack_110 = 0xf32ead;
  FUN_0093dd80(auStack_3c,0xd,0x98,*(void **)(param_1 + 0x11c),4,
               *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2);
  uStack_52 = 0;
  uStack_54 = 0;
  uStack_110 = 0xf32efa;
  FUN_0093dd80(auStack_64,0x31,0x98,*(void **)(param_1 + 0x108),0xc,
               (*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) / 0xc);
  uStack_e0 = 0;
  FUN_00422e20(&uStack_f0,(undefined1 *)(param_1 + 0x104));
  uVar5 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_e8 & 4) != 0) {
    FUN_0093db80(&uStack_f8,'\0');
  }
  uVar2 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_110 = 0xb6929c93;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_f8 = 0;
  uStack_118 = 0xf32f89;
  FUN_006a3570(&stack0xfffffef8,(undefined4 *)(param_1 + 0x130));
  uVar4 = 0;
  uStack_118 = 0xb6929c95;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uVar5 & 4) != 0) {
    uStack_120 = 0xf32fae;
    FUN_0093db80(&uStack_110,'\0');
  }
  uVar5 = 0;
  uStack_120 = 0xf32fcc;
  FUN_006a3570(&uStack_110,(undefined4 *)(param_1 + 0x13c));
  uStack_120 = 0xb6929c94;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uVar2 & 4) != 0) {
    uStack_128 = 0xf32ff1;
    FUN_0093db80(&uStack_118,'\0');
  }
  uStack_128 = 0xf3300f;
  FUN_006a3570(&uStack_118,(undefined4 *)(param_1 + 0x148));
  uStack_128 = 0x968c496a;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_110 & 4) != 0) {
    FUN_0093db80(&uStack_120,'\0');
  }
  uStack_110 = 0;
  FUN_006a3570(&uStack_120,(undefined4 *)(param_1 + 0x154));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_118 & 4) != 0) {
    FUN_0093db80(&uStack_128,'\0');
  }
  uStack_b4 = 0;
  uStack_b2 = 0;
  uStack_148 = 0xf330b5;
  FUN_0093dd80(abStack_c4,0x20,0x98,*(void **)(param_1 + 0x14),0xc,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc);
  uStack_148 = 0xf330f3;
  FUN_0093dd80(&stack0xffffff14,0x38,0x98,*(void **)(param_1 + 0x28),0x38,
               (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x38);
  uStack_a0 = 0;
  uStack_9e = 0;
  uStack_148 = 0xf33129;
  FUN_0093dd80(auStack_b0,0xd,0x98,*(void **)(param_1 + 0x50),4,
               *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2);
  uStack_f0 = 0;
  uStack_148 = 0xf33156;
  FUN_0093dd80(&stack0xffffff00,10,0x98,*(void **)(param_1 + 100),4,
               *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2);
  local_c8[0] = 0;
  local_c8[1] = 0;
  uStack_148 = 0xf33183;
  FUN_0093dd80(&uStack_d8,0xd,0x98,*(void **)(param_1 + 0x3c),4,
               *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2);
  uStack_78 = 0;
  uStack_76 = 0;
  uStack_148 = 0xf331c2;
  FUN_0093dd80(auStack_88,0xd,0x98,*(void **)(param_1 + 0x8c),4,
               *(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puVar3 = &stack0xffffff0c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_148 = 0x3a23f97;
  puStack_14c = (uint *)0xf33201;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_14c = &uStack_118;
  uStack_150 = 0x3dd8e59;
  puStack_154 = (undefined4 *)0xf33215;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_154 = &uStack_f8;
  uStack_158 = 0x3dd8e5a;
  puStack_15c = (undefined1 *)0xf33229;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_15c = auStack_b0;
  uStack_160 = 0x7a6aa70b;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_148 = 0;
  uStack_168 = 0xf3325e;
  FUN_00422f40(&uStack_158,(undefined4 *)(param_1 + 0xf4));
  uVar2 = 0;
  uStack_168 = 0x48c74c5c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_150 & 4) != 0) {
    uStack_170 = 0xf33283;
    FUN_0093db80(&uStack_160,'\0');
  }
  uStack_150 = 0;
  uStack_170 = 0xf332a1;
  FUN_00427fd0(&uStack_160,(undefined4 *)(param_1 + 0x160));
  uStack_170 = 0x56b14f05;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_158 & 4) != 0) {
    FUN_0093db80(&uStack_168,'\0');
  }
  iVar1 = FUN_010212a0();
  FUN_006a0ee0(*(int **)(param_1 + 0xc),0x4e13cb7,
               (*(int *)(iVar1 + 0xc0) - *(int *)(iVar1 + 0xbc)) / 0xc,*(void **)(iVar1 + 0xbc));
  FUN_006a0d30(*(int **)(param_1 + 0xc),0x73154e0,
               *(int *)(iVar1 + 0xfc) - (int)*(void **)(iVar1 + 0xf8) >> 2,*(void **)(iVar1 + 0xf8))
  ;
  uStack_158 = 0;
  FUN_00428060(&uStack_168,(undefined4 *)(iVar1 + 0x10c));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_160 & 4) != 0) {
    FUN_0093db80(&uStack_170,'\0');
  }
  FUN_006a0dc0(*(int **)(param_1 + 0xc),0x72bec91,
               *(int *)(iVar1 + 0x114) - (int)*(void **)(iVar1 + 0x110) >> 2,
               *(void **)(iVar1 + 0x110));
  if (*(int *)(param_1 + 0xa0) == *(int *)(param_1 + 0xa4)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
  }
  else {
    puStack_14c = (uint *)0x0;
    FUN_0093dd80(&puStack_15c,0x20,0x98,*(void **)(param_1 + 0xa0),0xc,
                 (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0)) / 0xc);
    uStack_160 = 0;
    FUN_0093dd80(&uStack_170,0x38,0x98,*(void **)(param_1 + 0xb4),0x38,
                 (*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x38);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x3a90c5f,&stack0xfffffe88);
    if ((uStack_170 & 4) != 0) {
      FUN_0093db80(&stack0xfffffe80,'\0');
    }
    if (((uint)puStack_15c & 4) != 0) {
      FUN_0093db80(&stack0xfffffe94,'\0');
    }
  }
  puStack_15c = (undefined1 *)0x0;
  FUN_00422e20(&stack0xfffffe94,(undefined1 *)(param_1 + 0x18d));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x8e390196,&stack0xfffffe94);
  if ((uVar2 & 4) != 0) {
    FUN_0093db80(&stack0xfffffe8c,'\0');
  }
  if ((uStack_d8 & 4) != 0) {
    FUN_0093db80(&uStack_e8,'\0');
  }
  if ((uStack_128 & 4) != 0) {
    FUN_0093db80(&stack0xfffffec8,'\0');
  }
  if ((uStack_150 & 4) != 0) {
    FUN_0093db80(&uStack_160,'\0');
  }
  if ((uVar5 & 4) != 0) {
    FUN_0093db80(&uStack_110,'\0');
  }
  if (((uint)puVar3 & 4) != 0) {
    FUN_0093db80(&puStack_14c,'\0');
  }
  if ((uVar4 & 4) != 0) {
    FUN_0093db80(&stack0xfffffedc,'\0');
  }
  if ((uVar6 & 4) != 0) {
    FUN_0093db80(&stack0xffffff04,'\0');
  }
  if ((abStack_c4[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffff2c,'\0');
  }
  return;
}
#undef uStack_170
#undef uStack_168
#undef uStack_160
#undef puStack_15c
#undef uStack_158
#undef puStack_154
#undef uStack_150
#undef puStack_14c
#undef uStack_148
#undef uStack_128
#undef uStack_120
#undef uStack_118
#undef uStack_110
#undef uStack_f8
#undef uStack_f0
#undef uStack_e8
#undef uStack_e0
#undef uStack_d8
#undef local_c8
#undef abStack_c4
#undef uStack_c0
#undef uStack_be
#undef local_b8
#undef local_b6
#undef uStack_b4
#undef uStack_b2
#undef auStack_b0
#undef uStack_a0
#undef uStack_9e
#undef auStack_88
#undef uStack_78
#undef uStack_76
#undef auStack_64
#undef uStack_54
#undef uStack_52
#undef auStack_3c
#undef uStack_2c
#undef uStack_2a
