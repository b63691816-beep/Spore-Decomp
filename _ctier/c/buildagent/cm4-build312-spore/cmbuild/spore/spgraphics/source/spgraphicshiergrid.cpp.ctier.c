/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetParentChildInfo @ 0x00700b70 (SporeApp(V2).c:444195)
void GetParentChildInfo(uint param_1, uint *param_2, uint *param_3)
{
  *param_3 = (param_1 >> 9 & 0x800 | param_1 & 0x400) >> 9 | param_1 & 1;
  *param_2 = param_1 >> 1 & 0x7ff7fdff;
  return;
}

// ChildCellIDs @ 0x00700bb0 (SporeApp(V2).c:444205)
void ChildCellIDs(uint param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = (param_1 & 0xfff7fdff) * 2;
  param_2[1] = iVar1 + 1;
  param_2[2] = iVar1 + 0x400;
  param_2[3] = iVar1 + 0x401;
  param_2[4] = iVar1 + 0x100000;
  param_2[5] = iVar1 + 0x100001;
  *param_2 = iVar1;
  param_2[6] = iVar1 + 0x100400;
  param_2[7] = iVar1 + 0x100401;
  return;
}

// FUN_007011d0 @ 0x007011d0 (SporeApp(V2).c:444496) [frame]
bool FUN_007011d0(void *this, void *param_1, uint param_2, uint param_3, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_4 = (float)param_4_;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
#define local_40 GHIDRA_FARR(int *, [2], 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(uint, [8], 0x20)
  
  fVar3 = param_4;
  uVar10 = param_3;
  pfVar2 = (float *)(*(int *)((int)this + 0x24) + (int)param_4 * 0x44);
  if ((param_2 & 0x100) != 0) {
    local_2c = ((float)(param_3 & 0x3ff) * *pfVar2 + *(float *)this) - *pfVar2;
    local_28 = ((float)(param_3 >> 10 & 0x3ff) * *pfVar2 + *(float *)((int)this + 4)) - *pfVar2;
    local_24 = ((float)(param_3 >> 0x14 & 0x3ff) * *pfVar2 + *(float *)((int)this + 8)) - *pfVar2;
    local_38 = *pfVar2 * 3.0 + local_2c;
    local_34 = *pfVar2 * 3.0 + local_28;
    local_30 = *pfVar2 * 3.0 + local_24;
    param_2 = FUN_00700120(param_1,&local_2c,&local_38,param_2);
  }
  if (((param_2 & 0x40) == 0) || (fVar3 == 0.0)) {
    fVar3 = pfVar2[0xf];
    if (fVar3 == 0.0) {
      if ((pfVar2[10] == 0.0) || (bVar7 = FUN_00701110((int)(pfVar2 + 7),&param_3), !bVar7))
      goto LAB_00701378;
    }
    else {
      uVar8 = FUN_00700c00(uVar10);
      if ((*(byte *)((uVar8 >> 3) + (int)fVar3) & (byte)(1 << ((byte)uVar8 & 7))) == 0)
      goto LAB_00701378;
    }
    FUN_00a3b2c0(pfVar2 + 7,local_40,&param_3);
    if (local_40[0] == *(int **)((int)pfVar2[8] + (int)pfVar2[9] * 4)) {
LAB_00701378: ;
      fVar3 = param_4;
      if (param_4 != *(float *)((int)this + 0x1c)) {
        ChildCellIDs(uVar10,(int *)local_20);
        iVar5 = *(int *)((int)this + 0x24);
        param_4 = (float)((int)fVar3 + 1);
        iVar6 = *(int *)(iVar5 + 0x3c + (int)param_4 * 0x44);
        iVar11 = (int)param_4 * 0x44;
        bVar9 = 0xff;
        if (iVar6 != 0) {
          uVar10 = FUN_00700c00(uVar10);
          bVar9 = *(byte *)(*(int *)(iVar5 + iVar11 + 0x40) + uVar10) | *(byte *)(iVar6 + uVar10);
        }
        param_3 = (uint)bVar9;
        bVar9 = 0;
        iVar11 = 0;
        uVar10 = 1;
        do {
          if (((param_3 & uVar10) != 0) &&
             (bVar7 = FUN_007011d0(this,param_1,param_2,local_20[iVar11],param_4), bVar7)) {
            bVar9 = bVar9 | '\x01' << ((byte)iVar11 & 0x1f);
          }
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
        } while (iVar11 < 8);
        return bVar9 != 0;
      }
      return false;
    }
    piVar1 = local_40[0] + 1;
    for (piVar4 = (int *)*piVar1; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
      if (*(int **)((int)this + 0x44) == *(int **)((int)this + 0x48)) {
        return true;
      }
      **(int **)((int)this + 0x44) = piVar4[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
    }
    if (param_4 != *(float *)((int)this + 0x1c)) {
      param_3 = (int)param_4 + 1;
      iVar5 = *(int *)((int)this + 0x24);
      iVar6 = *(int *)(iVar5 + 0x40 + param_3 * 0x44);
      iVar11 = param_3 * 0x44;
      if (iVar6 == 0) {
        bVar9 = *(byte *)(local_40[0] + 4);
        local_40[0] = piVar1;
      }
      else {
        local_40[0] = piVar1;
        uVar8 = FUN_00700c00(uVar10);
        bVar9 = *(byte *)(*(int *)(iVar5 + iVar11 + 0x3c) + uVar8) | *(byte *)(iVar6 + uVar8);
      }
      if (bVar9 != 0) {
        ChildCellIDs(uVar10,(int *)local_20);
        uVar10 = 1;
        iVar11 = 0;
        do {
          if (((uVar10 & bVar9) != 0) &&
             (bVar7 = FUN_007011d0(this,param_1,param_2,local_20[iVar11],(float)param_3), !bVar7)) {
            *(byte *)(local_40[0] + 3) =
                 *(byte *)(local_40[0] + 3) & ~('\x01' << ((byte)iVar11 & 0x1f));
          }
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
        } while (iVar11 < 8);
      }
      return true;
    }
    *(undefined1 *)(local_40[0] + 4) = 0;
  }
  return true;
}
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_007026d0 @ 0x007026d0 (SporeApp(V2).c:445413)
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
int FUN_007026d0(void *this, void *param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  *(bool *)((int)this + 0x80) = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x40) != 0;
  *(int *)((int)this + 0x44) = param_3;
  *(int *)((int)this + 0x48) = param_3 + param_2 * 4;
  FUN_007011d0(this,param_1,0x100,0,0.0);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_3 >> 2;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00702af0 @ 0x00702af0 (SporeApp(V2).c:445643) [frame]
int FUN_00702af0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(byte, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar9 = (int *)(*(int *)(*(int *)((int)this + 0x60) + (param_1 >> 7) * 4) + 4 +
                  (param_1 & 0x7f) * 0x10);
  puVar1 = (uint *)(piVar9 + 1);
  local_24 = 0;
  local_14 = piVar9;
  if (piVar9[1] == -1) {
    iVar8 = ((int *)piVar9[2])[2];
    piVar9 = *(int **)(*(int *)piVar9[2] + 4);
    *(int *)piVar9[1] = *piVar9;
    *(int *)(*piVar9 + 4) = piVar9[1];
    FUN_00f47380((int)piVar9);
    return iVar8;
  }
  iVar8 = *(int *)((int)this + 0x24) + *piVar9 * 0x44;
  FUN_00a3b2c0((void *)(iVar8 + 0x1c),&local_10,puVar1);
  if (local_10 != *(int *)(*(int *)(iVar8 + 0x20) + *(int *)(iVar8 + 0x24) * 4)) {
    local_24 = ((int *)piVar9[2])[2];
    piVar2 = *(int **)(*(int *)piVar9[2] + 4);
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_00f47380((int)piVar2);
    if (*(int **)(local_10 + 4) == (int *)(local_10 + 4)) {
      iVar10 = *piVar9;
      if ((0 < iVar10) && (*(char *)(local_10 + 0x10) == '\0')) {
        GetParentChildInfo(*puVar1,&local_1c,(uint *)local_18);
        this_00 = (void *)(*(int *)((int)this + 0x24) + 0x1c + (iVar10 + -1) * 0x44);
        FUN_00a3b2c0(this_00,local_8,&local_1c);
        if (local_8[0] != *(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4)) {
          *(byte *)(local_8[0] + 0x10) =
               *(byte *)(local_8[0] + 0x10) & ~('\x01' << (local_18[0] & 0x1f));
        }
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        uVar5 = FUN_00700c00(*puVar1);
        uVar11 = uVar5 >> 3;
        pbVar7 = (byte *)(*(int *)(iVar8 + 0x3c) + uVar11);
        *pbVar7 = *pbVar7 & ~('\x01' << ((byte)uVar5 & 7));
        iVar10 = *piVar9;
        if (0 < iVar10) {
          iVar6 = iVar10 * 0x44;
          do {
            iVar3 = *(int *)((int)this + 0x24);
            piVar9 = local_14;
            if (((*(int *)(iVar6 + -8 + iVar3) == 0) ||
                (*(char *)(uVar11 + *(int *)(iVar6 + 0x3c + iVar3)) != '\0')) ||
               (*(char *)(uVar11 + *(int *)(iVar6 + 0x40 + iVar3)) != '\0')) break;
            iVar10 = iVar10 + -1;
            bVar4 = (byte)uVar11;
            iVar6 = iVar10 * 0x44;
            uVar11 = (int)uVar11 >> 3;
            pbVar7 = (byte *)(*(int *)(iVar6 + 0x40 + iVar3) + uVar11);
            *pbVar7 = *pbVar7 & ~(byte)(1 << (bVar4 & 7));
          } while (0 < iVar10);
        }
      }
      FUN_007028e0((void *)(iVar8 + 0x1c),local_8,local_10,local_c);
      if (*(int *)(iVar8 + 0x28) == 0) {
        iVar8 = *piVar9;
        iVar10 = *(int *)((int)this + 0x1c);
        if (iVar8 == iVar10) {
          if (iVar8 == *(int *)((int)this + 0x18)) {
            *(undefined4 *)((int)this + 0x1c) = 0;
            *(undefined4 *)((int)this + 0x18) = 1000;
            return local_24;
          }
          if (iVar8 == iVar10) {
            *(int *)((int)this + 0x1c) = iVar10 + -1;
            if (iVar10 + -1 < *(int *)((int)this + 0x18)) {
              return local_24;
            }
            do {
              if (*(int *)(*(int *)((int)this + 0x24) + 0x28 + *(int *)((int)this + 0x1c) * 0x44) !=
                  0) {
                return local_24;
              }
              *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
            } while (*(int *)((int)this + 0x18) <= *(int *)((int)this + 0x1c));
            return local_24;
          }
        }
        if ((iVar8 == *(int *)((int)this + 0x18)) &&
           (iVar8 = *(int *)((int)this + 0x18) + 1, *(int *)((int)this + 0x18) = iVar8,
           iVar8 < iVar10)) {
          do {
            if (*(int *)(*(int *)((int)this + 0x24) + 0x28 + *(int *)((int)this + 0x18) * 0x44) != 0
               ) {
              return local_24;
            }
            *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
          } while (*(int *)((int)this + 0x18) < *(int *)((int)this + 0x1c));
        }
      }
    }
  }
  return local_24;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00702da0 @ 0x00702da0 (SporeApp(V2).c:445765)
void FUN_00702da0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((param_1 & 0x7f) * 0x10 +
                   *(int *)(*(int *)((int)this + 0x60) + (param_1 >> 7) * 4));
  *puVar1 = *(uint *)((int)this + 0x7c) & 0x3fffffff | *puVar1 & 0xc0000000 | 0x80000000;
  *(uint *)((int)this + 0x7c) = param_1;
  if (*(uint *)((int)this + 0x78) == param_1) {
    uVar2 = next_e69880((void *)((int)this + 0x60),param_1);
    *(uint *)((int)this + 0x78) = uVar2;
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
  FUN_00702af0(this,param_1);
  return;
}

// FUN_00703700 @ 0x00703700 (SporeApp(V2).c:446288) [frame]
void FUN_00703700(void *this, int *param_1, double param_2_, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar16 = DAT_01535500 * param_2 * 2.0;
  fVar14 = 0.0;
  param_2 = 0.0;
  if (fVar16 < *(float *)(*(int *)((int)this + 0x24) + 4)) {
    iVar5 = 0;
    do {
      param_2 = fVar14;
      if (*(int *)((int)this + 0x14) <= (int)fVar14) break;
      pfVar15 = (float *)(*(int *)((int)this + 0x24) + 0x48 + iVar5);
      iVar5 = iVar5 + 0x44;
      fVar14 = (float)((int)fVar14 + 1);
      param_2 = fVar14;
    } while (fVar16 < *pfVar15);
  }
  fVar14 = param_2;
  piVar6 = (int *)FUN_00700da0(this,*param_3,param_3[1],param_3[2],SUB41(param_2,0));
  local_20 = piVar6;
  if (piVar6 == (int *)0xffffffff) {
    puVar3 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
             ((uint)param_1 & 0x7f) * 0x10);
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    piVar6 = FUN_00701050((int *)&param_1,(int)this + 0x38,(int *)&param_4);
    puVar3[2] = *piVar6;
    return;
  }
  local_1c = (float *)(*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
                      ((uint)param_1 & 0x7f) * 0x10);
  *local_1c = fVar14;
  local_1c[1] = ghidra_p2f((void *)(piVar6));
  iVar5 = (int)fVar14 * 0x44;
  pfVar15 = (float *)(*(int *)((int)this + 0x24) + iVar5);
  param_3 = pfVar15;
  local_28 = iVar5;
  local_20 = (int *)FUN_00703360(pfVar15 + 7,(uint *)&local_20);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(int *)*local_20 == local_20);
  pfVar7 = (float *)FUN_00701050(&local_18,(int)local_20,(int *)&param_4);
  local_1c[2] = *pfVar7;
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x1c) < (int)param_2) {
      *(float *)((int)this + 0x1c) = param_2;
    }
    if ((int)param_2 < *(int *)((int)this + 0x18)) {
      *(float *)((int)this + 0x18) = param_2;
    }
    if ((int)param_2 < 7) {
      if (pfVar15[0xf] == 0.0) {
        if (param_2 == 0.0) {
          uVar13 = 4;
        }
        else {
          uVar13 = (1 << (SUB41(param_2,0) * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
        }
        pvVar8 = (void *)DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
        pfVar15[0xf] = ghidra_p2f((void *)(pvVar8));
        memset(pvVar8,0,uVar13);
        pvVar8 = (void *)DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
        pfVar15[0x10] = ghidra_p2f((void *)(pvVar8));
        memset(pvVar8,0,uVar13);
        iVar5 = local_28;
        param_1 = (int *)ghidra_f2p(param_2);
        while ((param_1 = (int *)((int)param_1 + -1), local_28 = iVar5, -1 < (int)param_1 &&
               (iVar2 = (int)param_1 * 0x44,
               *(int *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) == 0))) {
          if (param_1 == (int *)0x0) {
            uVar13 = 4;
          }
          else {
            uVar13 = (1 << ((char)param_1 * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
          }
          uVar9 = DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) = uVar9;
          uVar9 = DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x40 + *(int *)((int)this + 0x24)) = uVar9;
          memset(*(void **)(iVar2 + 0x3c + *(int *)((int)this + 0x24)),0,uVar13);
          memset(*(void **)(iVar2 + 0x40 + *(int *)((int)this + 0x24)),0,uVar13);
          pfVar15 = param_3;
          iVar5 = local_28;
        }
      }
      uVar13 = FUN_00700c00((uint)piVar6);
      uVar12 = uVar13 >> 3;
      if ((*(char *)(uVar12 + (int)pfVar15[0xf]) == '\0') &&
         (*(char *)(uVar12 + (int)pfVar15[0x10]) == '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x3c + *(int *)((int)this + 0x24)) + uVar12);
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar13 & 7));
      if ((bVar4) && (param_4 = (int *)((int)param_2 + -1), -1 < (int)param_4)) {
        iVar5 = (int)param_4 * 0x44;
        bVar4 = true;
        do {
          if (!bVar4) break;
          iVar2 = *(int *)((int)this + 0x24) + iVar5;
          if (*(int *)(iVar2 + 0x3c) == 0) break;
          bVar11 = (byte)uVar12;
          uVar12 = (int)uVar12 >> 3;
          if ((*(char *)(*(int *)(iVar2 + 0x3c) + uVar12) == '\0') &&
             (*(char *)(uVar12 + *(int *)(iVar2 + 0x40)) == '\0')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          pbVar1 = (byte *)(*(int *)(iVar2 + 0x40) + uVar12);
          *pbVar1 = *pbVar1 | (byte)(1 << (bVar11 & 7));
          iVar5 = iVar5 + -0x44;
          param_4 = (int *)((int)param_4 + -1);
        } while (-1 < (int)param_4);
      }
    }
    param_3 = (float *)((int)param_2 + -1);
    if (-1 < (int)param_3) {
      param_1 = (int *)(*(int *)((int)this + 0x24) + 0x20 + (int)param_3 * 0x44);
      param_4 = piVar6;
      while( true ) {
        iVar5 = *param_1;
        uVar12 = (uint)param_4 >> 9;
        uVar13 = (uint)param_4 & 0x400;
        bVar11 = (byte)param_4;
        param_4 = (int *)((uint)param_4 >> 1 & 0x7ff7fdff);
        bVar11 = (byte)((uVar12 & 0x800 | uVar13) >> 9) | bVar11 & 1;
        piVar6 = (int *)(iVar5 + param_1[1] * 4);
        uVar13 = (uint)param_4 % (uint)param_1[1];
        iVar2 = *(int *)(iVar5 + uVar13 * 4);
        if (iVar2 == 0) {
          local_28 = *piVar6;
          local_24 = piVar6;
          piVar10 = &local_28;
        }
        else {
          local_18 = iVar2;
          local_14 = iVar5 + uVar13 * 4;
          piVar10 = &local_18;
        }
        iVar5 = *piVar6;
        local_4 = piVar10[1];
        if ((*piVar10 != iVar5) &&
           (FUN_00a3b2c0(param_1 + -1,local_10,(uint *)&param_4), local_10[0] != iVar5)) break;
        param_1 = param_1 + -0x11;
        param_3 = (float *)((int)param_3 + -1);
        if ((int)param_3 < 0) {
          return;
        }
      }
      if (((int)param_2 < *(int *)((int)this + 0x1c)) &&
         ((*(byte *)(local_10[0] + 0x10) & (byte)(1 << bVar11)) != 0)) {
        *(undefined1 *)(local_20 + 3) = 0xff;
        *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
        return;
      }
      *(undefined1 *)(local_20 + 3) = 0;
      *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
    }
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00703b60 @ 0x00703b60 (SporeApp(V2).c:446480)
void FUN_00703b60(void *this, int *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4);
  iVar4 = ((uint)param_1 & 0x7f) * 0x10;
  piVar2 = (int *)(iVar1 + 4 + iVar4);
  if (*(int *)(iVar1 + 8 + iVar4) == -1) {
    piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
  }
  else {
    iVar1 = *piVar2;
    fVar5 = DAT_01535500 * param_2 * 2.0;
    if ((*(float *)(*(int *)((int)this + 0x24) + 4 + iVar1 * 0x44) <= fVar5) ||
       (*(int *)((int)this + 0x14) <= iVar1)) {
      if ((fVar5 < *(float *)(*(int *)((int)this + 0x24) + iVar1 * 0x44)) || (iVar1 < 1)) {
        uVar3 = FUN_00700da0(this,*param_3,param_3[1],param_3[2],(byte)iVar1);
        if (piVar2[1] == uVar3) {
          return;
        }
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
      else {
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
    }
    else {
      piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
    }
  }
  FUN_00703700(this,param_1,param_2,param_3,piVar2);
  return;
}

// FUN_00703ce0 @ 0x00703ce0 (SporeApp(V2).c:446559) [ci_lift, unknown_ret]
undefined4 FUN_00703ce0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0x7f;
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0x3fffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704060 @ 0x00704060 (SporeApp(V2).c:446712)
undefined4 FUN_00704060(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0xffffffff;
  param_1[6] = 0xffffffff;
  puVar1 = (undefined4 *)param_1[9];
  puVar2 = (undefined4 *)param_1[10];
  puVar3 = FUN_00703620(puVar2,puVar2,puVar1);
  FUN_007035a0((uint)puVar3,param_1[10]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x78787879) >> 0x20);
  param_1[10] = param_1[10] + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x44;
  puVar1 = param_1 + 0xe;
  puVar2 = (undefined4 *)param_1[0xe];
  while (puVar2 != puVar1) {
    puVar3 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar3;
  }
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  FUN_009e0480(param_1 + 0x13,(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x14]);
  FUN_007075e0(param_1 + 0x18);
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0x3fffffff;
  param_1[8] = 0;
  return 0x3fffff01;
}

// FUN_00704260 @ 0x00704260 (SporeApp(V2).c:446812)
undefined4 FUN_00704260(void *this, float *param_1, double param_2_, undefined4 param_3, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  int *this_00;
  float fVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  *(float *)((int)this + 0xc) = param_2;
  *(float *)((int)this + 0x10) = 1.0 / param_2;
  *(float *)((int)this + 0x14) = param_4;
  if (((int)param_4 < 1) || (6 < (int)param_4)) {
    *(undefined4 *)((int)this + 0x14) = 6;
  }
  this_00 = (int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x18) = 1000;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_00704140(this_00,*(int *)((int)this + 0x14) + 1);
  iVar4 = 0;
  if (-1 < *(int *)((int)this + 0x14)) {
    iVar2 = 0;
    do {
      bVar3 = (byte)iVar4;
      iVar4 = iVar4 + 1;
      fVar7 = (float)(1 << (bVar3 & 0x1f));
      fVar6 = *(float *)((int)this + 0xc) / fVar7;
      *(float *)(iVar2 + *this_00) = fVar6;
      *(float *)(*this_00 + 4 + iVar2) = fVar6 * 0.5;
      *(float *)(*this_00 + 8 + iVar2) = fVar7 / *(float *)((int)this + 0xc);
      *(float *)(*this_00 + 0xc + iVar2) =
           ((float)(SQRT((float10)3.0) * (float10)0.5) + 1.0) * fVar6;
      fVar6 = *(float *)(*this_00 + 4 + iVar2);
      iVar5 = *this_00 + iVar2;
      fVar7 = *(float *)((int)this + 4);
      fVar1 = *(float *)((int)this + 8);
      *(float *)(iVar5 + 0x10) = *(float *)this + fVar6;
      *(float *)(iVar5 + 0x14) = fVar7 + fVar6;
      *(float *)(iVar5 + 0x18) = fVar1 + fVar6;
      iVar2 = iVar2 + 0x44;
    } while (iVar4 <= *(int *)((int)this + 0x14));
  }
  param_1 = (float *)0x0;
  iVar4 = FUN_00703360((void *)(*this_00 + 0x1c),(uint *)&param_1);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
