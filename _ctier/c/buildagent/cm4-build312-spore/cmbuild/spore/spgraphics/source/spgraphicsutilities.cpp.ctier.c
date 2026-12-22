/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007c24a0 @ 0x007c24a0 (SporeApp(V2).c:576931)
void FUN_007c24a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 1020.0 / param_1;
  *(float *)this = fVar3;
  iVar1 = 0;
  do {
    this = (void *)((int)this + 4);
    fVar4 = (float)iVar1 * 64.0 + fVar3 * fVar3;
    fVar2 = (float)(0x5f400000 - ((int)fVar4 >> 1));
    *(float *)this = (1.5 - fVar2 * fVar2 * fVar4 * 0.5) * fVar2 * 127.5;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return;
}

// FUN_007c2730 @ 0x007c2730 (SporeApp(V2).c:577037)
void FUN_007c2730(undefined4 *param_1, int param_2, uint param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 4;
  do {
    uVar3 = param_3 >> 4;
    uVar1 = *(undefined4 *)(param_4 + (param_3 & 0xc));
    *param_1 = *(undefined4 *)(param_4 + (param_3 & 3) * 4);
    param_1[1] = uVar1;
    param_3 = param_3 >> 8;
    uVar1 = *(undefined4 *)(param_4 + (uVar3 & 0xc));
    param_1[2] = *(undefined4 *)(param_4 + (uVar3 & 3) * 4);
    param_1[3] = uVar1;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_007c2790 @ 0x007c2790 (SporeApp(V2).c:577064) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c2790_ghidra(uint *param_1, byte *param_2, int param_3, uint param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x2a78);
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
#define local_2a74 GHIDRA_FVAR(uint, 0x2a74)
#define local_2a70 GHIDRA_FARR(undefined1, [16], 0x2a70)
#define local_2a60 GHIDRA_FVAR(uint, 0x2a60)
#define local_2a5c GHIDRA_FVAR(uint, 0x2a5c)
#define local_2a58 GHIDRA_FVAR(int, 0x2a58)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x7c279a;
  puVar1 = FUN_006e1d10();
  local_2a5c = param_5;
  iVar3 = (int)(param_4 * 0x20 + ((int)(param_4 * 0x20) >> 0x1f & 7U)) >> 3;
  local_2a60 = param_4;
  local_2a58 = 0x20;
  FUN_006e1d50((int)puVar1,(int)local_2a70,(int)param_1,iVar3);
  _Src = FUN_006e1db0((int)puVar1,0xff,(int *)&local_2a74,(int *)0x0);
  memcpy((void *)(param_3 + 0x28),_Src,*(int *)(param_3 + 0x24) * 4);
  galloc_4((int)_Src);
  iVar2 = FUN_006a2660(DAT_015fd918,0x5d2c085);
  FUN_006e25f0(param_2,param_3,param_4 * param_6 >> 3,param_1,iVar3,local_2a58,local_2a74,iVar2,
               param_4,param_5);
  galloc_4(local_2a74);
  return;
}
#undef local_2a74
#undef local_2a70
#undef local_2a60
#undef local_2a5c
#undef local_2a58
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c2ab0 @ 0x007c2ab0 (SporeApp(V2).c:577164) [frame]
void FUN_007c2ab0(int *param_1, int param_2, uint *param_3, int param_4, int *param_5, uint *param_6)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar8 = (int)param_5 + 3 >> 2;
  local_28 = (int)param_6 + 3 >> 2;
  if ((iVar8 != 0) && (local_28 != 0)) {
    do {
      piVar10 = (int *)((int)param_1 + param_2 + 8);
      local_30 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      param_6 = param_3;
      local_2c = iVar8;
      do {
        uVar3 = (uint)(ushort)param_6[2];
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[0] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = (uint)*(ushort *)((int)param_6 + 10);
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[1] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = local_10[1] >> 8 & 0xff00ff;
        uVar6 = local_10[0] >> 8 & 0xff00ff;
        iVar4 = uVar6 * 0xab + uVar3 * 0x55;
        uVar1 = param_6[3];
        local_10[2] = ((local_10[0] & 0xff00ff) * 0xab + 0x800080 + (local_10[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        iVar4 = uVar3 * 0xab + uVar6 * 0x55;
        uVar9 = *param_6 & 0xf0f0f0f;
        local_10[3] = ((local_10[1] & 0xff00ff) * 0xab + 0x800080 + (local_10[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        uVar7 = param_6[1] & 0xf0f0f0f;
        uVar6 = *param_6 & 0xf0f0f0f0;
        uVar3 = uVar9 * 0x11;
        uVar6 = uVar6 + (uVar6 >> 4);
        uVar2 = uVar7 * 0x11;
        uVar5 = param_6[1] & 0xf0f0f0f0;
        uVar5 = uVar5 + (uVar5 >> 4);
        *param_5 = uVar9 * 0x11000000 + local_10[uVar1 & 3];
        *(uint *)((int)piVar10 + (-4 - param_2)) = uVar6 * 0x1000000 + local_10[uVar1 >> 2 & 3];
        param_5[2] = (uVar3 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 4 & 3];
        *(uint *)((int)piVar10 + (4 - param_2)) =
             (uVar6 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 6 & 3];
        piVar10[-2] = (uVar3 & 0xffff0000) * 0x100 + local_10[uVar1 >> 8 & 3];
        piVar10[-1] = (uVar6 & 0xffff0000) * 0x100 + local_10[uVar1 >> 10 & 3];
        *piVar10 = (uVar3 & 0xff000000) + local_10[uVar1 >> 0xc & 3];
        piVar10[1] = (uVar6 & 0xff000000) + local_10[uVar1 >> 0xe & 3];
        *(uint *)((int)local_30 + (-8 - param_2)) = uVar7 * 0x11000000 + local_10[uVar1 >> 0x10 & 3]
        ;
        *(uint *)((-4 - param_2) + (int)local_30) = uVar5 * 0x1000000 + local_10[uVar1 >> 0x12 & 3];
        *(uint *)((int)piVar10 + param_2) =
             (uVar2 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x14 & 3];
        *(uint *)((4 - param_2) + (int)local_30) =
             (uVar5 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x16 & 3];
        local_30[-2] = (uVar2 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x18 & 3];
        uVar3 = local_10[uVar1 >> 0x1c & 3];
        uVar6 = local_10[uVar1 >> 0x1e];
        local_30[-1] = (uVar5 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x1a & 3];
        param_5 = param_5 + 4;
        *local_30 = (uVar2 & 0xff000000) + uVar3;
        local_30[1] = (uVar5 & 0xff000000) + uVar6;
        piVar10 = piVar10 + 4;
        local_30 = local_30 + 4;
        param_6 = param_6 + 4;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      param_3 = (uint *)((int)param_6 + param_4 + iVar8 * -0x10);
      param_1 = param_5 + param_2 + iVar8 * -4;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_10

// FUN_007c2ee0 @ 0x007c2ee0 (SporeApp(V2).c:577256) [frame]
void FUN_007c2ee0(int *param_1, int param_2, byte *param_3, int param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x58);
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_30 GHIDRA_FARR(uint, [4], 0x30)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  iVar11 = (int)param_5 + 3 >> 2;
  local_48 = param_6 + 3 >> 2;
  if ((iVar11 != 0) && (local_48 != 0)) {
    do {
      local_54 = (int *)((int)param_1 + param_2 + 8);
      local_50 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      local_4c = iVar11;
      do {
        uVar5 = (uint)*(ushort *)(param_3 + 8);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[0] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = (uint)*(ushort *)(param_3 + 10);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[1] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = local_30[1] >> 8 & 0xff00ff;
        uVar7 = local_30[0] >> 8 & 0xff00ff;
        iVar6 = uVar7 * 0xab + uVar5 * 0x55;
        uVar4 = *(uint *)(param_3 + 0xc);
        local_30[2] = ((local_30[0] & 0xff00ff) * 0xab + 0x800080 + (local_30[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        iVar6 = uVar5 * 0xab + uVar7 * 0x55;
        uVar1 = (ushort)*(uint *)(param_3 + 2);
        local_30[3] = ((local_30[1] & 0xff00ff) * 0xab + 0x800080 + (local_30[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        uVar2 = *(ushort *)(param_3 + 4);
        uVar5 = *(uint *)(param_3 + 2);
        uVar3 = *(ushort *)(param_3 + 6);
        uVar8 = (uint)*param_3 * 0x1000000 + 0x800000;
        uVar7 = (uint)param_3[1] * 0x1000000 + 0x800000;
        local_20[0] = (uint)*param_3 * 0x1000000;
        local_20[1] = (uint)param_3[1] * 0x1000000;
        if (uVar7 < uVar8) {
          uVar10 = (uVar8 - uVar7) / 7;
          uVar7 = (uVar8 - uVar10) - uVar10;
          uVar9 = uVar7 - uVar10;
          local_20[2] = uVar8 - uVar10 & 0xff000000;
          uVar8 = uVar9 - uVar10;
          local_20[3] = uVar7 & 0xff000000;
          uVar7 = uVar8 - uVar10;
          local_20[4] = uVar9 & 0xff000000;
          local_20[5] = uVar8 & 0xff000000;
          local_20[6] = uVar7 & 0xff000000;
          local_20[7] = uVar7 - uVar10 & 0xff000000;
        }
        else {
          uVar7 = (uVar7 - uVar8) / 5;
          uVar9 = uVar8 + uVar7 + uVar7;
          local_20[2] = uVar8 + uVar7 & 0xff000000;
          uVar8 = uVar9 + uVar7;
          local_20[3] = uVar9 & 0xff000000;
          local_20[4] = uVar8 & 0xff000000;
          local_20[5] = uVar8 + uVar7 & 0xff000000;
          local_20[6] = 0;
          local_20[7] = 0xff000000;
        }
        *param_5 = local_20[uVar1 & 7] + local_30[uVar4 & 3];
        *(uint *)((-4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0x38) >> 3] + local_30[uVar4 >> 2 & 3];
        param_5[2] = local_20[(uVar1 & 0x1c0) >> 6] + local_30[uVar4 >> 4 & 3];
        *(uint *)((4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0xe00) >> 9] + local_30[uVar4 >> 6 & 3];
        local_54[-2] = local_20[(uVar1 & 0x7000) >> 0xc] + local_30[uVar4 >> 8 & 3];
        local_54[-1] = local_20[uVar5 >> 0xf & 7] + local_30[uVar4 >> 10 & 3];
        *local_54 = local_20[((uVar2 & 0x1c) << 0x10) >> 0x12] + local_30[uVar4 >> 0xc & 3];
        local_54[1] = local_20[((uVar2 & 0xe0) << 0x10) >> 0x15] + local_30[uVar4 >> 0xe & 3];
        *(uint *)((int)local_50 + (-8 - param_2)) =
             local_20[((uVar2 & 0x700) << 0x10) >> 0x18] + local_30[uVar4 >> 0x10 & 3];
        *(uint *)((int)local_50 + (-4 - param_2)) =
             local_20[((uVar2 & 0x3800) << 0x10) >> 0x1b] + local_30[uVar4 >> 0x12 & 3];
        *(uint *)((int)local_54 + param_2) =
             local_20[(uint)(uVar2 >> 0xe) + (uint)uVar3 * -4 & 7] + local_30[uVar4 >> 0x14 & 3];
        *(uint *)((int)local_50 + (4 - param_2)) =
             local_20[uVar3 >> 1 & 7] + local_30[uVar4 >> 0x16 & 3];
        local_50[-2] = local_20[uVar3 >> 4 & 7] + local_30[uVar4 >> 0x18 & 3];
        local_50[-1] = local_20[uVar3 >> 7 & 7] + local_30[uVar4 >> 0x1a & 3];
        iVar6 = local_20[uVar3 >> 10 & 7];
        uVar5 = local_30[uVar4 >> 0x1c & 3];
        local_50[1] = local_20[uVar3 >> 0xd] + local_30[uVar4 >> 0x1e];
        *local_50 = iVar6 + uVar5;
        param_5 = param_5 + 4;
        local_54 = local_54 + 4;
        local_50 = local_50 + 4;
        param_3 = param_3 + 0x10;
        local_4c = local_4c + -1;
      } while (local_4c != 0);
      param_1 = param_5 + param_2 + iVar11 * -4;
      param_3 = param_3 + param_4 + iVar11 * -0x10;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_30
#undef local_20
