/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009c8a90 @ 0x009c8a90 (SporeApp(V2).c:928553) [frame]
void FUN_009c8a90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  byte *_Str;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 == '\0') {
    iVar7 = *(int *)((int)this + 0x30);
    local_18 = (*(float *)(iVar7 + 0x34) + *(float *)(iVar7 + 0x28)) * 0.5;
    _Str = *(byte **)(iVar7 + 0x40);
    pfVar2 = (float *)(_Str + 0x118);
    local_14 = (*(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x2c)) * 0.5;
    local_10 = (*(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x30)) * 0.5;
    pfVar8 = (float *)FUN_0099c1a0(&local_c,pfVar2,&local_18);
    iVar7 = *(int *)((int)this + 0x30);
    local_14 = *(float *)(iVar7 + 0x14) + pfVar8[1];
    local_10 = *(float *)(iVar7 + 0x18) + pfVar8[2];
    *(float *)(_Str + 0x10c) = *pfVar8 + *(float *)(iVar7 + 0x10);
    *(float *)(_Str + 0x110) = local_14;
    *(float *)(_Str + 0x114) = local_10;
    local_18 = *(float *)(iVar7 + 0x10) - *(float *)(_Str + 0x10c);
    local_14 = *(float *)(iVar7 + 0x14) - local_14;
    local_10 = *(float *)(iVar7 + 0x18) - local_10;
    puVar9 = (undefined4 *)FUN_0099c310(&local_c,pfVar2,&local_18);
    *(undefined4 *)(_Str + 0x144) = *puVar9;
    *(undefined4 *)(_Str + 0x148) = puVar9[1];
    iVar7 = *(int *)((int)this + 0x30);
    *(undefined4 *)(_Str + 0x14c) = puVar9[2];
    fVar3 = *(float *)(iVar7 + 0x38);
    fVar4 = *(float *)(iVar7 + 0x3c);
    fVar5 = *(float *)(iVar7 + 0x2c);
    fVar6 = *(float *)(iVar7 + 0x30);
    *(float *)(_Str + 0x138) = (*(float *)(iVar7 + 0x34) - *(float *)(iVar7 + 0x28)) * 0.5;
    *(float *)(_Str + 0x13c) = (fVar3 - fVar5) * 0.5;
    *(float *)(_Str + 0x140) = (fVar4 - fVar6) * 0.5;
    if (*(float *)(_Str + 0x138) <= 0.0) {
      _Str[0x138] = 0;
      _Str[0x139] = 0;
      _Str[0x13a] = 0;
      _Str[0x13b] = 0x3f;
    }
    if (*(float *)(_Str + 0x13c) <= 0.0) {
      _Str[0x13c] = 0;
      _Str[0x13d] = 0;
      _Str[0x13e] = 0;
      _Str[0x13f] = 0x3f;
    }
    if (*(float *)(_Str + 0x140) <= 0.0) {
      _Str[0x140] = 0;
      _Str[0x141] = 0;
      _Str[0x142] = 0;
      _Str[0x143] = 0x3f;
    }
    FUN_009fc220((undefined4 *)(_Str + 0x150));
    _Str[0x204] = 0xff;
    _Str[0x205] = 0xff;
    _Str[0x206] = 0xff;
    _Str[0x207] = 0xff;
    _Str[0x208] = 0;
    _Str[0x209] = 0;
    _Str[0x20a] = 0;
    _Str[0x20b] = 0;
    if (*(int *)(_Str + 0x1fc) != -1) {
      iVar10 = *(int *)(_Str + 0x1fc) * 0x468 +
               *(int *)(*(int *)(*(int *)((int)this + 0x30) + 0x44) + 900);
      *(int *)(iVar10 + 0x208) = *(int *)(iVar10 + 0x208) + 1;
      iVar7 = *(int *)((int)this + 0x30);
      fVar12 = *(float *)(iVar7 + 0x1c) - *(float *)(iVar10 + 0x10c);
      fVar3 = *(float *)(iVar10 + 0x124);
      fVar4 = *(float *)(iVar10 + 0x11c);
      fVar13 = *(float *)(iVar7 + 0x20) - *(float *)(iVar10 + 0x110);
      fVar14 = *(float *)(iVar7 + 0x24) - *(float *)(iVar10 + 0x114);
      fVar5 = *(float *)(iVar10 + 0x118);
      fVar6 = *(float *)(iVar10 + 0x120);
      local_8 = ((-(fVar6 * fVar6) + -(fVar5 * fVar5)) * fVar13 +
                 (fVar6 * fVar4 - -(fVar5 * fVar3)) * fVar14 +
                (fVar4 * fVar5 + -(fVar6 * fVar3)) * fVar12) * 2.0 + fVar13;
      *(float *)(_Str + 0x350) =
           ((fVar4 * fVar5 - -(fVar6 * fVar3)) * fVar13 +
            (fVar6 * fVar5 + -(fVar4 * fVar3)) * fVar14 +
           (-(fVar6 * fVar6) + -(fVar4 * fVar4)) * fVar12) * 2.0 + fVar12;
      *(float *)(_Str + 0x354) = local_8;
      *(float *)(_Str + 0x358) =
           ((-(fVar4 * fVar4) + -(fVar5 * fVar5)) * fVar14 +
            (fVar6 * fVar4 + -(fVar5 * fVar3)) * fVar13 +
           (fVar6 * fVar5 - -(fVar4 * fVar3)) * fVar12) * 2.0 + fVar14;
      local_18 = *(float *)(iVar7 + 0x1c) - *(float *)(_Str + 0x10c);
      fVar3 = *(float *)(_Str + 0x124);
      fVar4 = *(float *)(_Str + 0x11c);
      local_14 = *(float *)(iVar7 + 0x20) - *(float *)(_Str + 0x110);
      local_10 = *(float *)(iVar7 + 0x24) - *(float *)(_Str + 0x114);
      fVar5 = *pfVar2;
      fVar6 = *(float *)(_Str + 0x120);
      *(float *)(_Str + 0x344) =
           ((fVar4 * fVar5 - -(fVar6 * fVar3)) * local_14 +
            (fVar6 * fVar5 + -(fVar4 * fVar3)) * local_10 +
           (-(fVar6 * fVar6) + -(fVar4 * fVar4)) * local_18) * 2.0 + local_18;
      *(float *)(_Str + 0x348) =
           ((-(fVar6 * fVar6) + -(fVar5 * fVar5)) * local_14 +
            (fVar6 * fVar4 - -(fVar5 * fVar3)) * local_10 +
           (fVar4 * fVar5 + -(fVar6 * fVar3)) * local_18) * 2.0 + local_14;
      *(float *)(_Str + 0x34c) =
           ((-(fVar4 * fVar4) + -(fVar5 * fVar5)) * local_10 +
            (fVar6 * fVar4 + -(fVar5 * fVar3)) * local_14 +
           (fVar6 * fVar5 - -(fVar4 * fVar3)) * local_18) * 2.0 + local_10;
      puVar9 = (undefined4 *)FUN_009b53f0(&local_c,(int)_Str,1.0);
      *(undefined4 *)(_Str + 0x35c) = *puVar9;
      *(undefined4 *)(_Str + 0x360) = puVar9[1];
      *(undefined4 *)(_Str + 0x364) = puVar9[2];
      *(float *)(_Str + 0x368) =
           SQRT(*(float *)(_Str + 0x35c) * *(float *)(_Str + 0x35c) +
                *(float *)(_Str + 0x360) * *(float *)(_Str + 0x360) +
                *(float *)(_Str + 0x364) * *(float *)(_Str + 0x364));
    }
    _Str[0x36c] = 0xff;
    _Str[0x36d] = 0xff;
    _Str[0x36e] = 0x7f;
    _Str[0x36f] = 0x7f;
    if (*(int *)(_Str + 0x104) == -1) {
      if ((*_Str == 0x30) && (_Str[1] == 0x78)) {
        uVar11 = strtol((char *)_Str,(char **)0x0,0x10);
      }
      else {
        uVar11 = EA_Hash_FNV1_String8(_Str,0x811c9dc5,1);
      }
      *(uint *)(_Str + 0x104) = uVar11;
    }
    fVar3 = *(float *)(_Str + 0x378);
    iVar7 = *(int *)((int)this + 0x30);
    *(float *)(_Str + 0x330) = *(float *)(_Str + 0x330) * fVar3;
    *(float *)(_Str + 0x334) = fVar3 * *(float *)(_Str + 0x334);
    *(float *)(_Str + 0x338) = *(float *)(_Str + 0x338) * fVar3;
    *(float *)(_Str + 0x330) = *(float *)(_Str + 0x144) + *(float *)(_Str + 0x330);
    *(float *)(_Str + 0x334) = *(float *)(_Str + 0x148) + *(float *)(_Str + 0x334);
    *(float *)(_Str + 0x338) = *(float *)(_Str + 0x14c) + *(float *)(_Str + 0x338);
    piVar1 = (int *)(iVar7 + 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_009c96b0 @ 0x009c96b0 (SporeApp(V2).c:929063) [vcall_this]
void FUN_009c96b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == '\0') {
    FUN_009c8890((int)this);
    FUN_009c8460((int)this);
    puVar1 = *(undefined4 **)((int)this + 0x90);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x90) = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    piVar2 = *(int **)((int)this + 0xa4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)((int)this + 0xa8) = 0;
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0x29) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  puVar1 = *(undefined4 **)((int)this + 0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x54) = 0;
    FUN_009c4cc0(puVar1);
  }
  puVar1 = *(undefined4 **)((int)this + 0x54);
  puVar3 = *(undefined4 **)((int)this + 0x50);
  if (puVar1 != puVar3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x50) = puVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar3);
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x50);
  puVar3 = *(undefined4 **)((int)this + 0x4c);
  if (puVar1 != puVar3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x4c) = puVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar3);
    }
  }
  *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  puVar1 = *(undefined4 **)((int)this + 0x78);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x78) = 0;
    FUN_009c4cc0(puVar1);
  }
  *(undefined4 *)((int)this + 0x7c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  piVar2 = *(int **)((int)this + 0xa4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xa4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined4 *)((int)this + 0xa8) = 0;
  piVar2 = *(int **)((int)this + 0x8c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x8c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  puVar1 = *(undefined4 **)((int)this + 0x90);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x90) = 0;
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      *(undefined4 *)((int)this + 0x94) = 0;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  *(undefined4 *)((int)this + 0x94) = 0;
  return;
}

// FUN_009c9870 @ 0x009c9870 (SporeApp(V2).c:929170) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009c9870_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  FUN_009c96b0(param_1,'\0');
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x24];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((undefined4 *)param_1[0x1e] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x1e]);
  }
  if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x15]);
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x14]);
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x13]);
    return;
  }
  return;
}

// FUN_009c9910 @ 0x009c9910 (SporeApp(V2).c:929212) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_009c9910_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xd0);
  short sVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [9], 0x84)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [2], 0x40)
#define afStack_38 GHIDRA_FARR(float, [10], 0x38)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  uVar4 = (ushort)uStack_cc;
  GHIDRA_PART(uint3, uStack_cc, 0) = (uint3)(ushort)uStack_cc;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(uint *)(param_1 + 8) <
        (uint)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700)) {
      local_c8 = *(float *)(param_1 + 0xc);
      iVar10 = *(uint *)(param_1 + 8) * 700 + *(int *)((int)this + 0x2e4);
      local_c4 = *(float *)(param_1 + 0x10);
      local_c0 = *(float *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0x29) != '\0') {
        fVar14 = *(float *)((int)this + 0x70);
        local_c8 = fVar14 * local_c8;
        local_c4 = local_c4 * fVar14;
        local_c0 = local_c0 * fVar14;
      }
      pfVar8 = (float *)FUN_0099c1a0(local_40,(float *)(iVar10 + 0x1c),&local_c8);
      local_b0 = *(float *)(iVar10 + 0x10) + *pfVar8;
      local_ac = pfVar8[1] + *(float *)(iVar10 + 0x14);
      local_a8 = pfVar8[2] + *(float *)(iVar10 + 0x18);
      pfVar8 = (float *)FUN_0099c1a0(local_4c,(float *)((int)this + 0x3c),&local_b0);
      local_c8 = *pfVar8 + *(float *)((int)this + 0x18);
      local_c4 = pfVar8[1] + *(float *)((int)this + 0x1c);
      local_c0 = pfVar8[2] + *(float *)((int)this + 0x20);
      fVar14 = *(float *)((int)this + 0x3c);
      local_bc = *(float *)((int)this + 0x40);
      fVar16 = *(float *)(iVar10 + 0x1c);
      fVar18 = *(float *)((int)this + 0x48);
      fVar2 = *(float *)(iVar10 + 0x24);
      fVar19 = ((fVar16 * fVar18 + fVar14 * *(float *)(iVar10 + 0x28)) -
               *(float *)((int)this + 0x44) * *(float *)(iVar10 + 0x20)) + local_bc * fVar2;
      fVar15 = (*(float *)((int)this + 0x44) * fVar16 + *(float *)(iVar10 + 0x20) * fVar18 +
               local_bc * *(float *)(iVar10 + 0x28)) - fVar2 * fVar14;
      fVar17 = (*(float *)((int)this + 0x44) * *(float *)(iVar10 + 0x28) - local_bc * fVar16) +
               fVar2 * fVar18 + *(float *)(iVar10 + 0x20) * fVar14;
      fVar3 = *(float *)(param_1 + 0x18);
      fVar14 = ((fVar18 * *(float *)(iVar10 + 0x28) - fVar16 * fVar14) -
               local_bc * *(float *)(iVar10 + 0x20)) - fVar2 * *(float *)((int)this + 0x44);
      local_a4 = ((fVar14 * fVar3 + *(float *)(param_1 + 0x24) * fVar19) -
                 fVar17 * *(float *)(param_1 + 0x1c)) + fVar15 * *(float *)(param_1 + 0x20);
      local_a0 = (fVar14 * *(float *)(param_1 + 0x1c) + fVar17 * fVar3 +
                 fVar15 * *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x20) * fVar19;
      local_b8 = fVar17 * *(float *)(param_1 + 0x24) - fVar15 * fVar3;
      local_9c = local_b8 + fVar14 * *(float *)(param_1 + 0x20) +
                 *(float *)(param_1 + 0x1c) * fVar19;
      local_98 = ((fVar14 * *(float *)(param_1 + 0x24) - fVar3 * fVar19) -
                 fVar15 * *(float *)(param_1 + 0x1c)) - fVar17 * *(float *)(param_1 + 0x20);
    }
    else {
      pfVar8 = (float *)((int)this + 0x3c);
      pfVar9 = (float *)FUN_0099c1a0(local_40,pfVar8,(float *)(param_1 + 0xc));
      local_c8 = *(float *)((int)this + 0x18) + *pfVar9;
      local_c4 = *(float *)((int)this + 0x1c) + pfVar9[1];
      local_c0 = *(float *)((int)this + 0x20) + pfVar9[2];
      fVar14 = *(float *)((int)this + 0x40);
      fVar16 = *(float *)(param_1 + 0x18);
      fVar18 = *(float *)((int)this + 0x48);
      fVar2 = *(float *)(param_1 + 0x20);
      local_a4 = ((fVar16 * fVar18 + *pfVar8 * *(float *)(param_1 + 0x24)) -
                 *(float *)((int)this + 0x44) * *(float *)(param_1 + 0x1c)) + fVar14 * fVar2;
      local_a0 = (*(float *)((int)this + 0x44) * fVar16 + *(float *)(param_1 + 0x1c) * fVar18 +
                 fVar14 * *(float *)(param_1 + 0x24)) - fVar2 * *pfVar8;
      local_b4 = (*(float *)((int)this + 0x44) * *(float *)(param_1 + 0x24) - fVar14 * fVar16) +
                 fVar2 * fVar18;
      local_b8 = *(float *)(param_1 + 0x1c) * *pfVar8;
      local_9c = local_b4 + local_b8;
      local_98 = ((fVar18 * *(float *)(param_1 + 0x24) - fVar16 * *pfVar8) -
                 fVar14 * *(float *)(param_1 + 0x1c)) - fVar2 * *(float *)((int)this + 0x44);
    }
    local_a4 = -local_a4;
    local_a0 = -local_a0;
    local_9c = -local_9c;
    FUN_009a46a0(afStack_38 + 1,&local_a4);
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))((void *)(*(int *)(param_1 + 0x8c)));
      if (cVar5 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,uVar4);
        FUN_00434040((undefined2 *)&uStack_94);
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)), &uStack_94);
        fStack_8c = local_c4;
        uStack_94 = uStack_cc;
        fStack_90 = local_c8;
        pfVar8 = afStack_38;
        pfVar9 = afStack_84;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
        sVar1 = GHIDRA_PART(ushort, local_98, 2) + 2;
        if (*(char *)(param_1 + 0x29) != '\0') {
          fStack_88 = *(float *)((int)this + 0x70) * *(float *)(param_1 + 0x2c);
          sVar1 = GHIDRA_PART(ushort, local_98, 2) + 3;
        }
        local_98 = (float)(CONCAT22(sVar1,SUB42(local_98,0)) | 6);
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)), &local_98);
      }
    }
    if ((*(int *)(param_1 + 0xa4) != 0) && (*(code **)(param_1 + 0xa8) != (code *)0x0)) {
      cVar5 = (**(code **)(param_1 + 0xa8))(*(int *)(param_1 + 0xa4),&local_c8,afStack_38 + 1);
      if (cVar5 != '\0') {
        uStack_cc = 0x10000;
      }
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      uVar6 = FUN_009fbdd0(*(int *)(param_1 + 0x94));
      if (((char)uVar6 != '\0') &&
         (fVar16 = local_c4 - *(float *)(param_1 + 0x9c),
         fVar18 = local_c0 - *(float *)(param_1 + 0xa0),
         fVar14 = local_c8 - *(float *)(param_1 + 0x98), uStack_cc = 0x10000,
         0.25 <= fVar16 * fVar16 + fVar18 * fVar18 + fVar14 * fVar14)) {
        FUN_009fbe50();
        *(float *)(param_1 + 0x98) = local_c8;
        *(float *)(param_1 + 0x9c) = local_c4;
        *(float *)(param_1 + 0xa0) = local_c0;
      }
    }
    iVar10 = *(int *)(param_1 + 0x90);
    if (iVar10 != 0) {
      *(float *)(iVar10 + 0xc) = local_c8;
      *(float *)(iVar10 + 0x10) = local_c4;
      *(ushort *)(iVar10 + 8) = *(ushort *)(iVar10 + 8) | 4;
      *(float *)(iVar10 + 0x14) = local_c0;
      *(short *)(iVar10 + 10) = *(short *)(iVar10 + 10) + 1;
      iVar10 = *(int *)(param_1 + 0x90);
      pfVar8 = afStack_38;
      pfVar9 = (float *)(iVar10 + 0x1c);
      for (iVar12 = 9; pfVar8 = (float *)((int)pfVar8 + 4), iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar9 = *pfVar8;
        pfVar9 = pfVar9 + 1;
      }
      *(ushort *)(iVar10 + 8) = *(ushort *)(iVar10 + 8) | 2;
      *(short *)(iVar10 + 10) = *(short *)(iVar10 + 10) + 1;
      uStack_cc = 0x10000;
    }
  }
  else {
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))((void *)(*(int *)(param_1 + 0x8c)));
      if (cVar5 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,uVar4);
      }
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      uVar6 = FUN_009fbdd0(*(int *)(param_1 + 0x94));
      if ((char)uVar6 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,(ushort)uStack_cc);
      }
    }
    piVar11 = *(int **)(param_1 + 0x4c);
    if ((((piVar11 != (int *)0x0) && ((char)piVar11[3] == '\0')) ||
        ((*(int *)(param_1 + 0x50) != 0 && (*(char *)(*(int *)(param_1 + 0x50) + 0xc) == '\0')))) ||
       ((*(int *)(param_1 + 0x54) != 0 && (*(char *)(*(int *)(param_1 + 0x54) + 0xc) == '\0')))) {
      GHIDRA_PART(uint3, uStack_cc, 0) = (uint3)(ushort)uStack_cc;
    }
    if ((*(int *)(param_1 + 0x78) != 0) && (*(char *)(*(int *)(param_1 + 0x78) + 0xc) == '\0')) {
      return 0;
    }
    if (GHIDRA_PART(uchar, uStack_cc, 2) != '\0') {
      uVar7 = *(uint *)(param_1 + 0x34);
      local_bc = 1.0;
      local_b8 = 1.0;
      if ((uVar7 & 0x105800) != 0) {
        if (((uVar7 & 0x8000) == 0) ||
           (uStack_cc = uStack_cc & 0xffffff, *(int *)(param_1 + 0x70) == 0)) {
          uStack_cc = CONCAT13(1,(uint3)uStack_cc);
        }
        FUN_009a59e0('\0',uVar7,*(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48),(int)this,
                     piVar11,*(uint *)(param_1 + 0x58),&local_c8,
                     (float *)(-(uint)(GHIDRA_PART(uchar, uStack_cc, 3) != '\0') & (uint)&local_b0),
                     (float *)(~-(uint)(*(int *)(param_1 + 0x70) != 0) & (uint)&fStack_5c),
                     (float *)(~-(uint)(*(int *)(param_1 + 0x74) != 0) & (uint)&local_bc),
                     (float *)(param_1 + 100),&local_c8,&local_b0,0);
        if (*(int *)(param_1 + 0x70) == 1) {
          FUN_009a59e0('\0',*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x50),
                       *(uint *)(param_1 + 0x5c),(float *)0x0,
                       (float *)((GHIDRA_PART(uchar, uStack_cc, 3) != '\0') - 1 & (uint)&local_b0),&fStack_5c,
                       (float *)(~-(uint)(*(int *)(param_1 + 0x74) != 1) & (uint)&local_bc),
                       (float *)0x0,&local_c8,&local_b0,0);
        }
        if (*(int *)(param_1 + 0x74) == 2) {
          FUN_009a59e0('\0',*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x50),
                       *(uint *)(param_1 + 0x5c),(float *)0x0,(float *)0x0,(float *)0x0,&local_bc,
                       (float *)0x0,&local_c8,&local_b0,0);
        }
      }
      if ((*(uint *)(param_1 + 0x34) & 0x2000) != 0) {
        FUN_009a59e0('\0',*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x44),
                     *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x78),
                     *(uint *)(param_1 + 0x7c),local_4c,local_40,afStack_10,&local_b8,
                     (float *)(param_1 + 0x80),local_4c,local_40,0);
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        if ((*(uint *)(param_1 + 0x34) & 0x104800) != 0) {
          FUN_00434040((undefined2 *)&uStack_94);
          (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)), &uStack_94);
          uVar7 = *(uint *)(param_1 + 0x34);
          if ((uVar7 & 0x800) != 0) {
            local_98 = (float)(CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,SUB42(local_98,0)) | 4);
            uStack_94 = uStack_cc;
            fStack_90 = local_c8;
            fStack_8c = local_c4;
          }
          if ((uVar7 & 0x4000) != 0) {
            local_a8 = -fStack_60;
            local_a4 = -fStack_5c;
            local_a0 = (float)(uStack_58 ^ 0x80000000);
            local_9c = (float)uStack_54;
            FUN_009a46a0(afStack_38,&local_a8);
            uVar7 = *(uint *)(param_1 + 0x34);
            pfVar8 = afStack_38;
            pfVar9 = afStack_84;
            for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar9 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              pfVar9 = pfVar9 + 1;
            }
            local_98 = (float)(CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,SUB42(local_98,0)) | 2);
          }
          if ((uVar7 & 0x100000) != 0) {
            local_98 = (float)CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,(undefined2)local_98);
            fStack_88 = local_c0;
          }
          (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)), &local_98);
        }
        if ((*(uint *)(param_1 + 0x34) & 0x1000) != 0) {
          ChangeEffectScale(*(int **)(param_1 + 0x8c));
        }
        if ((*(uint *)(param_1 + 0x34) & 0x2000) != 0) {
          MoveEffectAttractor(*(int **)(param_1 + 0x8c),local_4c);
          ChangeEffectAttractorIntensity(*(int **)(param_1 + 0x8c));
        }
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        if (((*(uint *)(param_1 + 0x34) & 0x800) != 0) &&
           (fVar14 = local_c8 - *(float *)(param_1 + 0x98),
           fVar16 = local_c4 - *(float *)(param_1 + 0x9c),
           fVar18 = local_c0 - *(float *)(param_1 + 0xa0),
           0.25 <= fVar14 * fVar14 + fVar16 * fVar16 + fVar18 * fVar18)) {
          FUN_009fbe50();
          *(float *)(param_1 + 0x98) = local_c8;
          *(float *)(param_1 + 0x9c) = local_c4;
          *(float *)(param_1 + 0xa0) = local_c0;
        }
        if ((*(uint *)(param_1 + 0x34) & 0x400) != 0) {
          if ((*(uint *)(param_1 + 0x58) <
               (uint)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700)) &&
             (piVar11 = (int *)(*(uint *)(param_1 + 0x58) * 700 + *(int *)((int)this + 0x2e4)),
             (*(byte *)(*piVar11 + 0x154) & 0x20) != 0)) {
            local_b4 = 1.0;
            if ((*(uint *)(param_1 + 0x34) & 0x300) == 0x200) {
              local_b4 = *(float *)(param_1 + 0x48);
            }
            fVar13 = FUN_009fbe20(*(undefined4 *)(param_1 + 0x94));
            FUN_0099c4a0(piVar11 + 0x28,0x4d5bf589,1,(float)fVar13,local_b4);
            return GHIDRA_PART(uchar, uStack_cc, 2);
          }
        }
      }
    }
  }
  return GHIDRA_PART(uchar, uStack_cc, 2);
}
#undef uStack_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef uStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef afStack_84
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef local_4c
#undef local_40
#undef afStack_38
#undef afStack_10

// FUN_009ca480 @ 0x009ca480 (SporeApp(V2).c:929529)
void FUN_009ca480(void *param_1, void *param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x468)) {
    creature_body_static_view_operator_assign(param_1,param_3);
  }
  return;
}

// FUN_009caa40 @ 0x009caa40 (SporeApp(V2).c:929540) [vcall_this]
void FUN_009caa40(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  FUN_009c96b0(this,'\0');
  *(undefined4 *)((int)this + 4) = param_3;
  *(undefined4 *)((int)this + 8) = param_2;
  piVar1 = *(int **)((int)this + 0x8c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x8c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_009caac0 @ 0x009caac0 (SporeApp(V2).c:929575)
void * FUN_009caac0(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0;
  *(undefined4 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x80) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  FUN_009c96b0(param_1,'\x01');
  return param_1;
}

// FUN_009cab60 @ 0x009cab60 (SporeApp(V2).c:929607) [frame]
undefined4 FUN_009cab60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x17a0),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_009cb300 @ 0x009cb300 (SporeApp(V2).c:929956) [frame, global_type_by_use]
undefined4 * FUN_009cb300(void *this, uint param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  uint *puVar5;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_1;
  sym_1_find_082850((void *)((int)this + 0x17a0),&local_8,&param_1);
  cVar3 = (char)param_2;
  if ((char)param_2 == '\0') {
    if (local_8 != *(int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) {
      if (param_3 != (int *)0x0) {
        piVar1 = (int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4);
        *param_3 = *piVar1;
        param_3[1] = (int)piVar1;
      }
      return (undefined4 *)0x0;
    }
  }
  if (*DAT_0166c068 == DAT_0166c068[1]) {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xac,"Anim/cid/new_ce",0);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = FUN_009caac0(pvVar4);
    }
  }
  else {
    puVar5 = *(uint **)(DAT_0166c068[1] + -4);
    DAT_0166c068[1] = DAT_0166c068[1] + -4;
  }
  param_2 = param_2 & 0xffffff00;
  local_10 = uVar2;
  local_c = puVar5;
  FUN_009cae00((void *)((int)this + 0x17a0),&local_8,&local_10);
  if (param_3 != (int *)0x0) {
    *param_3 = local_8;
    param_3[1] = local_4;
  }
  *puVar5 = uVar2;
  *(char *)(puVar5 + 10) = cVar3;
  return puVar5;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009cb3f0 @ 0x009cb3f0 (SporeApp(V2).c:930010)
#undef DAT_0166c068
#define DAT_0166c068 (*(undefined * *)GIMG(0x166c068))
int * FUN_009cb3f0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)DAT_0166c068 + 4);
  if (puVar1 < *(undefined4 **)((int)DAT_0166c068 + 8)) {
    *(undefined4 **)((int)DAT_0166c068 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2[1];
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(DAT_0166c068,puVar1,param_2 + 1);
  }
  FUN_009c96b0((void *)param_2[1],'\0');
  FUN_00b51640((void *)((int)this + 0x17a0),param_1,param_2,param_3);
  return param_1;
}
#undef DAT_0166c068
#define DAT_0166c068 (*(int * *)GIMG(0x166c068))

// FUN_009cb460 @ 0x009cb460 (SporeApp(V2).c:930032) [ci_lift, frame, unknown_ret]
undefined4 FUN_009cb460_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar2 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)*param_1;
    FUN_009a6dd0((void *)((int)this + 0x17a0),&local_10,(uint *)&param_1);
    if ((local_10 !=
         *(undefined4 **)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) &&
       (local_10 != local_8)) {
      while ((uint *)local_10[1] != puVar2) {
        local_10 = (undefined4 *)local_10[2];
        while (local_10 == (undefined4 *)0x0) {
          piVar1 = local_c + 1;
          local_c = local_c + 1;
          local_10 = (undefined4 *)*piVar1;
        }
        if (local_10 == local_8) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      FUN_009cb3f0(this,(int *)&local_10,local_10,local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_009cb760 @ 0x009cb760 (SporeApp(V2).c:930215) [frame]
#undef DAT_0166c068
#define DAT_0166c068 (*(undefined * *)GIMG(0x166c068))
void FUN_009cb760(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar7 = *(int **)((int)param_1 + 0x17a4);
  puVar6 = (undefined4 *)*piVar7;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar3 = *piVar7;
    while (iVar3 == 0) {
      piVar7 = piVar7 + 1;
      iVar3 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  if (puVar6 != *(undefined4 **)
                 (*(int *)((int)param_1 + 0x17a4) + *(int *)((int)param_1 + 0x17a8) * 4)) {
    do {
      puVar1 = puVar6 + 1;
      if ((puVar6[1] == 0) || (cVar5 = FUN_009c9910(param_1,puVar6[1]), cVar5 == '\0')) {
        puVar4 = *(undefined4 **)((int)DAT_0166c068 + 4);
        if (puVar4 < *(undefined4 **)((int)DAT_0166c068 + 8)) {
          *(undefined4 **)((int)DAT_0166c068 + 4) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar1;
          }
        }
        else {
          SP_SimpleVector_DoInsertValue(DAT_0166c068,puVar4,puVar1);
        }
        FUN_009c96b0((void *)*puVar1,'\0');
        FUN_00b51640((void *)((int)param_1 + 0x17a0),(int *)&local_8,puVar6,piVar7);
        puVar6 = local_8;
        piVar7 = local_4;
      }
      else {
        puVar6 = (undefined4 *)puVar6[2];
        while (puVar6 == (undefined4 *)0x0) {
          piVar2 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          puVar6 = (undefined4 *)*piVar2;
        }
      }
    } while (puVar6 != *(undefined4 **)
                        (*(int *)((int)param_1 + 0x17a4) + *(int *)((int)param_1 + 0x17a8) * 4));
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0166c068
#define DAT_0166c068 (*(int * *)GIMG(0x166c068))

// FUN_009cb9b0 @ 0x009cb9b0 (SporeApp(V2).c:930337) [vcall_this]
void FUN_009cb9b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  FUN_009cb840((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x44) + 900),uVar2);
  return;
}

// FUN_009ccfe0 @ 0x009ccfe0 (SporeApp(V2).c:930975) [ci_lift, regvars, stackref, vcall_this]
void FUN_009ccfe0_ghidra(void *this, void *param_1)
{
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  if (iVar2 == -1) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x1fc) = 0xffffffff;
    return;
  }
  piVar3 = A_map_3ede70((void *)(*(int *)((int)this + 0xc) + 0x48),(uint *)&stack0x00000000);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x1fc) = *piVar3;
  return;
}

// FUN_009cd040 @ 0x009cd040 (SporeApp(V2).c:930995) [vcall_this]
void FUN_009cd040(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  *(undefined4 *)(*(int *)((int)this + 0x30) + 8) = 0;
  iVar1 = *(int *)((int)this + 0x30);
  *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 4) * 0x468 + *(int *)(*(int *)(iVar1 + 0x44) + 900);
  FUN_009b3180(*(undefined1 **)(*(int *)((int)this + 0x30) + 0x40));
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x108) = 0x40626000;
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x104) = 0xffffffff;
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x1f8) =
       *(undefined4 *)(*(int *)((int)this + 0x30) + 4);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x200) = 0xfffffffe;
  uVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x21c) = uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x40);
  piVar4 = A_map_3ede70((void *)(*(int *)((int)this + 0x30) + 0x48),(uint *)(iVar1 + 0x21c));
  *piVar4 = *(int *)(iVar1 + 0x1f8);
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_009cd110 @ 0x009cd110 (SporeApp(V2).c:931024) [frame, vcall_this]
undefined1 FUN_009cd110(short *param_1, char *param_2)
{
  GHIDRA_FRAME(0x680);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  FILE *pFVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  char **_Format;
#define local_679 GHIDRA_FVAR(undefined1, 0x679)
#define local_678 GHIDRA_FVAR(char *, 0x678)
#define local_674 GHIDRA_FVAR(undefined4, 0x674)
#define local_670 GHIDRA_FVAR(undefined4, 0x670)
#define local_66c GHIDRA_FVAR(undefined4, 0x66c)
#define local_664 GHIDRA_FVAR(undefined4, 0x664)
#define local_660 GHIDRA_FVAR(undefined4, 0x660)
#define local_65c GHIDRA_FVAR(undefined4, 0x65c)
#define local_658 GHIDRA_FVAR(undefined4, 0x658)
#define local_654 GHIDRA_FVAR(undefined4, 0x654)
#define local_650 GHIDRA_FVAR(undefined4, 0x650)
#define local_64c GHIDRA_FVAR(undefined4, 0x64c)
#define local_648 GHIDRA_FVAR(undefined4, 0x648)
#define local_644 GHIDRA_FVAR(undefined4, 0x644)
#define local_640 GHIDRA_FVAR(undefined4, 0x640)
#define local_63c GHIDRA_FVAR(undefined4, 0x63c)
#define local_638 GHIDRA_FVAR(undefined4, 0x638)
#define local_634 GHIDRA_FVAR(undefined4, 0x634)
#define local_630 GHIDRA_FVAR(short *, 0x630)
#define local_62c GHIDRA_FARR(undefined1, [4], 0x62c)
#define local_628 GHIDRA_FVAR(undefined4 ***, 0x628)
#define local_624 GHIDRA_FVAR(undefined4 ***, 0x624)
#define local_620 GHIDRA_FVAR(undefined4 *, 0x620)
#define local_61c GHIDRA_FVAR(undefined4, 0x61c)
#define local_618 GHIDRA_FVAR(undefined4, 0x618)
#define local_610 GHIDRA_FARR(char, [16], 0x610)
#define local_600 GHIDRA_FARR(CHAR, [456], 0x600)
#define acStack_438 GHIDRA_FARR(char, [1036], 0x438)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  local_679 = 0;
  pFVar5 = fopen(param_2,"r");
  if (pFVar5 == (FILE *)0x0) {
    return 0;
  }
  fgets(local_610,0xd,pFVar5);
  fclose(pFVar5);
  FUN_009c1dc0(param_1);
  pcVar6 = param_2;
  do {
    cVar4 = *pcVar6;
    pcVar6[(int)param_1 + (0x208 - (int)param_2)] = cVar4;
    pcVar6 = pcVar6 + 1;
  } while (cVar4 != '\0');
  FUN_009a9b70(param_2,0x200,local_600,&local_678);
  pcVar6 = strrchr(local_678,0x2e);
  *pcVar6 = '\0';
  psVar12 = param_1;
  for (; local_678 != pcVar6 + 1; local_678 = local_678 + 1) {
    *psVar12 = (short)*local_678;
    psVar12 = psVar12 + 1;
  }
  local_628 = &local_628;
  local_674 = 0x1ff0ee3;
  local_670 = 0;
  local_66c = 0;
  local_65c = 0;
  local_660 = 0;
  local_664 = 0;
  local_650 = 0;
  local_654 = 0;
  local_658 = 0;
  local_644 = 0;
  local_648 = 0;
  local_64c = 0;
  local_638 = 0;
  local_63c = 0;
  local_640 = 0;
  local_634 = 0;
  local_630 = param_1;
  local_620 = (undefined4 *)0x0;
  local_61c = 0;
  local_618 = 0;
  local_624 = local_628;
  pcVar6 = strstr(local_610,"group blocks");
  puVar8 = local_620;
  if (pcVar6 == (char *)0x0) {
    piVar7 = FUN_008408d0();
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
    (**(code **)(*piVar7 + 0x10))((void *)(piVar7), &local_674);
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,5);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/crncmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_LAB_014474e8;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_DAT_01550fe4,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/isplantcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_0144744c;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_isplant_01550fec,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/calrtblkicmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_01447464;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_cal3DRootBlockIndex_01550fcc,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/numblkcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_0144747c;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_numBlocks_01550ff0,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/blkblkcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar8);
      *puVar8 = &PTR_FUN_01447494;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_block_01550fc4,puVar8);
    (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
    cVar4 = (**(code **)(*piVar7 + 0x48))((void *)(piVar7), uStack_2c);
    if (cVar4 == '\0') {
      uVar9 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      sprintf(acStack_438,"error occurred: \'%s\'\n",uVar9);
      pcVar6 = acStack_438;
      _Format = &_Format_013f5b98;
      pFVar5 = __iob_func();
      fprintf(pFVar5 + 2,(char *)_Format,pcVar6);
    }
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), cVar4 == '\0');
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    iVar13 = (*(int *)(param_1 + 0x1c4) - *(int *)(param_1 + 0x1c2)) / 0x468;
    if (iVar13 != 0) {
      iVar14 = 0;
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0x1c2) + iVar14 + 0x200);
        if ((*puVar1 != 0xfffffffe) && (*puVar1 != 0xffffffff)) {
          puVar10 = (uint *)A_map_3ede70(local_62c,puVar1);
          *puVar1 = *puVar10;
        }
        iVar14 = iVar14 + 0x468;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      cVar4 = '\0';
    }
    puVar8 = local_620;
    if (cVar4 != '\0') {
      iVar13 = (*(int *)(param_1 + 0x1c4) - *(int *)(param_1 + 0x1c2)) / 0x468;
      if (iVar13 != 0) {
        iVar14 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x1c2);
          FUN_009b3010((undefined4 *)(iVar2 + iVar14 + 0x150));
          if ((*(byte *)(iVar2 + iVar14 + 0x154) & 4) != 0) {
            *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
          }
          iVar14 = iVar14 + 0x468;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      if ((*(int *)(param_1 + 0x1e4) == 0) && (*(int *)(param_1 + 0x1f8) == 0)) {
        AddMissingFootBodies((int)param_1);
      }
      uVar11 = FUN_009c4a30(param_1);
      local_679 = (undefined1)uVar11;
      puVar8 = local_620;
    }
  }
  while (puVar8 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar8);
    puVar3 = (undefined4 *)puVar8[1];
    FUN_00f47380((int)puVar8);
    puVar8 = puVar3;
  }
  return local_679;
}
#undef local_679
#undef local_678
#undef local_674
#undef local_670
#undef local_66c
#undef local_664
#undef local_660
#undef local_65c
#undef local_658
#undef local_654
#undef local_650
#undef local_64c
#undef local_648
#undef local_644
#undef local_640
#undef local_63c
#undef local_638
#undef local_634
#undef local_630
#undef local_62c
#undef local_628
#undef local_624
#undef local_620
#undef local_61c
#undef local_618
#undef local_610
#undef local_600
#undef acStack_438
#undef uStack_2c
