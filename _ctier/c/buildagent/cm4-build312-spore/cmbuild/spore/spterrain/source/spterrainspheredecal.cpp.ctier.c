/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fad140 @ 0x00fad140 (SporeApp(V2).c:1853411)
uint FUN_00fad140(void *this, int param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x14 != 0) {
    piVar1 = *(int **)((int)this + 0x80);
    piVar4 = piVar1;
    do {
      if (param_1 == *piVar4) {
        piVar4 = piVar1 + uVar3 * 5 + 1;
        *param_2 = piVar1[uVar3 * 5 + 1];
        param_2[1] = piVar4[1];
        param_2[2] = piVar4[2];
        param_2[3] = piVar4[3];
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 0x84) - (int)piVar1) / 0x14;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00fad550 @ 0x00fad550 (SporeApp(V2).c:1853540) [frame, vcall_this]
bool FUN_00fad550(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
  fVar12 = *(float *)((int)this + 0x94) * 2.0 - 1.0;
  fStack_14 = (*(float *)(iVar3 + 0x40) + *(float *)(iVar3 + 0x3c)) * *(float *)(iVar3 + 0x38) +
              *(float *)(iVar3 + 0x34);
  iVar3 = ((int)*(uint *)((int)this + 0x9c) >> 1) * 4;
  fVar14 = *(float *)((int)this + 0x98) * 2.0 - 1.0;
  fVar13 = 1.0 / SQRT(fVar14 * fVar14 + fVar12 * fVar12 + 1.0);
  fVar9 = fVar13;
  if ((*(uint *)((int)this + 0x9c) & 1) != 0) {
    fVar9 = -fVar13;
  }
  bVar1 = (&DAT_01491021)[iVar3];
  bVar2 = (&DAT_01491022)[iVar3];
  afStack_c[(byte)(&DAT_01491020)[iVar3]] = fVar9 * fVar12;
  afStack_c[bVar1] = fVar13 * fVar14;
  afStack_c[bVar2] = fVar9;
  fVar8 = FUN_00f927c0(*(int *)((int)this + 0x7c),afStack_c);
  if ((float10)fStack_14 <= fVar8) {
    *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) | 1;
  }
  iVar5 = *(int *)((int)this + 0x84) - *(int *)((int)this + 0x80);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  if (iVar5 / 0x14 + iVar3 != iVar3) {
    piVar10 = *(int **)((int)this + 0x80);
    piVar6 = piVar10;
    do {
      if (param_1 == *piVar6) {
        fStack_14 = (float)(&DAT_016ca3d4)[piVar10[uVar7 * 5] * 2];
        uStack_10 = (&DAT_016ca3d8)[piVar10[uVar7 * 5] * 2];
        fVar12 = (float)piVar10[uVar7 * 5 + 1];
        fVar13 = (float)piVar10[uVar7 * 5 + 2];
        fVar14 = (float)piVar10[uVar7 * 5 + 3];
        fVar9 = (float)piVar10[uVar7 * 5 + 4];
        piVar10 = *(int **)((int)this + 0x78);
        uVar7 = *(uint *)(*(int *)((int)this + 0x80) + uVar7 * 0x14);
        pfVar11 = &fStack_14;
        this_00 = (void *)FUN_00f48a70();
        uVar4 = FUN_00f691d0(this_00,piVar10,(int)this,pfVar11,uVar7,fVar12,fVar13,fVar14,fVar9,
                             param_2);
        return (char)uVar4 != '\0';
      }
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 5;
    } while (uVar7 < (uint)((*(int *)((int)this + 0x84) - (int)piVar10) / 0x14));
  }
  return true;
}
#undef fStack_14
#undef uStack_10
#undef afStack_c

// FUN_00fae800 @ 0x00fae800 (SporeApp(V2).c:1854126) [frame, vcall_this]
#undef _DAT_016ca638
#define _DAT_016ca638 (*(undefined4 *)GIMG(0x16ca638))
void FUN_00fae800(void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar3 = (float10)*(float *)((int)param_1 + 0x50) * (float10)_DAT_016ca638;
  fVar4 = (float10)fsin(fVar3);
  fVar9 = (float)fVar4;
  fVar3 = (float10)fcos(fVar3);
  fVar11 = (float)fVar3;
  if (*(int *)((int)param_1 + 0x70) == 9) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = *(float *)((int)param_1 + 0x54);
  }
  local_36 = *(undefined2 *)((int)param_1 + 10);
  local_38 = *(ushort *)((int)param_1 + 8);
  local_34 = *(float *)((int)param_1 + 0xc);
  local_30 = *(float *)((int)param_1 + 0x10);
  local_2c = *(float *)((int)param_1 + 0x14);
  local_28 = *(float *)((int)param_1 + 0x18);
  FUN_0041cb40(&local_24,(undefined4 *)((int)param_1 + 0x1c));
  FUN_00fad1d0(&local_38);
  fVar6 = -fVar9;
  fVar7 = 0.5 / local_28;
  fVar12 = (local_24 * fVar11 + local_18 * fVar9) * fVar7;
  fVar13 = (local_20 * fVar11 + local_14 * fVar9) * fVar7;
  fVar7 = (local_1c * fVar11 + local_10 * fVar9) * fVar7;
  fVar8 = -0.5 / (local_28 * fVar5);
  fVar10 = (local_24 * fVar6 + local_18 * fVar11) * fVar8;
  fVar14 = (local_20 * fVar6 + local_14 * fVar11) * fVar8;
  fVar8 = (local_1c * fVar6 + local_10 * fVar11) * fVar8;
  fVar9 = ABS(local_34);
  fVar6 = ABS(local_30);
  fVar11 = ABS(local_2c);
  *(float *)((int)param_1 + 0xd8) = 0.5 - (local_34 * fVar12 + local_2c * fVar7 + local_30 * fVar13)
  ;
  *(float *)((int)param_1 + 0xcc) = fVar12;
  *(float *)((int)param_1 + 0xd0) = fVar13;
  *(float *)((int)param_1 + 0xd4) = fVar7;
  *(float *)((int)param_1 + 0xdc) = fVar10;
  *(float *)((int)param_1 + 0xe0) = fVar14;
  *(float *)((int)param_1 + 0xe8) = 0.5 - (local_34 * fVar10 + local_2c * fVar8 + local_30 * fVar14)
  ;
  *(float *)((int)param_1 + 0xe4) = fVar8;
  if ((fVar11 < fVar9) || (fVar11 < fVar6)) {
    if (fVar6 < fVar9) {
      local_5c = (local_30 / local_34 + 1.0) * 0.5;
      local_58 = (local_2c / fVar9 + 1.0) * 0.5;
      iVar2 = 2;
      if (local_34 < 0.0) {
        iVar2 = 3;
      }
    }
    else {
      local_5c = (local_2c / local_30 + 1.0) * 0.5;
      local_58 = (local_34 / fVar6 + 1.0) * 0.5;
      if (local_30 < 0.0) {
        iVar2 = 5;
      }
      else {
        iVar2 = 4;
      }
    }
  }
  else {
    local_5c = (local_34 / local_2c + 1.0) * 0.5;
    local_58 = (local_30 / fVar11 + 1.0) * 0.5;
    if (local_2c < 0.0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0xc))((void *)(*(int *)((int)param_1 + 0x78)));
  fVar11 = local_28 / (*(float *)(iVar1 + 0x34) * _DAT_016ca638 * 0.25);
  fVar9 = fVar11 * fVar5;
  if ((((*(float *)((int)param_1 + 0x94) != local_5c) ||
       (*(float *)((int)param_1 + 0x98) != local_58)) || (*(int *)((int)param_1 + 0x9c) != iVar2))
     || ((*(float *)((int)param_1 + 0xa8) != fVar11 || (*(float *)((int)param_1 + 0xac) != fVar9))))
  {
    *(float *)((int)param_1 + 0x94) = local_5c;
    *(float *)((int)param_1 + 0x98) = local_58;
    *(float *)((int)param_1 + 0xa8) = fVar11;
    *(float *)((int)param_1 + 0xac) = fVar9;
    *(float *)((int)param_1 + 0xa0) = fVar11;
    *(float *)((int)param_1 + 0xa4) = fVar9;
    *(int *)((int)param_1 + 0x9c) = iVar2;
    if (fVar11 <= fVar9) {
      *(float *)((int)param_1 + 0xb0) = fVar9 * 0.55;
    }
    else {
      *(float *)((int)param_1 + 0xb0) = fVar11 * 0.55;
    }
    FUN_00fadc20(param_1,(int)&local_38,fVar5);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_38
#undef local_36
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
#undef _DAT_016ca638
