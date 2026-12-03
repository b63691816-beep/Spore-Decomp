/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eab690 @ 0x00eab690 (SporeApp(V2).c:1695711) [ci_lift, frame, regvars, stackref]
void FUN_00eab690_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  void *this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 != -1) {
    this_00 = (void *)(param_1 * 0x20 + 0x1c + (int)this);
    sym_1_find_082850(this_00,local_8,(uint *)&stack0x00000008);
    if ((*(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) &&
       (0 < *(int *)(local_8[0] + 4))) {
      *(int *)(local_8[0] + 4) = *(int *)(local_8[0] + 4) + -1;
    }
  }
  return;
}
#undef local_8

// FUN_00eab6e0 @ 0x00eab6e0 (SporeApp(V2).c:1695742) [frame, vcall_this]
void FUN_00eab6e0(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define local_4c GHIDRA_FARR(undefined4, [11], 0x4c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    local_20 = 0xba8f3430;
    local_1c = &DAT_00b1b104;
    local_18 = 0x21407ee;
    local_4c[0] = 0;
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_20,local_4c,0,0,0);
  }
  return;
}
#undef local_4c
#undef local_20
#undef local_1c
#undef local_18

// FUN_00eab830 @ 0x00eab830 (SporeApp(V2).c:1695764)
void FUN_00eab830(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x108) = *param_1;
  *(undefined4 *)((int)this + 0x10c) = param_1[1];
  *(undefined4 *)((int)this + 0x110) = param_1[2];
  return;
}

// FUN_00eab860 @ 0x00eab860 (SporeApp(V2).c:1695775)
void FUN_00eab860(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *this_00;
  
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0x126) != '\0') {
      *(undefined1 *)((int)this + 0x126) = 0;
      FUN_00c8ad30((void *)((int)this + 0x34),1,0);
    }
  }
  else if ((*(char *)((int)this + 0x126) == '\0') && (*(float *)((int)this + 300) != 0.0)) {
    this_00 = (void *)((int)this + 0x34);
    *(undefined1 *)((int)this + 0x126) = 1;
    FUN_00c8b130(this_00,*(int *)((int)this + 0x1a4),0,1);
    FUN_00c88a00(this_00,1,0x49742400);
    FUN_00c8a020(this_00,1,(int)(*(float *)((int)this + 0x130) * *(float *)((int)this + 0x98)));
    return;
  }
  return;
}

// FUN_00eab900 @ 0x00eab900 (SporeApp(V2).c:1695799) [ci_lift, vcall_this]
void FUN_00eab900_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  local_8 = 0x3f800000;
  iVar1 = FUN_006c0200(param_1);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x1e4);
    local_8 = *(undefined4 *)(iVar1 + 0x1e0);
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  FUN_00657240();
  FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0xc57f4567,*(undefined4 *)(param_1 + 0x98),0);
  FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x25df0108,local_4,0);
  if (*(char *)(param_1 + 0x121) == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    uVar4 = 0x71bc3009;
  }
  else {
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x12d2a4d4,0x3f800000,0);
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x66ef9aba,local_8,0);
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0xe4dd1818,*(undefined4 *)(param_1 + 0x13c),0);
    local_8 = *(undefined4 *)(param_1 + 0x140);
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    uVar4 = 0xcd928a9;
  }
  FUN_00435f40(uVar3,uVar4,local_8,0);
  uVar3 = *(undefined4 *)(param_1 + 0x114);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
                    // WARNING: Could not recover jumptable at 0x00eaba80. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00eabb10 @ 0x00eabb10 (SporeApp(V2).c:1695855)
void FUN_00eabb10(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x164) = param_1;
  if (*(int *)((int)this + 0x114) != 0) {
    FUN_00435f40(*(int *)((int)this + 0x114),0x25df0108,param_1,0);
  }
  return;
}

// FUN_00eabb60 @ 0x00eabb60 (SporeApp(V2).c:1695867)
void * FUN_00eabb60(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x74e0069) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00eabba0 @ 0x00eabba0 (SporeApp(V2).c:1695884)
undefined4 * FUN_00eabba0(undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_01488398;
  param_1[1] = &PTR_LAB_01488384;
  param_1[0xd] = &PTR_LAB_014882c0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x51] = 0x42700000;
  param_1[0x52] = 0x42b40000;
  param_1[0x53] = 0xbf800000;
  param_1[0x54] = 0x3dcccccd;
  param_1[0x55] = 0x40000000;
  param_1[0x5b] = 0x40000000;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x126) = 0;
  *(undefined1 *)((int)param_1 + 0x127) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x129) = 0;
  *(undefined1 *)((int)param_1 + 0x12a) = 0;
  *(undefined1 *)((int)param_1 + 299) = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x59] = 0x3f800000;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5d] = 0x3f800000;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0x40a00000;
  param_1[0x60] = 0;
  param_1[0x61] = 0x40a00000;
  param_1[0x62] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x125) = 1;
  fVar2 = DAT_016c71e4;
  fVar1 = DAT_016c71e0;
  param_1[99] = DAT_016c71dc * 7.0;
  param_1[100] = fVar1 * 7.0;
  param_1[0x65] = fVar2 * 7.0;
  param_1[0x66] = DAT_016c71ac;
  param_1[0x67] = DAT_016c71b0;
  param_1[0x68] = DAT_016c71b4;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  return param_1;
}

// FUN_00eabe10 @ 0x00eabe10 (SporeApp(V2).c:1695948) [ci_lift, vcall_this]
void FUN_00eabe10_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  if (*(char *)(param_1 + 0x129) != '\0') {
    FUN_005ca880();
    *(undefined1 *)(param_1 + 0x129) = 0;
  }
  if (*(char *)(param_1 + 0x126) != '\0') {
    *(undefined1 *)(param_1 + 0x126) = 0;
    FUN_00c8ad30((void *)(param_1 + 0x34),1,0);
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00eabf30 @ 0x00eabf30 (SporeApp(V2).c:1695976) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eabf30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00eac03b();
  extern uint LAB_00eac04b();
  extern uint LAB_00eac2bc();
  uint *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  char cVar10;
  bool bVar11;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar7 = *(int *)(DAT_016c7aa4 + 0xcc);
  if ((iVar7 == 2) && (param_1[0x34] != 0)) {
    puVar1 = (uint *)(param_1[0x34] + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  iVar4 = FUN_006c0200((int)param_1);
  if (iVar4 == 0) {
    return;
  }
  if ((int *)param_1[5] == (int *)0x0) {
    return;
  }
  (**(code **)(*(int *)param_1[5] + 0x14))();
  iVar6 = param_1[0x34];
  puVar5 = (undefined4 *)FUN_00eedba0(afStack_c,param_1);
  *(undefined4 *)(iVar6 + 0x4c) = *puVar5;
  *(undefined4 *)(iVar6 + 0x50) = puVar5[1];
  *(undefined4 *)(iVar6 + 0x54) = puVar5[2];
  if ((float)param_1[0x26] != *(float *)(iVar4 + 0x20)) {
    (**(code **)(param_1[0xd] + 0x40))((void *)(param_1 + 0xd), *(float *)(iVar4 + 0x20));
  }
  if ((float)param_1[0x59] != *(float *)(iVar4 + 0x1e4)) {
    FUN_00eabb10(param_1,*(float *)(iVar4 + 0x1e4));
  }
  bVar11 = (char)param_1[0x2b] == '\0';
  if ((*(char *)((int)param_1 + 0x125) == '\0') && (bVar11)) {
    *(undefined1 *)((int)param_1 + 0x122) = 0;
  }
  *(bool *)((int)param_1 + 0x125) = bVar11;
  if ((iVar7 == 1) && (iVar6 = FUN_00efc910(), iVar6 == iVar4)) {
    cVar10 = '\x01';
LAB_00eac03b: ;
    iVar6 = FUN_00efc8f0();
    bVar11 = true;
    if (iVar6 != iVar4) goto LAB_00eac04b;
  }
  else {
    cVar10 = '\0';
    if (iVar7 == 1) goto LAB_00eac03b;
LAB_00eac04b: ;
    bVar11 = false;
  }
  cVar2 = *(char *)((int)param_1 + 0x125);
  if (*(char *)((int)param_1 + 0x129) != cVar10) {
    *(char *)((int)param_1 + 0x129) = cVar10;
    FUN_005ca880();
  }
  if (*(char *)((int)param_1 + 0x127) == '\0') {
    if ((char)param_1[0x48] != '\0') {
      if ((((cVar10 != '\0') && (*(char *)((int)param_1 + 0x12a) == '\0')) &&
          ((float)param_1[0x4b] != 0.0)) && (iVar7 == 1)) {
        FUN_00eab900((int)param_1);
      }
      goto LAB_00eac0d8;
    }
  }
  else {
LAB_00eac0d8: ;
    if ((char)param_1[0x48] != '\0') {
      if (iVar7 == 2) {
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00b1fdb0(iVar7);
        if (iVar7 != 0) {
          pfVar8 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
          if (((float)param_1[0x4b] * (float)param_1[0x26] <=
               SQRT((pfVar8[2] - (float)param_1[0x10]) * (pfVar8[2] - (float)param_1[0x10]) +
                    (pfVar8[1] - (float)param_1[0xf]) * (pfVar8[1] - (float)param_1[0xf]) +
                    (*pfVar8 - (float)param_1[0xe]) * (*pfVar8 - (float)param_1[0xe]))) ||
             (*(char *)((int)param_1 + 0x125) == '\0')) {
            if ((*(char *)((int)param_1 + 0x122) != '\0') &&
               (*(char *)((int)param_1 + 0x123) != '\0')) {
              FUN_00572020();
              param_1[0x45] = 0;
            }
          }
          else if (*(char *)((int)param_1 + 0x122) == '\0') {
            *(undefined1 *)((int)param_1 + 0x122) = 1;
            FUN_00eab900((int)param_1);
          }
        }
      }
      if ((char)param_1[0x48] != '\0') goto LAB_00eac2bc;
    }
  }
  if ((((char)param_1[0x49] != '\0') && (cVar2 != '\0')) &&
     ((param_1[0x46] != 0 && (param_1[0x45] == 0)))) {
    iVar7 = FUN_00435e90();
    param_1[0x45] = iVar7;
    piVar9 = (int *)EA_Audio_GetSystemAT();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3475365);
      (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475381,param_1[0x46]);
      (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475385,param_1[0x45]);
      iVar7 = 0x3475391;
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x3475391,param_1[0xe]);
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x3475395,param_1[0xf]);
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x3475398,param_1[0x10]);
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0xc57f4567,param_1[0x26]);
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x25df0108,*(undefined4 *)(iVar7 + 0x1e4));
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x71bc3009,*(undefined4 *)(iVar7 + 0x1e0));
      (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
    }
  }
LAB_00eac2bc: ;
  if ((bVar11) || (cVar10 != '\0')) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  FUN_00eab860(param_1,cVar3);
  if ((param_1[0x45] != 0) && (cVar2 == '\0')) {
    FUN_00572020();
    param_1[0x45] = 0;
  }
  *(char *)((int)param_1 + 0x12a) = cVar10;
  return;
}
#undef afStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eac4c0 @ 0x00eac4c0 (SporeApp(V2).c:1696113) [vcall_this]
undefined4 * FUN_00eac4c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01488398;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01488384;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_014882c0;
  if (*(int **)((int)this + 0x1a8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1a8) + 4))((void *)(*(int *)((int)this + 0x1a8)));
  }
  if (*(int **)((int)this + 0x11c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x11c) + 4))((void *)(*(int *)((int)this + 0x11c)));
  }
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eac530 @ 0x00eac530 (SporeApp(V2).c:1696137) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00eac530_ghidra(int param_1)
{
  extern uint LAB_00eac7e1();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  piVar6 = (int *)(param_1 + 0x108);
  FUN_00eed0b0(piVar6,(undefined4 *)(param_1 + 0x170),(undefined4 *)(param_1 + 0x174));
  piVar3 = (int *)FUN_008de1a0();
  piVar7 = *(int **)(param_1 + 0x11c);
  piVar1 = (int *)(param_1 + 0x11c);
  if (piVar7 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  puVar9 = (undefined4 *)0x0;
  piVar7 = piVar1;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x6dba9e07,&stack0xffffffe4);
    if ((cVar2 != '\0') && (*(short *)((int)puVar9 + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(puVar9);
      *(undefined4 *)(param_1 + 0x1a4) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xcce9e754,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x188) = *puVar4;
    }
    piVar3 = (int *)*piVar1;
    uVar5 = 0xb14ca983;
    FUN_006a1110(piVar3,0xb14ca983,param_1 + 0x18c,piVar6,piVar7);
    FUN_006a1110((int *)*piVar1,0x4888547a,param_1 + 0x198,piVar3,uVar5);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x8d3ef5d0,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x178) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4102db36,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x17c) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xeb4af2d,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x180) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x298a6aff,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x184) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xb6878619,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(puVar9);
      *(undefined4 *)(param_1 + 0x118) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xc125ef88,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(puVar9);
      *(undefined1 *)(param_1 + 0x120) = *(undefined1 *)puVar4;
    }
    if ((((int *)*piVar1 == (int *)0x0) ||
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x66ef9aba,&stack0xffffffe4), cVar2 == '\0'))
       || (*(short *)((int)puVar9 + 0x12) != 0xd)) {
LAB_00eac7e1: ;
      cVar2 = '\0';
    }
    else {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x138) = *puVar4;
      if ((((int *)*piVar1 == (int *)0x0) ||
          (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xe4dd1818,&stack0xffffffe4), cVar2 == '\0'
          )) || (*(short *)((int)puVar9 + 0x12) != 0xd)) goto LAB_00eac7e1;
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x13c) = *puVar4;
      uVar5 = FUN_0040cf10((int *)*piVar1,0xcd928a9,(undefined4 *)(param_1 + 0x140));
      if ((char)uVar5 == '\0') goto LAB_00eac7e1;
      cVar2 = '\x01';
    }
    *(char *)(param_1 + 0x121) = cVar2;
    if (cVar2 != '\0') {
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x7d383db4,&stack0xffffffe4), cVar2 != '\0'
          )) && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(puVar9);
        *(undefined4 *)(param_1 + 0x144) = *puVar4;
      }
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x61709942,&stack0xffffffe4), cVar2 != '\0'
          )) && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(puVar9);
        *(undefined4 *)(param_1 + 0x148) = *puVar4;
      }
      *(float *)(param_1 + 0x148) = *(float *)(param_1 + 0x148) + 1.0;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xc9a583f6,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x168) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xc9a583f6,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x168) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xddd19567,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x150) = *puVar4;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xd861c661,&stack0xffffffe4), cVar2 != '\0'))
       && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      *(undefined4 *)(param_1 + 0x154) = *puVar4;
    }
  }
  piVar7 = (int *)0x0;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
      piVar7 = piVar8;
    }
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), *(undefined4 *)(param_1 + 0x118),&stack0xffffffe0,0x21407ee);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0xf616b72,param_1 + 0x130);
    (**(code **)(_DAT_00000000 + 0x30))(0x3593710,param_1 + 0x134);
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x6dd08218,param_1 + 0x127);
  }
  if (*(char *)(param_1 + 0x127) != '\0') {
    if (*(char *)(param_1 + 0x120) != '\0') {
      *(undefined1 *)(param_1 + 0x120) = 0;
    }
    if (*(char *)(param_1 + 0x127) != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x134);
      *(undefined1 *)(param_1 + 0x123) = 1;
      goto LAB_00eac9f0;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x130);
LAB_00eac9f0: ;
  *(undefined4 *)(param_1 + 300) = uVar5;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xda75d09a,&stack0xffffffe4), cVar2 != '\0'))
     && (*(short *)((int)puVar9 + 0x12) == 1)) {
    puVar9 = FUN_0041e920(puVar9);
    *(undefined1 *)(param_1 + 0x123) = *(undefined1 *)puVar9;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return;
}

// SP_Audio_cPlayerCityMusic_AsInterface @ 0x00eaca50 (SporeApp(V2).c:1696317) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_015a9108
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015a9108 (*(undefined4 *)GIMG(0x15a9108))
void FUN_00eaca50_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00eacb51();
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  FUN_00c886d0(this,param_1);
  if (*(char *)((int)this + 0xf7) == '\0') {
    return;
  }
  if (*(int *)(DAT_016c7aa4 + 0xcc) != 1) {
    return;
  }
  iVar1 = FUN_006c0200((int)this + -0x34);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)((int)this + 0xed) == '\0') {
    fVar5 = *(float *)((int)this + 0x120) - *(float *)((int)this + 0x11c);
  }
  else {
    fVar5 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x110);
  }
  if (fVar5 == 0.0) {
    return;
  }
  if (*(char *)((int)this + 0xf4) == '\0') {
    puVar2 = (undefined4 *)FUN_0059aed0(local_44,(float *)&DAT_016c71e8,param_1);
    *(undefined4 *)((int)this + 0x124) = *puVar2;
    *(undefined4 *)((int)this + 0x128) = puVar2[1];
    *(undefined4 *)((int)this + 300) = puVar2[2];
    if (*(char *)((int)this + 0xed) == '\0') {
  LAB_00eacb51: ;
      fVar5 = *(float *)((int)this + 0x11c);
      fVar6 = *(float *)((int)this + 0x120);
    }
    else {
      if (*(float *)(iVar1 + 0x1e0) == 1.0) {
        *(undefined4 *)(iVar1 + 0x1e0) = *(undefined4 *)((int)this + 0x104);
      }
      if (*(char *)((int)this + 0xed) == '\0') goto LAB_00eacb51;
      fVar5 = *(float *)((int)this + 0x110);
      fVar6 = *(float *)((int)this + 0x114);
    }
    fVar7 = (*(float *)(iVar1 + 0x1e0) - fVar5) * _DAT_015a9108;
    FUN_00409930(local_38);
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this), fVar7 / (fVar6 - fVar5));
    pfVar3 = FUN_00449c20(local_44,pfVar3);
    FUN_006ba800(local_38,pfVar3);
    FUN_0049d640(local_38,(float *)((int)this + 0x124));
    *(undefined1 *)((int)this + 0xf4) = 1;
  }
  (**(code **)(*(int *)this + 0x5c))((void *)(this), local_44);
  fVar4 = (float10)ghidra_CIacos();
  if (*(char *)((int)this + 0xed) == '\0') {
    fVar5 = *(float *)((int)this + 0x11c);
    fVar6 = *(float *)((int)this + 0x120);
  }
  else {
    fVar5 = *(float *)((int)this + 0x110);
    fVar6 = *(float *)((int)this + 0x114);
  }
  fVar5 = (fVar6 - fVar5) * (float)(((float10)1 / (float10)_DAT_015a9108) * fVar4) + fVar5;
  if (fVar5 != *(float *)(iVar1 + 0x1e0)) {
    *(float *)(iVar1 + 0x1e0) = fVar5;
    if (*(char *)((int)this + 0xed) == '\0') {
      if (*(int *)((int)this + 0xe0) != 0) {
        FUN_00435f40(*(int *)((int)this + 0xe0),0x71bc3009,fVar5,0);
        return;
      }
    }
    else {
      fVar4 = FUN_0083ce70(fVar5);
      if ((float10)*(float *)((int)this + 0x118) != fVar4) {
        *(float *)((int)this + 0x118) = (float)fVar4;
        FUN_00eab900((int)this + -0x34);
      }
    }
  }
  return;
}
#undef local_44
#undef local_38
#undef DAT_016c7aa4
#undef _DAT_015a9108
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eacda0 @ 0x00eacda0 (SporeApp(V2).c:1696408)
void FUN_00eacda0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x108) = param_1;
  return;
}

// FUN_00eacdb0 @ 0x00eacdb0 (SporeApp(V2).c:1696417) [ci_lift]
bool FUN_00eacdb0_ghidra(void *this, uint param_1)
{
  uint uVar1;
  bool bVar2;
  
  if (*(int *)((int)this + 0x1c4) != 0) {
    FUN_005ca880();
  }
  bVar2 = *(uint *)((int)this + 0x1c4) != param_1;
  uVar1 = -(uint)bVar2 & param_1;
  *(uint *)((int)this + 0x1c4) = uVar1;
  if (uVar1 != 0) {
    FUN_005ca880();
  }
  return bVar2;
}

// FUN_00eace30 @ 0x00eace30 (SporeApp(V2).c:1696437) [ci_lift]
bool FUN_00eace30_ghidra(void *this, uint param_1)
{
  bool bVar1;
  
  bVar1 = *(uint *)((int)this + 0x1c8) != param_1;
  if (!bVar1) {
    FUN_005ca880();
  }
  *(uint *)((int)this + 0x1c8) = -(uint)bVar1 & param_1;
  if ((-(uint)bVar1 & param_1) != 0) {
    FUN_005ca880();
  }
  return bVar1;
}

// FUN_00eaceb0 @ 0x00eaceb0 (SporeApp(V2).c:1696457) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00eaceb0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x4b64ae20);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x4c73746a);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eacf10 @ 0x00eacf10 (SporeApp(V2).c:1696476) [ci_lift, vcall_this]
void FUN_00eacf10_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x4405c487);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x4c73746a);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return;
}

// FUN_00eacf70 @ 0x00eacf70 (SporeApp(V2).c:1696493) [ci_lift]
void FUN_00eacf70_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x101) != param_1) {
    FUN_005ca880();
  }
  *(char *)((int)this + 0x101) = param_1;
  return;
}

// FUN_00eacfb0 @ 0x00eacfb0 (SporeApp(V2).c:1696505) [vcall_this]
int FUN_00eacfb0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
    param_1 = param_1 + 0x1b;
    param_3 = param_3 + 0x6c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00eacff0 @ 0x00eacff0 (SporeApp(V2).c:1696521) [ci_lift]
void FUN_00eacff0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(int *)((int)this + 0x10c) != 0) && (param_1 != *(char *)((int)this + 0x100))) {
    FUN_00a37290();
    *(char *)((int)this + 0x100) = param_1;
    if (param_1 != '\0') {
      FUN_0093a2e0((uint *)((int)this + 0x160));
      return;
    }
    FUN_00435480((uint *)((int)this + 0x160));
  }
  return;
}

// FUN_00ead040 @ 0x00ead040 (SporeApp(V2).c:1696538)
float10 FUN_00ead040(int param_1)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  longlong lVar4;
  
  lVar4 = FUN_0093a3a0((uint *)(param_1 + 0x160));
  fVar3 = (float10)lVar4 * (float10)*(float *)(param_1 + 0x174);
  fVar1 = (float)fVar3;
  iVar2 = (int)ROUND(fVar1);
  if (fVar1 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  return fVar3 - (float10)iVar2;
}

// FUN_00ead090 @ 0x00ead090 (SporeApp(V2).c:1696558) [ci_lift]
void FUN_00ead090_ghidra(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)(*(int *)((int)this + 0x198) + param_1 * 4) = param_2;
  FUN_005ca880();
  return;
}

// FUN_00ead0c0 @ 0x00ead0c0 (SporeApp(V2).c:1696568) [ci_lift, regvars, vcall_this]
void FUN_00ead0c0_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  
  pfVar1 = (float *)(*(int *)((int)this + 0x1e0) + param_1 * 4);
  *(float *)((int)this + 0x150) = (param_2 - *pfVar1) + *(float *)((int)this + 0x150);
  *pfVar1 = param_2;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xe7b72656);
    fVar2 = (float)param_1;
    if (param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xc309bcc9);
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_ESI);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  return;
}

// FUN_00ead1a0 @ 0x00ead1a0 (SporeApp(V2).c:1696602) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ead1a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  uint uVar3;
  uint uVar4;
  uint unaff_EDI;
  undefined4 uVar5;
  
  if (*(int *)((int)this + 0x10c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar4 = 0;
  if (param_1 == '\0') {
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x114) + uVar4 * 4) != 0) {
          FUN_005ca880();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
    if (*(int *)((int)this + 0x1c4) != 0) {
      FUN_005ca880();
    }
    if (*(int *)((int)this + 0x1c8) != 0) {
      FUN_005ca880();
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xead8248);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    uVar5 = 0x6c3a5e1c;
  }
  else {
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x114) + uVar4 * 4) != 0) {
          FUN_005ca880();
          FUN_005ca880();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
    if (*(int *)((int)this + 0x1c4) != 0) {
      FUN_005ca880();
    }
    if (*(int *)((int)this + 0x1c8) != 0) {
      FUN_005ca880();
    }
    uVar4 = 0;
    do {
      uVar5 = *(undefined4 *)((int)&DAT_0148840c + uVar4);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,uVar5);
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EDI);
        (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0xc);
    uVar4 = 0;
    uVar3 = *(int *)((int)this + 0x1d0) - *(int *)((int)this + 0x1cc) >> 2;
    if (uVar3 != 0) {
      do {
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xe7b72656);
          fVar1 = (float)(int)uVar4;
          if ((int)uVar4 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,fVar1);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
          unaff_EDI = uVar4;
        }
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xfe31e5d9);
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EDI);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xc309bcc9);
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EBX);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xead8248);
      fVar1 = (float)(int)uVar3;
      if ((int)uVar3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,fVar1);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    if (*(char *)((int)this + 0x101) == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0x6c3a5e1c);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0x3f800000);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    uVar5 = 0x4b64ae20;
  }
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,uVar5);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ead660 @ 0x00ead660 (SporeApp(V2).c:1696743) [vcall_this]
void FUN_00ead660(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  for (piVar2 = (int *)*param_1; piVar2 < piVar1; piVar2 = piVar2 + 0x1b) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00ead6a0 @ 0x00ead6a0 (SporeApp(V2).c:1696761)
void FUN_00ead6a0(undefined4 *param_1)
{
  if (param_1[0x16] != 0) {
    FUN_00f47380(param_1[0x16]);
  }
  if (param_1[0x11] != 0) {
    FUN_00f47380(param_1[0x11]);
  }
  if (param_1[0xc] != 0) {
    FUN_00f47380(param_1[0xc]);
  }
  if (param_1[7] != 0) {
    FUN_00f47380(param_1[7]);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ead7b0 @ 0x00ead7b0 (SporeApp(V2).c:1696782) [ci_lift]
void FUN_00ead7b0_ghidra(void *param_1)
{
  int *piVar1;
  
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    FUN_00ead1a0(param_1,'\0');
    FUN_00572020();
    *(undefined4 *)((int)param_1 + 0x10c) = 0;
    piVar1 = *(int **)((int)param_1 + 0x208);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x208) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x20c),*(int *)((int)param_1 + 0x210),
                   *(uint *)((int)param_1 + 0x214),*(undefined4 *)((int)param_1 + 0x218));
    }
  }
  return;
}

// FUN_00ead820 @ 0x00ead820 (SporeApp(V2).c:1696803)
undefined4 FUN_00ead820(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xfc) >> 8),
                  *(int *)(param_1 + 0xfc) != *(int *)(param_1 + 0xec));
}

// FUN_00ead840 @ 0x00ead840 (SporeApp(V2).c:1696812)
undefined4 FUN_00ead840(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf0);
  if (iVar1 == *(int *)(param_1 + 0xd8)) {
    iVar1 = *(int *)(param_1 + 0xdc);
  }
  return CONCAT31((int3)((uint)(iVar1 + -0x6c) >> 8),*(int *)(param_1 + 0xfc) != iVar1 + -0x6c);
}

// FUN_00ead870 @ 0x00ead870 (SporeApp(V2).c:1696826) [vcall_this]
void FUN_00ead870(void *this, int param_1, int param_2)
{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  
  *(int *)(*(int *)((int)this + 0x1cc) + param_1 * 4) = param_2;
  puVar6 = *(uint **)((int)this + 0x74);
  uVar3 = 0;
  do {
    uVar4 = uVar3;
    if ((uint)(*(int *)(*(int *)((int)this + 0x1cc) + param_1 * 4) - *(int *)((int)this + 0x68)) %
        0xc == *puVar6) break;
    uVar3 = uVar3 + 1;
    puVar6 = puVar6 + 1;
    uVar4 = 0xffffffff;
  } while (uVar3 < 7);
  *(uint *)(*(int *)((int)this + 0x13c) + param_1 * 4) = uVar4;
  iVar1 = *(int *)((int)this + 0x13c);
  if (*(int *)(iVar1 + param_1 * 4) == -1) {
    uVar3 = 2;
  }
  else if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)(*(int *)(*(int *)((int)this + *(int *)(iVar1 + -4 + param_1 * 4) * 4 + 0x94) +
                           *(int *)(iVar1 + param_1 * 4) * 4) == 0);
  }
  *(uint *)(*(int *)((int)this + 0x128) + param_1 * 4) = uVar3;
  uVar3 = param_1 + 1;
  if (uVar3 < (uint)(*(int *)((int)this + 300) - *(int *)((int)this + 0x128) >> 2)) {
    if (*(int *)(*(int *)((int)this + 0x13c) + uVar3 * 4) == -1) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
      if (uVar3 != 0) {
        piVar5 = (int *)(*(int *)((int)this + 0x13c) + uVar3 * 4);
        uVar4 = (uint)(*(int *)(*(int *)((int)this + piVar5[-1] * 4 + 0x94) + *piVar5 * 4) == 0);
      }
    }
    *(uint *)(*(int *)((int)this + 0x128) + 4 + param_1 * 4) = uVar4;
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3cdd1a9);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a7,0xe7b72656);
    fVar2 = (float)param_1;
    if (param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 0x34753aa,fVar2);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3cdd1a9);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a7,0xfe31e5d9);
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 0x34753aa,fVar2);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  return;
}

// FUN_00eada10 @ 0x00eada10 (SporeApp(V2).c:1696901)
void FUN_00eada10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  while (piVar1 != this) {
    piVar2 = piVar1 + 2;
    piVar1 = (int *)*piVar1;
    if (*piVar2 == *param_1) {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
  }
  return;
}

// FUN_00eada50 @ 0x00eada50 (SporeApp(V2).c:1696923)
void FUN_00eada50(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = *param_2;
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00eadab0 @ 0x00eadab0 (SporeApp(V2).c:1696943)
void FUN_00eadab0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = *param_3;
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// int_ad1310 @ 0x00eadb10 (SporeApp(V2).c:1696963)
void int_ad1310(undefined4 *param_1, int param_2)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *(undefined4 *)*param_1;
  }
  return;
}

// FUN_00eadb30 @ 0x00eadb30 (SporeApp(V2).c:1696974) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eadb30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0148843c;
  param_1[1] = &PTR_LAB_01488434;
  param_1[2] = &PTR_LAB_01488424;
  piVar1 = (int *)param_1[0x82];
  if (piVar1 != (int *)0x0) {
    param_1[0x82] = 0;
    FUN_00571db0(piVar1,param_1[0x83],param_1[0x84],param_1[0x85],param_1[0x86]);
  }
  piVar1 = (int *)param_1[0x7d];
  if (piVar1 != (int *)0x0) {
    param_1[0x7d] = 0;
    FUN_00571db0(piVar1,param_1[0x7e],param_1[0x7f],param_1[0x80],param_1[0x81]);
  }
  if (param_1[0x78] != 0) {
    FUN_00f47380(param_1[0x78]);
  }
  if (param_1[0x73] != 0) {
    FUN_00f47380(param_1[0x73]);
  }
  puVar4 = (undefined4 *)param_1[0x6e];
  while (puVar4 != param_1 + 0x6e) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  iVar3 = param_1[0x62];
  if ((2 < (int)(param_1[100] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x5e];
  if ((2 < (int)(param_1[0x60] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if (param_1[0x4f] != 0) {
    FUN_00f47380(param_1[0x4f]);
  }
  if (param_1[0x4a] != 0) {
    FUN_00f47380(param_1[0x4a]);
  }
  if (param_1[0x45] != 0) {
    FUN_00f47380(param_1[0x45]);
  }
  piVar1 = (int *)param_1[0x37];
  for (piVar5 = (int *)param_1[0x36]; piVar5 < piVar1; piVar5 = piVar5 + 0x1b) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5), 0);
  }
  if (param_1[0x36] != 0) {
    FUN_00f47380(param_1[0x36]);
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00eadd60 @ 0x00eadd60 (SporeApp(V2).c:1697052) [ci_lift, regvars, vcall_this]
void FUN_00eadd60_ghidra(void *this, int param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  *param_2 = 0;
  if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (param_1 == *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4)) break;
      *param_2 = uVar1 + 1;
      if ((uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2) <= *param_2) {
        FUN_00eada10((void *)((int)this + 0x1b8),&param_1);
        return;
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x114) + uVar1 * 4) = 0;
    uVar1 = *param_2;
    param_2 = (uint *)ghidra_f2p((float)(int)(uVar1 + 1));
    if ((int)(uVar1 + 1) < 0) {
      param_2 = (uint *)ghidra_f2p((ghidra_p2f((void *)(param_2)) + 4.2949673e+09));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xaa1b3b8d);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_ESI);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + -1;
  }
  FUN_00eada10((void *)((int)this + 0x1b8),&param_1);
  return;
}

// FUN_00eade60 @ 0x00eade60 (SporeApp(V2).c:1697091)
void FUN_00eade60(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_00eadee0 @ 0x00eadee0 (SporeApp(V2).c:1697118) [code_label]
void FUN_00eadee0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00eadf06();
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  for (piVar1 = *(int **)this; piVar1 != this; piVar1 = (int *)*piVar1) {
    if (piVar2 == param_2) goto LAB_00eadf06;
    piVar1[2] = *piVar2;
    piVar2 = piVar2 + 1;
  }
  if (piVar2 != param_2) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_00eada50((int)this,piVar2,param_2);
    return;
  }
LAB_00eadf06: ;
  FUN_00973d10(&param_1,piVar1,this);
  return;
}

// FUN_00eadf40 @ 0x00eadf40 (SporeApp(V2).c:1697142)
void FUN_00eadf40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  pvVar5 = *(void **)this;
  iVar3 = (int)puVar1 - (int)pvVar5 >> 2;
  iVar6 = iVar3 * 2;
  if (iVar3 == 0) {
    iVar6 = 1;
  }
  pvVar4 = memcpy((void *)0x0,pvVar5,(int)param_1 - (int)pvVar5);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(puVar1 + 1,param_1,sVar2);
  *(undefined4 *)this = 0;
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar2 >> 2) * 4);
  *(int *)((int)this + 8) = iVar6 * 4;
  return;
}

// FUN_00eae010 @ 0x00eae010 (SporeApp(V2).c:1697187)
void FUN_00eae010(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    *param_3 = param_1[2];
    param_3 = param_3 + 1;
  }
  return;
}

// FUN_00eae040 @ 0x00eae040 (SporeApp(V2).c:1697199)
void FUN_00eae040(int param_1, int param_2, undefined4 *param_3)
{
  while (param_2 != param_1) {
    param_2 = *(int *)(param_2 + 4);
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + 8);
  }
  return;
}

// FUN_00eae070 @ 0x00eae070 (SporeApp(V2).c:1697212)
undefined4 * FUN_00eae070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00eadb30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eae090 @ 0x00eae090 (SporeApp(V2).c:1697224)
void FUN_00eae090(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x178),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_00eae0c0 @ 0x00eae0c0 (SporeApp(V2).c:1697242)
void FUN_00eae0c0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x188),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// SP_Audio_cPlayerCityMusic_SelectAmbience @ 0x00eae0f0 (SporeApp(V2).c:1697260) [ci_lift, regvars, vcall_this]
void FUN_00eae0f0_ghidra(void *this, int param_1, uint *param_2, int *param_3)
{
  uint uVar1;
  float fVar2;
  int *piVar3;
  int unaff_EBX;
  
  if (*(uint *)((int)this + 0x110) <
      (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2)) {
    *param_2 = 0;
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        uVar1 = *param_2;
        if (*(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) == 0) {
          *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) = param_1;
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x330df985);
            fVar2 = (float)param_1;
            if (param_1 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            unaff_EBX = param_1;
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x3fbc0a67);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + 1;
          break;
        }
        *param_2 = uVar1 + 1;
      } while (*param_2 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
  }
  else {
    *param_3 = *(int *)(*(int *)((int)this + 0x1b8) + 8);
    piVar3 = *(int **)((int)this + 0x1b8);
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    FUN_00f47380((int)piVar3);
    *param_2 = 0;
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        uVar1 = *param_2;
        if (*param_3 == *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4)) {
          *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) = param_1;
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xaa1b3b8d);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x330df985);
            fVar2 = (float)param_1;
            if (param_1 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            unaff_EBX = param_1;
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x3fbc0a67);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          break;
        }
        *param_2 = uVar1 + 1;
      } while (*param_2 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_1;
  }
  *piVar3 = (int)this + 0x1b8;
  piVar3[1] = *(int *)((int)this + 0x1bc);
  **(int **)((int)this + 0x1bc) = (int)piVar3;
  *(int **)((int)this + 0x1bc) = piVar3;
  return;
}

// FUN_00eae430 @ 0x00eae430 (SporeApp(V2).c:1697359)
void FUN_00eae430(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00eae4d0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00eae4d0: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00eae540 @ 0x00eae540 (SporeApp(V2).c:1697414)
int * FUN_00eae540(void *this, int *param_1)
{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00b968b0(uVar4,pvVar2,iVar1);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00eae610 @ 0x00eae610 (SporeApp(V2).c:1697454) [ci_lift, regvars, vcall_this]
void FUN_00eae610_ghidra(void *this, uint param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  
  iVar2 = param_1 * 4;
  pvVar5 = (void *)(*(int *)((int)this + 0x1cc) + iVar2);
  *(float *)((int)this + 0x150) =
       *(float *)((int)this + 0x150) - *(float *)(iVar2 + *(int *)((int)this + 0x1e0));
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1d0)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x1d0) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x13c) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x140)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x140) - (int)pvVar1);
  }
  *(int *)((int)this + 0x140) = *(int *)((int)this + 0x140) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x1e0) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1e4)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x1e4) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1e4) = *(int *)((int)this + 0x1e4) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x128) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 300)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 300) - (int)pvVar1);
  }
  *(int *)((int)this + 300) = *(int *)((int)this + 300) + -4;
  iVar2 = *(int *)((int)this + 0x1d0);
  iVar3 = *(int *)((int)this + 0x1cc);
  for (; param_1 < (uint)(iVar2 - iVar3 >> 2); param_1 = param_1 + 1) {
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xe7b72656);
      fVar4 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,fVar4);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
      unaff_EBX = param_1;
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xfe31e5d9);
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_EBX);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xc309bcc9);
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_ESI);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    }
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xead8248);
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  }
  return;
}

// FUN_00eae8a0 @ 0x00eae8a0 (SporeApp(V2).c:1697535) [vcall_this]
void FUN_00eae8a0(int *param_1, int *param_2)
{
  void *pvVar1;
  void *_Src;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *this;
  int *piVar5;
  int *piVar6;
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  _Src = (void *)param_2[1];
  memcpy(pvVar1,_Src,0);
  piVar4 = param_1;
  this[1] = this[1] + ((int)_Src - (int)pvVar1 >> 2) * -4;
  piVar6 = (int *)0x0;
  param_2 = (int *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  piVar5 = param_2;
  pvVar1 = (void *)*this;
  if ((int *)(this[2] - (int)pvVar1 >> 2) < param_2) {
    memcpy((void *)0x0,pvVar1,this[1] - (int)pvVar1);
    iVar2 = *this;
    *this = 0;
    this[1] = (this[1] - iVar2 >> 2) * 4;
    this[2] = (int)piVar5 * 4;
  }
  if (piVar5 != (int *)0x0) {
    do {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      puVar3 = (undefined4 *)this[1];
      if (puVar3 < (undefined4 *)this[2]) {
        this[1] = (int)(puVar3 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = param_1;
        }
      }
      else {
        FUN_00eadf40(this,puVar3,&param_1);
      }
      piVar6 = (int *)((int)piVar6 + 1);
    } while (piVar6 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00eae9a1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}

// FUN_00eae9b0 @ 0x00eae9b0 (SporeApp(V2).c:1697593) [vcall_this]
void FUN_00eae9b0(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00eade60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00ea9440(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00eaea7c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00eaea80 @ 0x00eaea80 (SporeApp(V2).c:1697642) [vcall_this]
void FUN_00eaea80(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00eade60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00eae430(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00eaeb50. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00eaeb60 @ 0x00eaeb60 (SporeApp(V2).c:1697691)
void FUN_00eaeb60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00eaed40 @ 0x00eaed40 (SporeApp(V2).c:1697788)
void FUN_00eaed40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  size_t _Size;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    pvVar6 = *(void **)this;
    iVar4 = iVar4 - (int)pvVar6 >> 2;
    local_4 = iVar4 * 2;
    if (iVar4 == 0) {
      local_4 = 1;
    }
    if (local_4 <= iVar4 + param_2) {
      local_4 = iVar4 + param_2;
    }
    pvVar5 = memcpy((void *)0x0,pvVar6,(int)param_1 - (int)pvVar6);
    uVar1 = *param_3;
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    uVar3 = param_2;
    puVar8 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = uVar1;
        puVar8 = puVar8 + 1;
      }
    }
    _Size = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,_Size);
    *(undefined4 *)this = 0;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)_Size >> 2) * 4);
    *(uint *)((int)this + 8) = local_4 * 4;
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar8 = puVar2 + -param_2;
      memcpy(puVar2,puVar8,(int)puVar2 - (int)puVar8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar8 - (int)param_1 >> 2),param_1,(int)puVar8 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar8 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00eaeef0 @ 0x00eaeef0 (SporeApp(V2).c:1697875) [ci_lift, unknown_ret]
undefined4 FUN_00eaeef0_ghidra(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  pvVar2 = *(void **)this;
  uVar4 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar2 >> 2) < uVar4) {
    pvVar2 = FUN_00b968b0(uVar4,param_1,param_2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    pvVar1 = (void *)((int)pvVar2 + uVar4 * 4);
    *(void **)this = pvVar2;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar3 = *(int *)((int)this + 4) - (int)pvVar2 >> 2;
  if (uVar4 <= uVar3) {
    pvVar2 = memcpy(pvVar2,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
    return GHIDRA_UNKNOWN_RET;
  }
  pvVar1 = (void *)((int)param_1 + uVar3 * 4);
  memcpy(pvVar2,param_1,(int)pvVar1 - (int)param_1);
  pvVar2 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + (param_2 - (int)pvVar1 >> 2) * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eaefa0 @ 0x00eaefa0 (SporeApp(V2).c:1697911)
void FUN_00eaefa0(void *this, int *param_1, int *param_2, int *param_3)
{
  undefined4 *_Dst;
  int *_Src;
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *_Dst_00;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *_Src_00;
  size_t sVar7;
  
  piVar5 = param_1;
  if (param_2 != param_3) {
    uVar6 = 0;
    piVar1 = param_2;
    do {
      piVar1 = (int *)*piVar1;
      uVar6 = uVar6 + 1;
    } while (piVar1 != param_3);
    iVar3 = *(int *)((int)this + 4);
    if (uVar6 <= (uint)(*(int *)((int)this + 8) - iVar3 >> 2)) {
      _Dst = *(undefined4 **)((int)this + 4);
      uVar2 = iVar3 - (int)param_1 >> 2;
      if (uVar6 < uVar2) {
        param_1 = (int *)(uVar6 * 4);
        _Src_00 = _Dst + -uVar6;
        memcpy(_Dst,_Src_00,(int)_Dst - (int)_Src_00);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        memmove(_Dst + -((int)_Src_00 - (int)piVar5 >> 2),piVar5,(int)_Src_00 - (int)piVar5);
        FUN_00eae010(param_2,param_3,piVar5);
        return;
      }
      param_1 = param_2;
      int_ad1310(&param_1,uVar2);
      FUN_00eae010(param_1,param_3,_Dst);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar6 - uVar2) * 4;
      memcpy(*(void **)((int)this + 4),piVar5,(int)_Dst - (int)piVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 4;
      FUN_00eae040((int)param_2,(int)param_1,piVar5 + uVar2);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 2;
    uVar2 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    uVar6 = uVar6 + iVar3;
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
    if (uVar6 == 0) {
      _Dst_00 = (void *)0x0;
    }
    else {
      _Dst_00 = (void *)DoAllocateBuckets_e68c90(uVar6 * 4,"Simulator",0);
    }
    _Src = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst_00,*(void **)this,sVar7);
    piVar5 = (int *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    for (piVar1 = param_2; piVar1 != param_3; piVar1 = (int *)*piVar1) {
      *piVar5 = piVar1[2];
      piVar5 = piVar5 + 1;
    }
    sVar7 = *(int *)((int)this + 4) - (int)_Src;
    pvVar4 = memcpy(piVar5,_Src,sVar7);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = _Dst_00;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst_00 + uVar6 * 4);
  }
  return;
}

// FUN_00eaf190 @ 0x00eaf190 (SporeApp(V2).c:1697993)
undefined4 * FUN_00eaf190(void *this, int param_1)
{
  void *pvVar1;
  size_t sVar2;
  
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR_Reference_01488498;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  FUN_00b93c60((undefined4 *)((int)this + 0x1c),
               *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2);
  sVar2 = *(int *)(param_1 + 0x20) - (int)*(void **)(param_1 + 0x1c);
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),*(void **)(param_1 + 0x1c),sVar2);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_00b93c60((undefined4 *)((int)this + 0x30),
               *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2);
  sVar2 = *(int *)(param_1 + 0x34) - (int)*(void **)(param_1 + 0x30);
  pvVar1 = memcpy(*(void **)((int)this + 0x30),*(void **)(param_1 + 0x30),sVar2);
  *(void **)((int)this + 0x34) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_00b93c60((undefined4 *)((int)this + 0x44),
               *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2);
  sVar2 = *(int *)(param_1 + 0x48) - (int)*(void **)(param_1 + 0x44);
  pvVar1 = memcpy(*(void **)((int)this + 0x44),*(void **)(param_1 + 0x44),sVar2);
  *(void **)((int)this + 0x48) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_00b93c60((undefined4 *)((int)this + 0x58),
               *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  sVar2 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58);
  pvVar1 = memcpy(*(void **)((int)this + 0x58),*(void **)(param_1 + 0x58),sVar2);
  *(void **)((int)this + 0x5c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  return this;
}

// FUN_00eaf2b0 @ 0x00eaf2b0 (SporeApp(V2).c:1698034)
undefined4 * FUN_00eaf2b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int *)((int)this + 0x58) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x58));
  }
  if (*(int *)((int)this + 0x44) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x44));
  }
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x30));
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x1c));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eaf310 @ 0x00eaf310 (SporeApp(V2).c:1698058)
int * FUN_00eaf310(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x6c) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00eaf190((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x6c;
  }
  return param_1;
}

// FUN_00eaf350 @ 0x00eaf350 (SporeApp(V2).c:1698073)
void FUN_00eaf350(int param_1, int param_2, int param_3)
{
  if (param_1 != param_2) {
    do {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
      FUN_00eae540((void *)(param_1 + 0x1c),(int *)(param_3 + 0x1c));
      FUN_00eae540((void *)(param_1 + 0x30),(int *)(param_3 + 0x30));
      FUN_00eae540((void *)(param_1 + 0x44),(int *)(param_3 + 0x44));
      FUN_00eae540((void *)(param_1 + 0x58),(int *)(param_3 + 0x58));
      param_1 = param_1 + 0x6c;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00eaf3d0 @ 0x00eaf3d0 (SporeApp(V2).c:1698095)
void * FUN_00eaf3d0(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00eaf190(param_3,param_1);
    }
    param_1 = param_1 + 0x6c;
    param_3 = (void *)((int)param_3 + 0x6c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00eaf410 @ 0x00eaf410 (SporeApp(V2).c:1698113)
int FUN_00eaf410(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    FUN_00eae540((void *)(param_3 + 0x1c),(int *)(param_1 + 0x1c));
    FUN_00eae540((void *)(param_3 + 0x30),(int *)(param_1 + 0x30));
    FUN_00eae540((void *)(param_3 + 0x44),(int *)(param_1 + 0x44));
    FUN_00eae540((void *)(param_3 + 0x58),(int *)(param_1 + 0x58));
    param_1 = param_1 + 0x6c;
    param_3 = param_3 + 0x6c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00eaf490 @ 0x00eaf490 (SporeApp(V2).c:1698137)
int FUN_00eaf490(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x6c;
    iVar2 = param_3 + -0x6c;
    *(undefined4 *)(param_3 + -100) = *(undefined4 *)(param_2 + -100);
    *(undefined4 *)(param_3 + -0x60) = *(undefined4 *)(param_2 + -0x60);
    *(undefined4 *)(param_3 + -0x5c) = *(undefined4 *)(param_2 + -0x5c);
    *(undefined4 *)(param_3 + -0x58) = *(undefined4 *)(param_2 + -0x58);
    *(undefined4 *)(param_3 + -0x54) = *(undefined4 *)(param_2 + -0x54);
    FUN_00eae540((void *)(param_3 + -0x50),(int *)(param_2 + -0x50));
    FUN_00eae540((void *)(param_3 + -0x3c),(int *)(param_2 + -0x3c));
    FUN_00eae540((void *)(param_3 + -0x28),(int *)(param_2 + -0x28));
    FUN_00eae540((void *)(param_3 + -0x14),(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}

// FUN_00eaf510 @ 0x00eaf510 (SporeApp(V2).c:1698166) [ci_lift, frame, regvars, vcall_this]
void FUN_00eaf510_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int unaff_EDI;
  uint uVar9;
  float10 fVar10;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  iVar8 = *(int *)((int)this + 0x140) - *(int *)((int)this + 0x13c) >> 2;
  if (*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) {
    local_18 = (float)FUN_00a68fb0((int *)((int)this + 0x104),7);
  }
  else {
    local_18 = (float)FUN_005e8ec0((int *)((int)this + 0x104),9.80909e-45,
                                   *(int *)((int)this +
                                           *(int *)(*(int *)((int)this + 0x140) + -4) * 4 + 0x78));
  }
  pfVar2 = *(float **)((int)this + 0x140);
  if (pfVar2 < *(float **)((int)this + 0x144)) {
    *(float **)((int)this + 0x140) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((int *)((int)this + 0x13c),pfVar2,&local_18);
  }
  local_18 = (float)(*(int *)(*(int *)((int)this + 0x74) +
                             *(int *)(*(int *)((int)this + 0x140) + -4) * 4) +
                    *(int *)((int)this + 0x68));
  pfVar2 = *(float **)((int)this + 0x1d0);
  if (pfVar2 < *(float **)((int)this + 0x1d4)) {
    *(float **)((int)this + 0x1d0) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((void *)((int)this + 0x1cc),pfVar2,&local_18);
  }
  iVar3 = *(int *)((int)this + 0x13c);
  iVar4 = *(int *)(iVar3 + iVar8 * 4);
  if (iVar4 == -1) {
    local_18 = 2.8026e-45;
  }
  else if (iVar8 == 0) {
    local_18 = 0.0;
  }
  else {
    local_18 = (float)(uint)(*(int *)(*(int *)((int)this +
                                              *(int *)(iVar3 + iVar8 * 4 + -4) * 4 + 0x94) +
                                     iVar4 * 4) == 0);
  }
  pfVar2 = *(float **)((int)this + 300);
  if (pfVar2 < *(float **)((int)this + 0x130)) {
    *(float **)((int)this + 300) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((void *)((int)this + 0x128),pfVar2,&local_18);
  }
  local_14 = *(float *)((int)this + 0x150) / *(float *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x154) * 4;
  uVar5 = *(uint *)(iVar8 + *(int *)((int)this + 0x40));
  local_18 = *(float *)(iVar8 + *(int *)((int)this + 0x54));
  local_10 = (longlong)ROUND(local_14);
  uVar9 = (int)local_10 + 1;
  fVar10 = FUN_009360d0((int *)((int)this + 0x104));
  if ((float10)*(float *)((int)local_18 + (uVar9 % uVar5) * 4) < fVar10) {
    do {
      uVar9 = uVar9 + 1;
      fVar10 = FUN_009360d0((int *)((int)this + 0x104));
    } while ((float10)*(float *)((int)local_18 + (uVar9 % uVar5) * 4) < fVar10);
  }
  local_14 = (float)(int)uVar9;
  if ((int)uVar9 < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  local_14 = local_14 * *(float *)((int)this + 0x2c);
  pfVar2 = *(float **)((int)this + 0x1e4);
  local_18 = local_14 - *(float *)((int)this + 0x150);
  if (pfVar2 < *(float **)((int)this + 0x1e8)) {
    *(float **)((int)this + 0x1e4) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00eae430((void *)((int)this + 0x1e0),pfVar2,&local_18);
  }
  *(float *)((int)this + 0x150) = local_14;
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe7b72656);
    fVar6 = (float)unaff_EDI;
    if (unaff_EDI < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,fVar6);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  local_14 = (float)*(int *)(*(int *)((int)this + 0x1d0) + -4);
  if (*(int *)(*(int *)((int)this + 0x1d0) + -4) < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xfe31e5d9);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  local_14 = *(float *)(*(int *)((int)this + 0x1e4) + -4);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xc309bcc9);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  iVar8 = *(int *)((int)this + 0x1d0) - *(int *)((int)this + 0x1cc) >> 2;
  local_14 = (float)iVar8;
  if (iVar8 < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xead8248);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1e4) + -4);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x1d0) + -4);
  iVar8 = *(int *)((int)this + 300);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(iVar8 + -4);
  return;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00eaf8d0 @ 0x00eaf8d0 (SporeApp(V2).c:1698322) [ci_lift, frame, vcall_this]
void FUN_00eaf8d0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  void *_Dst;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *this_00;
  uint uVar11;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)((int)this + 0x1cc);
  iVar6 = param_1 * 4;
  local_10 = *(uint *)(*(int *)((int)this + 0x1cc) + iVar6);
  _Dst = (void *)(*(int *)((int)this + 0x1cc) + iVar6);
  local_c = *(uint *)(iVar6 + *(int *)((int)this + 0x13c));
  piVar3 = (int *)((int)this + 0x13c);
  piVar9 = (int *)((int)this + 0x1e0);
  this_00 = (int *)((int)this + 0x128);
  local_8 = *(undefined4 *)(iVar6 + *piVar9);
  local_4 = *(float *)(iVar6 + *this_00);
  pvVar1 = (void *)((int)_Dst + 4);
  if (pvVar1 < *(void **)((int)this + 0x1d0)) {
    memcpy(_Dst,pvVar1,(int)*(void **)((int)this + 0x1d0) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -4;
  pvVar1 = (void *)(*piVar3 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 0x140)) {
    memcpy((void *)(*piVar3 + iVar6),pvVar1,(int)*(void **)((int)this + 0x140) - (int)pvVar1);
  }
  *(int *)((int)this + 0x140) = *(int *)((int)this + 0x140) + -4;
  pvVar1 = (void *)(*piVar9 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1e4)) {
    memcpy((void *)(*piVar9 + iVar6),pvVar1,(int)*(void **)((int)this + 0x1e4) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1e4) = *(int *)((int)this + 0x1e4) + -4;
  pvVar1 = (void *)(*this_00 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 300)) {
    memcpy((void *)(*this_00 + iVar6),pvVar1,(int)*(void **)((int)this + 300) - (int)pvVar1);
  }
  *(int *)((int)this + 300) = *(int *)((int)this + 300) + -4;
  puVar8 = *(uint **)((int)this + 0x1d0);
  iVar6 = param_2 * 4;
  if (((uint *)(*piVar2 + iVar6) == puVar8) && (puVar8 != *(uint **)((int)this + 0x1d4))) {
    *(uint **)((int)this + 0x1d0) = puVar8 + 1;
    if (puVar8 != (uint *)0x0) {
      *puVar8 = local_10;
    }
  }
  else {
    FUN_00ea9440(piVar2,(uint *)(*piVar2 + iVar6),&local_10);
  }
  puVar8 = *(uint **)((int)this + 0x140);
  if (((uint *)(*piVar3 + iVar6) == puVar8) && (puVar8 != *(uint **)((int)this + 0x144))) {
    *(uint **)((int)this + 0x140) = puVar8 + 1;
    if (puVar8 != (uint *)0x0) {
      *puVar8 = local_c;
    }
  }
  else {
    FUN_00ea9440(piVar3,(uint *)(*piVar3 + iVar6),&local_c);
  }
  puVar4 = *(undefined4 **)((int)this + 0x1e4);
  if (((undefined4 *)(*piVar9 + iVar6) == puVar4) && (puVar4 != *(undefined4 **)((int)this + 0x1e8))
     ) {
    *(undefined4 **)((int)this + 0x1e4) = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_8;
    }
  }
  else {
    FUN_00eae430(piVar9,(undefined4 *)(*piVar9 + iVar6),&local_8);
  }
  pfVar5 = *(float **)((int)this + 300);
  if (((float *)(*this_00 + iVar6) == pfVar5) && (pfVar5 != *(float **)((int)this + 0x130))) {
    *(float **)((int)this + 300) = pfVar5 + 1;
    if (pfVar5 != (float *)0x0) {
      *pfVar5 = local_4;
    }
  }
  else {
    FUN_00ea9440(this_00,(float *)(*this_00 + iVar6),&local_4);
  }
  puVar8 = &param_2;
  if (param_1 <= param_2) {
    puVar8 = &param_1;
  }
  uVar11 = *puVar8;
  puVar8 = &param_2;
  if (param_2 <= param_1) {
    puVar8 = &param_1;
  }
  local_c = *puVar8;
  if (uVar11 <= local_c) {
    do {
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xe7b72656);
        fVar7 = (float)(int)uVar11;
        if ((int)uVar11 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        local_10 = uVar11;
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,fVar7);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      local_4 = (float)*(int *)(*piVar2 + uVar11 * 4);
      if (*(int *)(*piVar2 + uVar11 * 4) < 0) {
        local_4 = local_4 + 4.2949673e+09;
      }
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xfe31e5d9);
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,local_10);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      local_8 = *(undefined4 *)(*(int *)((int)this + 0x1e0) + uVar11 * 4);
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xc309bcc9);
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,this);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 <= local_c);
  }
  iVar6 = *piVar3;
  if (*(int *)(iVar6 + param_2 * 4) == -1) {
    uVar11 = 2;
  }
  else if (param_2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)(*(int *)(*(int *)((int)this + *(int *)(iVar6 + -4 + param_2 * 4) * 4 + 0x94) +
                            *(int *)(iVar6 + param_2 * 4) * 4) == 0);
  }
  piVar2 = (int *)((int)this + 0x128);
  *(uint *)(*(int *)((int)this + 0x128) + param_2 * 4) = uVar11;
  uVar11 = param_2 + 1;
  if (uVar11 < (uint)(*(int *)((int)this + 300) - *piVar2 >> 2)) {
    if (*(int *)(*piVar3 + uVar11 * 4) == -1) {
      uVar10 = 2;
    }
    else {
      uVar10 = 0;
      if (uVar11 != 0) {
        piVar9 = (int *)(*piVar3 + uVar11 * 4);
        uVar10 = (uint)(*(int *)(*(int *)((int)this + piVar9[-1] * 4 + 0x94) + *piVar9 * 4) == 0);
      }
    }
    *(uint *)(*piVar2 + 4 + param_2 * 4) = uVar10;
  }
  if (param_1 < param_2) {
    param_1 = param_1 - 1;
  }
  uVar11 = param_1 + 1;
  if (uVar11 < (uint)(*(int *)((int)this + 300) - *piVar2 >> 2)) {
    if (*(int *)(*piVar3 + uVar11 * 4) == -1) {
      *(undefined4 *)(*piVar2 + 4 + param_1 * 4) = 2;
      return;
    }
    if (uVar11 == 0) {
      *(undefined4 *)(*piVar2 + 4 + param_1 * 4) = 0;
      return;
    }
    piVar3 = (int *)(*piVar3 + uVar11 * 4);
    *(uint *)(*piVar2 + 4 + param_1 * 4) =
         (uint)(*(int *)(*(int *)((int)this + piVar3[-1] * 4 + 0x94) + *piVar3 * 4) == 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00eafcf0 @ 0x00eafcf0 (SporeApp(V2).c:1698510) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00eafcf0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00eafdec();
  LPCWSTR pWVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar6;
  wchar_t *pwVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if ((int *)*param_3 != param_3) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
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
    if (((bVar6) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar7 = local_20;
    if (local_20 == local_1c) {
      pwVar7 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar7);
    for (pWVar1 = (LPCWSTR)*param_3; pWVar1 != param_2; pWVar1 = *(LPCWSTR *)pWVar1) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00eafdec: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(param_1,(LPCWSTR)0x0,pWVar1 + 4,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00eafdec;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar7 = pwVar2;
    if (pwVar2 == local_1c) {
      pwVar7 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar7);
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

// FUN_00eafe40 @ 0x00eafe40 (SporeApp(V2).c:1698582) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00eafe40_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00eaff41();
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
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00eaff41: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00eaff41;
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

// FUN_00eaff90 @ 0x00eaff90 (SporeApp(V2).c:1698656)
void FUN_00eaff90(void *param_1, int param_2, int param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00eaf190(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x6c);
  }
  return;
}

// FUN_00eaffc0 @ 0x00eaffc0 (SporeApp(V2).c:1698670)
int FUN_00eaffc0(int *param_1, int param_2, undefined4 param_3, int param_4, int param_5)
{
  if (param_2 == param_4) {
    return param_5;
  }
  do {
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    FUN_00eae540((void *)(param_5 + 0x1c),(int *)(param_2 + 0x1c));
    FUN_00eae540((void *)(param_5 + 0x30),(int *)(param_2 + 0x30));
    FUN_00eae540((void *)(param_5 + 0x44),(int *)(param_2 + 0x44));
    FUN_00eae540((void *)(param_5 + 0x58),(int *)(param_2 + 0x58));
    param_2 = param_2 + 0x6c;
    param_5 = param_5 + 0x6c;
    if (param_2 == param_1[1]) {
      param_2 = *param_1;
    }
  } while (param_2 != param_4);
  return param_5;
}

// FUN_00eb0120 @ 0x00eb0120 (SporeApp(V2).c:1698733) [ci_lift, frame]
void FUN_00eb0120_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  uVar3 = FUN_005e8ec0((int *)((int)param_1 + 0x104),
                       (float)((*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) + 1),
                       *(int *)((int)param_1 + 0x28));
  iVar5 = *(int *)((int)param_1 + 0x20);
  uVar4 = FUN_00a68fb0((int *)((int)param_1 + 0x104),
                       *(int *)((int)param_1 + 0x58) - *(int *)((int)param_1 + 0x54) >> 2);
  *(undefined4 *)((int)param_1 + 0x154) = uVar4;
  pvVar1 = *(void **)((int)param_1 + 0x1d0);
  pvVar2 = *(void **)((int)param_1 + 0x1cc);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x1d0) =
       *(int *)((int)param_1 + 0x1d0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 0x140);
  pvVar2 = *(void **)((int)param_1 + 0x13c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x140) =
       *(int *)((int)param_1 + 0x140) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 0x1e4);
  pvVar2 = *(void **)((int)param_1 + 0x1e0);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x1e4) =
       *(int *)((int)param_1 + 0x1e4) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 300);
  pvVar2 = *(void **)((int)param_1 + 0x128);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 300) =
       *(int *)((int)param_1 + 300) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)((int)param_1 + 0x150) = 0;
  for (iVar5 = uVar3 + iVar5; iVar5 != 0; iVar5 = iVar5 + -1) {
    FUN_00eaf510(param_1,local_c);
  }
  return;
}
#undef local_c

// FUN_00eb0230 @ 0x00eb0230 (SporeApp(V2).c:1698779)
void FUN_00eb0230(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00eaeb60(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00eb0290 @ 0x00eb0290 (SporeApp(V2).c:1698802) [frame]
void FUN_00eb0290(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  void *_Dst;
  undefined4 uVar1;
  undefined4 *puVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
#define local_14 GHIDRA_FARR(undefined4 *, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar5 = *(undefined4 **)this;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar5 >> 2) < param_1) {
    FUN_00b93c60(local_14,param_1);
    uVar1 = *param_2;
    uVar4 = param_1;
    puVar5 = local_14[0];
    if (param_1 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = local_14[0];
    *(undefined4 **)((int)this + 4) = local_14[0] + param_1;
    *(undefined4 *)((int)this + 8) = local_c;
    if (iVar3 != 0) {
      FUN_00f47380(iVar3);
      return;
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 4);
    if ((uint)((int)puVar2 - (int)puVar5 >> 2) < param_1) {
      uVar1 = *param_2;
      for (; puVar5 != puVar2; puVar5 = puVar5 + 1) {
        *puVar5 = uVar1;
      }
      iVar3 = param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 2);
      uVar1 = *param_2;
      puVar5 = *(undefined4 **)((int)this + 4);
      if (iVar3 != 0) {
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = uVar1;
          puVar5 = puVar5 + 1;
        }
      }
      *(uint *)((int)this + 4) =
           *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
      return;
    }
    uVar1 = *param_2;
    uVar4 = param_1;
    if (param_1 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
    }
    _Src = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1 * 4);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return;
}
#undef local_14
#undef local_c

// FUN_00eb0390 @ 0x00eb0390 (SporeApp(V2).c:1698874) [ci_lift]
undefined4 FUN_00eb0390_ghidra(void *this, int param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0x1c4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)this + 0x1c8);
  FUN_00eaeef0((void *)(param_1 + 0x1c),*(void **)((int)this + 0x1cc),*(int *)((int)this + 0x1d0));
  FUN_00eaeef0((void *)(param_1 + 0x30),*(void **)((int)this + 0x1e0),*(int *)((int)this + 0x1e4));
  _Src = *(void **)(param_1 + 0x48);
  _Dst = *(void **)(param_1 + 0x44);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00eaefa0((undefined4 *)(param_1 + 0x44),*(int **)(param_1 + 0x44),*(int **)((int)this + 0x1b8)
               ,(int *)((int)this + 0x1b8));
  uVar1 = FUN_00eaeef0((void *)(param_1 + 0x58),*(void **)((int)this + 0x198),
                       *(int *)((int)this + 0x19c));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00eb0460 @ 0x00eb0460 (SporeApp(V2).c:1698898) [ci_lift, code_label, frame]
void FUN_00eb0460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00eb0547();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar6 = 0;
  local_4 = param_1;
  FUN_00ead1a0(param_1,'\0');
  puVar1 = (undefined4 *)((int)param_1 + 0x1b8);
  puVar4 = *(undefined4 **)((int)param_1 + 0x1b8);
  while (puVar4 != puVar1) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)((int)param_1 + 0x1bc) = puVar1;
  local_4 = (void *)0x0;
  FUN_00eb1460((void *)((int)param_1 + 0x114),*(uint *)((int)param_1 + 0x1c),&local_4);
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    do {
      if (uVar6 == 0) {
        iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x10));
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(int *)((int)param_1 + 0x10) + 1);
      }
      if (iVar3 == 0) {
LAB_00eb0547: ;
        *(undefined4 *)(*(int *)((int)param_1 + 0x114) + uVar6 * 4) = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar1;
        if (puVar4 != puVar1) {
          do {
            if (puVar4[2] == iVar3) break;
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != puVar1);
          if (puVar4 != puVar1) goto LAB_00eb0547;
        }
        *(int *)(*(int *)((int)param_1 + 0x114) + uVar6 * 4) = iVar3;
        piVar5 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
        if (piVar5 + 2 != (int *)0x0) {
          piVar5[2] = iVar3;
        }
        *piVar5 = (int)puVar1;
        piVar5[1] = *(int *)((int)param_1 + 0x1bc);
        **(undefined4 **)((int)param_1 + 0x1bc) = piVar5;
        *(int **)((int)param_1 + 0x1bc) = piVar5;
        *(int *)((int)param_1 + 0x110) = *(int *)((int)param_1 + 0x110) + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)param_1 + 0x1c));
  }
  iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x14));
  *(int *)((int)param_1 + 0x1c4) = iVar3 + 1;
  iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x18));
  *(int *)((int)param_1 + 0x1c8) = iVar3 + 1;
  FUN_00eb0120(param_1);
  FUN_00ead1a0(param_1,'\x01');
  return;
}
#undef local_4

// FUN_00eb05a0 @ 0x00eb05a0 (SporeApp(V2).c:1698971) [ci_lift, frame, vcall_this]
void FUN_00eb05a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(uint *)((int)param_1 + 0x14) < *(uint *)((int)param_1 + 0x1c4)) {
    iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x14));
    *(int *)((int)param_1 + 0x1c4) = iVar3 + 1;
  }
  if (*(uint *)((int)param_1 + 0x18) < *(uint *)((int)param_1 + 0x1c8)) {
    iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x18));
    *(int *)((int)param_1 + 0x1c8) = iVar3 + 1;
  }
  uVar9 = *(int *)((int)param_1 + 0x1d0) - *(int *)((int)param_1 + 0x1cc) >> 2;
  if ((*(int *)((int)param_1 + 0x1e4) - *(int *)((int)param_1 + 0x1e0) >> 2 == uVar9) &&
     (uVar9 != 0)) {
    FUN_00eb0230((void *)((int)param_1 + 0x13c),uVar9);
    FUN_00eb0230((void *)((int)param_1 + 0x128),uVar9);
    uVar7 = 0;
    *(undefined4 *)((int)param_1 + 0x150) = 0;
    if (uVar9 != 0) {
      do {
        puVar10 = *(uint **)((int)param_1 + 0x74);
        uVar4 = 0;
        do {
          uVar8 = uVar4;
          if ((uint)(*(int *)(*(int *)((int)param_1 + 0x1cc) + uVar7 * 4) -
                    *(int *)((int)param_1 + 0x68)) % 0xc == *puVar10) break;
          uVar4 = uVar4 + 1;
          puVar10 = puVar10 + 1;
          uVar8 = 0xffffffff;
        } while (uVar4 < 7);
        *(uint *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4) = uVar8;
        iVar3 = *(int *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4);
        if (iVar3 == -1) {
          uVar4 = 2;
        }
        else if (uVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)(*(int *)(*(int *)((int)param_1 +
                                          *(int *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4 + -4)
                                          * 4 + 0x94) + iVar3 * 4) == 0);
        }
        *(uint *)(*(int *)((int)param_1 + 0x128) + uVar7 * 4) = uVar4;
        iVar3 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(float *)((int)param_1 + 0x150) =
             *(float *)(*(int *)((int)param_1 + 0x1e0) + iVar3) + *(float *)((int)param_1 + 0x150);
      } while (uVar7 < uVar9);
    }
    if (uVar9 < *(uint *)((int)param_1 + 0x20)) {
      do {
        FUN_00eaf510(param_1,local_c);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)((int)param_1 + 0x20));
    }
    if (*(uint *)((int)param_1 + 0x24) < uVar9) {
      do {
        uVar9 = uVar9 - 1;
        FUN_00eae610(param_1,uVar9);
      } while (*(uint *)((int)param_1 + 0x24) < uVar9);
    }
  }
  else {
    FUN_00eb0120(param_1);
  }
  piVar6 = (int *)((int)param_1 + 0x1b8);
  local_10 = 0;
  for (piVar1 = *(int **)((int)param_1 + 0x1b8); piVar1 != piVar6; piVar1 = (int *)*piVar1) {
    local_10 = local_10 + 1;
  }
  puVar10 = (uint *)((int)param_1 + 0x1c);
  puVar5 = puVar10;
  if (local_10 <= *puVar10) {
    puVar5 = &local_10;
  }
  uVar9 = *puVar5;
  piVar1 = (int *)*piVar6;
  local_10 = 0;
  for (uVar7 = 0; (piVar1 != piVar6 && (uVar7 < uVar9)); uVar7 = uVar7 + 1) {
    piVar1 = (int *)*piVar1;
  }
  if (uVar7 == uVar9) {
    FUN_00973d10(&local_10,piVar1,piVar6);
  }
  else {
    FUN_00eadab0((int)piVar6,uVar9 - uVar7,(int *)&local_10);
  }
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  local_10 = 0;
  FUN_00eb0290((int *)((int)param_1 + 0x114),*puVar10,&local_10);
  piVar1 = (int *)*piVar6;
  while (piVar1 != piVar6) {
    if (*(uint *)((int)param_1 + 0x10) < (uint)piVar1[2]) {
      piVar1 = (int *)*piVar1;
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
    else {
      iVar3 = *(int *)((int)param_1 + 0x110);
      *(int *)((int)param_1 + 0x110) = iVar3 + 1;
      *(int *)(*(int *)((int)param_1 + 0x114) + iVar3 * 4) = piVar1[2];
      piVar1 = (int *)*piVar1;
    }
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x510b72f,param_1);
  return;
}
#undef local_10
#undef local_c

// FUN_00eb0810 @ 0x00eb0810 (SporeApp(V2).c:1699098) [vcall_this]
int FUN_00eb0810(void *this, int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00eaf410(param_2,*(int *)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x1b) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x4bda12f7) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x6c;
  return param_1;
}

// FUN_00eb0870 @ 0x00eb0870 (SporeApp(V2).c:1699117) [frame]
void FUN_00eb0870(void *this, int *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FARR(undefined4, [27], 0x6c)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x6c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x6c;
    uVar6 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    uVar2 = iVar1 + param_2;
    if (uVar2 < uVar6) {
      uVar2 = uVar6;
    }
    if (uVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(uVar2 * 0x6c,"Simulator",0);
    }
    local_70 = *(int **)this;
    pvVar4 = FUN_00eaf3d0((int)local_70,(int)param_1,pvVar3);
    FUN_00eacfb0(local_70,param_1,(int)pvVar3);
    FUN_00eaff90(pvVar4,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x6c + (int)pvVar4);
    local_70 = *(int **)((int)this + 4);
    pvVar5 = FUN_00eaf3d0((int)param_1,(int)local_70,pvVar4);
    FUN_00eacfb0(param_1,local_70,(int)pvVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) = pvVar5;
    *(void **)((int)this + 8) = (void *)(uVar2 * 0x6c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_00eaf190(local_6c,param_3);
    piVar7 = *(int **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x6c;
    if (param_2 < uVar6) {
      FUN_00eaf310((int *)&local_70,(int)(piVar7 + param_2 * -0x1b),(int)piVar7,(int)piVar7);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x6c;
      FUN_00eaf490((int)param_1,(int)(piVar7 + param_2 * -0x1b),(int)piVar7);
      piVar7 = param_1 + param_2 * 0x1b;
    }
    else {
      FUN_00eaff90(piVar7,param_2 - uVar6,(int)local_6c);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar6) * 0x6c;
      FUN_00eaf310((int *)&local_70,(int)param_1,(int)piVar7,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x6c;
    }
    FUN_00eaf350((int)param_1,(int)piVar7,(int)local_6c);
    FUN_00ead6a0(local_6c);
    return;
  }
  return;
}
#undef local_70
#undef local_6c

// FUN_00eb0b70 @ 0x00eb0b70 (SporeApp(V2).c:1699186) [ci_lift]
undefined4 FUN_00eb0b70_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  
  FUN_00ead1a0(this,'\0');
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x18);
  FUN_00eaeef0((void *)((int)this + 0x1cc),*(void **)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
  FUN_00eaeef0((void *)((int)this + 0x1e0),*(void **)(param_1 + 0x30),*(int *)(param_1 + 0x34));
  FUN_00eadee0((void *)((int)this + 0x1b8),*(int **)(param_1 + 0x44),*(int **)(param_1 + 0x48));
  if (((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) ^
       *(int *)((int)this + 0x19c) - *(int *)((int)this + 0x198)) & 0xfffffffcU) == 0) {
    FUN_00da1e70((void *)((int)this + 0x198),*(void **)(param_1 + 0x58),*(int *)(param_1 + 0x5c));
  }
  FUN_00eb05a0(this);
  uVar1 = FUN_00ead1a0(this,'\x01');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00eb0c30 @ 0x00eb0c30 (SporeApp(V2).c:1699208)
void FUN_00eb0c30(void *param_1)
{
  if (*(int *)((int)param_1 + 0xec) != *(int *)((int)param_1 + 0xfc)) {
    if (*(int *)((int)param_1 + 0xfc) == **(int **)((int)param_1 + 0xf8)) {
      *(int *)((int)param_1 + 0xfc) = (*(int **)((int)param_1 + 0xf8))[1];
    }
    *(int *)((int)param_1 + 0xfc) = *(int *)((int)param_1 + 0xfc) + -0x6c;
    FUN_00eb0b70(param_1,*(int *)((int)param_1 + 0xfc));
  }
  return;
}

// FUN_00eb0c70 @ 0x00eb0c70 (SporeApp(V2).c:1699223)
void FUN_00eb0c70(void *param_1)
{
  if (*(int *)((int)param_1 + 0xf0) != *(int *)((int)param_1 + 0xfc)) {
    *(int *)((int)param_1 + 0xfc) = *(int *)((int)param_1 + 0xfc) + 0x6c;
    if (*(int *)((int)param_1 + 0xfc) == (*(undefined4 **)((int)param_1 + 0xf8))[1]) {
      *(undefined4 *)((int)param_1 + 0xfc) = **(undefined4 **)((int)param_1 + 0xf8);
    }
    FUN_00eb0b70(param_1,*(int *)((int)param_1 + 0xfc));
  }
  return;
}

// FUN_00eb0cb0 @ 0x00eb0cb0 (SporeApp(V2).c:1699238) [frame]
void FUN_00eb0cb0(void *this, undefined4 *param_1, int *param_2, int param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = 0;
  if (param_3 != param_5) {
    iVar1 = param_3;
    do {
      iVar1 = iVar1 + 0x6c;
      iVar3 = iVar3 + 1;
      if (iVar1 == param_2[1]) {
        iVar1 = *param_2;
      }
    } while (iVar1 != param_5);
  }
  local_4 = param_5;
  FUN_00eb0050(&local_8,param_4,param_5,this,*(int *)((int)this + 0x18),param_2,param_3);
  if (iVar3 != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    iVar2 = *(int *)((int)this + 0x1c);
    do {
      iVar3 = iVar3 + -1;
      if (iVar1 == *(int *)this) {
        iVar1 = *(int *)((int)this + 4);
      }
      iVar1 = iVar1 + -0x6c;
      iVar2 = iVar2 + -1;
    } while (iVar3 != 0);
    *(int *)((int)this + 0x18) = iVar1;
    *(int *)((int)this + 0x1c) = iVar2;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}
#undef local_8
#undef local_4

// FUN_00eb0d60 @ 0x00eb0d60 (SporeApp(V2).c:1699282) [frame]
void FUN_00eb0d60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
#define local_6c GHIDRA_FARR(undefined4, [27], 0x6c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x6c) < param_1) {
    iVar1 = FUN_00eb1d70(local_6c);
    FUN_00eb0870(this,*(int **)((int)this + 4),
                 param_1 - ((int)*(int **)((int)this + 4) - *(int *)this) / 0x6c,iVar1);
    FUN_00ead6a0(local_6c);
    return;
  }
  FUN_00eb0810(this,param_1 * 0x6c + *(int *)this,*(int *)((int)this + 4));
  return;
}
#undef local_6c

// FUN_00eb0df0 @ 0x00eb0df0 (SporeApp(V2).c:1699301) [frame]
void FUN_00eb0df0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((*(int *)((int)this + 4) - *(int *)this) / 0x6c - 1U < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00eb0d60(&local_14,param_1 + 1);
    iVar3 = local_14;
    FUN_00eaffc0(this,*(int *)((int)this + 0x14),this,*(int *)((int)this + 0x18),local_14);
    local_14 = *(int *)this;
    *(int *)this = iVar3;
    uVar1 = *(undefined4 *)((int)this + 4);
    *(undefined4 *)((int)this + 4) = local_10;
    uVar2 = *(undefined4 *)((int)this + 8);
    *(undefined4 *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)this;
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)this;
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 0x6c;
    local_10 = uVar1;
    local_c = uVar2;
    FUN_00ead660(&local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00eb0ea0 @ 0x00eb0ea0 (SporeApp(V2).c:1699336) [frame, vcall_this]
undefined4 * FUN_00eb0ea0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  param_1[1] = &PTR_FUN_013eb394;
  puVar1 = param_1 + 1;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148843c;
  *puVar1 = &PTR_LAB_01488434;
  param_1[2] = &PTR_LAB_01488424;
  local_4 = param_1;
  FUN_00eb19e0(param_1 + 4);
  puVar2 = param_1 + 0x36;
  *puVar2 = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_00eb0d60(puVar2,1);
  param_1[0x3b] = *puVar2;
  param_1[0x3c] = *puVar2;
  param_1[0x3d] = 0;
  param_1[0x3e] = puVar2;
  param_1[0x3f] = param_1[0x3c];
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  FUN_00936090(param_1 + 0x41,-1);
  param_1[0x42] = 0x5293d931;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_0093a560(param_1 + 0x58,1000,'\0');
  param_1[0x5e] = &_Src_01667bac;
  param_1[0x5f] = &_Src_01667bac;
  param_1[0x60] = &DAT_01667bae;
  param_1[100] = &DAT_01667bae;
  param_1[0x62] = &_Src_01667bac;
  param_1[99] = &_Src_01667bac;
  puVar2 = param_1 + 0x6b;
  param_1[0x68] = param_1 + 0x6e;
  local_4 = (undefined4 *)0x3f800000;
  param_1[0x67] = puVar2;
  param_1[0x66] = puVar2;
  FUN_00eaed40(param_1 + 0x66,puVar2,3,&local_4);
  puVar2 = param_1 + 0x6e;
  *puVar2 = puVar2;
  param_1[0x6f] = puVar2;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  piVar3 = (int *)SP_MessageServer();
  param_1[0x7d] = piVar3;
  param_1[0x7e] = puVar1;
  param_1[0x7f] = &DAT_0149c608;
  param_1[0x80] = 1;
  param_1[0x81] = 0;
  if ((piVar3 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar1,0xf62def);
  }
  FUN_00eb0460(param_1);
  return param_1;
}
#undef local_4

// FUN_00eb10d0 @ 0x00eb10d0 (SporeApp(V2).c:1699431)
void FUN_00eb10d0(void *param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0xdc) - *(int *)((int)param_1 + 0xd8);
  this = (int *)((int)param_1 + 0xd8);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x6c + iVar1 + -1 == iVar1) {
    FUN_00eb0df0(this,1);
  }
  *(int *)((int)param_1 + 0xec) = *this;
  *(int *)((int)param_1 + 0xf0) = *this;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(int *)((int)param_1 + 0xf0) = *(int *)((int)param_1 + 0xf0) + 0x6c;
  iVar1 = *(int *)((int)param_1 + 0xdc);
  if (*(int *)((int)param_1 + 0xf0) == iVar1) {
    *(int *)((int)param_1 + 0xf0) = *this;
  }
  if (*(int *)((int)param_1 + 0xf0) == *(int *)((int)param_1 + 0xec)) {
    iVar2 = *(int *)((int)param_1 + 0xec) + 0x6c;
    *(int *)((int)param_1 + 0xec) = iVar2;
    if (iVar2 == iVar1) {
      *(int *)((int)param_1 + 0xec) = *this;
    }
  }
  else {
    *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
  }
  iVar2 = *(int *)((int)param_1 + 0xf0);
  if (*(int *)((int)param_1 + 0xf0) == *this) {
    iVar2 = iVar1;
  }
  FUN_00eb0390(param_1,iVar2 + -0x6c);
  *(int **)((int)param_1 + 0xf8) = this;
  *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xec);
  return;
}

// FUN_00eb1170 @ 0x00eb1170 (SporeApp(V2).c:1699474) [frame]
void FUN_00eb1170(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  this = (int *)((int)param_1 + 0xd8);
  piVar2 = *(int **)((int)param_1 + 0xf8);
  iVar5 = *(int *)((int)param_1 + 0xfc);
  iVar4 = (piVar2[1] - iVar5) / 0x6c;
  if (iVar4 < 2) {
    iVar5 = *piVar2 + iVar4 * -0x6c;
  }
  FUN_00eb0cb0(this,local_8,piVar2,iVar5 + 0x6c,this,*(int *)((int)param_1 + 0xf0));
  uVar1 = (*(int *)((int)param_1 + 0xdc) - *this) / 0x6c - 1;
  if (uVar1 <= *(uint *)((int)param_1 + 0xbc)) {
    iVar5 = *(int *)((int)param_1 + 0xf0) + 0x6c;
    if (iVar5 == *(int *)((int)param_1 + 0xdc)) {
      iVar5 = *this;
    }
    if (iVar5 == *(int *)((int)param_1 + 0xec)) {
      local_8[0] = *(uint *)((int)param_1 + 0xbc) + 1;
      if (uVar1 == 0) {
        local_c = 1;
      }
      else {
        local_c = uVar1 * 2;
      }
      puVar3 = local_8;
      if (local_c <= local_8[0]) {
        puVar3 = &local_c;
      }
      FUN_00eb0df0(this,*puVar3);
    }
  }
  *(int *)((int)param_1 + 0xf0) = *(int *)((int)param_1 + 0xf0) + 0x6c;
  iVar5 = *(int *)((int)param_1 + 0xdc);
  if (*(int *)((int)param_1 + 0xf0) == iVar5) {
    *(int *)((int)param_1 + 0xf0) = *this;
  }
  if (*(int *)((int)param_1 + 0xf0) == *(int *)((int)param_1 + 0xec)) {
    iVar4 = *(int *)((int)param_1 + 0xec) + 0x6c;
    *(int *)((int)param_1 + 0xec) = iVar4;
    if (iVar4 == iVar5) {
      *(int *)((int)param_1 + 0xec) = *this;
    }
  }
  else {
    *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
  }
  iVar4 = *(int *)((int)param_1 + 0xf0);
  if (*(int *)((int)param_1 + 0xf0) == *this) {
    iVar4 = iVar5;
  }
  FUN_00eb0390(param_1,iVar4 + -0x6c);
  iVar5 = *(int *)((int)param_1 + 0xf0);
  if (iVar5 == *this) {
    iVar5 = *(int *)((int)param_1 + 0xdc);
  }
  *(int **)((int)param_1 + 0xf8) = this;
  *(int *)((int)param_1 + 0xfc) = iVar5 + -0x6c;
  return;
}
#undef local_c
#undef local_8

// FUN_00eb1460 @ 0x00eb1460 (SporeApp(V2).c:1699546)
void FUN_00eb1460(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_00eaeb60(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00eb14c0 @ 0x00eb14c0 (SporeApp(V2).c:1699567) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(undefined4 *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(undefined4 *)GIMG(0x15a93c0))
undefined4 FUN_00eb14c0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_EDI;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 **ppuVar10;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(undefined4 *, [5], 0x14)
  
  piVar3 = *(int **)((int)this + 0xc0);
  iVar5 = 0;
  if ((piVar3 == (int *)0x0) || (*(int **)((int)this + 0xc4) == (int *)0x0)) {
    *(undefined4 *)this = 1;
    *(undefined4 *)((int)this + 4) = 1;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 *)((int)this + 0xc) = 1;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0;
    *(undefined4 *)((int)this + 0x60) = 1;
    return 0;
  }
  if (((DAT_015a93b4 == param_1) && (DAT_015a93b8 == param_2)) && (DAT_015a93bc == param_3)) {
    FUN_004af210(piVar3,0x75b15a06,this);
    local_1c = (undefined4 *)((int)this + 4);
    FUN_004af210(*(int **)((int)this + 0xc0),0x8fe7e6ba,local_1c);
    local_18 = (undefined4 *)((int)this + 8);
    FUN_004af210(*(int **)((int)this + 0xc0),0xbafd17bb,local_18);
    FUN_004af210(*(int **)((int)this + 0xc0),0x6679061f,(undefined4 *)((int)this + 0xc));
    FUN_004af210(*(int **)((int)this + 0xc0),0xed9e0342,(undefined4 *)((int)this + 0x10));
    FUN_004af210(*(int **)((int)this + 0xc0),0x81279214,(undefined4 *)((int)this + 0x14));
    local_24 = 0;
    FUN_006a08b0(*(int **)((int)this + 0xc0),(int *)0x2aa962c3,(int)&local_24,(int)this + 0x18,
                 unaff_EDI);
    FUN_0040cf10(*(int **)((int)this + 0xc0),0x5f8dca10,(undefined4 *)((int)this + 0x1c));
    FUN_0040cf10(*(int **)((int)this + 0xc0),0xf01da328,(undefined4 *)((int)this + 0x20));
    FUN_004af210(*(int **)((int)this + 0xc0),0x7f7bb0f6,(undefined4 *)((int)this + 0x24));
    FUN_004af210(*(int **)((int)this + 0xc0),0x4400b86d,(undefined4 *)((int)this + 0x28));
    FUN_004af210(*(int **)((int)this + 0xc0),0x4a20e21d,(undefined4 *)((int)this + 0x2c));
    FUN_004af210(*(int **)((int)this + 0xc0),0x6fa7fdac,(undefined4 *)((int)this + 0x58));
    FUN_004af210(*(int **)((int)this + 0xc0),0xddd19567,(undefined4 *)((int)this + 0x5c));
    piVar3 = *(int **)((int)this + 0xc0);
    FUN_004af210(piVar3,0xd861c661,(undefined4 *)((int)this + 0x60));
    local_24 = 0;
    FUN_006a0840(*(int **)((int)this + 0xc0),(int *)0x24adc124,(int)&local_24,(int)this + 100,piVar3
                );
    iVar5 = (int)this + 0x68;
    uVar6 = 0;
    do {
      local_24 = 0;
      FUN_006a08b0(*(int **)((int)this + 0xc0),*(int **)((int)&DAT_01488504 + uVar6),(int)&local_24,
                   iVar5,unaff_EDI);
      uVar6 = uVar6 + 4;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 0x1c);
    iVar5 = (int)this + 0x84;
    uVar6 = 0;
    do {
      local_24 = 0;
      FUN_006a0840(*(int **)((int)this + 0xc0),*(int **)((int)&DAT_01488520 + uVar6),(int)&local_24,
                   iVar5,unaff_EDI);
      uVar6 = uVar6 + 4;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 0x1c);
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xa62de8c7,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa0) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xe801bd27,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa4) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xbbe3fda9,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa8) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xe87f3a32,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xac) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x5263c6ee,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        local_20 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xb0) = *local_20;
    }
    piVar3 = *(int **)((int)this + 0xc0);
    local_24 = 0;
    FUN_006a0ae0(piVar3,(int *)0xeea41e91,(int)&local_24,(int)this + 0xb8,unaff_EDI);
    piVar9 = *(int **)((int)this + 0xc0);
    local_24 = 0;
    FUN_006a0ae0(piVar9,(int *)0xe0abfd7c,(int)&local_24,(int)this + 0xbc,piVar3);
    piVar3 = (int *)((int)this + 0xb4);
    local_24 = 0;
    FUN_006a0ae0(*(int **)((int)this + 0xc0),(int *)0xaffacd19,(int)&local_24,piVar3,piVar9);
    local_14[0] = *(undefined4 **)this;
    local_14[2] = (undefined4 *)*local_18;
    local_14[1] = (undefined4 *)*local_1c;
    uVar6 = 0;
    do {
      puVar4 = local_14[uVar6];
      if (puVar4 != (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
        do {
          *(undefined4 *)(*piVar3 + 4 + (int)local_18) = 0x2f7d0004;
          *(undefined4 *)(*piVar3 + 8 + (int)local_18) = 0x5c01e47;
          local_18 = local_18 + 3;
          puVar4 = (undefined4 *)((int)puVar4 + -1);
        } while (puVar4 != (undefined4 *)0x0);
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar6 < 3);
  }
  else {
    if (((DAT_015a93c0 != param_1) || (DAT_015a93c4 != param_2)) || (DAT_015a93c8 != param_3)) {
      return (uint)piVar3 & 0xffffff00;
    }
    local_14[0] = (undefined4 *)0x0;
    local_14[1] = (undefined4 *)0x0;
    local_14[2] = (undefined4 *)0x0;
    ppuVar10 = local_14;
    (**(code **)(**(int **)((int)this + 0xc4) + 0x44))((void *)(*(int *)((int)this + 0xc4)));
    local_1c = (undefined4 *)0x0;
    FUN_00eb1460((int *)((int)this + 0x30),(int)local_14[0] - (int)local_18 >> 2,&local_1c);
    local_1c = (undefined4 *)0x0;
    FUN_00eb1460((void *)((int)this + 0x44),(int)local_14[0] - (int)local_18 >> 2,&local_1c);
    local_1c = local_14[0];
    puVar4 = local_14[0];
    puVar8 = local_18;
    puVar7 = local_18;
    if (local_18 != local_14[0]) {
      do {
        puVar4 = (undefined4 *)
                 FUN_006a08b0(*(int **)((int)this + 0xc4),(int *)*puVar7,
                              *(int *)((int)this + 0x30) + iVar5,*(int *)((int)this + 0x44) + iVar5,
                              ppuVar10);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + 4;
        puVar8 = local_18;
      } while (puVar7 != local_1c);
    }
    local_18 = puVar4;
    if ((puVar8 != (undefined4 *)0x0) && (puVar8[-1] != 0)) {
      uVar2 = FUN_00f47380((int)puVar8);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)local_18 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(int *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(int *)GIMG(0x15a93c0))

// FUN_00eb19e0 @ 0x00eb19e0 (SporeApp(V2).c:1699753) [ci_lift, frame, vcall_this]
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(undefined4 *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(undefined4 *)GIMG(0x15a93c0))
undefined4 * FUN_00eb19e0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  local_4 = (int *)0x0;
  uStack_18 = 0xeb1a93;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    uStack_18 = 0xeb1aaa;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uStack_18 = 0;
  piStack_1c = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &DAT_015a93b4,&local_4,0,0);
  piVar2 = piStack_1c;
  piVar1 = (int *)param_1[0x30];
  if (piStack_1c != piVar1) {
    if (piStack_1c != (int *)0x0) {
      (**(code **)*piStack_1c)((void *)(piStack_1c));
    }
    param_1[0x30] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &DAT_015a93c0,&piStack_1c,0,0,0,0);
  piVar1 = (int *)param_1[0x31];
  piVar2 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x31] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00eb14c0(param_1,DAT_015a93b4,DAT_015a93b8,DAT_015a93bc);
  FUN_00eb14c0(param_1,DAT_015a93c0,DAT_015a93c4,DAT_015a93c8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return param_1;
}
#undef piStack_1c
#undef uStack_18
#undef local_4
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(int *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(int *)GIMG(0x15a93c0))

// FUN_00eb1d70 @ 0x00eb1d70 (SporeApp(V2).c:1699853) [ci_lift, unknown_ret]
undefined4 FUN_00eb1d70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_Reference_01488498;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eb1dc0 @ 0x00eb1dc0 (SporeApp(V2).c:1699883) [vcall_this]
undefined4 FUN_00eb1dc0(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x6c,"Audio",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_Reference_013ebcdc;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    *piVar1 = (int)&PTR_Reference_01488498;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 0;
    piVar1[0x16] = 0;
    piVar1[0x17] = 0;
    piVar1[0x18] = 0;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar1,param_3,param_4);
    if ((char)uVar2 == '\0') {
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return uVar2 & 0xffffff00;
    }
  }
  *param_2 = piVar1;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00eb1e80 @ 0x00eb1e80 (SporeApp(V2).c:1699937)
void FUN_00eb1e80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00eb2070 @ 0x00eb2070 (SporeApp(V2).c:1700034)
void FUN_00eb2070(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00eb1e80(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00eb20d0 @ 0x00eb20d0 (SporeApp(V2).c:1700057) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00eb20d0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 uVar9;
  uint unaff_EBX;
  byte unaff_retaddr;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
  
  piVar8 = param_1;
  piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  param_2[2] = *piVar6;
  param_2[3] = piVar6[1];
  param_2[4] = piVar6[2];
  iVar7 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4f67fb5);
  bVar2 = 0;
  uVar9 = 0;
  if (iVar7 != 0) {
    piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
    bVar1 = FUN_0093a780(piVar8,&uStack_20,1,0);
    bVar2 = FUN_0093a780(piVar8,(uint *)&stack0xffffffdc,1,0);
    bVar2 = bVar1 & 1 & bVar2;
    uVar9 = extraout_var;
    if (((bVar2 != 0) && (uStack_20 == 0x20434d50)) && (unaff_EBX < 2)) {
      bVar1 = FUN_0093a780(piVar8,(uint *)(iVar7 + 0x14),1,0);
      bVar3 = FUN_0093a780(piVar8,(uint *)(iVar7 + 0x18),1,0);
      bVar4 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar4 = bVar2 & bVar1 & bVar3 & bVar4;
      bVar2 = 0;
      if (bVar4 != 0) {
        FUN_00eb0230((undefined4 *)(iVar7 + 0x1c),(uint)param_1);
        bVar1 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x1c),(int)param_1,0);
        FUN_00eb2070((undefined4 *)(iVar7 + 0x30),(uint)param_1);
        bVar2 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x30),(int)param_1,0);
        bVar2 = bVar4 & bVar1 & bVar2;
      }
      bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar1 = 0;
      if ((bVar2 & bVar3) != 0) {
        FUN_00eb0230((undefined4 *)(iVar7 + 0x44),(uint)param_1);
        bVar1 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x44),(int)param_1,0);
        bVar1 = bVar2 & bVar3 & bVar1;
      }
      bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar2 = 0;
      uVar9 = extraout_var_00;
      if ((bVar1 & bVar3) != 0) {
        FUN_00eb2070((undefined4 *)(iVar7 + 0x58),(uint)param_1);
        bVar2 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x58),(int)param_1,0);
        bVar2 = bVar1 & bVar3 & bVar2;
        uVar9 = extraout_var_01;
        if ((bVar2 != 0) && (unaff_EBX == 0)) {
          puStack_14 = &_Src_01667bac;
          puStack_10 = &_Src_01667bac;
          puStack_c = &DAT_01667bad;
          bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          bVar1 = 0;
          if ((unaff_retaddr & bVar3) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            bVar5 = FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
            bVar1 = unaff_retaddr & bVar3 & bVar5;
          }
          bVar4 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          bVar3 = 0;
          if ((bVar1 & bVar4) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            bVar5 = FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
            bVar3 = bVar1 & bVar4 & bVar5;
          }
          bVar1 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          if ((bVar3 & bVar1) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
          }
          FUN_0093a800(piVar8,auStack_1c,1,0);
          FUN_00530670((int *)&puStack_14);
          uVar9 = extraout_var_02;
        }
      }
    }
  }
  return CONCAT31(uVar9,bVar2);
}
#undef uStack_20
#undef auStack_1c
#undef puStack_14
#undef puStack_10
#undef puStack_c

// FUN_00eb2470 @ 0x00eb2470 (SporeApp(V2).c:1700158) [ci_lift, vcall_unknown_this]
void FUN_00eb2470_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014885b8;
  param_1[1] = &PTR_LAB_01488598;
  param_1[2] = &PTR_LAB_01488588;
  param_1[3] = &PTR_LAB_01488578;
  param_1[4] = &PTR_LAB_01488568;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00eb2520 @ 0x00eb2520 (SporeApp(V2).c:1700185) [code_label, vcall_this]
undefined4 FUN_00eb2520(void *this, int *param_1)
{
  extern uint LAB_00eb7010();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x40546d5,&LAB_00eb7010);
  }
  piVar1 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x487b104,0,0);
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)SP_LightingManager();
  piVar3 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x487b104,0,0);
  piVar1 = *(int **)((int)this + 0x20);
  piVar2 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)(**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x20) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00eb25d0 @ 0x00eb25d0 (SporeApp(V2).c:1700226) [vcall_this]
undefined4 FUN_00eb25d0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_ModelManager();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x487b104);
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00eb28e0 @ 0x00eb28e0 (SporeApp(V2).c:1700244) [ci_lift, unknown_ret]
undefined4 FUN_00eb28e0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_purecall_013f1ab0;
  param_1[3] = &PTR_FUN_013eb384;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_014885b8;
  param_1[1] = &PTR_LAB_01488598;
  param_1[2] = &PTR_LAB_01488588;
  param_1[3] = &PTR_LAB_01488578;
  param_1[4] = &PTR_LAB_01488568;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x3f4ccccd;
  param_1[10] = 0x3f4ccccd;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f000000;
  param_1[0xe] = 0x3f000000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eb2970 @ 0x00eb2970 (SporeApp(V2).c:1700274)
undefined4 * FUN_00eb2970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00eb2470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eb2c70 @ 0x00eb2c70 (SporeApp(V2).c:1700286) [vcall_this]
void FUN_00eb2c70(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)SP_ModelManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0x3fbae24);
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), 0x3f800000);
  iVar3 = param_1 + 0xc;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4065b23,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x49ce8fc,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x462ade4,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x49102f1,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4ebac98,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4ebaca5,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x5272ace,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x44f1189,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x48a74e4,0xffffd8f1);
  piVar1 = (int *)FUN_0067de00();
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0);
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b8c0f0(pvVar2);
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0xd);
  piVar1 = (int *)FUN_0067ddd0();
  iVar3 = (**(code **)(*piVar1 + 0xa0))((void *)(piVar1));
  uVar4 = DAT_016c726c ^ 0x80000000;
  uVar5 = DAT_016c7270 ^ 0x80000000;
  *(uint *)(iVar3 + 0xd8) = DAT_016c7268 ^ 0x80000000;
  *(uint *)(iVar3 + 0xdc) = uVar4;
  *(uint *)(iVar3 + 0xe0) = uVar5;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  return;
}

// FUN_00eb2e70 @ 0x00eb2e70 (SporeApp(V2).c:1700347) [vcall_this]
void FUN_00eb2e70(int *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00eb28e0(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), uVar2,0x8916f92d,"GameCinematics");
  return;
}

// SP_Spring3_Init @ 0x00eb2eb0 (SporeApp(V2).c:1700366)
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
void SP_Spring3_Init(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = DAT_016c7284;
  param_1[1] = DAT_016c7288;
  param_1[2] = DAT_016c728c;
  param_1[3] = DAT_016c7284;
  param_1[4] = DAT_016c7288;
  uVar1 = DAT_016c728c;
  param_1[6] = *param_1;
  param_1[5] = uVar1;
  param_1[7] = param_1[1];
  param_1[8] = param_1[2];
  param_1[10] = 0;
  param_1[0xb] = DAT_016c7284;
  param_1[0xc] = DAT_016c7288;
  param_1[0xd] = DAT_016c728c;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))

// FUN_00eb2f50 @ 0x00eb2f50 (SporeApp(V2).c:1700391)
void FUN_00eb2f50(int param_1)
{
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x14c);
  return;
}

// CTerrainCam_SetZ @ 0x00eb30a0 (SporeApp(V2).c:1700431)
void CTerrainCam_SetZ(void *this, undefined4 param_1)
{
  if (*(char *)((int)this + 0x10a) != '\0') {
    *(undefined4 *)((int)this + 0xf0) = param_1;
  }
  *(undefined4 *)((int)this + 0xf4) = param_1;
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xf0);
  return;
}

// CTerrainCam_SetQuad @ 0x00eb30d0 (SporeApp(V2).c:1700444)
void CTerrainCam_SetQuad(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (*(char *)((int)this + 0x10a) != '\0') {
    *(undefined4 *)((int)this + 0x140) = param_1;
    *(undefined4 *)((int)this + 0x144) = param_2;
    *(undefined4 *)((int)this + 0x148) = param_3;
    *(undefined4 *)((int)this + 0x14c) = param_4;
  }
  *(undefined4 *)((int)this + 0x150) = param_1;
  *(undefined4 *)((int)this + 0x154) = param_2;
  *(undefined4 *)((int)this + 0x158) = param_3;
  *(undefined4 *)((int)this + 0x15c) = param_4;
  if ((*(char *)((int)this + 0x10b) != '\0') || (*(char *)((int)this + 0x10a) != '\0')) {
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x140);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x144);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x148);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x14c);
  }
  return;
}

// SetSubjectUp @ 0x00eb3160 (SporeApp(V2).c:1700469)
void SetSubjectUp(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x124) = param_1;
  *(undefined4 *)((int)this + 0x128) = param_2;
  *(undefined4 *)((int)this + 300) = param_3;
  return;
}

// CTerrainCam_ZeroVectors @ 0x00eb3190 (SporeApp(V2).c:1700480)
void CTerrainCam_ZeroVectors(int param_1)
{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// CTerrainCam_SetTime @ 0x00eb31d0 (SporeApp(V2).c:1700497)
void CTerrainCam_SetTime(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(int *)((int)this + 0x110) = (int)ROUND(param_1 * 1000.0);
  return;
}

// FUN_00eb3250 @ 0x00eb3250 (SporeApp(V2).c:1700518) [float_local]
void FUN_00eb3250(void *this, undefined4 param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float local_14;
  
  if (1.0 <= param_2) {
    local_14 = 1.0;
  }
  else {
    local_14 = param_2;
    param_2 = 1.0;
  }
  fVar1 = 0.0;
  if (0.0 <= local_14) {
    fVar1 = local_14;
  }
  if (param_2 <= fVar1) {
    fVar1 = param_2;
  }
  *(float *)((int)this + 0xc) = fVar1;
  if (param_3 != '\0') {
    if (0.25 <= fVar1) {
      if (0.75 <= fVar1) {
        fVar1 = (1.3333334 - (fVar1 - 0.75) * 2.6666667) * (fVar1 - 0.75) + 0.8333333;
      }
      else {
        fVar1 = (fVar1 - 0.25) * 1.3333334 + 0.16666667;
      }
    }
    else {
      fVar1 = fVar1 * fVar1 * 2.6666667;
    }
    *(float *)((int)this + 0xc) = fVar1;
  }
  *(float *)((int)this + 4) =
       (*(float *)((int)this + 8) - *(float *)this) * *(float *)((int)this + 0xc) + *(float *)this;
  return;
}

// FUN_00eb3340 @ 0x00eb3340 (SporeApp(V2).c:1700560)
void FUN_00eb3340(void *this, undefined4 param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float local_28;
  float local_24;
  
  if (1.0 <= param_2) {
    local_24 = 1.0;
    local_28 = param_2;
  }
  else {
    local_24 = param_2;
    local_28 = 1.0;
  }
  fVar1 = 0.0;
  if (0.0 <= local_24) {
    fVar1 = local_24;
  }
  if (local_28 <= fVar1) {
    fVar1 = local_28;
  }
  *(float *)((int)this + 0xc) = fVar1;
  if (param_3 != '\0') {
    if (0.25 <= fVar1) {
      if (0.75 <= fVar1) {
        fVar1 = (1.3333334 - (fVar1 - 0.75) * 2.6666667) * (fVar1 - 0.75) + 0.8333333;
      }
      else {
        fVar1 = (fVar1 - 0.25) * 1.3333334 + 0.16666667;
      }
    }
    else {
      fVar1 = fVar1 * fVar1 * 2.6666667;
    }
    *(float *)((int)this + 0xc) = fVar1;
  }
  fVar2 = DAT_015a9408 - -DAT_015a9408;
  fVar1 = *(float *)((int)this + 8) - *(float *)this;
  if (0.0 < fVar2) {
    for (; fVar1 < -DAT_015a9408; fVar1 = fVar2 + fVar1) {
    }
    for (; DAT_015a9408 <= fVar1; fVar1 = fVar1 - fVar2) {
    }
  }
  *(float *)((int)this + 4) = *(float *)((int)this + 0xc) * fVar1 + *(float *)this;
  return;
}

// FUN_00eb3490 @ 0x00eb3490 (SporeApp(V2).c:1700612) [frame, vcall_this]
void FUN_00eb3490(void *this, undefined4 param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (1.0 <= param_2) {
    local_40 = 1.0;
    local_44 = param_2;
  }
  else {
    local_40 = param_2;
    local_44 = 1.0;
  }
  local_20[0] = 0.0;
  if (0.0 <= local_40) {
    local_20[0] = local_40;
  }
  if (local_44 <= local_20[0]) {
    local_20[0] = local_44;
  }
  *(float *)((int)this + 0x28) = local_20[0];
  if (param_3 != '\0') {
    if (0.25 <= local_20[0]) {
      if (0.75 <= local_20[0]) {
        fVar6 = (1.3333334 - (local_20[0] - 0.75) * 2.6666667) * (local_20[0] - 0.75) + 0.8333333;
      }
      else {
        fVar6 = (local_20[0] - 0.25) * 1.3333334 + 0.16666667;
      }
    }
    else {
      fVar6 = local_20[0] * local_20[0] * 2.6666667;
    }
    *(float *)((int)this + 0x28) = fVar6;
  }
  if (*(char *)((int)this + 0x24) == '\0') {
    fVar6 = *(float *)((int)this + 0x28);
    *(float *)this =
         (*(float *)((int)this + 0xc) - *(float *)((int)this + 0x18)) * fVar6 +
         *(float *)((int)this + 0x18);
    *(float *)((int)this + 4) =
         (*(float *)((int)this + 0x10) - *(float *)((int)this + 0x1c)) * fVar6 +
         *(float *)((int)this + 0x1c);
    *(float *)((int)this + 8) =
         (*(float *)((int)this + 0x14) - *(float *)((int)this + 0x20)) * fVar6 +
         *(float *)((int)this + 0x20);
  }
  else {
    if ((*(float *)this * *(float *)this + *(float *)((int)this + 4) * *(float *)((int)this + 4) +
         *(float *)((int)this + 8) * *(float *)((int)this + 8) <= 1.5258789e-05) ||
       (*(float *)((int)this + 0xc) * *(float *)((int)this + 0xc) +
        *(float *)((int)this + 0x10) * *(float *)((int)this + 0x10) +
        *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) <= 1.5258789e-05)) {
      *(undefined4 *)this = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x14);
      return;
    }
    local_38 = *(float *)((int)this + 0x18);
    fVar6 = *(float *)((int)this + 0x1c);
    local_30 = *(float *)((int)this + 0x20);
    local_24 = *(float *)((int)this + 0x14);
    local_34 = 1.0 / SQRT(local_30 * local_30 + fVar6 * fVar6 + local_38 * local_38);
    local_38 = local_34 * local_38;
    local_2c = *(float *)((int)this + 0xc);
    local_30 = local_34 * local_30;
    local_40 = *(float *)((int)this + 0x10);
    local_34 = local_34 * fVar6;
    local_3c = 1.0 / SQRT(local_24 * local_24 + local_40 * local_40 + local_2c * local_2c);
    local_2c = local_3c * local_2c;
    local_24 = local_3c * local_24;
    fVar6 = *(float *)((int)this + 0x18) - *(float *)((int)this + 0xc);
    local_28 = local_3c * local_40;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (fVar6 <= 1.5258789e-05) {
      fVar6 = *(float *)((int)this + 0x1c) - *(float *)((int)this + 0x10);
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (fVar6 <= 1.5258789e-05) {
        fVar6 = *(float *)((int)this + 0x20) - *(float *)((int)this + 0x14);
        if (fVar6 < 0.0) {
          fVar6 = -fVar6;
        }
        if (fVar6 <= 1.5258789e-05) {
          *(undefined4 *)this = *(undefined4 *)((int)this + 0xc);
          *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 0x10);
          *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x14);
          fVar6 = *(float *)((int)this + 8);
          fVar1 = *(float *)((int)this + 4);
          fVar2 = *(float *)this;
          FUN_00436ce0(&local_2c,this);
          iVar4 = FUN_00b3d350();
          iVar4 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
          fVar5 = FUN_00f927c0(iVar4,this);
          local_40 = (float)fVar5;
          local_3c = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
          pfVar3 = &local_40;
          if ((float)fVar5 <= local_3c) {
            pfVar3 = &local_3c;
          }
          fVar7 = *pfVar3 + 0.1;
          if (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6) < fVar7) {
            *(float *)this = local_2c * fVar7;
            *(float *)((int)this + 4) = local_28 * fVar7;
            *(float *)((int)this + 8) = local_24 * fVar7;
          }
          *(undefined4 *)((int)this + 0xc) = *(undefined4 *)this;
          *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 4);
          *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 8);
          return;
        }
      }
    }
    pfVar3 = (float *)FUN_00b0fd00(local_20,&local_38,&local_2c,*(float *)((int)this + 0x28));
    local_38 = *pfVar3;
    local_34 = pfVar3[1];
    local_30 = pfVar3[2];
    local_3c = SQRT(*(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
                    *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) +
                    *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20));
    local_3c = (SQRT(*(float *)((int)this + 0xc) * *(float *)((int)this + 0xc) +
                     *(float *)((int)this + 0x10) * *(float *)((int)this + 0x10) +
                     *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14)) - local_3c) *
               *(float *)((int)this + 0x28) + local_3c;
    local_2c = local_38 * local_3c;
    fVar6 = local_2c * local_2c;
    local_24 = local_30 * local_3c;
    fVar2 = local_24 * local_24;
    local_28 = local_34 * local_3c;
    *(float *)this = local_2c;
    *(float *)((int)this + 4) = local_28;
    *(float *)((int)this + 8) = local_24;
    fVar1 = local_28 * local_28;
    FUN_00436ce0(&local_2c,this);
    iVar4 = FUN_00b3d350();
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))((void *)(*(int *)(iVar4 + 0x24)));
    fVar5 = FUN_00f927c0(iVar4,this);
    local_40 = (float)fVar5;
    local_3c = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
    pfVar3 = &local_40;
    if ((float)fVar5 <= local_3c) {
      pfVar3 = &local_3c;
    }
    fVar7 = *pfVar3 + 0.1;
    if (SQRT(fVar1 + fVar2 + fVar6) < fVar7) {
      *(float *)this = local_2c * fVar7;
      *(float *)((int)this + 4) = local_28 * fVar7;
      *(float *)((int)this + 8) = local_24 * fVar7;
      return;
    }
  }
  return;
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
#undef local_20

// FUN_00eb3c70 @ 0x00eb3c70 (SporeApp(V2).c:1700787) [frame]
void FUN_00eb3c70(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float *pfVar2;
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  switch(param_1) {
  case 0: ;
    if (*(int *)((int)this + 0x14) != 0) {
      *(undefined4 *)((int)this + 0xf0) = 0;
    }
    *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xf0);
    pfVar2 = FUN_00472b80(local_10,(float *)((int)this + 0x188),0.0);
    *(float *)((int)this + 0x140) = *pfVar2;
    *(float *)((int)this + 0x144) = pfVar2[1];
    *(float *)((int)this + 0x148) = pfVar2[2];
    *(float *)((int)this + 0x14c) = pfVar2[3];
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x140);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x144);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x148);
    *(undefined4 *)((int)this + 0x14) = param_1;
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x14c);
    return;
  case 1: ;
    *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xf0);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x54);
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x58);
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x140);
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x5c);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x144);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x148);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x14c);
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0x90);
    *(undefined4 *)((int)this + 0x14) = param_1;
    *(undefined4 *)((int)this + 0xf8) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x160) = 0;
    *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x94);
    *(undefined4 *)((int)this + 0xb4) = 0;
    *(undefined4 *)((int)this + 0xd0) = 0;
    *(undefined4 *)((int)this + 0x7c) = 0;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x178);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x178);
    *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x17c);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x17c);
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x180);
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x180);
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined4 *)((int)this + 0xf8) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)((int)this + 0x7c) = 0;
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x140);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x144);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x148);
    *(undefined4 *)((int)this + 0x14) = param_1;
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x14c);
    *(undefined4 *)((int)this + 0x160) = 0;
    *(float *)((int)this + 0x1ac) =
         SQRT(*(float *)((int)this + 0x54) * *(float *)((int)this + 0x54) +
              *(float *)((int)this + 0x58) * *(float *)((int)this + 0x58) +
              *(float *)((int)this + 0x5c) * *(float *)((int)this + 0x5c));
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x54);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x58);
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x5c);
    *(undefined4 *)((int)this + 0x7c) = 0;
    break;
  case 4: ;
    iVar1 = *(int *)((int)this + 0x14);
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x17c);
      *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x17c);
      *(undefined4 *)((int)this + 0x14) = param_1;
      *(undefined4 *)((int)this + 0xf0) = 0;
      *(undefined4 *)((int)this + 0xec) = 0;
      *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x180);
      *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x180);
      return;
    }
    if (iVar1 == 2) {
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x17c);
      *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x17c);
      pfVar2 = local_30;
    }
    else {
      if (iVar1 != 3) break;
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x178);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x17c);
      *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x17c);
      pfVar2 = local_20;
    }
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x180);
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x180);
    pfVar2 = FUN_00472b80(pfVar2,(float *)((int)this + 0x188),0.0);
    FUN_00572600((undefined4 *)((int)this + 0x140),pfVar2);
    *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x140);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x144);
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x148);
    *(undefined4 *)((int)this + 0x14) = param_1;
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x14c);
    return;
  }
  *(undefined4 *)((int)this + 0x14) = param_1;
  return;
}
#undef local_30
#undef local_20
#undef local_10

// SP_cGameCinematicsCameraController_IsWaiting @ 0x00eb4040 (SporeApp(V2).c:1700936)
undefined1 SP_cGameCinematicsCameraController_IsWaiting(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 100);
  if ((((ABS(*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x34)) <= 0.15) &&
       (ABS(*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x20)) <= 0.15)) &&
      (ABS(*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x48)) <= 0.15)) &&
     ((ABS(*(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xf4)) <= 0.0225 &&
      (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 <= 0.0225)))) {
    return 0;
  }
  return 1;
}

// FUN_00eb4130 @ 0x00eb4130 (SporeApp(V2).c:1700958)
void FUN_00eb4130(undefined4 *param_1)
{
  param_1[8] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[2] = 0;
  param_1[7] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = DAT_016c7290;
  param_1[0xe] = DAT_016c7294;
  param_1[0xf] = DAT_016c7298;
  param_1[0x10] = DAT_016c729c;
  return;
}

// FUN_00eb41f0 @ 0x00eb41f0 (SporeApp(V2).c:1700983) [vcall_this]
#undef DAT_015a940c
#undef DAT_015a9424
#undef DAT_015a9428
#undef DAT_015a942c
#define DAT_015a940c (*(undefined4 *)GIMG(0x15a940c))
#define DAT_015a9424 (*(float *)GIMG(0x15a9424))
#define DAT_015a9428 (*(float *)GIMG(0x15a9428))
#define DAT_015a942c (*(float *)GIMG(0x15a942c))
void FUN_00eb41f0(int *param_1)
{
  int iVar1;
  
  param_1[0x41] = -0x40800000;
  param_1[0x40] = -0x40800000;
  param_1[0x43] = 0;
  *(undefined1 *)((int)param_1 + 0x10a) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x38] = -0x40800000;
  param_1[0x37] = -0x40800000;
  param_1[0x36] = -0x40800000;
  SP_Spring3_Init(param_1 + 0x15);
  SP_Spring3_Init(param_1 + 0x23);
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x3c] = 0x41200000;
  param_1[0x3d] = 0x41200000;
  param_1[0x3b] = 0x41200000;
  FUN_00eb4130(param_1 + 0x4c);
  param_1[0x45] = 0;
  param_1[0x44] = 1000;
  param_1[0x46] = DAT_015a940c;
  param_1[0x47] = DAT_015a9410;
  param_1[0x48] = DAT_015a9414;
  param_1[0x49] = DAT_015a9424;
  param_1[0x4a] = DAT_015a9428;
  iVar1 = DAT_015a942c;
  param_1[0xb7] = 0;
  param_1[0x4b] = iVar1;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  FUN_0069d100(param_1 + 0xa8);
  param_1[5] = 4;
  FUN_0069d090(param_1 + 0x6c);
  FUN_0069d100(param_1 + 0x8a);
  FUN_0069d090(param_1 + 0x7b);
  FUN_0069d150(param_1 + 0x99);
  if (param_1[4] != 0) {
                    // WARNING: Could not recover jumptable at 0x00eb43ef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x50))((void *)(param_1));
    return;
  }
  return;
}
#undef DAT_015a940c
#undef DAT_015a9424
#undef DAT_015a9428
#undef DAT_015a942c
#define DAT_015a940c (*(int *)GIMG(0x15a940c))
#define DAT_015a9424 (*(int *)GIMG(0x15a9424))
#define DAT_015a9428 (*(int *)GIMG(0x15a9428))
#define DAT_015a942c (*(int *)GIMG(0x15a942c))

// FUN_00eb4400 @ 0x00eb4400 (SporeApp(V2).c:1701055) [ci_lift, regvars, stackref]
void FUN_00eb4400_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00537dc0((void *)(param_1 + 0x174),(ushort *)&stack0x00000004);
  return;
}

// FUN_00eb4420 @ 0x00eb4420 (SporeApp(V2).c:1701064) [ci_lift, frame, vcall_this]
#undef DAT_015a940c
#undef DAT_015a9424
#undef DAT_015a9428
#undef DAT_015a942c
#define DAT_015a940c (*(undefined4 *)GIMG(0x15a940c))
#define DAT_015a9424 (*(float *)GIMG(0x15a9424))
#define DAT_015a9428 (*(float *)GIMG(0x15a9428))
#define DAT_015a942c (*(float *)GIMG(0x15a942c))
void FUN_00eb4420_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x228);
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  float **ppfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float *, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float *, 0x1f0)
#define local_1ec GHIDRA_FVAR(float *, 0x1ec)
#define afStack_1e8 GHIDRA_FARR(float, [4], 0x1e8)
#define local_1d8 GHIDRA_FARR(float, [6], 0x1d8)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FARR(float, [3], 0x1a8)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [3], 0x184)
#define local_178 GHIDRA_FARR(float, [3], 0x178)
#define local_16c GHIDRA_FARR(float, [3], 0x16c)
#define local_160 GHIDRA_FARR(float, [4], 0x160)
#define local_150 GHIDRA_FARR(float, [4], 0x150)
#define local_140 GHIDRA_FARR(float, [4], 0x140)
#define local_130 GHIDRA_FARR(float, [4], 0x130)
#define local_120 GHIDRA_FARR(float, [9], 0x120)
#define local_fc GHIDRA_FARR(float, [9], 0xfc)
#define local_d8 GHIDRA_FARR(float, [9], 0xd8)
#define afStack_b4 GHIDRA_FARR(float, [9], 0xb4)
#define afStack_90 GHIDRA_FARR(float, [9], 0x90)
#define local_6c GHIDRA_FARR(float, [9], 0x6c)
#define local_48 GHIDRA_FARR(float, [9], 0x48)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  switch(*(undefined4 *)((int)this + 0x14)) {
  case 0: ;
    pfVar6 = (float *)((int)this + 0x140);
    pfVar8 = FUN_004a9b40(local_48,pfVar6);
    cVar3 = *(char *)((int)this + 0x78);
    pfVar4 = local_1d8;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar4 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar4 = pfVar4 + 1;
    }
    if (cVar3 == '\x01') {
      pfVar8 = FUN_00449c20(local_19c,(float *)((int)this + 0x54));
      local_224 = *pfVar8;
      local_220 = pfVar8[1];
      local_21c = pfVar8[2];
    }
    else {
      local_224 = local_1c0;
      local_220 = local_1bc;
      local_21c = local_1b8;
    }
    local_1fc = *(float *)((int)this + 0x178);
    local_1f8 = *(float *)((int)this + 0x17c);
    local_1f4 = *(float *)((int)this + 0x180);
    local_208 = *(float *)((int)this + 0x60) - local_1fc;
    local_204 = *(float *)((int)this + 100) - local_1f8;
    local_200 = *(float *)((int)this + 0x68) - local_1f4;
    pfVar4 = FUN_00449c20(local_184,&local_208);
    pfVar8 = (float *)((int)this + 0x118);
    *pfVar8 = *pfVar4;
    *(float *)((int)this + 0x11c) = pfVar4[1];
    *(float *)((int)this + 0x120) = pfVar4[2];
    local_208 = *(float *)((int)this + 0x120) * local_220 -
                *(float *)((int)this + 0x11c) * local_21c;
    local_204 = *pfVar8 * local_21c - *(float *)((int)this + 0x120) * local_224;
    local_200 = *(float *)((int)this + 0x11c) * local_224 - *pfVar8 * local_220;
    local_20c = pfVar8;
    FUN_00449c20(&local_218,&local_208);
    local_208 = *(float *)((int)this + 0x11c) * local_210 -
                *(float *)((int)this + 0x120) * local_214;
    local_204 = *(float *)((int)this + 0x120) * local_218 - *pfVar8 * local_210;
    local_200 = *pfVar8 * local_214 - *(float *)((int)this + 0x11c) * local_218;
    pfVar4 = FUN_00449c20(local_178,&local_208);
    local_224 = *pfVar4;
    local_220 = pfVar4[1];
    local_21c = pfVar4[2];
    pfVar8 = FUN_0069b600(local_150,pfVar8,&local_224);
    *(float *)((int)this + 0x150) = *pfVar8;
    *(float *)((int)this + 0x154) = pfVar8[1];
    *(float *)((int)this + 0x158) = pfVar8[2];
    *(float *)((int)this + 0x15c) = pfVar8[3];
    if (*(char *)((int)this + 0x10a) != '\0') {
      *pfVar6 = *pfVar8;
      *(float *)((int)this + 0x144) = pfVar8[1];
      *(float *)((int)this + 0x148) = pfVar8[2];
      *(float *)((int)this + 0x14c) = pfVar8[3];
      *(float *)((int)this + 0x130) = *pfVar8;
      *(float *)((int)this + 0x134) = pfVar8[1];
      *(float *)((int)this + 0x138) = pfVar8[2];
      *(float *)((int)this + 0x13c) = pfVar8[3];
    }
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    pfVar6 = FUN_004a9b40(local_d8,pfVar6);
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 6;
    param_1[1] = param_1[1] + 2;
    *(float *)(param_1 + 2) = local_1fc;
    *(float *)(param_1 + 4) = local_1f8;
    *(float *)(param_1 + 6) = local_1f4;
    FUN_00537dc0((void *)((int)this + 0x174),param_1);
    fVar11 = *(float *)((int)this + 0xf0);
    fVar12 = local_20c[1];
    fVar1 = local_20c[2];
    fVar2 = *local_20c;
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    *(float *)(param_1 + 2) = fVar11 * fVar2 + local_1fc;
    *(float *)(param_1 + 4) = fVar12 * fVar11 + local_1f8;
    *(float *)(param_1 + 6) = fVar1 * fVar11 + local_1f4;
    return;
  case 1: ;
    if (*(char *)((int)this + 0x109) == '\0') {
      local_218 = *(float *)((int)this + 0x124);
      local_214 = *(float *)((int)this + 0x128);
      local_210 = *(float *)((int)this + 300);
      *(float *)((int)this + 0x118) = *(float *)((int)this + 0x1a0);
      *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0x1a4);
      *(undefined4 *)((int)this + 0x120) = *(undefined4 *)((int)this + 0x1a8);
      pfVar6 = FUN_0069b600(local_140,(float *)((int)this + 0x118),&local_218);
      *(float *)((int)this + 0x150) = *pfVar6;
      *(float *)((int)this + 0x154) = pfVar6[1];
      *(float *)((int)this + 0x158) = pfVar6[2];
      *(float *)((int)this + 0x15c) = pfVar6[3];
    }
    pfVar6 = FUN_004a9b40(local_fc,(float *)((int)this + 0x140));
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 2;
    param_1[1] = param_1[1] + 1;
    FUN_004099b0(param_1);
    FUN_005a2d90(param_1,*(float *)((int)this + 0x30));
    FUN_006b9050(param_1,*(float *)((int)this + 0x44));
    fVar11 = -*(float *)((int)this + 0xf0) * *(float *)(param_1 + 8);
    fVar12 = *(float *)(param_1 + 8) * 0.0;
    *(float *)(param_1 + 2) =
         *(float *)(param_1 + 0x16) * fVar12 + *(float *)(param_1 + 0x10) * fVar11 +
         fVar12 * *(float *)(param_1 + 10) + *(float *)(param_1 + 2);
    *(float *)(param_1 + 4) =
         *(float *)(param_1 + 0xc) * fVar12 + *(float *)(param_1 + 0x18) * fVar12 +
         *(float *)(param_1 + 0x12) * fVar11 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 6) =
         *(float *)(param_1 + 0xe) * fVar12 + *(float *)(param_1 + 0x1a) * fVar12 +
         *(float *)(param_1 + 0x14) * fVar11 + *(float *)(param_1 + 6);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    fVar11 = *(float *)((int)this + 0x58);
    fVar12 = *(float *)((int)this + 0x5c);
    *(float *)(param_1 + 2) = *(float *)(param_1 + 2) + *(float *)((int)this + 0x54);
    *(float *)(param_1 + 4) = fVar11 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 6) = fVar12 + *(float *)(param_1 + 6);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    local_224 = *(float *)(param_1 + 2);
    local_220 = *(float *)(param_1 + 4);
    local_21c = *(float *)(param_1 + 6);
    local_1ec = (float *)ghidra_f2p(SQRT(local_220 * local_220 + local_21c * local_21c + local_224 * local_224))
    ;
    FUN_00436ce0(&local_218,&local_224);
    iVar9 = FUN_00b3d350();
    iVar9 = (**(code **)(**(int **)(iVar9 + 0x24) + 0xc))((void *)(*(int *)(iVar9 + 0x24)));
    fVar10 = FUN_00f927c0(iVar9,&local_224);
    local_20c = (float *)ghidra_f2p((float)fVar10);
    local_1f0 = (float *)ghidra_f2p((*(float *)(iVar9 + 0x3c) * *(float *)(iVar9 + 0x38) +
                         *(float *)(iVar9 + 0x34)));
    ppfVar7 = &local_20c;
    if ((float)fVar10 <= ghidra_p2f((void *)(local_1f0))) {
      ppfVar7 = &local_1f0;
    }
    fVar11 = ghidra_p2f((void *)(*ppfVar7)) + 0.1;
    if (ghidra_p2f((void *)(local_1ec)) < fVar11) {
      local_224 = local_218 * fVar11;
      local_220 = local_214 * fVar11;
      local_21c = local_210 * fVar11;
    }
    local_208 = local_218;
    local_204 = local_214;
    local_200 = local_210;
    local_218 = *(float *)((int)this + 0x54) - local_224;
    local_214 = *(float *)((int)this + 0x58) - local_220;
    local_210 = *(float *)((int)this + 0x5c) - local_21c;
    FUN_00449c20(&local_1fc,&local_218);
    FUN_0069b600(afStack_1e8,&local_1fc,&local_208);
    pfVar6 = FUN_004a9b40(afStack_b4,afStack_1e8);
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 6;
    *(float *)(param_1 + 2) = local_224;
    *(float *)(param_1 + 4) = local_220;
    *(float *)(param_1 + 6) = local_21c;
    param_1[1] = param_1[1] + 2;
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) - *(float *)((int)this + 0x10c);
    break;
  case 2: ;
    local_1f0 = (float *)ghidra_f2p((*(float *)((int)this + 0xf0) - *(float *)((int)this + 0x1ac)));
    pfVar6 = FUN_004a9b40(local_6c,(float *)((int)this + 0x140));
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 2;
    param_1[1] = param_1[1] + 1;
    fVar12 = *(float *)(param_1 + 8) * 0.0;
    fVar11 = *(float *)(param_1 + 8) * ghidra_p2f((void *)(local_1f0));
    *(float *)(param_1 + 2) =
         *(float *)(param_1 + 2) +
         *(float *)(param_1 + 0x16) * fVar12 + *(float *)(param_1 + 0x10) * fVar11 +
         *(float *)(param_1 + 10) * fVar12;
    *(float *)(param_1 + 4) =
         *(float *)(param_1 + 0x18) * fVar12 + *(float *)(param_1 + 0x12) * fVar11 +
         *(float *)(param_1 + 0xc) * fVar12 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 6) =
         *(float *)(param_1 + 0x1a) * fVar12 + *(float *)(param_1 + 0x14) * fVar11 +
         *(float *)(param_1 + 0xe) * fVar12 + *(float *)(param_1 + 6);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    break;
  case 3: ;
    local_218 = *(float *)((int)this + 0x54) - *(float *)((int)this + 0x2dc);
    local_214 = *(float *)((int)this + 0x58) - *(float *)((int)this + 0x2e0);
    local_210 = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x2e4);
    pfVar8 = FUN_00449c20(local_1a8,&local_218);
    *(float *)((int)this + 0x118) = *pfVar8;
    pfVar6 = (float *)((int)this + 0x118);
    *(float *)((int)this + 0x11c) = pfVar8[1];
    *(float *)((int)this + 0x120) = pfVar8[2];
    local_224 = *(float *)((int)this + 0x124);
    local_220 = *(float *)((int)this + 0x128);
    local_21c = *(float *)((int)this + 300);
    if (ABS(local_21c * *(float *)((int)this + 0x120) + *(float *)((int)this + 0x11c) * local_220 +
            *pfVar6 * local_224) - 1.0 < 0.01) {
      local_224 = DAT_015a9424;
      local_220 = DAT_015a9428;
      local_21c = DAT_015a942c;
      if (ABS(DAT_015a9424 * *pfVar6 +
              *(float *)((int)this + 0x120) * DAT_015a942c +
              *(float *)((int)this + 0x11c) * DAT_015a9428) - 1.0 < 0.01) {
        local_224 = DAT_015a9418;
        local_220 = DAT_015a941c;
        local_21c = DAT_015a9420;
      }
    }
    local_218 = *(float *)((int)this + 0x120) * local_220 -
                *(float *)((int)this + 0x11c) * local_21c;
    local_214 = *pfVar6 * local_21c - *(float *)((int)this + 0x120) * local_224;
    local_210 = *(float *)((int)this + 0x11c) * local_224 - *pfVar6 * local_220;
    FUN_00449c20(&local_208,&local_218);
    local_218 = *(float *)((int)this + 0x11c) * local_200 -
                *(float *)((int)this + 0x120) * local_204;
    local_214 = *(float *)((int)this + 0x120) * local_208 - *pfVar6 * local_200;
    local_210 = *pfVar6 * local_204 - *(float *)((int)this + 0x11c) * local_208;
    pfVar8 = FUN_00449c20(local_1b4,&local_218);
    local_224 = *pfVar8;
    local_220 = pfVar8[1];
    local_21c = pfVar8[2];
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)((int)this + 0x2dc);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x2e0);
    uVar5 = *(undefined4 *)((int)this + 0x2e4);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    *(undefined4 *)(param_1 + 6) = uVar5;
    pfVar6 = FUN_0069b600(local_160,pfVar6,&local_224);
    pfVar6 = FUN_004a9b40(local_24,pfVar6);
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 2;
    param_1[1] = param_1[1] + 1;
    break;
  case 4: ;
    if ((*(char *)((int)this + 0x78) == '\x01') && (*(char *)((int)this + 0x109) == '\0')) {
      pfVar6 = (float *)((int)this + 0x54);
      FUN_00449c20(&local_224,pfVar6);
      pfVar8 = (float *)((int)this + 0x118);
      uVar5 = FUN_004232c0(pfVar8,(float *)&DAT_015a940c);
      if (((char)uVar5 != '\0') &&
         (ABS((*pfVar8 * local_224 +
              *(float *)((int)this + 0x120) * local_21c + *(float *)((int)this + 0x11c) * local_220)
              - 1.0) < 0.01)) {
        fVar11 = -DAT_015a941c;
        fVar12 = -DAT_015a9420;
        *pfVar8 = -DAT_015a9418;
        *(float *)((int)this + 0x11c) = fVar11;
        *(float *)((int)this + 0x120) = fVar12;
      }
      fVar10 = DistSq(*(float *)((int)this + 0x60),*(float *)((int)this + 100),
                            *(float *)((int)this + 0x68),*pfVar6,*(float *)((int)this + 0x58),
                            *(float *)((int)this + 0x5c));
      if ((float10)1 < fVar10) {
        local_218 = *(float *)((int)this + 0x60) - *pfVar6;
        local_214 = *(float *)((int)this + 100) - *(float *)((int)this + 0x58);
        local_210 = *(float *)((int)this + 0x68) - *(float *)((int)this + 0x5c);
        pfVar6 = FUN_00449c20(local_16c,&local_218);
        *pfVar8 = *pfVar6;
        *(float *)((int)this + 0x11c) = pfVar6[1];
        *(float *)((int)this + 0x120) = pfVar6[2];
      }
      local_218 = local_220 * *(float *)((int)this + 0x120) -
                  local_21c * *(float *)((int)this + 0x11c);
      local_214 = local_21c * *pfVar8 - local_224 * *(float *)((int)this + 0x120);
      local_210 = local_224 * *(float *)((int)this + 0x11c) - local_220 * *pfVar8;
      FUN_00449c20(&local_208,&local_218);
      local_218 = local_204 * local_21c - local_200 * local_220;
      local_214 = local_224 * local_200 - local_208 * local_21c;
      local_210 = local_208 * local_220 - local_224 * local_204;
      pfVar6 = FUN_00449c20(local_190,&local_218);
      *pfVar8 = *pfVar6;
      *(float *)((int)this + 0x11c) = pfVar6[1];
      *(float *)((int)this + 0x120) = pfVar6[2];
      pfVar6 = FUN_0069b600(local_130,pfVar8,&local_224);
      *(float *)((int)this + 0x150) = *pfVar6;
      *(float *)((int)this + 0x154) = pfVar6[1];
      *(float *)((int)this + 0x158) = pfVar6[2];
      *(float *)((int)this + 0x15c) = pfVar6[3];
      if (*(char *)((int)this + 0x10a) != '\0') {
        *(float *)((int)this + 0x140) = *pfVar6;
        *(float *)((int)this + 0x144) = pfVar6[1];
        *(float *)((int)this + 0x148) = pfVar6[2];
        *(float *)((int)this + 0x14c) = pfVar6[3];
        *(float *)((int)this + 0x130) = *pfVar6;
        *(float *)((int)this + 0x134) = pfVar6[1];
        *(float *)((int)this + 0x138) = pfVar6[2];
        *(float *)((int)this + 0x13c) = pfVar6[3];
      }
    }
    local_20c = *(float **)((int)this + 0xf0);
    if ((ghidra_p2f((void *)(local_20c)) == 0.0) && (*(char *)((int)this + 0x78) == '\x01')) {
      local_20c = (float *)0x41200000;
    }
    pfVar6 = FUN_004a9b40(local_120,(float *)((int)this + 0x140));
    pfVar8 = (float *)(param_1 + 10);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *param_1 = *param_1 | 2;
    param_1[1] = param_1[1] + 1;
    FUN_004099b0(param_1);
    FUN_005a2d90(param_1,*(float *)((int)this + 0x30));
    FUN_006b9050(param_1,*(float *)((int)this + 0x44));
    fVar12 = -ghidra_p2f((void *)(local_20c)) * *(float *)(param_1 + 8);
    fVar11 = *(float *)(param_1 + 8) * 0.0;
    *(float *)(param_1 + 2) =
         *(float *)(param_1 + 0x16) * fVar11 + *(float *)(param_1 + 0x10) * fVar12 +
         fVar11 * *(float *)(param_1 + 10) + *(float *)(param_1 + 2);
    *(float *)(param_1 + 4) =
         *(float *)(param_1 + 0x18) * fVar11 + *(float *)(param_1 + 0x12) * fVar12 +
         *(float *)(param_1 + 0xc) * fVar11 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 6) =
         *(float *)(param_1 + 0x1a) * fVar11 + *(float *)(param_1 + 0x14) * fVar12 +
         *(float *)(param_1 + 0xe) * fVar11 + *(float *)(param_1 + 6);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    fVar11 = *(float *)((int)this + 0x58);
    fVar12 = *(float *)((int)this + 0x5c);
    *(float *)(param_1 + 2) = *(float *)((int)this + 0x54) + *(float *)(param_1 + 2);
    *(float *)(param_1 + 4) = fVar11 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 6) = fVar12 + *(float *)(param_1 + 6);
    *param_1 = *param_1 | 4;
    param_1[1] = param_1[1] + 1;
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) - *(float *)((int)this + 0x10c);
    if (*(char *)((int)this + 0x78) == '\x01') {
      local_224 = *(float *)(param_1 + 2);
      local_220 = *(float *)(param_1 + 4);
      local_21c = *(float *)(param_1 + 6);
      local_1f0 = (float *)ghidra_f2p(SQRT(local_21c * local_21c + local_220 * local_220 +
                                local_224 * local_224));
      FUN_00436ce0(&local_218,&local_224);
      iVar9 = FUN_00b3d350();
      iVar9 = (**(code **)(**(int **)(iVar9 + 0x24) + 0xc))((void *)(*(int *)(iVar9 + 0x24)));
      fVar10 = FUN_00f927c0(iVar9,&local_224);
      local_20c = (float *)ghidra_f2p((float)fVar10);
      local_1ec = (float *)ghidra_f2p((*(float *)(iVar9 + 0x3c) * *(float *)(iVar9 + 0x38) +
                           *(float *)(iVar9 + 0x34)));
      ppfVar7 = &local_20c;
      if ((float)fVar10 <= ghidra_p2f((void *)(local_1ec))) {
        ppfVar7 = &local_1ec;
      }
      fVar11 = ghidra_p2f((void *)(*ppfVar7)) + 0.1;
      if (ghidra_p2f((void *)(local_1f0)) < fVar11) {
        local_224 = local_218 * fVar11;
        local_220 = local_214 * fVar11;
        local_21c = local_210 * fVar11;
      }
      local_208 = local_218;
      local_204 = local_214;
      local_200 = local_210;
      local_218 = *(float *)((int)this + 0x54) - local_224;
      local_214 = *(float *)((int)this + 0x58) - local_220;
      local_210 = *(float *)((int)this + 0x5c) - local_21c;
      FUN_00449c20(&local_1fc,&local_218);
      FUN_0069b600(afStack_1e8,&local_1fc,&local_208);
      pfVar6 = FUN_004a9b40(afStack_90,afStack_1e8);
      pfVar8 = (float *)(param_1 + 10);
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar8 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar8 = pfVar8 + 1;
      }
      *param_1 = *param_1 | 6;
      *(float *)(param_1 + 2) = local_224;
      param_1[1] = param_1[1] + 2;
      *(float *)(param_1 + 4) = local_220;
      *(float *)(param_1 + 6) = local_21c;
    }
    break;
  default: ;
    goto switchD_00eb4438_default;
  }
  FUN_00537dc0((void *)((int)this + 0x174),param_1);
switchD_00eb4438_default: ;
  return;
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef afStack_1e8
#undef local_1d8
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1a8
#undef local_19c
#undef local_190
#undef local_184
#undef local_178
#undef local_16c
#undef local_160
#undef local_150
#undef local_140
#undef local_130
#undef local_120
#undef local_fc
#undef local_d8
#undef afStack_b4
#undef afStack_90
#undef local_6c
#undef local_48
#undef local_24
#undef DAT_015a940c
#undef DAT_015a9424
#undef DAT_015a9428
#undef DAT_015a942c
#define DAT_015a940c (*(int *)GIMG(0x15a940c))
#define DAT_015a9424 (*(int *)GIMG(0x15a9424))
#define DAT_015a9428 (*(int *)GIMG(0x15a9428))
#define DAT_015a942c (*(int *)GIMG(0x15a942c))

// FUN_00eb5480 @ 0x00eb5480 (SporeApp(V2).c:1701534) [ci_lift, frame]
#undef _DAT_015a93f0
#define _DAT_015a93f0 (*(undefined4 *)GIMG(0x15a93f0))
void FUN_00eb5480_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(float *)((int)this + 0xb4) < 1.0) {
    local_2c = *(float *)((int)this + 0xb4) + param_1;
    *(float *)((int)this + 0xb4) = local_2c;
    local_10 = *(float *)((int)this + 0x8c);
    local_c = *(float *)((int)this + 0x90);
    local_8 = *(float *)((int)this + 0x94);
    puVar1 = (undefined4 *)FUN_0069a9a0((void *)((int)this + 0x228),&local_20,local_2c);
    *(undefined4 *)((int)this + 0x8c) = *puVar1;
    *(undefined4 *)((int)this + 0x90) = puVar1[1];
    *(undefined4 *)((int)this + 0x94) = puVar1[2];
    fVar5 = *(float *)((int)this + 0x8c);
    local_18 = 1.0 / SQRT(fVar5 * fVar5 +
                          *(float *)((int)this + 0x90) * *(float *)((int)this + 0x90) +
                          *(float *)((int)this + 0x94) * *(float *)((int)this + 0x94));
    local_1c = *(float *)((int)this + 0x90) * local_18;
    local_20 = local_18 * fVar5;
    *(float *)((int)this + 0x8c) = local_18 * fVar5;
    local_18 = *(float *)((int)this + 0x94) * local_18;
    *(float *)((int)this + 0x90) = local_1c;
    *(float *)((int)this + 0x94) = local_18;
    fVar6 = 1.0 / param_1;
    local_c = (*(float *)((int)this + 0x90) - local_c) * fVar6;
    *(float *)((int)this + 0xbc) = local_c;
    local_10 = fVar6 * (*(float *)((int)this + 0x8c) - local_10);
    *(float *)((int)this + 0xb8) = local_10;
    fVar6 = (*(float *)((int)this + 0x94) - local_8) * fVar6;
    *(float *)((int)this + 0xc0) = fVar6;
    fVar5 = *(float *)((int)this + 0x8c) * local_10 + *(float *)((int)this + 0x90) * local_c +
            *(float *)((int)this + 0x94) * fVar6;
    local_10 = local_10 - fVar5 * *(float *)((int)this + 0x8c);
    local_c = local_c - fVar5 * *(float *)((int)this + 0x90);
    local_8 = fVar6 - fVar5 * *(float *)((int)this + 0x94);
    *(float *)((int)this + 0xb8) = local_10;
    *(float *)((int)this + 0xbc) = local_c;
    *(float *)((int)this + 0xc0) = local_8;
  }
  if (*(float *)((int)this + 0x160) < 1.0) {
    local_2c = *(float *)((int)this + 0x160) + param_1;
    *(float *)((int)this + 0x160) = local_2c;
    local_20 = *(float *)((int)this + 0x140);
    local_1c = *(float *)((int)this + 0x144);
    local_18 = *(float *)((int)this + 0x148);
    local_14 = *(float *)((int)this + 0x14c);
    puVar1 = (undefined4 *)FUN_0069aee0((void *)((int)this + 0x264),&local_10,local_2c);
    *(undefined4 *)((int)this + 0x140) = *puVar1;
    *(undefined4 *)((int)this + 0x144) = puVar1[1];
    *(undefined4 *)((int)this + 0x148) = puVar1[2];
    *(undefined4 *)((int)this + 0x14c) = puVar1[3];
    fVar5 = *(float *)((int)this + 0x140);
    fVar6 = 1.0 / SQRT(fVar5 * fVar5 + *(float *)((int)this + 0x144) * *(float *)((int)this + 0x144)
                       + *(float *)((int)this + 0x148) * *(float *)((int)this + 0x148) +
                       *(float *)((int)this + 0x14c) * *(float *)((int)this + 0x14c));
    *(float *)((int)this + 0x140) = fVar6 * fVar5;
    *(float *)((int)this + 0x144) = *(float *)((int)this + 0x144) * fVar6;
    *(float *)((int)this + 0x148) = fVar6 * *(float *)((int)this + 0x148);
    *(float *)((int)this + 0x14c) = fVar6 * *(float *)((int)this + 0x14c);
    local_4 = 1.0 / param_1;
    local_8 = (*(float *)((int)this + 0x148) - local_18) * local_4;
    *(float *)((int)this + 0x164) = local_4 * (*(float *)((int)this + 0x140) - local_20);
    *(float *)((int)this + 0x168) = (*(float *)((int)this + 0x144) - local_1c) * local_4;
    *(float *)((int)this + 0x16c) = local_8;
    local_4 = (*(float *)((int)this + 0x14c) - local_14) * local_4;
    *(float *)((int)this + 0x170) = local_4;
    fVar5 = *(float *)((int)this + 0x164) * *(float *)((int)this + 0x140) +
            *(float *)((int)this + 0x144) * *(float *)((int)this + 0x168) +
            *(float *)((int)this + 0x148) * local_8 + *(float *)((int)this + 0x14c) * local_4;
    local_10 = *(float *)((int)this + 0x164) - fVar5 * *(float *)((int)this + 0x140);
    local_c = *(float *)((int)this + 0x168) - fVar5 * *(float *)((int)this + 0x144);
    *(float *)((int)this + 0x164) = local_10;
    local_8 = local_8 - fVar5 * *(float *)((int)this + 0x148);
    local_4 = local_4 - fVar5 * *(float *)((int)this + 0x14c);
    *(float *)((int)this + 0x168) = local_c;
    *(float *)((int)this + 0x16c) = local_8;
    *(float *)((int)this + 0x170) = local_4;
  }
  if (*(float *)((int)this + 0xf8) < 1.0) {
    local_2c = *(float *)((int)this + 0xf8) + param_1;
    *(float *)((int)this + 0xf8) = local_2c;
    local_28 = *(float *)((int)this + 0xf0);
    fVar3 = FUN_0069a5f0((undefined4 *)((int)this + 0x1b0),local_2c);
    *(float *)((int)this + 0xf0) = (float)fVar3;
    *(float *)((int)this + 0xfc) = ((float)fVar3 - local_28) / param_1;
  }
  if (*(float *)((int)this + 0x38) < 1.0) {
    local_28 = *(float *)((int)this + 0x38) + param_1;
    *(float *)((int)this + 0x38) = local_28;
    local_2c = *(float *)((int)this + 0x30);
    fVar3 = FUN_0069a5f0((undefined4 *)((int)this + 0x1ec),local_28);
    local_28 = (float)fVar3;
    *(float *)((int)this + 0x30) = (float)fVar3;
    *(float *)((int)this + 0x3c) = ((float)fVar3 - local_2c) / param_1;
  }
  fVar3 = (float10)param_1;
  if (*(float *)((int)this + 0x24) < 1.0) {
    fVar5 = *(float *)((int)this + 0x24) + param_1;
    local_28 = (1.0 - fVar5) * _DAT_015a93f0;
    *(float *)((int)this + 0x24) = fVar5;
    local_24 = *(float *)((int)this + 0x1c);
    pfVar2 = &local_28;
    if (local_28 <= param_1) {
      pfVar2 = &param_1;
    }
    local_2c = 0.0;
    fVar4 = BezierEval((float *)((int)this + 0x1c),(float *)((int)this + 0x28),
                         (float *)((int)this + 0x20),&local_2c,*pfVar2,param_1);
    *(float *)((int)this + 0x1c) = (float)fVar4;
    fVar3 = (float10)param_1;
    *(float *)((int)this + 0x28) = (float)((fVar4 - (float10)local_24) / fVar3);
  }
  if (*(float *)((int)this + 0xd0) < 1.0) {
    local_2c = *(float *)((int)this + 200);
    fVar5 = *(float *)((int)this + 0xd0) + param_1;
    local_24 = 1.0 - fVar5;
    *(float *)((int)this + 0xd0) = fVar5;
    pfVar2 = &local_24;
    if (local_24 <= param_1) {
      pfVar2 = &param_1;
    }
    local_28 = 0.0;
    fVar3 = BezierEval((float *)((int)this + 200),(float *)((int)this + 0xd4),
                         (float *)((int)this + 0xcc),&local_28,*pfVar2,(float)fVar3);
    *(float *)((int)this + 200) = (float)fVar3;
    *(float *)((int)this + 0xd4) = (float)((fVar3 - (float10)local_2c) / (float10)param_1);
  }
  fVar5 = *(float *)((int)this + 200);
  *(float *)((int)this + 0x54) = fVar5 * *(float *)((int)this + 0x8c);
  *(float *)((int)this + 0x58) = *(float *)((int)this + 0x90) * fVar5;
  *(float *)((int)this + 0x5c) = *(float *)((int)this + 0x94) * fVar5;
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
#undef local_8
#undef local_4
#undef _DAT_015a93f0

// FUN_00eb5b70 @ 0x00eb5b70 (SporeApp(V2).c:1701688) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00eb5b70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_3;
    piVar2[4] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eb5c00 @ 0x00eb5c00 (SporeApp(V2).c:1701719) [frame]
float * FUN_00eb5c00(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  fVar4 = *param_2;
  fVar11 = 1.0 / SQRT(fVar4 * fVar4 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar12 = fVar4 * fVar11;
  fVar5 = param_2[2] * fVar11;
  fVar11 = param_2[1] * fVar11;
  local_10 = *param_3;
  fVar6 = 1.0 / SQRT(local_10 * local_10 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  local_10 = local_10 * fVar6;
  fVar13 = param_3[2] * fVar6 + fVar5;
  fVar7 = param_3[1] * fVar6 + fVar11;
  fVar9 = local_10 + fVar12;
  fVar6 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar13 * fVar13);
  if (1.5258789e-05 <= fVar6) {
    fVar6 = 1.0 / fVar6;
    fVar13 = fVar13 * fVar6;
    fVar7 = fVar7 * fVar6;
    fVar6 = fVar6 * fVar9;
    fVar9 = fVar13 * fVar11 - fVar7 * fVar5;
    fVar8 = fVar6 * fVar5 - fVar13 * fVar12;
    fVar10 = fVar7 * fVar12 - fVar6 * fVar11;
    local_c = param_4[1];
    fVar4 = *param_4;
    fVar7 = fVar6 * fVar12 + fVar13 * fVar5 + fVar7 * fVar11;
    fVar11 = param_4[2];
    fVar6 = param_4[3];
    bVar3 = DAT_015a93f4 != '\0';
    fVar5 = param_4[3];
    *param_1 = fVar7 * fVar4 + fVar9 * fVar6 + (fVar11 * fVar8 - local_c * fVar10);
    param_1[1] = local_c * fVar7 + fVar8 * fVar6 + (fVar10 * fVar4 - fVar11 * fVar9);
    param_1[2] = fVar11 * fVar7 + fVar10 * fVar6 + (local_c * fVar9 - fVar8 * fVar4);
    param_1[3] = fVar7 * fVar5 - (fVar11 * fVar10 + local_c * fVar8 + fVar4 * fVar9);
    if ((bVar3) && (iVar1 = FUN_00f48aa0(), iVar1 != 0)) {
      pfVar2 = (float *)FUN_00f9c960(&local_10,param_3,param_1);
      *param_1 = *pfVar2;
      param_1[1] = pfVar2[1];
      param_1[2] = pfVar2[2];
      param_1[3] = pfVar2[3];
    }
    return param_1;
  }
  fVar4 = fVar4 - *param_5;
  fVar13 = param_2[2] - param_5[2];
  fVar7 = param_2[1] - param_5[1];
  fVar6 = 1.0 / SQRT(fVar7 * fVar7 + fVar13 * fVar13 + fVar4 * fVar4);
  fVar9 = fVar7 * fVar6 * fVar5 - fVar13 * fVar6 * fVar11;
  fVar13 = fVar13 * fVar6 * fVar12 - fVar5 * fVar6 * fVar4;
  fVar4 = fVar6 * fVar4 * fVar11 - fVar7 * fVar6 * fVar12;
  local_40 = fVar4 * fVar11 - fVar13 * fVar5;
  local_38 = fVar13 * fVar12 - fVar9 * fVar11;
  local_3c = fVar5 * fVar9 - fVar4 * fVar12;
  if (SQRT(local_3c * local_3c + local_38 * local_38 + local_40 * local_40) < 1.5258789e-05) {
    fVar6 = fVar5 * 0.0;
    local_40 = fVar11 * 0.0 - fVar6;
    fVar4 = fVar12 * 0.0;
    local_3c = fVar5 - fVar4;
    local_38 = fVar4 - fVar11;
    if (SQRT(local_3c * local_3c + local_38 * local_38 + local_40 * local_40) < 1.5258789e-05) {
      local_40 = fVar11 - fVar6;
      local_3c = fVar6 - fVar12;
      local_38 = fVar4 - fVar11 * 0.0;
    }
  }
  fVar4 = param_4[1];
  fVar11 = *param_4;
  fVar9 = 1.0 / SQRT(local_40 * local_40 + local_38 * local_38 + local_3c * local_3c);
  local_3c = local_3c * fVar9;
  local_38 = local_38 * fVar9;
  fVar6 = param_4[2];
  fVar9 = fVar9 * local_40;
  fVar5 = param_4[3];
  fVar7 = param_4[3];
  *param_1 = fVar11 * 0.0 + fVar9 * fVar5 + (fVar6 * local_3c - fVar4 * local_38);
  param_1[1] = fVar4 * 0.0 + local_3c * fVar5 + (local_38 * fVar11 - fVar6 * fVar9);
  param_1[2] = fVar6 * 0.0 + local_38 * fVar5 + (fVar4 * fVar9 - local_3c * fVar11);
  param_1[3] = fVar7 * 0.0 - (fVar6 * local_38 + fVar4 * local_3c + fVar11 * fVar9);
  return param_1;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_c

// FUN_00eb6280 @ 0x00eb6280 (SporeApp(V2).c:1701822) [ci_lift, vcall_unknown_this]
void FUN_00eb6280_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00eb6280((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00eb62c0 @ 0x00eb62c0 (SporeApp(V2).c:1701841) [code_label]
undefined4 * FUN_00eb62c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00eb6315();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00eb6315;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00eb6315: ;
  FUN_00eb5b70(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00eb6350 @ 0x00eb6350 (SporeApp(V2).c:1701884) [frame]
void FUN_00eb6350(void *this, undefined4 param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (1.0 <= param_2) {
    local_24 = 1.0;
  }
  else {
    local_24 = param_2;
    param_2 = 1.0;
  }
  fVar4 = 0.0;
  if (0.0 <= local_24) {
    fVar4 = local_24;
  }
  if (param_2 <= fVar4) {
    fVar4 = param_2;
  }
  *(float *)((int)this + 0x30) = fVar4;
  if (param_3 != '\0') {
    if (0.25 <= fVar4) {
      if (0.75 <= fVar4) {
        fVar4 = (1.3333334 - (fVar4 - 0.75) * 2.6666667) * (fVar4 - 0.75) + 0.8333333;
      }
      else {
        fVar4 = (fVar4 - 0.25) * 1.3333334 + 0.16666667;
      }
    }
    else {
      fVar4 = fVar4 * fVar4 * 2.6666667;
    }
    *(float *)((int)this + 0x30) = fVar4;
  }
  pfVar3 = FUN_005b2500(local_10,this,(float *)((int)this + 0x20),*(float *)((int)this + 0x30));
  fVar4 = pfVar3[1];
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[3];
  *(float *)((int)this + 0x10) = *pfVar3;
  *(float *)((int)this + 0x14) = fVar4;
  *(float *)((int)this + 0x18) = fVar1;
  *(float *)((int)this + 0x1c) = fVar2;
  return;
}
#undef local_24
#undef local_10

// cGameCinematicsCameraController_dtor_cGameCinematicsCameraController @ 0x00eb6490 (SporeApp(V2).c:1701936) [ci_lift, vcall_unknown_this]
void FUN_00eb6490_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014886a8;
  param_1[1] = &PTR_LAB_01488698;
  param_1[2] = &PTR_LAB_01488694;
  FUN_00eb6280((undefined4 *)param_1[0xbf]);
  iVar1 = param_1[0xb2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xad];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x9e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x99];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x94];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x80];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x76];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x71];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00eb6760 @ 0x00eb6760 (SporeApp(V2).c:1702016) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00eb6760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *unaff_EDI;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define apiStack_20 GHIDRA_FARR(int *, [3], 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  this = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  FUN_007c3d30(this,apiStack_20,&fStack_38,(undefined4 *)0x0,(undefined4 *)0x0);
  piVar3 = *(int **)(param_1 + 0x2f8);
  if (piVar3 != (int *)(param_1 + 0x2f4)) {
    do {
      piVar7 = (int *)piVar3[4];
      if ((piVar7 != (int *)0x0) && (iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xce9f6639), iVar4 != 0))
      {
        *(undefined1 *)(*(int *)(iVar4 + 0xb54) + 100) = 1;
        *(undefined1 *)(iVar4 + 0xf90) = 1;
      }
      if (piVar7[5] != 0) {
        (**(code **)(*(int *)piVar7[5] + 0x10))(1);
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)(param_1 + 0x2f4));
  }
  FUN_00eb6280(*(undefined4 **)(param_1 + 0x2fc));
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined1 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  iVar4 = param_1 + 0x2f4;
  *(int *)iVar4 = iVar4;
  *(int *)(param_1 + 0x2f8) = iVar4;
  fVar1 = *(float *)(param_1 + 0x54);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                     *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c) + 1e-08);
  fStack_2c = (fVar1 * fVar2 + *(float *)(param_1 + 0x54)) - fStack_38;
  fStack_28 = (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58) * fVar2) - fStack_34;
  piStack_24 = (int *)ghidra_f2p(((*(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x5c) * fVar2) - fStack_30
                      ));
  FUN_00b3d4d0();
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar3 = (int *)FUN_00b3d240();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), apiStack_20,&fStack_2c,&uStack_14,4);
  piVar7 = piStack_24;
  piVar3 = piStack_24;
  piVar6 = apiStack_20[0];
  if (piStack_24 != apiStack_20[0]) {
    do {
      piVar3 = (int *)*piVar7;
      if ((((piVar3 == (int *)0x0) ||
           ((iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xce9f6639), iVar4 == 0 &&
            (iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xaeb336b4), iVar4 == 0)))) &&
          ((piVar3[0x14] & 0x200U) == 0)) &&
         ((uVar5 = FUN_00adb360(unaff_EDI,(int)piVar3), (char)uVar5 == '\0' &&
          (piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b), piVar3 != (int *)0x0)))) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xce9f6639);
        if (iVar4 != 0) {
          *(undefined1 *)(*(int *)(iVar4 + 0xb54) + 100) = 0;
          *(undefined1 *)(iVar4 + 0xf90) = 0;
        }
        if (piVar3[5] != 0) {
          (**(code **)(*(int *)piVar3[5] + 0x10))(0);
        }
        (**(code **)*piVar3)((void *)(piVar3));
        unaff_EDI = (void *)((uint)unaff_EDI & 0xffffff00);
        FUN_00eb62c0((void *)(param_1 + 0x2f0),(undefined4 *)&stack0xffffffac,
                     (uint *)&stack0xffffffa8);
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar7 = piVar7 + 1;
      piVar3 = piStack_24;
      piVar6 = apiStack_20[0];
    } while (piVar7 != apiStack_20[0]);
  }
  for (; piVar3 < piVar6; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    FUN_00f47380((int)piStack_24);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef piStack_24
#undef apiStack_20
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_00eb6a10 @ 0x00eb6a10 (SporeApp(V2).c:1702122) [vcall_this]
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
undefined4 * FUN_00eb6a10(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_014886a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01488698;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01488694;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x100) = 0xbf800000;
  *(undefined4 *)((int)this + 0x104) = 0xbf800000;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x14) = 4;
  *(undefined1 *)((int)this + 0x108) = 0;
  *(undefined1 *)((int)this + 0x109) = 0;
  *(undefined1 *)((int)this + 0x10a) = 0;
  *(undefined1 *)((int)this + 0x10b) = 1;
  *(undefined4 *)((int)this + 0x110) = 1000;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined2 *)((int)this + 0x176) = 0;
  *(undefined2 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = DAT_016c7284;
  *(undefined4 *)((int)this + 0x17c) = DAT_016c7288;
  *(undefined4 *)((int)this + 0x180) = DAT_016c728c;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x188),&DAT_016c7304);
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x254) = 0;
  *(undefined4 *)((int)this + 600) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x278) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 *)((int)this + 0x280) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x290) = 0;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 0;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2c8) = 0;
  *(undefined4 *)((int)this + 0x2cc) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0;
  *(undefined4 *)((int)this + 0x2e8) = 0x442f0000;
  iVar1 = (int)this + 0x2f4;
  *(undefined4 *)((int)this + 0x2ec) = 0x42f00000;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x300) = 0;
  *(int *)((int)this + 0x2f8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined1 *)((int)this + 0x300) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  return this;
}
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))

// FUN_00eb6c70 @ 0x00eb6c70 (SporeApp(V2).c:1702216)
undefined4 * FUN_00eb6c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cGameCinematicsCameraController_dtor_cGameCinematicsCameraController(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eb6c90 @ 0x00eb6c90 (SporeApp(V2).c:1702228) [ci_lift, frame]
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#undef DAT_016c7aa4
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eb6c90_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_1 == 0) {
    return;
  }
  if (0.0 < *(float *)((int)this + 0xdc)) {
    FUN_007c5350(param_2,*(float *)((int)this + 0xdc) * 57.29578);
  }
  if (0.0 < *(float *)((int)this + 0x100)) {
    FUN_007c4ba0(param_2,*(float *)((int)this + 0x100));
  }
  if (0.0 < *(float *)((int)this + 0x104)) {
    FUN_007c4bc0(param_2,*(float *)((int)this + 0x104));
  }
  local_34 = DAT_016c7284;
  local_30 = DAT_016c7288;
  local_38[1] = 0;
  local_2c = DAT_016c728c;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016c7304);
  FUN_00eb4420(this,local_38);
  FUN_007c4d00(param_2,local_38);
  *(int *)((int)this + 0x114) = *(int *)((int)this + 0x114) + param_1;
  fVar1 = (float)*(int *)((int)this + 0x114);
  if (*(int *)((int)this + 0x114) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)((int)this + 0x110);
  if (*(int *)((int)this + 0x110) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_48 = fVar1 / fVar2;
  if (fVar1 / fVar2 <= 0.0) {
    local_48 = 0.0;
  }
  if (1.0 <= local_48) {
    local_48 = 1.0;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)((int)this + 0x110);
  if (*(int *)((int)this + 0x110) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar3 = *(int *)((int)this + 0x14);
  if (iVar3 == 2) {
    FUN_00eb3250((void *)((int)this + 0xec),param_1,local_48,*(char *)((int)this + 0x108));
    FUN_00eb6350((void *)((int)this + 0x130),param_1,local_48,*(char *)((int)this + 0x108));
  }
  else {
    if (iVar3 == 3) {
      puVar4 = (undefined4 *)FUN_0069a9a0((void *)((int)this + 0x2a0),local_54,local_48);
      *(undefined4 *)((int)this + 0x2dc) = *puVar4;
      *(undefined4 *)((int)this + 0x2e0) = puVar4[1];
      *(undefined4 *)((int)this + 0x2e4) = puVar4[2];
    }
    else {
      if (iVar3 == 1) {
        FUN_00eb5480(this,fVar1 / fVar2);
        goto LAB_00eb6f51;
      }
      if (iVar3 != 0) {
        FUN_00eb3340((void *)((int)this + 0x18),param_1,local_48,*(char *)((int)this + 0x108));
        FUN_00eb3340((void *)((int)this + 0x2c),param_1,local_48,*(char *)((int)this + 0x108));
        FUN_00eb3340((void *)((int)this + 0x40),param_1,local_48,*(char *)((int)this + 0x108));
      }
      FUN_00eb3250((void *)((int)this + 0xec),param_1,local_48,*(char *)((int)this + 0x108));
      FUN_00eb6350((void *)((int)this + 0x130),param_1,local_48,*(char *)((int)this + 0x108));
    }
    FUN_00eb3490((void *)((int)this + 0x54),param_1,local_48,*(char *)((int)this + 0x108));
  }
LAB_00eb6f51: ;
  fVar1 = *(float *)((int)this + 0xdc);
  if ((fVar1 != -1.0) || (fVar2 = *(float *)((int)this + 0xe0), fVar2 <= 0.0)) {
    if ((*(float *)((int)this + 0xe0) != -1.0) || (fVar1 <= 0.0)) {
      FUN_00eb3250((void *)((int)this + 0xd8),param_1,local_48,*(char *)((int)this + 0x108));
    }
    else {
      *(float *)((int)this + 0xe0) = fVar1;
      *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0xdc);
    }
  }
  else {
    *(float *)((int)this + 0xdc) = fVar2;
    *(float *)((int)this + 0xd8) = fVar2;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 == &DAT_01654c10) && (*(int *)(DAT_016c7aa4 + 0xcc) == 2)) {
    FUN_00eb6760((int)this);
  }
  return;
}
#undef local_54
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#undef DAT_016c7aa4
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eb7040 @ 0x00eb7040 (SporeApp(V2).c:1702341)
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
void FUN_00eb7040(void *this, undefined4 *param_1, uint param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *this_00;
  int *this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  uint local_14;
  
  if (((param_3 == DAT_016c7284) && (param_4 == DAT_016c7288)) && (param_5 == DAT_016c728c)) {
    local_14 = param_2;
  }
  else {
    local_14 = param_2 + 1;
  }
  this_00 = (int *)((int)this + 0x2b4);
  FUN_00473810(this_00,local_14);
  this_01 = (int *)((int)this + 0x2a0);
  FUN_004afc80(this_01,local_14);
  FUN_00473810((void *)((int)this + 0x2c8),local_14);
  iVar5 = 0;
  if (3 < (int)param_2) {
    fVar11 = (float)(int)(param_2 - 1);
    iVar9 = 4 - (int)param_1;
    iVar3 = -(int)param_1;
    iVar10 = iVar3 + -0x14;
    local_14 = 2;
    puVar4 = param_1 + 5;
    do {
      iVar8 = *this_00;
      uVar1 = puVar4[-4];
      uVar2 = puVar4[-3];
      *(undefined4 *)((int)puVar4 + iVar8 + iVar10) = puVar4[-5];
      *(undefined4 *)((int)puVar4 + iVar8 + 4 + iVar10) = uVar1;
      *(undefined4 *)((int)puVar4 + iVar8 + 8 + iVar10) = uVar2;
      *(float *)(*this_01 + iVar5 * 4) = (float)iVar5 / fVar11;
      iVar8 = *(int *)((int)this + 0x2c8);
      *(float *)((int)puVar4 + iVar8 + iVar10) = DAT_016c7284;
      *(float *)((int)puVar4 + iVar8 + 4 + iVar10) = DAT_016c7288;
      *(float *)((int)puVar4 + iVar8 + 8 + iVar10) = DAT_016c728c;
      uVar1 = puVar4[-1];
      uVar2 = *puVar4;
      iVar8 = *this_00;
      *(undefined4 *)((int)puVar4 + iVar8 + iVar3 + -8) = puVar4[-2];
      *(undefined4 *)((int)puVar4 + iVar8 + iVar3 + -4) = uVar1;
      *(undefined4 *)((int)puVar4 + iVar8 + iVar3) = uVar2;
      *(float *)(*this_01 + 4 + iVar5 * 4) = (float)(int)(local_14 + -1) / fVar11;
      pfVar6 = (float *)((int)puVar4 + *(int *)((int)this + 0x2c8) + iVar3 + -8);
      *pfVar6 = DAT_016c7284;
      pfVar6[1] = DAT_016c7288;
      pfVar6[2] = DAT_016c728c;
      uVar1 = puVar4[2];
      uVar2 = puVar4[3];
      iVar8 = *this_00;
      *(undefined4 *)((int)puVar4 + iVar8 + iVar9) = puVar4[1];
      *(undefined4 *)((int)puVar4 + iVar8 + 4 + iVar9) = uVar1;
      *(undefined4 *)((int)puVar4 + iVar8 + 8 + iVar9) = uVar2;
      *(float *)(*this_01 + 8 + iVar5 * 4) = (float)(int)local_14 / fVar11;
      pfVar6 = (float *)((int)puVar4 + *(int *)((int)this + 0x2c8) + iVar9);
      *pfVar6 = DAT_016c7284;
      pfVar6[1] = DAT_016c7288;
      pfVar6[2] = DAT_016c728c;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      puVar7 = (undefined4 *)((int)puVar4 + *this_00 + (0x10 - (int)param_1));
      *puVar7 = puVar4[4];
      puVar7[1] = uVar1;
      puVar7[2] = uVar2;
      iVar8 = local_14 + 1;
      local_14 = local_14 + 4;
      *(float *)(*this_01 + 0xc + iVar5 * 4) = (float)iVar8 / fVar11;
      pfVar6 = (float *)((int)puVar4 + *(int *)((int)this + 0x2c8) + (0x10 - (int)param_1));
      *pfVar6 = DAT_016c7284;
      pfVar6[1] = DAT_016c7288;
      pfVar6[2] = DAT_016c728c;
      iVar5 = iVar5 + 4;
      puVar4 = puVar4 + 0xc;
    } while (iVar5 < (int)(param_2 - 3));
  }
  if (iVar5 < (int)param_2) {
    puVar4 = param_1 + iVar5 * 3 + 2;
    do {
      uVar1 = puVar4[-1];
      uVar2 = *puVar4;
      puVar7 = (undefined4 *)((int)puVar4 + *this_00 + (-8 - (int)param_1));
      *puVar7 = puVar4[-2];
      puVar7[1] = uVar1;
      puVar7[2] = uVar2;
      *(float *)(*this_01 + iVar5 * 4) = (float)iVar5 / (float)(int)(param_2 - 1);
      pfVar6 = (float *)((int)puVar4 + *(int *)((int)this + 0x2c8) + (-8 - (int)param_1));
      *pfVar6 = DAT_016c7284;
      pfVar6[1] = DAT_016c7288;
      pfVar6[2] = DAT_016c728c;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 3;
    } while (iVar5 < (int)param_2);
  }
  if (((param_3 != DAT_016c7284) || (param_4 != DAT_016c7288)) || (param_5 != DAT_016c728c)) {
    iVar5 = *this_00;
    iVar3 = param_2 * 0xc;
    *(float *)(iVar5 + iVar3) = param_3;
    *(float *)(iVar5 + 4 + iVar3) = param_4;
    *(float *)(iVar5 + iVar3 + 8) = param_5;
    *(undefined4 *)(*this_01 + param_2 * 4) = 0x3f800000;
    pfVar6 = (float *)(*(int *)((int)this + 0x2c8) + iVar3);
    *pfVar6 = DAT_016c7284;
    pfVar6[1] = DAT_016c7288;
    pfVar6[2] = DAT_016c728c;
  }
  FUN_0069a750(this_01);
  *(undefined4 *)((int)this + 0x2dc) = *param_1;
  *(undefined4 *)((int)this + 0x2e0) = param_1[1];
  *(undefined4 *)((int)this + 0x2e4) = param_1[2];
  return;
}
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))

// FUN_00eb73f0 @ 0x00eb73f0 (SporeApp(V2).c:1702471) [ci_lift, frame]
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#undef _DAT_016c7278
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
#define _DAT_016c7278 (*(undefined4 *)GIMG(0x16c7278))
void FUN_00eb73f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar6 = FUN_00f48aa0();
  if (iVar6 != 0) {
    fVar11 = (*(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xf4)) * 0.5;
    fVar12 = (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x34)) * 0.5;
    if ((_DAT_016c7278 & 1) == 0) {
      _DAT_016c7278 = _DAT_016c7278 | 1;
      DAT_016c7274 = -1.4835298;
    }
    local_30 = *(float *)(param_1 + 0x8c) * *(float *)(param_1 + 0x98) +
               *(float *)(param_1 + 0x90) * *(float *)(param_1 + 0x9c) +
               *(float *)(param_1 + 0x94) * *(float *)(param_1 + 0xa0);
    if (local_30 <= -1.0) {
      local_30 = -1.0;
    }
    if (1.0 <= local_30) {
      local_30 = 1.0;
    }
    fVar9 = FUN_00f987f0(iVar6);
    fVar10 = (float10)ghidra_CIacos();
    fVar13 = *(float *)(param_1 + 0x2ec);
    local_30 = (float)ABS(fVar10 * (float10)(float)fVar9);
    if ((float)ABS(fVar10 * (float10)(float)fVar9) <= fVar13) {
      local_30 = fVar13;
    }
    if (DAT_015a93fc <= local_30) {
      local_30 = DAT_015a93fc;
    }
    fVar13 = (local_30 - fVar13) / (DAT_015a93fc - fVar13);
    fVar13 = (3.0 - fVar13 * 2.0) * fVar13 * fVar13;
    if (fVar13 == 0.0) {
      *(undefined4 *)(param_1 + 0x14) = 4;
      *(undefined1 *)(param_1 + 0x78) = 1;
      return;
    }
    fVar4 = *(float *)(param_1 + 0x2e8);
    piVar1 = (int *)(param_1 + 0x1b0);
    fVar12 = (DAT_016c7274 - fVar12) * fVar13 + fVar12;
    FUN_0069d090(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 4) = 0x3f000000;
    piVar8 = (int *)(param_1 + 0x1c4);
    *(undefined4 *)(*piVar1 + 8) = 0x3f800000;
    FUN_004afc80(piVar8,3);
    *(undefined4 *)*piVar8 = *(undefined4 *)(param_1 + 0xf0);
    *(float *)(*piVar8 + 4) = (fVar4 - fVar11) * fVar13 + fVar11;
    piVar2 = (int *)(param_1 + 0x1d8);
    *(undefined4 *)(*piVar8 + 8) = *(undefined4 *)(param_1 + 0xf4);
    FUN_004afc80(piVar2,3);
    *(undefined4 *)*piVar2 = 0;
    *(undefined4 *)(*piVar2 + 8) = 0;
    FUN_0069a4c0(piVar1);
    piVar1 = (int *)(param_1 + 0x1ec);
    FUN_0069d090(piVar1);
    FUN_004afc80(piVar1,5);
    *(undefined4 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 4) = 0x3e19999a;
    *(undefined4 *)(*piVar1 + 8) = 0x3f000000;
    *(undefined4 *)(*piVar1 + 0xc) = 0x3f59999a;
    piVar8 = (int *)(param_1 + 0x200);
    *(undefined4 *)(*piVar1 + 0x10) = 0x3f800000;
    FUN_004afc80(piVar8,5);
    *(undefined4 *)*piVar8 = *(undefined4 *)(param_1 + 0x30);
    *(float *)(*piVar8 + 4) =
         (fVar12 - *(float *)(param_1 + 0x30)) * (float)0x3f333333 + *(float *)(param_1 + 0x30);
    *(float *)(*piVar8 + 8) = fVar12;
    *(float *)(*piVar8 + 0xc) =
         (fVar12 - *(float *)(param_1 + 0x34)) * (float)0x3f333333 + *(float *)(param_1 + 0x34);
    piVar2 = (int *)(param_1 + 0x214);
    *(undefined4 *)(*piVar8 + 0x10) = *(undefined4 *)(param_1 + 0x34);
    FUN_004afc80(piVar2,5);
    *(undefined4 *)*piVar2 = 0;
    *(undefined4 *)(*piVar2 + 0x10) = 0;
    FUN_0069a4c0(piVar1);
    piVar1 = (int *)(param_1 + 0x228);
    FUN_0069d100(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 4) = 0x3f000000;
    *(undefined4 *)(*piVar1 + 8) = 0x3f800000;
    piVar8 = (int *)(param_1 + 0x23c);
    FUN_00473810(piVar8,3);
    puVar7 = (undefined4 *)*piVar8;
    *puVar7 = *(undefined4 *)(param_1 + 0x8c);
    puVar7[1] = *(undefined4 *)(param_1 + 0x90);
    puVar7[2] = *(undefined4 *)(param_1 + 0x94);
    iVar6 = *piVar8;
    puVar7 = (undefined4 *)
             FUN_00b0fd00(&local_30,(float *)(param_1 + 0x8c),(float *)(param_1 + 0x98),0.5);
    *(undefined4 *)(iVar6 + 0xc) = *puVar7;
    *(undefined4 *)(iVar6 + 0x10) = puVar7[1];
    *(undefined4 *)(iVar6 + 0x14) = puVar7[2];
    iVar6 = *(int *)(param_1 + 0x23c);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(param_1 + 0xa0);
    piVar8 = (int *)(param_1 + 0x250);
    FUN_00473810(piVar8,3);
    puVar7 = (undefined4 *)*piVar8;
    *puVar7 = DAT_016c7284;
    puVar7[1] = DAT_016c7288;
    puVar7[2] = DAT_016c728c;
    iVar6 = *piVar8;
    *(undefined4 *)(iVar6 + 0x18) = DAT_016c7284;
    *(undefined4 *)(iVar6 + 0x1c) = DAT_016c7288;
    *(undefined4 *)(iVar6 + 0x20) = DAT_016c728c;
    FUN_0069a750(piVar1);
    fVar11 = DAT_015a93f8;
    iVar6 = *piVar8;
    *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x10) * DAT_015a93f8;
    *(float *)(iVar6 + 0xc) = fVar11 * *(float *)(iVar6 + 0xc);
    *(float *)(iVar6 + 0x14) = *(float *)(iVar6 + 0x14) * fVar11;
    pfVar3 = (float *)(param_1 + 0x140);
    if (*(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x15c) +
        *(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x158) +
        *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x154) +
        *(float *)(param_1 + 0x150) * *pfVar3 < 0.0) {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) ^ 0x80000000;
      *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) ^ 0x80000000;
      *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x158) ^ 0x80000000;
      *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) ^ 0x80000000;
    }
    local_30 = *(float *)(param_1 + 0x178);
    uStack_2c = *(undefined4 *)(param_1 + 0x17c);
    uStack_28 = *(undefined4 *)(param_1 + 0x180);
    FUN_00eb5c00(&fStack_20,*(float **)(param_1 + 0x23c),*(float **)(param_1 + 0x23c) + 3,pfVar3,
                 &local_30);
    if (*(float *)(param_1 + 0x144) * fStack_1c + *(float *)(param_1 + 0x148) * fStack_18 +
        *(float *)(param_1 + 0x14c) * fStack_14 + fStack_20 * *pfVar3 < 0.0) {
      fStack_20 = -fStack_20;
      fStack_1c = -fStack_1c;
      fStack_18 = -fStack_18;
      fStack_14 = -fStack_14;
    }
    piVar1 = (int *)(param_1 + 0x264);
    FUN_0069d150(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = 0;
    *(undefined4 *)(*piVar1 + 4) = 0x3f000000;
    *(undefined4 *)(*piVar1 + 8) = 0x3f800000;
    FUN_00b15a20((void *)(param_1 + 0x278),3);
    pfVar5 = *(float **)(param_1 + 0x278);
    *pfVar5 = *pfVar3;
    pfVar5[1] = *(float *)(param_1 + 0x144);
    pfVar5[2] = *(float *)(param_1 + 0x148);
    pfVar5[3] = *(float *)(param_1 + 0x14c);
    iVar6 = *(int *)(param_1 + 0x278);
    *(float *)(iVar6 + 0x10) = fStack_20;
    *(float *)(iVar6 + 0x14) = fStack_1c;
    *(float *)(iVar6 + 0x18) = fStack_18;
    *(float *)(iVar6 + 0x1c) = fStack_14;
    iVar6 = *(int *)(param_1 + 0x278);
    *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(param_1 + 0x154);
    *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(param_1 + 0x158);
    piVar8 = (int *)(param_1 + 0x28c);
    *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x15c);
    FUN_00b15a20(piVar8,3);
    puVar7 = (undefined4 *)*piVar8;
    *puVar7 = DAT_016c7290;
    puVar7[1] = DAT_016c7294;
    puVar7[2] = DAT_016c7298;
    puVar7[3] = DAT_016c729c;
    iVar6 = *piVar8;
    *(undefined4 *)(iVar6 + 0x20) = DAT_016c7290;
    *(undefined4 *)(iVar6 + 0x24) = DAT_016c7294;
    *(undefined4 *)(iVar6 + 0x28) = DAT_016c7298;
    *(undefined4 *)(iVar6 + 0x2c) = DAT_016c729c;
    FUN_0069ac00(piVar1);
    iVar6 = *piVar8;
    fVar11 = *(float *)(iVar6 + 0x14) * DAT_015a93f8;
    fVar12 = *(float *)(iVar6 + 0x18) * DAT_015a93f8;
    fVar13 = *(float *)(iVar6 + 0x1c) * DAT_015a93f8;
    *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x10) * DAT_015a93f8;
    *(float *)(iVar6 + 0x14) = fVar11;
    *(float *)(iVar6 + 0x18) = fVar12;
    *(float *)(iVar6 + 0x1c) = fVar13;
  }
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#undef _DAT_016c7278
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))

// FUN_00eb82c0 @ 0x00eb82c0 (SporeApp(V2).c:1702678)
undefined4 * FUN_00eb82c0(undefined4 *param_1)
{
  FUN_00657f70(param_1);
  *param_1 = &PTR_FUN_01488720;
  param_1[1] = &PTR_LAB_01488710;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  return param_1;
}

// Obj_Dtor @ 0x00eb8340 (SporeApp(V2).c:1702701) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eb8340_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x4c;
  *param_1 = &PTR_FUN_01488720;
  param_1[1] = &PTR_LAB_01488710;
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
  }
  iVar2 = 4;
  do {
    piVar1 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 4))();
  }
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 4))();
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 4))();
  }
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))();
  }
  if (param_1[0x42] != 0) {
    (**(code **)(*(int *)(param_1[0x42] + 0x10) + 4))((void *)(param_1[0x42] + 0x10));
  }
  FUN_006580b0(param_1);
  return;
}

// Obj_ClearAll @ 0x00eb8500 (SporeApp(V2).c:1702744) [vcall_this]
void Obj_ClearAll(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x10c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x110);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x114);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x118);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x11c);
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_006593c0(param_1);
  return;
}

// FUN_00eb85a0 @ 0x00eb85a0 (SporeApp(V2).c:1702788) [vcall_this]
void FUN_00eb85a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(int *)((int)this + 0x118) != 0) && (*(int **)((int)this + 100) != (int *)0x0)) {
    if (*(char *)((int)this + 0x135) != '\0') {
      (**(code **)(**(int **)((int)this + 100) + 0x7c))((void *)(*(int *)((int)this + 100)), 1,1);
    }
    (**(code **)(**(int **)((int)this + 0x118) + 0x7c))((void *)(*(int *)((int)this + 0x118)), 1,0);
  }
  FUN_006589d0(this,param_1);
  return;
}

// FUN_00eb85f0 @ 0x00eb85f0 (SporeApp(V2).c:1702803) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00eb85f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  char cVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = 0;
  cVar3 = '\0';
  if (param_1[0x42] != 0) {
    cVar3 = *(char *)(param_1[0x42] + 0x78);
    iVar1 = *(int *)(param_1[0x42] + 0x7c);
  }
  if (((int *)param_1[0x44] != (int *)0x0) && (param_1[0x45] != 0)) {
    if (cVar3 == '\0') {
      local_4 = param_1;
      (**(code **)(*(int *)param_1[0x44] + 0x7c))(1,0);
      return;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (10 < iVar1) {
      iVar1 = 10;
    }
    local_4 = (int *)0x0;
    piVar2 = (int *)FUN_008061c0((void *)param_1[8],iVar1 + 0x7d21870);
    FUN_00b5f950(&local_4,piVar2);
    piVar2 = local_4;
    if (local_4 != (int *)0x0) {
      FUN_008068d0((int *)param_1[0x45],(int)local_4,0);
      (**(code **)(*(int *)param_1[0x44] + 0x7c))(1,1);
                    // WARNING: Could not recover jumptable at 0x00eb8699. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
    FUN_008068d0((int *)param_1[0x45],0,0);
    (**(code **)(*(int *)param_1[0x44] + 0x7c))(1,0);
  }
  return;
}
#undef local_4

// FUN_00eb86e0 @ 0x00eb86e0 (SporeApp(V2).c:1702849)
undefined4 * FUN_00eb86e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  Obj_Dtor(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eb8700 @ 0x00eb8700 (SporeApp(V2).c:1702861) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eb8700_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_0065a070(param_1);
  if ((param_1[0x42] == 0) || (*(char *)(param_1[0x42] + 0x78) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x53d6fe30,'\x01');
  piVar1 = (int *)param_1[0x43];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x43] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 0x7c))(1,0);
    if (((int *)param_1[0x11] != (int *)0x0) && (bVar3)) {
      (**(code **)(*(int *)param_1[0x11] + 0x7c))(1,0);
      (**(code **)(*(int *)param_1[0x43] + 0x7c))(1,1);
      iVar2 = *(int *)param_1[0x43];
      uVar5 = (**(code **)(*(int *)param_1[0x11] + 0x3c))();
      (**(code **)(iVar2 + 0x80))(uVar5);
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ce01f8,'\x01');
  piVar1 = (int *)param_1[0x44];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x44] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ce0158,'\x01');
  piVar1 = (int *)param_1[0x45];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x45] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00eb85f0(param_1);
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ce6b98,'\x01');
  piVar1 = (int *)param_1[0x46];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x46] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 0x7c))(1,0);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ce1c3e,'\x01');
  piVar1 = (int *)param_1[0x47];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x47] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x76b8598,'\x01');
  piVar1 = (int *)param_1[0x48];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x48] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ee1060,'\x01');
  piVar1 = (int *)param_1[0x49];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x49] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x797c930,'\x01');
  piVar1 = (int *)param_1[0x4a];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x4a] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ee1050,'\x01');
  piVar1 = (int *)param_1[0x4b];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x4b] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  if ((int *)param_1[0x19] != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)param_1[0x19] + 0x28))();
    if ((uVar6 & 1) != 0) {
      *(undefined1 *)((int)param_1 + 0x135) = 1;
    }
  }
  return;
}

// FUN_00eb89d0 @ 0x00eb89d0 (SporeApp(V2).c:1703003) [ci_lift, frame, regvars, vcall_this]
void FUN_00eb89d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x100);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  ulonglong uVar7;
#define awStack_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  if (((*(int *)((int)param_1 + 0x118) != 0) &&
      (piVar5 = *(int **)((int)param_1 + 0x90), piVar5 != (int *)0x0)) &&
     (piVar1 = (int *)((int)param_1 + 0x130), *(int *)((int)param_1 + 0x130) == 0)) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)((int)param_1 + 0x118);
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    FUN_00657640(param_1,DAT_015a951c,DAT_015a9520,DAT_015a9524,0,0,0,piVar2);
    if (*piVar1 != 0) {
      iVar6 = 0;
      piVar5 = (int *)((int)param_1 + 0x11c);
      do {
        iVar3 = FUN_005c1ce0((void *)*piVar1,iVar6);
        iVar4 = 0;
        if (iVar3 != 0) {
          SP_cSPEditorVerbIconTray_GetTotal(iVar3);
          uVar7 = ftol2(extraout_ECX,extraout_EDX);
          iVar4 = (int)uVar7;
        }
        if (*piVar5 != 0) {
          FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_100,0x80);
          (**(code **)(*(int *)*piVar5 + 0x80))((void *)(*piVar5), awStack_100);
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < 5);
    }
    if (*(int *)((int)param_1 + 0x88) != 0) {
      iVar6 = FUN_00605930(*(int *)((int)param_1 + 0x88));
      iVar3 = 0;
      if (0 < iVar6) {
        do {
          piVar5 = (int *)FUN_005c1ce0(*(void **)((int)param_1 + 0x88),iVar3);
          iVar4 = FUN_00a42730((int)piVar5);
          if (((iVar4 != 0) && (*(int *)(iVar4 + 0x24) == 0x5ce214c5)) &&
             (piVar5 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5)), piVar5 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
      }
    }
  }
  return;
}
#undef awStack_100

// Obj_Activate @ 0x00eb8b30 (SporeApp(V2).c:1703068) [ci_lift, vcall_unknown_this]
void FUN_00eb8b30_ghidra(int *param_1)
{
  char cVar1;
  
  FUN_00658440(param_1);
  cVar1 = (**(code **)(*(int *)param_1[0x24] + 100))();
  if (cVar1 != '\0') {
    if ((param_1[0x46] != 0) && ((int *)param_1[0x19] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x19] + 0x7c))(1,0);
      (**(code **)(*(int *)param_1[0x46] + 0x7c))(1,1);
    }
    FUN_00eb89d0(param_1);
    return;
  }
  return;
}

// Obj_MakeLayout @ 0x00eb8b90 (SporeApp(V2).c:1703088) [frame, vcall_this]
void Obj_MakeLayout(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = -0x6da363d3;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_015a95e4;
  cSPUILayout_Init(*(void **)(param_1 + 0x18),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x18),FUN_0066ee30,param_1);
  FUN_0066ee30(param_1,*(undefined4 *)(param_1 + 0x18),'\x01');
  return;
}
#undef local_c

// FUN_00eb8c50 @ 0x00eb8c50 (SporeApp(V2).c:1703125) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00eb8c50_ghidra(void *this, undefined4 param_1, int *param_2)
{
  undefined4 stack0xfffffff0;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  void *this_00;
  bool bVar6;
  undefined4 uVar7;
  
  uVar5 = param_2[2];
  if (!(uVar5 < 0x1b)) {
    if (0x1c < uVar5) {
      if (uVar5 == 0x287259f6) {
        if (param_2[3] == 0x7b69998) {
          uVar1 = (**(code **)(*(int *)((int)this + 0xd0) + 4))
                            ((void *)((int)this + 0xd0), *(undefined4 *)((int)this + 0x18),0x7ccce30);
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        if (param_2[3] == 0x7cce570) {
          bVar6 = *(char *)((int)this + 0x11c) == '\0';
          *(bool *)((int)this + 0x11c) = bVar6;
          if (bVar6) {
            uVar1 = FUN_00435e90();
            uVar7 = 0x6e649e21;
          }
          else {
            uVar1 = FUN_00435e90();
            uVar7 = 0xcc089e57;
          }
          FUN_00435ed0(uVar7,uVar1);
          piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7cd29e8,'\x01');
          if (piVar2 != (int *)0x0) {
            for (piVar3 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), 0); piVar3 != (int *)0x0;
                piVar3 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), piVar3)) {
              piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xef2b293b);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
                (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &stack0xfffffff0);
                break;
              }
            }
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(undefined1 *)((int)this + 0x11c));
          }
          piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x3fbba82,'\x01');
          uVar1 = 0;
          if (piVar2 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(char *)((int)this + 0x11c) == '\0');
          }
          if (*(int **)((int)this + 0x5c) != (int *)0x0) {
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x5c) + 0x10))((void *)(*(int *)((int)this + 0x5c)));
            uVar1 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,*(char *)((int)this + 0x11c) == '\0');
          }
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
      }
      goto LAB_00eb8e52;
    }
    uVar5 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar5 < 0x7fb2ed1) {
      if (uVar5 != 0x7fb2ed0) {
        if (uVar5 == 0x7cce580) {
          this_00 = *(void **)((int)this + 0x104);
          goto LAB_00eb8e27;
        }
        if (uVar5 != 0x7fb1c78) goto LAB_00eb8e52;
      }
      this_00 = *(void **)((int)this + 0x100);
    }
    else {
      if (uVar5 != 0xb456a47a) goto LAB_00eb8e52;
      this_00 = *(void **)((int)this + 0xfc);
    }
  LAB_00eb8e27: ;
    if (this_00 != (void *)0x0) {
      if (param_2[2] == 0x1b) {
        FUN_00834a00(this_00,0);
        uVar1 = SP_cSPUILargeAssetView_DoMessage(this,param_1,param_2);
        return uVar1;
      }
      FUN_00834c60(this_00,'\0');
    }
  }
LAB_00eb8e52: ;
  uVar1 = SP_cSPUILargeAssetView_DoMessage(this,param_1,param_2);
  return uVar1;
}

// Obj_ReleaseAll @ 0x00eb8e70 (SporeApp(V2).c:1703216) [vcall_this]
void Obj_ReleaseAll(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xfc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x100),*(int *)(param_1 + 0x104),
                 *(uint *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
  }
  if ((*(int *)(param_1 + 0xdc) != 0) && (iVar2 = *(int *)(param_1 + 0xdc), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0059a3b0(*(int *)(param_1 + 0xec));
    piVar1 = *(int **)(param_1 + 0xec);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xec) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_00f47040(*(int *)(param_1 + 0xe8));
    piVar1 = *(int **)(param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00f16260(*(int *)(param_1 + 0xe4));
    piVar1 = *(int **)(param_1 + 0xe4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00f16fd0(*(int *)(param_1 + 0xe0));
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      (**(code **)(*(int *)(iVar2 + 4) + 8))((void *)(iVar2 + 4));
    }
  }
  if (*(void **)(param_1 + 0xf0) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0xf0));
    piVar1 = *(int **)(param_1 + 0xf0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf0) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0xf4) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0xf4));
    piVar1 = *(int **)(param_1 + 0xf4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0xf8) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0xf8));
    piVar1 = *(int **)(param_1 + 0xf8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1 + 0x110) = 0;
  FUN_0066c370(param_1);
  return;
}

// Obj_MakeLargeView @ 0x00eb90c0 (SporeApp(V2).c:1703295) [vcall_this]
void Obj_MakeLargeView(void *this, undefined4 *param_1)
{
  int *piVar1;
  void *this_00;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"UI/scenario/cSPAdventureCreatureLargeView",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00f13890(puVar3);
  }
  piVar1 = *(int **)((int)this + 0xf0);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0xf0) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  this_00 = *(void **)((int)this + 0xf0);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7cd2938,'\x01');
  cVar2 = FUN_00f120c0(this_00,piVar4);
  piVar4 = *(int **)((int)this + 0xf0);
  if (cVar2 == '\0') {
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xf0) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      return;
    }
  }
  else {
    FUN_00f150d0(piVar4,param_1);
  }
  return;
}

// Obj_MakeSmallView @ 0x00eb9170 (SporeApp(V2).c:1703340) [ci_lift, vcall_this]
void FUN_00eb9170_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"UI/scenario/cSPAdventureCreatureLargeView",0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00f13810(puVar2);
  }
  iVar1 = *(int *)((int)this + 0xec);
  if (iVar3 != iVar1) {
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
    }
    *(int *)((int)this + 0xec) = iVar3;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  this_00 = *(void **)((int)this + 0xec);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7cc9018,'\x01');
  FUN_00f17b00(this_00,piVar4,param_1);
  return;
}

// FUN_00eb9200 @ 0x00eb9200 (SporeApp(V2).c:1703374)
undefined4 * FUN_00eb9200(undefined4 *param_1)
{
  FUN_0066cbd0(param_1,0);
  FUN_0066f200(param_1 + 0x34);
  *param_1 = &PTR_LAB_01488820;
  param_1[1] = &PTR_LAB_01488810;
  param_1[2] = &PTR_pfnAPC_010829f0_01488804;
  param_1[3] = &PTR_LAB_014887ec;
  param_1[4] = &PTR_LAB_014887dc;
  param_1[0x34] = &PTR_LAB_0140085c;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  return param_1;
}

// cLargeViewOuter_Destroy @ 0x00eb92d0 (SporeApp(V2).c:1703404) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eb92d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_LAB_01488820;
  param_1[1] = &PTR_LAB_01488810;
  param_1[2] = &PTR_pfnAPC_010829f0_01488804;
  param_1[3] = &PTR_LAB_014887ec;
  param_1[4] = &PTR_LAB_014887dc;
  param_1[0x34] = &PTR_LAB_0140085c;
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 8))();
  }
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 8))();
  }
  if ((int *)param_1[0x3f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f] + 8))();
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3c] + 8))();
  }
  if (param_1[0x3b] != 0) {
    (**(code **)(*(int *)(param_1[0x3b] + 4) + 8))((void *)(param_1[0x3b] + 4));
  }
  if (param_1[0x3a] != 0) {
    (**(code **)(*(int *)(param_1[0x3a] + 0x10) + 4))((void *)(param_1[0x3a] + 0x10));
  }
  FUN_0066c0c0(param_1);
  return;
}

// FUN_00eb93d0 @ 0x00eb93d0 (SporeApp(V2).c:1703450) [ci_lift, frame]
int * FUN_00eb93d0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_00eb9ff0(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00eb9490 @ 0x00eb9490 (SporeApp(V2).c:1703512)
undefined4 * FUN_00eb9490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cLargeViewOuter_Destroy(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eb94b0 @ 0x00eb94b0 (SporeApp(V2).c:1703524)
void FUN_00eb94b0(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_00eb93d0(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00eb9510 @ 0x00eb9510 (SporeApp(V2).c:1703549)
int * FUN_00eb9510(void *this, void *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_006ebd20(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}
