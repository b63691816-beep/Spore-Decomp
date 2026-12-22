/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00901e60 @ 0x00901e60 (SporeApp(V2).c:798820)
bool FUN_00901e60(wint_t *param_1)
{
  wint_t _C;
  int iVar1;
  
  if ((param_1 == (wint_t *)0x0) || (_C = *param_1, _C == 0)) {
    return true;
  }
  do {
    iVar1 = iswctype(_C,8);
    if ((iVar1 == 0) && (iVar1 = iswctype(_C,0x20), iVar1 == 0)) break;
    _C = param_1[1];
    param_1 = param_1 + 1;
  } while (_C != 0);
  return *param_1 == 0;
}

// EA_XML_TokenIOContext_GetString @ 0x00902250 (SporeApp(V2).c:799043) [ci_lift, frame, regvars, stackref]
undefined4 EA_XML_TokenIOContext_GetString_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  void *this;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = *(void **)(param_1 + 0x2c);
  sym_1_find_0ed3d0(this,local_8,(undefined4 *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00902380 @ 0x00902380 (SporeApp(V2).c:799110) [frame]
int FUN_00902380(short *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  void *pvVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar7 = param_2;
  psVar6 = param_1;
  pvVar2 = *(void **)(param_2 + 0x2c);
  sym_1_find_0ed3d0(pvVar2,local_8,&param_1);
  if ((local_8[0] != *(int *)(*(int *)((int)pvVar2 + 4) + *(int *)((int)pvVar2 + 8) * 4)) &&
     (*(short **)(local_8[0] + 4) != (short *)0x0)) {
    pvVar2 = *(void **)(iVar7 + 0x30);
    param_1 = *(short **)(local_8[0] + 4);
    sym_1_find_082850(pvVar2,local_8,(uint *)&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)pvVar2 + 4) + *(int *)((int)pvVar2 + 8) * 4)) {
      return *(int *)(local_8[0] + 4);
    }
    return 0;
  }
  psVar3 = psVar6;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  uVar8 = ((int)psVar3 - (int)(psVar6 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0x14)) - uVar8) < 0) {
    uVar4 = AllocateNewBlock((void *)(iVar7 + 8),uVar8);
    if ((char)uVar4 == '\0') {
      iVar5 = 0;
      goto LAB_0090243f;
    }
  }
  iVar5 = *(int *)(iVar7 + 0x14);
  *(uint *)(iVar7 + 0x14) = iVar5 + uVar8;
  *(uint *)(iVar7 + 0x18) = iVar5 + uVar8;
LAB_0090243f: ;
  iVar7 = iVar5 - (int)psVar6;
  do {
    sVar1 = *psVar6;
    *(short *)(iVar7 + (int)psVar6) = sVar1;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  return iVar5;
}
#undef local_8

// FUN_00902460 @ 0x00902460 (SporeApp(V2).c:799165) [code_label]
void FUN_00902460(int param_1)
{
  extern uint LAB_009024ad();
  extern uint LAB_009024ed();
  extern uint LAB_0090257c();
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    FUN_00693230(*(int *)(iVar2 + 4),*(uint *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (1 < *(uint *)(iVar2 + 8)) {
      FUN_00f47380(*(int *)(iVar2 + 4));
    }
  }
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 8),0x20);
    if ((char)uVar1 != '\0') goto LAB_009024ad;
LAB_009024ed: ;
    iVar2 = 0;
  }
  else {
LAB_009024ad: ;
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar2 + 0x20;
    *(int *)(param_1 + 0x18) = iVar2 + 0x20;
    if (iVar2 == 0) goto LAB_009024ed;
    *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 **)(iVar2 + 4) = &DAT_0154df28;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  *(int *)(param_1 + 0x2c) = iVar2;
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    FUN_00693230(*(int *)(iVar2 + 4),*(uint *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (1 < *(uint *)(iVar2 + 8)) {
      FUN_00f47380(*(int *)(iVar2 + 4));
    }
  }
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)(param_1 + 8),0x20);
    if ((char)uVar1 == '\0') goto LAB_0090257c;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar2 + 0x20;
  *(int *)(param_1 + 0x18) = iVar2 + 0x20;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 **)(iVar2 + 4) = &DAT_0154df28;
    *(int *)(param_1 + 0x30) = iVar2;
    return;
  }
LAB_0090257c: ;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

// FUN_00902590 @ 0x00902590 (SporeApp(V2).c:799231) [frame]
uint FUN_00902590(void *this, short *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  uint uVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if ((int)param_2 < 1) {
    uVar2 = *(uint *)((int)this + 0x34);
    *(uint *)((int)this + 0x34) = uVar2 + 1;
  }
  else {
    uVar2 = param_2;
    if (*(int *)((int)this + 0x34) <= (int)param_2) {
      *(uint *)((int)this + 0x34) = param_2 + 1;
    }
  }
  uVar1 = FUN_00902380(param_1,(int)this);
  this_00 = *(void **)((int)this + 0x2c);
  param_2 = uVar1;
  sym_1_find_0ed3d0(this_00,&local_14,&param_2);
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar1;
  local_10 = uVar2;
  FUN_00902140(this_00,local_c,&local_14);
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar2;
  local_10 = uVar1;
  sym_1_DoInsertValue_0f3a10(*(void **)((int)this + 0x30),local_c,&local_14);
  return uVar2;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00902640 @ 0x00902640 (SporeApp(V2).c:799268) [ci_lift, code_label, frame, vcall_this]
bool FUN_00902640_ghidra(int *param_1, ushort *param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00902699();
  ushort uVar1;
  bool bVar2;
  void *this;
  int iVar3;
  ushort *puVar4;
  ushort **ppuVar5;
  int *piVar6;
  ushort *puVar7;
#define local_24 GHIDRA_FVAR(ushort *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  this = param_3;
  puVar7 = param_2;
  if (param_2 == (ushort *)0x0) {
    param_2 = (ushort *)0x0;
LAB_00902699: ;
    ppuVar5 = &param_2;
  }
  else {
    puVar4 = param_2 + 1;
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
    param_2 = (ushort *)((int)param_2 - (int)puVar4 >> 1);
    if ((int)param_2 < 1) goto LAB_00902699;
    local_24 = (ushort *)EA_XML_TokenIOContext_GetString((int)param_3);
    piVar6 = param_1;
    if (local_24 == (ushort *)0x0) {
      FUN_0093aa70(param_1,(uint *)&param_2,1,0);
      local_24 = (ushort *)FUN_00902590(this,(short *)puVar7,0);
      FUN_0093aa70(piVar6,(uint *)&local_24,1,0);
      bVar2 = false;
      puVar4 = puVar7;
      do {
        uVar1 = *puVar4;
        if (uVar1 == 0) break;
        bVar2 = 0xff < uVar1;
        puVar4 = puVar4 + 1;
      } while (uVar1 < 0x100);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar2);
      FUN_0093a9a0(piVar6,&param_1,1);
      if (bVar2) {
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puVar7,(int)param_2 * 2);
      }
      else {
        param_1 = (int *)0x20;
        while (0 < (int)param_2) {
          ppuVar5 = (ushort **)&param_1;
          if ((int)param_2 < 0x21) {
            ppuVar5 = &param_2;
          }
          puVar4 = *ppuVar5;
          iVar3 = 0;
          if (0 < (int)puVar4) {
            do {
              local_20[iVar3] = (char)*puVar7;
              iVar3 = iVar3 + 1;
              puVar7 = puVar7 + 1;
            } while (iVar3 < (int)puVar4);
          }
          (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_20,puVar4);
          param_2 = (ushort *)((int)param_2 - (int)puVar4);
        }
      }
      goto LAB_009026af;
    }
    local_24 = (ushort *)((uint)local_24 | 0x80000000);
    ppuVar5 = &local_24;
  }
  piVar6 = param_1;
  FUN_0093aa70(param_1,(uint *)ppuVar5,1,0);
LAB_009026af: ;
  iVar3 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
  return (bool)('\x01' - (iVar3 != 0));
}
#undef local_24
#undef local_20

// FUN_009027b0 @ 0x009027b0 (SporeApp(V2).c:799350) [ci_lift, frame, vcall_this]
uint FUN_009027b0_ghidra(int *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  char *pcVar1;
  short sVar2;
  void *this;
  short *psVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [2], 0x48)
#define local_40 GHIDRA_FARR(short, [32], 0x40)
  
  FUN_004c1c80(param_2,0);
  local_50 = 0;
  FUN_0093a780(param_1,&local_50,1,0);
  if ((int)local_50 < 0) {
    this = *(void **)((int)param_3 + 0x30);
    local_4c = local_50 & 0x7fffffff;
    sym_1_find_082850(this,local_48,&local_4c);
    if (local_48[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
      psVar7 = (short *)0x0;
    }
    else {
      psVar7 = *(short **)(local_48[0] + 4);
    }
    sVar2 = *psVar7;
    psVar3 = psVar7;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_0042f9d0(param_2,psVar7,psVar7 + ((int)psVar3 - (int)psVar7 >> 1));
  }
  else if (0 < (int)local_50) {
    local_4c = 0;
    FUN_0093a780(param_1,&local_4c,1,0);
    FUN_0093ac80(param_1);
    local_48[0] = 0x20;
    while (0 < (int)local_50) {
      puVar4 = local_48;
      if ((int)local_50 < 0x21) {
        puVar4 = &local_50;
      }
      uVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_40,*puVar4);
      if (uVar5 == 0xffffffff) {
        return 0xffffff00;
      }
      uVar5 = uVar5 / 1;
      local_50 = local_50 - uVar5;
      psVar7 = local_40 + uVar5;
      iVar6 = (int)local_40 + uVar5;
      if (local_40 < psVar7) {
        do {
          pcVar1 = (char *)(iVar6 + -1);
          iVar6 = iVar6 + -1;
          psVar7 = psVar7 + -1;
          *psVar7 = (short)*pcVar1;
        } while (local_40 < psVar7);
      }
      FUN_0042f9d0(param_2,local_40,local_40 + uVar5);
    }
    FUN_00902590(param_3,(short *)*param_2,local_4c);
  }
  iVar6 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar6 == 0);
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40

// FUN_00902950 @ 0x00902950 (SporeApp(V2).c:799423) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_00902950_ghidra(int *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_009029ff();
  undefined4 stack0x00000000;
  void *this;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_215 GHIDRA_FVAR(byte, 0x215)
#define local_214 GHIDRA_FVAR(short *, 0x214)
#define local_210 GHIDRA_FVAR(short *, 0x210)
#define local_200 GHIDRA_FARR(short, [256], 0x200)
  
  this = (void *)((int)param_3 + 8);
  local_215 = 0;
  FUN_0093a6c0(param_1,&local_215,1);
  if (local_215 == 0) {
    return false;
  }
  switch(local_215) {
  case 1: ;
  case 6: ;
    if (((*(int *)((int)param_3 + 0x10) - *(int *)((int)param_3 + 0x14)) + -0x20 < 0) &&
       (uVar2 = AllocateNewBlock(this,0x20), (char)uVar2 == '\0')) goto LAB_009029ff;
    puVar6 = *(undefined4 **)((int)param_3 + 0x14);
    puVar3 = puVar6 + 8;
LAB_009029ed: ;
    *(undefined4 **)((int)param_3 + 0x18) = puVar3;
    *(undefined4 **)((int)param_3 + 0x14) = puVar3;
    if (puVar6 == (undefined4 *)0x0) goto LAB_009029ff;
    puVar6[1] = (uint)local_215;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    if ((-1 < (*(int *)((int)param_3 + 0x10) - *(int *)((int)param_3 + 0x14)) + -0x18) ||
       (uVar2 = AllocateNewBlock(this,0x18), (char)uVar2 != '\0')) {
      puVar6 = *(undefined4 **)((int)param_3 + 0x14);
      puVar3 = puVar6 + 6;
      goto LAB_009029ed;
    }
LAB_009029ff: ;
    puVar6 = (undefined4 *)0x0;
    break;
  default: ;
    goto switchD_009029a0_default;
  }
  local_200[0] = 0;
  local_214 = local_200;
  local_210 = local_200;
  FUN_009027b0(param_1,&local_214,param_3);
  iVar4 = FUN_00902380(local_214,(int)param_3);
  puVar6[2] = iVar4;
  FUN_009027b0(param_1,&local_214,param_3);
  iVar4 = FUN_00902380(local_214,(int)param_3);
  puVar6[3] = iVar4;
  FUN_0093a780(param_1,puVar6 + 4,1,0);
  switch(puVar6[1]) {
  case 0: ;
  case 2: ;
  case 3: ;
  case 5: ;
    break;
  case 1: ;
    FUN_0093a780(param_1,puVar6 + 6,1,0);
    uVar1 = puVar6[6];
    if (((int)((*(int *)((int)param_3 + 0x10) + uVar1 * -8) - *(int *)((int)param_3 + 0x14)) < 0) &&
       (uVar2 = AllocateNewBlock(this,uVar1 * 8), (char)uVar2 == '\0')) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)param_3 + 0x14);
      iVar5 = uVar1 * 8 + iVar4;
      *(int *)((int)param_3 + 0x14) = iVar5;
      *(int *)((int)param_3 + 0x18) = iVar5;
    }
    iVar5 = 0;
    puVar6[5] = iVar4;
    if (0 < (int)(uVar1 * 2)) {
      do {
        FUN_009027b0(param_1,&local_214,param_3);
        iVar4 = FUN_00902380(local_214,(int)param_3);
        *(int *)(puVar6[5] + iVar5 * 4) = iVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uVar1 * 2));
    }
    break;
  case 4: ;
    FUN_0093a780(param_1,puVar6 + 5,1,0);
    break;
  case 6: ;
    FUN_009027b0(param_1,&local_214,param_3);
    iVar4 = FUN_00902380(local_214,(int)param_3);
    puVar6[5] = iVar4;
    FUN_009027b0(param_1,&local_214,param_3);
    iVar4 = FUN_00902380(local_214,(int)param_3);
    puVar6[6] = iVar4;
    break;
  default: ;
    if (((2 < (int)((int)&stack0x00000000 - (int)local_214 & 0xfffffffeU)) &&
        (local_214 != (short *)0x0)) && (local_214 != local_200)) {
      FUN_00f47380((int)local_214);
    }
switchD_009029a0_default: ;
    return false;
  }
  *puVar6 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar6;
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (((2 < (int)((int)&stack0x00000000 - (int)local_214 & 0xfffffffeU)) &&
      (local_214 != (short *)0x0)) && (local_214 != local_200)) {
    FUN_00f47380((int)local_214);
  }
  return iVar4 == 0;
}
#undef local_215
#undef local_214
#undef local_210
#undef local_200

// FUN_00902d40 @ 0x00902d40 (SporeApp(V2).c:799599) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00902d40_ghidra(uint *param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x148);
  undefined4 stack0xfffffeb8;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar6;
  uint *puVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define puStack_140 GHIDRA_FVAR(uint *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define auStack_134 GHIDRA_FARR(undefined2, [2], 0x134)
#define aiStack_130 GHIDRA_FARR(int, [9], 0x130)
#define auStack_10c GHIDRA_FARR(undefined4, [34], 0x10c)
#define auStack_84 GHIDRA_FARR(undefined1, [132], 0x84)
  
  uVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  uStack_138 = 0xffff;
  FUN_0093a700((int *)param_1,(undefined2 *)&uStack_138,1,0);
  uStack_144 = 0;
  FUN_0093a700((int *)param_1,(undefined2 *)&uStack_144,1,0);
  FUN_0093a700((int *)param_1,auStack_134,1,0);
  puVar9 = (uint *)0x0;
  if ((short)uStack_138 == 0) {
    if ((short)uStack_144 == 0x5444) {
      bVar1 = FUN_00902950((int *)param_1,(undefined4 *)&stack0xfffffeb8,param_3);
      if (bVar1) {
        do {
          bVar1 = FUN_00902950((int *)param_1,(undefined4 *)&stack0xfffffeb8,param_3);
          puVar9 = (uint *)0x0;
        } while (bVar1);
      }
      goto LAB_00902f7d;
    }
    if ((short)uStack_144 == 0x5450) {
      puStack_140 = (uint *)0x0;
      uStack_13c = 0;
      cVar2 = FUN_0093a800((int *)param_1,(uint *)&puStack_140,1,0);
      puVar9 = puStack_140;
      uVar6 = extraout_var;
      if (cVar2 != '\0') goto LAB_00902f7d;
      goto LAB_00902e62;
    }
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), uVar3,0);
  FUN_00900b30(auStack_10c,0);
  cVar2 = FUN_00901440(auStack_10c,(int *)param_1,(short *)0x0);
  if (cVar2 == '\0') {
    FUN_00900b70(auStack_10c);
    uVar6 = extraout_var_00;
LAB_00902e62: ;
    return (uint)uVar6 << 8;
  }
  FUN_0093c2c0(aiStack_130,auStack_84,0x80,'\x01',0,(int *)0x0);
  FUN_0093bb40(aiStack_130,1,1.0);
  uVar3 = FUN_009013e0((int)auStack_10c);
  if ((char)uVar3 != '\0') {
    puStack_140 = (uint *)(param_2 & 8);
    puVar7 = (uint *)0x0;
    puVar10 = puVar9;
    do {
      puVar4 = (uint *)FUN_00a1ad60((int)auStack_10c);
      if ((((puStack_140 == (uint *)0x0) || (puVar4[1] != 4)) ||
          (bVar1 = FUN_00901e60((wint_t *)puVar4[2]), !bVar1)) ||
         (bVar1 = FUN_00901e60((wint_t *)puVar4[3]), puVar8 = puVar7, puVar9 = puVar10, !bVar1)) {
        FUN_0093c0c0(aiStack_130,0,0);
        FUN_00902c20(aiStack_130,(int)puVar4,param_3);
        FUN_0093c0c0(aiStack_130,0,0);
        FUN_00902950(aiStack_130,(undefined4 *)&stack0xfffffeb8,param_3);
        puVar8 = puVar4;
        puVar9 = puVar4;
        if (puVar10 != (uint *)0x0) {
          *puVar7 = (uint)puVar4;
          puVar9 = puVar10;
        }
      }
      uVar3 = FUN_009013e0((int)auStack_10c);
      puVar7 = puVar8;
      puVar10 = puVar9;
    } while ((char)uVar3 != '\0');
  }
  FUN_0093bde0(aiStack_130);
  FUN_00900b70(auStack_10c);
LAB_00902f7d: ;
  if (param_1 != (uint *)0x0) {
    *param_1 = (uint)puVar9;
  }
  iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (uint)(iVar5 == 0);
}
#undef uStack_144
#undef puStack_140
#undef uStack_13c
#undef uStack_138
#undef auStack_134
#undef aiStack_130
#undef auStack_10c
#undef auStack_84

// FUN_00902fc0 @ 0x00902fc0 (SporeApp(V2).c:799700) [frame, vcall_this]
bool FUN_00902fc0(int *param_1, int *param_2, uint param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_3;
  piVar5 = param_2;
  local_c = 0;
  param_2 = (int *)0x5444;
  if ((param_3 & 2) != 0) {
    param_2 = (int *)0x5450;
  }
  FUN_0093a9d0(param_1,(undefined2 *)&local_c,1,0);
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  FUN_0093a9d0(param_1,(undefined2 *)&DAT_0143a2bc,1,0);
  pvVar2 = param_4;
  if ((short)param_2 == 0x5444) {
    if (piVar5 != (int *)0x0) {
      do {
        if (((((uVar1 & 4) == 0) || (piVar5[1] != 4)) ||
            (bVar3 = FUN_00901e60((wint_t *)piVar5[2]), !bVar3)) ||
           (bVar3 = FUN_00901e60((wint_t *)piVar5[3]), !bVar3)) {
          FUN_00902c20(param_1,(int)piVar5,pvVar2);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  else if ((short)param_2 == 0x5450) {
    local_8 = piVar5;
    local_4 = 0;
    FUN_0093ab10(param_1,(uint *)&local_8,1,0);
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return (bool)('\x01' - (iVar4 != 0));
}
#undef local_c
#undef local_8
#undef local_4

// EA_XML_TokenIOContext_TokenIOContext_0ee750 @ 0x009030b0 (SporeApp(V2).c:799746) [code_label, reloc_const_lab]
undefined4 * EA_XML_TokenIOContext_TokenIOContext_0ee750(void *this, int param_1)
{
  extern uint LAB_00925bf0();
  extern uint LAB_00925c20();
  undefined4 *this_00;
  
  *(char **)this = "UTF/XmlTokenReader/TokenIOContext/mAllocator";
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  this_00 = (undefined4 *)((int)this + 8);
  *(int *)((int)this + 4) = param_1;
  FUN_00928cd0(this_00,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *this_00 = 0x800;
  FUN_00928b00(this_00,0,0,((int)LAB_00925bf0),((int)LAB_00925c20),(uint)this);
  FUN_00902460((int)this);
  return this;
}
