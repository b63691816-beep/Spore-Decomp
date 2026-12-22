/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c9a000 @ 0x00c9a000 (SporeApp(V2).c:1386854)
int FUN_00c9a000(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x60;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 0x18;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00c93dc0(puVar1 + 2,param_2 + 2);
      return iVar2 * 0x60 + *(int *)this;
    }
  }
  else {
    FUN_00c993f0(this,param_1,param_2);
  }
  return iVar2 * 0x60 + *(int *)this;
}

// FUN_00c9a9b0 @ 0x00c9a9b0 (SporeApp(V2).c:1386980) [ci_lift, unknown_ret]
undefined4 FUN_00c9a9b0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_00c92d50(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00c9a000(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9aa10 @ 0x00c9aa10 (SporeApp(V2).c:1387003) [frame, vcall_this]
uint * FUN_00c9aa10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xb8);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_b8 GHIDRA_FARR(undefined4, [3], 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined1, 0x80)
#define local_7f GHIDRA_FVAR(undefined1, 0x7f)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_60 GHIDRA_FARR(uint, [2], 0x60)
#define local_58 GHIDRA_FARR(undefined1, [36], 0x58)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00c92d50(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 2;
  }
  local_60[0] = *param_1;
  local_ac = 0x41f00000;
  local_a8 = 0x41f00000;
  local_a4 = 0;
  local_94 = 0;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7f = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_00c93dc0(local_58,local_b8);
  iVar3 = FUN_00c9a9b0(this,puVar2,local_60);
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))((void *)(local_30));
  }
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
  }
  return (uint *)(iVar3 + 8);
}
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_7f
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_60
#undef local_58
#undef piStack_34
#undef local_30
#undef local_1c
#undef local_18

// FUN_00c9ad90 @ 0x00c9ad90 (SporeApp(V2).c:1387068) [frame, regvars, reloc_const]
undefined4 FUN_00c9ad90(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *this;
  uint uVar2;
  undefined3 uVar4;
  uint *puVar3;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850(&DAT_0152d69c,local_8,(uint *)&param_2);
  this = param_2;
  uVar4 = (undefined3)((uint)DAT_0152d6a4 >> 8);
  if (local_8[0] == *(uint *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    return CONCAT31(uVar4,1);
  }
  if (param_2 == (int *)0x0) {
    return CONCAT31(uVar4,1);
  }
  iVar5 = param_2[1] - *param_2;
  iVar1 = iVar5 >> 0x1f;
  iVar6 = iVar5 / 0x60 + iVar1;
  local_8[0] = 0;
  if (iVar6 == iVar1) {
    return CONCAT31((int3)((ulonglong)((longlong)iVar5 * 0x2aaaaaab) >> 8),1);
  }
  do {
    uVar2 = local_8[0];
    puVar3 = FUN_00c9aa10(this,local_8);
    FUN_00695b40(param_1,(uint)puVar3,((int)GIMG(0x157b7d0)),L"cFishingHotSpot");
    local_8[0] = uVar2 + 1;
  } while (local_8[0] < (uint)(iVar6 - iVar1));
  return CONCAT31(extraout_var,1);
}
#undef local_8

// FUN_00c9ae30 @ 0x00c9ae30
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fVar5 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00c9ae30_ghidra(undefined4 param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00c9ae30_ghidra");
}
#if 0
  short sVar1;
  char cVar2;
  uint *puVar3;
  undefined4 **ppuVar4;
  float fVar5;
  undefined4 *local_4;
  
  puVar3 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  local_4 = (undefined4 *)0x0;
  ppuVar4 = &param_2;
  if ((float)param_2 + (float)puVar3[3] <= 0.0) {
    ppuVar4 = &local_4;
  }
  param_2 = *ppuVar4;
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar2 = (**(code **)(*DAT_0158128c + 0x24))(0x200ad1cd,&local_4), cVar2 == '\0')) {
    fVar5 = 50.0;
  }
  else {
    sVar1 = *(short *)((int)local_4 + 0x12);
    if ((sVar1 == 0xd) || (fVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        fVar5 = *(float *)(-(uint)(sVar1 != 0) & (uint)local_4);
      }
      else {
        fVar5 = *(float *)*local_4;
      }
    }
  }
  if (1.0 <= (float)param_2) {
    if (fVar5 <= (float)param_2) {
      *(undefined1 *)((int)puVar3 + 0x39) = 0;
    }
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x39) = 1;
  }
  if ((float)puVar3[4] <= (float)param_2) {
    puVar3[3] = puVar3[4];
    return;
  }
  puVar3[3] = (uint)param_2;
  return;
#endif

// FUN_00c9af30 @ 0x00c9af30 (SporeApp(V2).c:1387158)
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9af30(undefined4 param_1, uint *param_2, uint *param_3, undefined1 *param_4)
{
  uint *puVar1;
  
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_2 = puVar1[3];
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_3 = puVar1[4];
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,&param_1);
  *param_4 = *(undefined1 *)((int)puVar1 + 0x39);
  return;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9af80 @ 0x00c9af80 (SporeApp(V2).c:1387174) [ci_lift, regvars, stackref]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
uint * FUN_00c9af80_ghidra(uint *param_1)
{
  undefined4 stack0x00000008;
  uint *puVar1;
  
  puVar1 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&stack0x00000008);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9afb0 @ 0x00c9afb0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_d8 = (undefined4 *)ABS(local_cc); */
undefined4 * FUN_00c9afb0_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00c9afb0_ghidra");
  return (undefined4 *)0;
}
#if 0
  float fVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  float fVar16;
  longlong lVar17;
  float *pfVar18;
  undefined4 *local_dc;
  undefined4 *local_d8;
  float local_d4;
  undefined4 *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  float local_64;
  float local_60;
  float local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c [3];
  
  local_d4 = *param_1;
  local_cc = param_1[1];
  local_dc = (undefined4 *)param_1[2];
  local_c4 = ABS(local_d4);
  local_d8 = (undefined4 *)ABS(local_cc);
  local_c8 = ABS((float)local_dc);
  if ((local_c8 < local_c4) || (local_c8 < (float)local_d8)) {
    if ((float)local_d8 < local_c4) {
      local_c0 = (local_cc / local_d4 + 1.0) * 0.5;
      local_bc = ((float)local_dc / local_c4 + 1.0) * 0.5;
      local_b8 = 2;
      if (local_d4 < 0.0) {
        local_b8 = 3;
      }
    }
    else {
      local_c0 = ((float)local_dc / local_cc + 1.0) * 0.5;
      local_bc = (local_d4 / (float)local_d8 + 1.0) * 0.5;
      if (local_cc < 0.0) {
        local_b8 = 5;
      }
      else {
        local_b8 = 4;
      }
    }
  }
  else {
    local_c0 = (local_d4 / (float)local_dc + 1.0) * 0.5;
    local_bc = (local_cc / local_c8 + 1.0) * 0.5;
    if ((float)local_dc < 0.0) {
      local_b8 = 1;
    }
    else {
      local_b8 = 0;
    }
  }
  FUN_00684bf0(&local_24,0x80,&local_c0);
  fVar1 = (float)(local_24 + -4);
  local_d8 = (undefined4 *)(local_20 + 4);
  local_70 = (undefined4 *)0x41f00000;
  local_6c = (undefined4 *)0x41f00000;
  bVar5 = false;
  puVar15 = (undefined4 *)0xffffffff;
  bVar6 = false;
  local_68 = (undefined4 *)0x0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_43 = 0;
  local_40 = (int *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_d0 = (undefined4 *)(local_24 + 4);
  local_8c[3] = (float)(local_20 + -4);
  iVar9 = FUN_00b3d380();
  local_b0 = FUN_00b316c0(iVar9);
  fVar16 = (float)(local_20 + -4);
  local_d4 = fVar1;
  if ((int)fVar1 < local_24 + 4) {
    do {
      if (bVar5) goto LAB_00c9b61f;
      if ((int)fVar16 < (int)local_d8) {
        do {
          if (bVar5) break;
          local_c4 = local_d4;
          local_cc = local_1c;
          local_c8 = fVar16;
          FUN_00684ca0(0x80,(uint *)&local_cc,(uint *)&local_c4,(int *)&local_c8,(int *)0x0,
                       (int *)0x0);
          puVar7 = PTR_DAT_0157abb4;
          local_9c = local_c4;
          local_94 = local_cc;
          puVar10 = (undefined4 *)
                    ((((uint)local_c4 & 0xffff8fff) + (int)local_cc * 0x2000) * 0x10000 +
                    (int)local_c8);
          local_98 = local_c8;
          local_dc = puVar10;
          pfVar11 = (float *)FUN_00c92d50((uint *)PTR_DAT_0157abb0,(int)PTR_DAT_0157abb4,
                                          (uint *)&local_dc);
          if (((pfVar11 == (float *)puVar7) || (puVar10 < (undefined4 *)*pfVar11)) ||
             (pfVar11 == pfVar11 + 0x18)) {
            FUN_00684c50(&local_18,0x80,(int *)&local_9c);
            local_90 = local_18 * 2.0 - 1.0;
            iVar9 = ((int)local_10 >> 1) * 4;
            local_b4 = (undefined4 *)(local_14 * 2.0 - 1.0);
            local_dc = (undefined4 *)
                       (1.0 / SQRT((float)local_b4 * (float)local_b4 + local_90 * local_90 + 1.0));
            puVar10 = local_dc;
            if ((local_10 & 1) != 0) {
              puVar10 = (undefined4 *)-(float)local_dc;
            }
            bVar2 = (&DAT_01473bb9)[iVar9];
            bVar3 = (&DAT_01473bba)[iVar9];
            local_8c[(byte)(&DAT_01473bb8)[iVar9]] = (float)puVar10 * local_90;
            local_8c[bVar2] = (float)local_dc * (float)local_b4;
            local_8c[bVar3] = (float)puVar10;
            local_a8 = local_8c[0];
            pfVar11 = &local_a8;
            local_a4 = local_8c[1];
            local_a0 = local_8c[2];
            pvVar13 = (void *)FUN_00b3d350();
            iVar9 = FUN_00b82fc0(pvVar13,pfVar11);
            if (iVar9 == 3) {
              local_64 = local_9c;
              pfVar11 = &local_a8;
              local_60 = local_98;
              pfVar18 = local_c;
              local_5c = local_94;
              pvVar13 = (void *)FUN_00b3d350();
              puVar10 = (undefined4 *)FUN_00b81630(pvVar13,pfVar18,pfVar11);
              local_7c = *puVar10;
              local_78 = puVar10[1];
              local_74 = puVar10[2];
              bVar6 = true;
            }
          }
          else {
            bVar5 = true;
            pfVar11 = (float *)FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_dc);
            local_a8 = *pfVar11;
            local_a4 = pfVar11[1];
            local_a0 = pfVar11[2];
            puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_dc);
            puVar12[0xc] = (uint)local_b0;
            puVar12[0xd] = local_b0._4_4_;
            puVar15 = puVar10;
          }
          fVar16 = (float)((int)fVar16 + 1);
        } while ((int)fVar16 < (int)local_d8);
      }
      local_d4 = (float)((int)local_d4 + 1);
      fVar16 = local_8c[3];
    } while ((int)local_d4 < (int)local_d0);
    if ((!bVar5) && (bVar6)) {
      if ((DAT_0158128c == (int *)0x0) ||
         (cVar8 = (**(code **)(*DAT_0158128c + 0x24))(0xd1e9eaf0,&local_d0), cVar8 == '\0')) {
        local_d8 = (undefined4 *)0x41700000;
      }
      else {
        sVar4 = *(short *)((int)local_d0 + 0x12);
        if ((sVar4 == 0xd) || (local_d8 = DAT_015d9c6c, sVar4 == 0x10)) {
          if ((*(byte *)(local_d0 + 4) & 0x30) == 0) {
            local_d8 = *(undefined4 **)(-(uint)(sVar4 != 0) & (uint)local_d0);
          }
          else {
            local_d8 = *(undefined4 **)*local_d0;
          }
        }
      }
      local_b4 = local_d8;
      if ((DAT_0158128c == (int *)0x0) ||
         (cVar8 = (**(code **)(*DAT_0158128c + 0x24))(0x3c8e6fb2,&local_d0), cVar8 == '\0')) {
        local_68 = (undefined4 *)0x3d4ccccd;
      }
      else {
        sVar4 = *(short *)((int)local_d0 + 0x12);
        if ((sVar4 == 0xd) || (local_68 = DAT_015d9c6c, sVar4 == 0x10)) {
          if ((*(byte *)(local_d0 + 4) & 0x30) == 0) {
            local_68 = *(undefined4 **)(-(uint)(sVar4 != 0) & (uint)local_d0);
          }
          else {
            local_68 = *(undefined4 **)*local_d0;
          }
        }
      }
      local_44 = 1;
      local_d0 = (undefined4 *)0x3f800000;
      ppuVar14 = &local_b4;
      if ((float)local_d8 <= 1.0) {
        ppuVar14 = &local_d0;
      }
      local_70 = *ppuVar14;
      local_4c = (uint)local_b0;
      puVar10 = &local_7c;
      local_48 = local_b0._4_4_;
      puVar15 = (undefined4 *)
                (((int)local_5c * 0x2000 + ((uint)local_64 & 0xffff8fff)) * 0x10000 + (int)local_60)
      ;
      local_d8 = puVar15;
      local_6c = local_70;
      puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_d8);
      FUN_00c95010(puVar12,puVar10);
      puVar10 = &local_7c;
      puVar12 = FUN_00c9aa10(&PTR_DAT_0157abb0,(uint *)&local_d8);
      FUN_00c91030(puVar12,puVar10);
    }
  }
LAB_00c9b61f:
  cVar8 = FUN_00feba90(0x16953f8);
  if (cVar8 == '\0') {
    FUN_00bc30f0(0x16953f8);
    lVar17 = 240000;
  }
  else {
    lVar17 = FUN_00bc3190(0x16953f8);
    lVar17 = lVar17 + 240000;
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if ((local_3c != 0) && (*(int *)(local_3c + -4) != 0)) {
    FUN_00f47380(local_3c);
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_40 != (int *)0x0) {
    (**(code **)(*local_40 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  if (local_58 != (int *)0x0) {
    (**(code **)(*local_58 + 4))();
    lVar17 = CONCAT44(DAT_0169536c,DAT_01695368);
  }
  DAT_0169536c = (undefined4)((ulonglong)lVar17 >> 0x20);
  DAT_01695368 = (undefined4)lVar17;
  return puVar15;
#endif

// FUN_00c9ba40 @ 0x00c9ba40 (SporeApp(V2).c:1387680)
void * FUN_00c9ba40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x629baec) {
    return this;
  }
  pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  }
  return pvVar1;
}

// FUN_00c9ba80 @ 0x00c9ba80 (SporeApp(V2).c:1387697)
undefined4 * FUN_00c9ba80(undefined4 *param_1)
{
  uint uVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_014742f8;
  param_1[1] = &PTR_LAB_014742e4;
  param_1[0xd] = &PTR_LAB_01474220;
  *(undefined1 *)(param_1 + 0x42) = 1;
  param_1[0x43] = 0;
  param_1[0x22] = 2;
  uVar1 = EA_Hash_FNV1_String8((byte *)"trg_sacrifice_altar1",0x811c9dc5,1);
  param_1[0x31] = uVar1;
  uVar1 = EA_Hash_FNV1_String8((byte *)"TribalTools",0x811c9dc5,1);
  param_1[0x33] = uVar1;
  return param_1;
}

// FUN_00c9bbc0 @ 0x00c9bbc0 (SporeApp(V2).c:1387719) [vcall_this]
void FUN_00c9bbc0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9bda0 @ 0x00c9bda0 (SporeApp(V2).c:1387740) [vcall_this]
undefined4 * FUN_00c9bda0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014742f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014742e4;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01474220;
  if (*(int **)((int)this + 0x10c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10c) + 4))((void *)(*(int *)((int)this + 0x10c)));
  }
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9bef0 @ 0x00c9bef0 (SporeApp(V2).c:1387759)
void FUN_00c9bef0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(int *)((int)this + 0x238) = *(int *)((int)this + 0x238) + 1;
    return;
  }
  *(int *)((int)this + 0x238) = *(int *)((int)this + 0x238) + -1;
  return;
}

// FUN_00c9bf10 @ 0x00c9bf10 (SporeApp(V2).c:1387772)
bool FUN_00c9bf10(int param_1)
{
  return 0 < *(int *)(param_1 + 0x238);
}

// FUN_00c9c1b0 @ 0x00c9c1b0 (SporeApp(V2).c:1387847) [vcall_this]
void FUN_00c9c1b0(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x230);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bfc720(param_1 + 0x120);
  if (*(void **)(param_1 + 0x234) != (void *)0x0) {
    FUN_00c3f2d0(*(void **)(param_1 + 0x234),(int *)0x0);
    piVar1 = *(int **)(param_1 + 0x234);
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x234);
    *(undefined4 *)(param_1 + 0x234) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9c250 @ 0x00c9c250 (SporeApp(V2).c:1387882) [vcall_this, vcall_this_dataflow]
void FUN_00c9c250(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)((int)this + 0x230);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x230) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x230) != (int *)0x0) {
    iVar2 = *(int *)this;
    uVar3 = (**(code **)(**(int **)((int)this + 0x230) + 0x4c))((void *)(*(int *)((int)this + 0x230)));
    (**(code **)(iVar2 + 0x48))((void *)(this), uVar3);
  }
  return;
}

// FUN_00c9c2b0 @ 0x00c9c2b0 (SporeApp(V2).c:1387909)
undefined4 FUN_00c9c2b0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x230);
}

// FUN_00c9c4e0 @ 0x00c9c4e0 (SporeApp(V2).c:1387917)
undefined4 * FUN_00c9c4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c9c120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9c5e0 @ 0x00c9c5e0 (SporeApp(V2).c:1387980) [frame, vcall_this]
void FUN_00c9c5e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  puVar2 = (uint *)FUN_0059aed0(afStack_c,(float *)&DAT_01699a04,pfVar1);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uVar3 = FUN_0059ab70(&uStack_18);
  if ((char)uVar3 != '\0') {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = uStack_10;
    return;
  }
  *param_1 = DAT_01699a04;
  param_1[1] = DAT_01699a08;
  param_1[2] = DAT_01699a0c;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00c9c680 @ 0x00c9c680
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ puVar6 = (undefined4 *)(*pcRam00000028)(DAT_0157c39c); */
void FUN_00c9c680_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00c9c680_ghidra");
}
#if 0
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  
  puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))();
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar4 = puVar6[2];
  *(undefined4 *)(param_1 + 0x200) = uVar2;
  *(undefined4 *)(param_1 + 500) = uVar2;
  *(undefined4 *)(param_1 + 0x1e8) = uVar2;
  *(undefined4 *)(param_1 + 0x20c) = uVar2;
  *(undefined4 *)(param_1 + 0x204) = uVar3;
  *(undefined4 *)(param_1 + 0x1f8) = uVar3;
  *(undefined4 *)(param_1 + 0x1ec) = uVar3;
  *(undefined4 *)(param_1 + 0x210) = uVar3;
  *(undefined4 *)(param_1 + 0x208) = uVar4;
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  *(undefined4 *)(param_1 + 0x1f0) = uVar4;
  *(undefined4 *)(param_1 + 0x214) = uVar4;
  piVar7 = (int *)PropertyManager();
  cVar5 = (**(code **)(*piVar7 + 0x2c))(uVar2,uVar4);
  if (cVar5 != '\0') {
    cVar5 = (**(code **)(*unaff_ESI + 0x1c))(DAT_0157c3a0);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))(DAT_0157c3a0);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 0x200) = *puVar6;
      *(undefined4 *)(param_1 + 0x204) = puVar6[1];
      *(undefined **)(param_1 + 0x204) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x208) = 0x2be764e2;
    }
    cVar5 = (**(code **)(*unaff_EDI + 0x1c))(DAT_0157c39c);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(*pcRam00000028)(DAT_0157c39c);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 500) = *puVar6;
      *(undefined4 *)(param_1 + 0x1f8) = puVar6[1];
      *(undefined **)(param_1 + 0x1f8) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x1fc) = 0x2be764e2;
    }
    cVar5 = (*pcRam0000001c)(DAT_0157c398);
    if (cVar5 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))(DAT_0157c398);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)(param_1 + 0x1e8) = *puVar6;
      *(undefined4 *)(param_1 + 0x1ec) = puVar6[1];
      *(undefined **)(param_1 + 0x1ec) = &DAT_00b1b104;
      *(undefined4 *)(param_1 + 0x1f0) = 0x2be764e2;
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return;
#endif

// FUN_00c9cec0 @ 0x00c9cec0 (SporeApp(V2).c:1388115)
undefined4 FUN_00c9cec0(int param_1)
{
  if (param_1 - 1U < 0xb) {
    return (&DAT_01699a14)[param_1];
  }
  return DAT_01699a14;
}

// FUN_00c9cf90 @ 0x00c9cf90 (SporeApp(V2).c:1388126)
void FUN_00c9cf90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + 1;
    *(int *)((int)this + 0x244) = *(int *)((int)this + 0x244) + 1;
    return;
  }
  *(int *)((int)this + 0x240) = *(int *)((int)this + 0x240) + -1;
  *(int *)((int)this + 0x244) = *(int *)((int)this + 0x244) + -1;
  return;
}

// FUN_00c9cfc0 @ 0x00c9cfc0 (SporeApp(V2).c:1388141)
bool FUN_00c9cfc0(int param_1)
{
  return 0 < *(int *)(param_1 + 0x240);
}

// FUN_00c9cfd0 @ 0x00c9cfd0 (SporeApp(V2).c:1388149) [ci_lift, regvars]
ulonglong FUN_00c9cfd0_ghidra(int param_1)
{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar1;
  
  FUN_00bfc490((int *)(param_1 + 0x120));
  uVar1 = ftol2(extraout_ECX,extraout_EDX);
  return uVar1;
}

// FUN_00c9d010 @ 0x00c9d010 (SporeApp(V2).c:1388163)
void FUN_00c9d010(int param_1)
{
  *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + 1;
  return;
}

// FUN_00c9d020 @ 0x00c9d020 (SporeApp(V2).c:1388172)
void FUN_00c9d020(int param_1)
{
  *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + -1;
  return;
}

// SP_cTribeTool_GetToolTypeAsCharStar @ 0x00c9d030 (SporeApp(V2).c:1388181) [vcall_this]
void SP_cTribeTool_GetToolTypeAsCharStar(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d350();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = FUN_00b3d350();
    piVar2 = *(int **)(iVar1 + 0x24);
  }
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x248) != 0)) {
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(int *)(param_1 + 0x248),1);
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return;
}

// FUN_00c9d140 @ 0x00c9d140 (SporeApp(V2).c:1388218)
void FUN_00c9d140(int param_1)
{
  FUN_00bc3130(param_1 + 0x200);
  return;
}

// FUN_00c9d150 @ 0x00c9d150 (SporeApp(V2).c:1388227)
void FUN_00c9d150(int param_1)
{
  FUN_00bc3110(param_1 + 0x200);
  return;
}

// FUN_00c9d1c0 @ 0x00c9d1c0 (SporeApp(V2).c:1388253)
float10 FUN_00c9d1c0(int param_1)
{
  char cVar1;
  ulonglong uVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x220);
  if (cVar1 != '\0') {
    uVar2 = FUN_00bc3190(param_1 + 0x220);
    return (-(float10)(longlong)((uVar2 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)0;
}

// SP_cTribeTool_Repair @ 0x00c9d4d0 (SporeApp(V2).c:1388323) [vcall_this]
void SP_cTribeTool_Repair(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x1f8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x248) != 0) {
    iVar1 = FUN_00b3d350();
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar1 = FUN_00b3d350();
      piVar2 = *(int **)(iVar1 + 0x24);
    }
    if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x248) != 0)) {
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(int *)(param_1 + 0x248),1);
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
  }
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c9dd30 @ 0x00c9dd30 (SporeApp(V2).c:1388510)
undefined4 * FUN_00c9dd30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c9d3b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c9dd50 @ 0x00c9dd50 (SporeApp(V2).c:1388522) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_00c9dd50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_EBP;
  undefined4 *puVar8;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00b3d350();
  piVar1 = *(int **)(iVar3 + 0x24);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x248) == 0)) {
    piVar7 = (int *)(param_1 + 0x34);
    iVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0xac))((void *)(param_1 + 0x34));
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
      if (*(int *)(iVar3 + 0x90) != 0) {
        FUN_00409930(&uStack_38);
        puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        uStack_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        pfVar5 = (float *)(**(code **)(*piVar7 + 0x30))((void *)(piVar7));
        puVar4 = FUN_0059c190(auStack_5c,pfVar5);
        pcVar2 = *(code **)(*piVar7 + 0xac);
        puVar8 = auStack_24;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
        iVar3 = (*pcVar2)((void *)(piVar7));
        uVar6 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), &uStack_38,*(undefined4 *)(iVar3 + 0x90));
        *(undefined4 *)(unaff_EBP + 0x248) = uVar6;
      }
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00c9e530 @ 0x00c9e530 (SporeApp(V2).c:1388941) [vcall_this]
void FUN_00c9e530(void)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_01699a44 != '\0') {
    uVar4 = 0;
    do {
      iVar1 = *(int *)((int)&DAT_01699a14 + uVar4);
      if (iVar1 != 0) {
        SP_cString_cString((int *)(iVar1 + 0x68));
        puVar2 = *(undefined4 **)(iVar1 + 0x24);
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          puVar2[1] = 1;
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)((int)&DAT_01699a14 + uVar4) = 0;
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x30);
    DAT_01699a44 = '\0';
  }
  return;
}

// FUN_00c9e5d0 @ 0x00c9e5d0 (SporeApp(V2).c:1388973) [vcall_this]
void FUN_00c9e5d0(void)
{
  int *piVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  if (iVar2 != 0) {
    this = (void *)FUN_00cf74c0();
    uVar3 = FUN_00cf7830(0x64e6678);
    if ((char)uVar3 != '\0') {
      FUN_00cfa990(this,(int *)0x64e6679,'\x01');
    }
  }
  return;
}

// FUN_00c9e790 @ 0x00c9e790 (SporeApp(V2).c:1389037) [vcall_this]
bool FUN_00c9e790(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = FUN_00bfc3a0(param_1);
  return (char)uVar2 != '\0';
}

// FUN_00c9e7c0 @ 0x00c9e7c0 (SporeApp(V2).c:1389053) [ci_lift, vcall_this]
float10 FUN_00c9e7c0_ghidra(int *param_1)
{
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  
  fVar1 = (float)param_1[0x150];
  fVar4 = (float10)(**(code **)(param_1[0x142] + 0x58))((void *)(param_1 + 0x142));
  fVar5 = (float)((float10)fVar1 / fVar4);
  if ((float)((float10)fVar1 / fVar4) <= 0.0) {
    fVar5 = 0.0;
  }
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  piVar3 = FUN_00b25f40(this,iVar2);
  fVar4 = FUN_00bf2170(piVar3,(int *)param_1[0x2c8]);
  return (float10)fVar5 * (float10)0.5 * fVar4;
}

// FUN_00c9e8e0 @ 0x00c9e8e0 (SporeApp(V2).c:1389119)
uint FUN_00c9e8e0(int param_1, float *param_2)
{
  void *this;
  uint uVar1;
  
  this = (void *)FUN_00b3d350();
  if (param_1 == 0) {
    uVar1 = FUN_00b7e840(this,param_2);
    return (uint)((uVar1 & 0x98000000) == 0);
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return CONCAT31((int3)((uint)this >> 8),1);
    }
    uVar1 = FUN_00b7e840(this,param_2);
    return ~(uVar1 >> 0x1d) & 1;
  }
  uVar1 = FUN_00b7e840(this,param_2);
  return (uint)((uVar1 & 0x58000000) == 0);
}

// FUN_00c9e940 @ 0x00c9e940 (SporeApp(V2).c:1389143) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c9e940_ghidra(void *this, float *param_1)
{
  return (undefined4)FUN_00c9e8e0(*(int *)((int)this + 0xb1c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9e9d0 @ 0x00c9e9d0 (SporeApp(V2).c:1389180)
int FUN_00c9e9d0(int param_1)
{
  return param_1 + 0xba0;
}

// FUN_00c9eae0 @ 0x00c9eae0 (SporeApp(V2).c:1389188) [ci_lift, unknown_ret]
undefined4 FUN_00c9eae0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd08) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9eaf0 @ 0x00c9eaf0 (SporeApp(V2).c:1389197)
byte FUN_00c9eaf0(int param_1)
{
  if (*(int *)(param_1 + 0xd04) != 0) {
    return 6;
  }
  if (*(int *)(param_1 + 0xb1c) == 0) {
    return (byte)~*(byte *)(param_1 + 0xaf8) >> 2 & 1;
  }
  if (*(int *)(param_1 + 0xb1c) == 1) {
    return 2;
  }
  if (*(int *)(param_1 + 200) == 0x476a98c7) {
    return 7;
  }
  if ((*(uint *)(param_1 + 0xaf8) & 1) != 0) {
    return 4;
  }
  return ((*(uint *)(param_1 + 0xaf8) & 2) != 0) * '\x02' + 3;
}

// FUN_00c9eb60 @ 0x00c9eb60 (SporeApp(V2).c:1389220)
float10 FUN_00c9eb60(void)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    return (float10)40.0;
  }
  return (float10)70.0;
}

// EA_Audio_EmitterSndPlayer_CommitGain @ 0x00c9ebf0 (SporeApp(V2).c:1389262)
float10 EA_Audio_EmitterSndPlayer_CommitGain(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd68);
}

// FUN_00c9ec00 @ 0x00c9ec00 (SporeApp(V2).c:1389270) [frame, vcall_this]
float10 FUN_00c9ec00(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00eed0b0((int *)(param_1 + 0xc4),&local_4,&local_8);
  fVar1 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
  return fVar1 / ((float10)local_8 - (float10)local_4);
}
#undef local_8
#undef local_4

// EA_XHTML_Layout_PickingContext_RemoveCompletedFloats @ 0x00c9ec40 (SporeApp(V2).c:1389284) [ci_lift, unknown_ret]
undefined4 FUN_00c9ec40_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xbc4) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9ec70 @ 0x00c9ec70 (SporeApp(V2).c:1389293)
int FUN_00c9ec70(int param_1)
{
  return param_1 + 0xc64;
}

// FUN_00c9ee50 @ 0x00c9ee50 (SporeApp(V2).c:1389468)
void FUN_00c9ee50(int param_1)
{
  *(undefined4 *)(param_1 + 0xd24) = *(undefined4 *)(param_1 + 0xd28);
  *(undefined4 *)(param_1 + 0xd28) = 0;
  return;
}

// FUN_00c9ee70 @ 0x00c9ee70 (SporeApp(V2).c:1389478)
void FUN_00c9ee70(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd2c) = param_1;
  return;
}

// FUN_00c9ee90 @ 0x00c9ee90 (SporeApp(V2).c:1389487)
float10 FUN_00c9ee90(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd2c);
}

// FUN_00c9eea0 @ 0x00c9eea0 (SporeApp(V2).c:1389495)
void FUN_00c9eea0(int param_1)
{
  FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x1000,0,0x40000000,(int *)0x0);
  return;
}

// FUN_00c9eef0 @ 0x00c9eef0 (SporeApp(V2).c:1389504)
uint FUN_00c9eef0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb1c);
  if (iVar1 == 0) {
    return ~(*(uint *)(param_1 + 0xaf8) >> 2) & 1;
  }
  if ((iVar1 != 1) && (iVar1 - 2U != 0)) {
    return iVar1 - 2U & 0xffffff00;
  }
  return 1;
}

// FUN_00c9ef20 @ 0x00c9ef20 (SporeApp(V2).c:1389521)
undefined4 FUN_00c9ef20(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0xcd8);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0xcd8);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0xcf8))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c9ef60 @ 0x00c9ef60 (SporeApp(V2).c:1389539)
void FUN_00c9ef60(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  
  iVar1 = (int)this + 0xcd8;
  cVar3 = FUN_00feba90(iVar1);
  if (cVar3 != '\0') {
    uVar2 = *(uint *)((int)this + 0xcf8);
    lVar4 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar4 >> 0x20) == 0) && ((uint)lVar4 < uVar2)) {
      *(uint *)((int)this + 0xcf8) = uVar2 + param_1;
      return;
    }
  }
  *(int *)((int)this + 0xcf8) = param_1;
  FUN_00bc3130(iVar1);
  return;
}

// FUN_00c9efc0 @ 0x00c9efc0 (SporeApp(V2).c:1389564) [ci_lift, unknown_ret]
undefined4 FUN_00c9efc0_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_01699ab8 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9f000 @ 0x00c9f000 (SporeApp(V2).c:1389582) [vcall_this]
undefined4 FUN_00c9f000(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x4f176642);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f020 @ 0x00c9f020 (SporeApp(V2).c:1389596) [vcall_this]
undefined4 FUN_00c9f020(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x403df5f);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f040 @ 0x00c9f040 (SporeApp(V2).c:1389610) [vcall_this]
undefined4 FUN_00c9f040(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00c9f060 @ 0x00c9f060 (SporeApp(V2).c:1389624) [vcall_this]
undefined4 FUN_00c9f060(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    return uVar1;
  }
  return 0;
}

// do_move_start_790740 @ 0x00c9f0a0 (SporeApp(V2).c:1389638) [vcall_this]
int * do_move_start_790740(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(char *)(param_3 + 3) = (char)param_1[3];
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_commit_78dcc0 @ 0x00c9f0f0 (SporeApp(V2).c:1389665) [vcall_this]
int do_move_commit_78dcc0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c9f1c0 @ 0x00c9f1c0 (SporeApp(V2).c:1389717) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c9f1c0_ghidra(int param_1)
{
  return (undefined4)FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c9f1e0 @ 0x00c9f1e0 (SporeApp(V2).c:1389726) [code_label, vcall_this]
undefined4 FUN_00c9f1e0(int param_1)
{
  extern uint LAB_00c9f243();
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x614) != 2) && (*(int *)(param_1 + 0x618) == 0)) {
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 != &DAT_01654c10) {
      if (*(int *)(param_1 + 0x48) == 0) {
        if (*(int *)(param_1 + 0x44) == 0) goto LAB_00c9f243;
        iVar2 = FUN_00befb60((int *)(param_1 + 0x44));
      }
      else {
        if (*(int **)(param_1 + 0x48) == (int *)0x0) goto LAB_00c9f243;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x48) + 0x5c))((void *)(*(int *)(param_1 + 0x48)), &LAB_0137e8e0);
      }
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb1c) == 2)) {
        return *(undefined4 *)(param_1 + 0x65c);
      }
    }
  }
LAB_00c9f243: ;
  return *(undefined4 *)(param_1 + 0x658);
}

// FUN_00c9f2d0 @ 0x00c9f2d0 (SporeApp(V2).c:1389789)
void FUN_00c9f2d0(void *this, int param_1)
{
  int iVar1;
  
  *(int *)((int)this + 0xc80) = *(int *)((int)this + 0xc80) - param_1;
  if (*(int *)((int)this + 0xc80) < 1) {
    if (*(int *)((int)this + 0xb20) != 1) {
      iVar1 = FUN_00c9f250((int)this);
      *(int *)((int)this + 0xc78) = *(int *)((int)this + 0xc78) + 1;
      if (iVar1 <= *(int *)((int)this + 0xc78)) {
        *(undefined4 *)((int)this + 0xc78) = 0;
      }
    }
    *(undefined4 *)((int)this + 0xc80) = *(undefined4 *)((int)this + 0xc7c);
  }
  *(int *)((int)this + 0xc84) = *(int *)((int)this + 0xc84) + param_1;
  return;
}

// FUN_00c9f330 @ 0x00c9f330 (SporeApp(V2).c:1389811)
float10 FUN_00c9f330(int param_1)
{
  undefined *puVar1;
  int iVar2;
  float local_4;
  
  local_4 = 1.0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    iVar2 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (iVar2 != 0) {
      local_4 = *(float *)(iVar2 + 0x494);
    }
  }
  return (float10)*(float *)(param_1 + 0xc5c) * (float10)local_4;
}

// FUN_00c9f380 @ 0x00c9f380 (SporeApp(V2).c:1389831)
float10 FUN_00c9f380(int param_1)
{
  undefined *puVar1;
  int iVar2;
  float local_4;
  
  local_4 = 1.0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    iVar2 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (iVar2 != 0) {
      local_4 = *(float *)(iVar2 + 0x490);
    }
  }
  return (float10)*(float *)(param_1 + 0x218) * (float10)local_4;
}

// FUN_00c9f410 @ 0x00c9f410 (SporeApp(V2).c:1389874) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c9f410_ghidra(int *param_1)
{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((int *)param_1[0x2d7] != (int *)0x0) {
    in_EAX = (**(code **)(*(int *)param_1[0x2d7] + 0x2c))();
    if (((char)in_EAX != '\0') && (piVar1 = (int *)param_1[0x2d7], piVar1 != (int *)0x0)) {
      param_1[0x2d7] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2d7];
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
    in_EAX = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (uVar2 == in_EAX) {
      in_EAX = FUN_00c004c0(piVar1,0);
      if ((char)in_EAX == '\0') {
        in_EAX = FUN_00c004c0(piVar1,1);
        if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
      }
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c9f490 @ 0x00c9f490 (SporeApp(V2).c:1389907) [code_label, regvars, vcall_this]
int FUN_00c9f490(void *this, int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  float fVar1;
  undefined4 in_EAX;
  uint3 uVar6;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float fVar7;
  
  uVar6 = (uint3)((uint)in_EAX >> 8);
  if (param_1 == (int *)0x0) {
    return (uint)uVar6 << 8;
  }
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    fVar7 = *(float *)((int)this + 4) - pfVar3[1];
    fVar1 = *(float *)((int)this + 8) - pfVar3[2];
    piVar2 = (int *)ghidra_f2p(SQRT(fVar1 * fVar1 + fVar7 * fVar7 +
                         (*(float *)this - *pfVar3) * (*(float *)this - *pfVar3)));
    piVar4 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fVar7 = *(float *)((int)this + 4) - pfVar3[1];
    fVar1 = *(float *)((int)this + 8) - pfVar3[2];
    fVar7 = SQRT(fVar1 * fVar1 + fVar7 * fVar7 +
                 (*(float *)this - *pfVar3) * (*(float *)this - *pfVar3));
    if ((ghidra_p2f((void *)(piVar2)) < *(float *)((int)this + 0xc)) &&
       ((iVar5 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x436f315), iVar5 != 0 ||
        (iVar5 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0), iVar5 != 0)))) {
      param_1 = (int *)0x0;
      piVar2 = param_1;
    }
    param_1 = piVar2;
    if ((fVar7 < *(float *)((int)this + 0xc)) &&
       ((iVar5 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315), iVar5 != 0 ||
        (iVar5 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), &LAB_0137e8e0), iVar5 != 0)))) {
      fVar7 = 0.0;
    }
    if (fVar7 <= ghidra_p2f((void *)(param_1))) {
      return 0;
    }
    return 1;
  }
  return CONCAT31(uVar6,1);
}

// FUN_00c9f6c0 @ 0x00c9f6c0 (SporeApp(V2).c:1390013)
void FUN_00c9f6c0(int param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
    }
  }
  FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_01474a48 + *(int *)(param_1 + 0xb1c) * 4));
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar1);
    }
  }
  FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_01474a3c + *(int *)(param_1 + 0xb20) * 4));
  return;
}

// FUN_00c9fb10 @ 0x00c9fb10 (SporeApp(V2).c:1390159)
undefined4 FUN_00c9fb10(void *this, int *param_1)
{
  if (((*(int *)this == *param_1) && (*(int *)((int)this + 0x10) == param_1[4])) &&
     (*(int *)((int)this + 0x14) == param_1[5])) {
    return 1;
  }
  return 0;
}

// FUN_00c9fc60 @ 0x00c9fc60 (SporeApp(V2).c:1390218) [ci_lift, vcall_this]
void FUN_00c9fc60_ghidra(void *this, float *param_1)
{
  int iVar1;
  
  FUN_00c88670(this,param_1);
  if (*(void **)((int)this + 0xcd8) != (void *)0x0) {
    FUN_00ff0430(*(void **)((int)this + 0xcd8),param_1);
  }
  if (*(int *)((int)this + 0xcc8) != 0) {
    FUN_00d20610((int)this);
    (**(code **)(*(int *)this + 0x70))((void *)(this));
    FUN_00c3f160(*(void **)((int)this + 0xcc8),param_1);
  }
  iVar1 = *(int *)((int)this + 0xccc);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 4) = *param_1;
    *(float *)(iVar1 + 8) = param_1[1];
    *(float *)(iVar1 + 0xc) = param_1[2];
  }
  return;
}

// FUN_00c9fd40 @ 0x00c9fd40 (SporeApp(V2).c:1390243)
void FUN_00c9fd40(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  FUN_00c886d0(this,param_1);
  iVar4 = *(int *)((int)this + 0xccc);
  if (iVar4 != 0) {
    fVar1 = *param_1;
    fVar2 = param_1[3];
    fVar3 = param_1[2];
    *(float *)(iVar4 + 0x10) = param_1[1];
    *(float *)(iVar4 + 0x14) = -fVar1;
    *(float *)(iVar4 + 0x18) = fVar2;
    *(float *)(iVar4 + 0x1c) = -fVar3;
  }
  return;
}

// FUN_00c9ff40 @ 0x00c9ff40 (SporeApp(V2).c:1390364)
void FUN_00c9ff40(void *this, float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = FUN_00b3d350();
  fVar3 = FUN_00b7efe0(iVar2,param_1);
  fVar1 = (float)fVar3;
  if (*(int *)((int)this + 0xb1c) == 2) {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e390(iVar2);
    fVar4 = FUN_00c9eb80((int)this);
    *param_2 = (float)(fVar4 + (float10)(float)fVar3);
    if ((fVar4 + (float10)(float)fVar3) - (float10)DAT_0157c70c < (float10)fVar1) {
      *param_2 = DAT_0157c70c + fVar1;
    }
  }
  else {
    fVar3 = FUN_00c9eb80((int)this);
    *param_2 = (float)(fVar3 + (float10)fVar1);
  }
  *param_3 = *param_2 - fVar1;
  return;
}

// FUN_00c9ffd0 @ 0x00c9ffd0 (SporeApp(V2).c:1390394) [frame]
float10 FUN_00c9ffd0(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  FUN_00c9ff40(param_1,param_2,(float *)&param_2,(float *)&local_4);
  return (float10)ghidra_p2f((void *)(param_2));
}
#undef local_4

// FUN_00c9fff0 @ 0x00c9fff0 (SporeApp(V2).c:1390406)
undefined4 FUN_00c9fff0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc0);
}

// FUN_00ca0000 @ 0x00ca0000 (SporeApp(V2).c:1390414) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ca0000_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xbc0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xbc0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca0040 @ 0x00ca0040 (SporeApp(V2).c:1390434) [frame, vcall_this]
int FUN_00ca0040(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0xd6c) != 0) || (*(int *)(param_1 + 0xd70) != 0)) {
    FUN_00eed0b0((int *)(param_1 + 0xc4),&local_4,&local_8);
    fVar4 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
    iVar2 = *(int *)(param_1 + 0xd6c);
    fVar1 = (float)(fVar4 / ((float10)local_8 - (float10)local_4));
    if ((iVar2 != 0) && (fVar1 < *(float *)(param_1 + 0xd8c))) {
      iVar3 = *(int *)(param_1 + 0xb1c);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xd74) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd74);
      }
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0xd7c) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd7c);
      }
      if (iVar3 != 2) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xd84) == 0) {
        return iVar2;
      }
      return *(int *)(param_1 + 0xd84);
    }
    iVar2 = *(int *)(param_1 + 0xd70);
    if ((iVar2 != 0) &&
       (*(float *)(param_1 + 0xd90) <= fVar1 && fVar1 != *(float *)(param_1 + 0xd90))) {
      iVar3 = *(int *)(param_1 + 0xb1c);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xd78) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd78);
      }
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0xd80) == 0) {
          return iVar2;
        }
        return *(int *)(param_1 + 0xd80);
      }
      if (iVar3 != 2) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xd78) == 0) {
        return iVar2;
      }
      return *(int *)(param_1 + 0xd80);
    }
  }
  return *(int *)(param_1 + 0xd64);
}
#undef local_8
#undef local_4

// FUN_00ca0340 @ 0x00ca0340 (SporeApp(V2).c:1390583)
undefined4 FUN_00ca0340(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 2000);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 2000);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0x7f0))) {
      return 0xacf33281;
    }
  }
  return 0;
}

// FUN_00ca0380 @ 0x00ca0380 (SporeApp(V2).c:1390601)
int FUN_00ca0380(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc0);
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 0x54) - *(int *)(iVar1 + 0x50) >> 2;
  }
  return 0;
}

// FUN_00ca03a0 @ 0x00ca03a0 (SporeApp(V2).c:1390615) [vcall_this]
undefined4 FUN_00ca03a0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)((int)this + 0xd00) != 0) {
    piVar1 = (int *)FUN_0067cb20();
    iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0xd00) + 8))((void *)(*(int *)((int)this + 0xd00)), param_1,0);
    (**(code **)(**(int **)((int)this + 0xd00) + 0xc))((void *)(*(int *)((int)this + 0xd00)), uVar3,1);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x18))((void *)(*(int *)((int)this + 0xd00)), uVar3);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x40))((void *)(*(int *)((int)this + 0xd00)), uVar3,param_1);
    (**(code **)(**(int **)((int)this + 0xd00) + 0x3c))((void *)(*(int *)((int)this + 0xd00)), uVar3,0);
  }
  return uVar3;
}

// FUN_00ca0430 @ 0x00ca0430 (SporeApp(V2).c:1390640) [vcall_this]
void FUN_00ca0430(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0xd00) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xd00) + 0x70))((void *)(*(int *)(param_1 + 0xd00)));
    if (iVar1 != 0) {
      FUN_00a04af0(*(void **)(param_1 + 0xd00),(int *)0x0);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd00) + 0x70))((void *)(*(int *)(param_1 + 0xd00)));
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), *(undefined4 *)(param_1 + 0xd00));
      piVar2 = *(int **)(param_1 + 0xd00);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xd00) = 0;
        FUN_00a05270(piVar2);
      }
      (**(code **)(*(int *)(param_1 + 0x34) + 0x40))((void *)(param_1 + 0x34), 0x3f800000);
    }
  }
  return;
}

// FUN_00ca04a0 @ 0x00ca04a0 (SporeApp(V2).c:1390665) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ca04a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  if (*(int *)((int)param_1 + 0xd94) != 0) {
    while (iVar2 = (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x6c))((void *)(*(int *)((int)param_1 + 0xd94)), 8,0), iVar2 != -1) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x60))((void *)(*(int *)((int)param_1 + 0xd94)), iVar2);
      if ((iVar2 != 0) &&
         (piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x73905ae),
         piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        (**(code **)(**(int **)((int)param_1 + 0xd94) + 0x78))((void *)(*(int *)((int)param_1 + 0xd94)), piVar3);
        piVar4 = FUN_00c6f660((int)piVar3);
        if ((piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577), piVar4 != (int *)0x0)) {
          iVar2 = *piVar4;
          piVar8 = (int *)((int)param_1 + 0x34);
          uVar5 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
          (**(code **)(iVar2 + 0x38))(uVar5);
          iVar2 = *piVar4;
          uVar5 = (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
          (**(code **)(iVar2 + 0x3c))(uVar5);
          *(undefined1 *)((int)piVar4 + 0x71) = 0;
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          param_1 = pfVar6[1] *
                    (1.0 / SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                                1e-08));
          (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_24);
          pfVar6 = (float *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8), auStack_1c);
          fVar11 = *pfVar6 + fStack_40;
          fVar9 = pfVar6[1] + fStack_3c;
          fVar10 = pfVar6[2] + fStack_38;
          uVar5 = 0;
          pfVar6 = &fStack_28;
          fVar1 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
          fStack_28 = fVar1 * fVar11 * DAT_0157d284;
          fStack_24 = fVar9 * fVar1 * DAT_0157d284;
          fStack_20 = fVar10 * fVar1 * DAT_0157d284;
          piVar12 = piVar4;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b452f0(pvVar7,piVar12,pfVar6,uVar5);
          iVar2 = 0x40000000;
          pvVar7 = (void *)FUN_00b3d310();
          FUN_00b4c600(pvVar7,piVar8,piVar4,iVar2);
        }
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c

// sym_0tVehicleOrders_78fcc0 @ 0x00ca0900 (SporeApp(V2).c:1390738) [vcall_this]
int * sym_0tVehicleOrders_78fcc0(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// SP_tVehicleOrders_operator @ 0x00ca0940 (SporeApp(V2).c:1390758) [vcall_this]
int * SP_tVehicleOrders_operator(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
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
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// sym_4tWeaponInfo @ 0x00ca09a0 (SporeApp(V2).c:1390785) [vcall_this]
int * sym_4tWeaponInfo(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(char *)((int)this + 0xc) = (char)param_1[3];
  return this;
}

// FUN_00ca09f0 @ 0x00ca09f0 (SporeApp(V2).c:1390810) [frame]
void FUN_00ca09f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// SortClosestBegin @ 0x00ca0ad0 (SporeApp(V2).c:1390855) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0ad0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)piVar4[-1]), (char)uVar6 != '\0'))
            ) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 100))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 100))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 100))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00ca0ba0 @ 0x00ca0ba0 (SporeApp(V2).c:1390909) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0ba0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    }
    uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)param_1[-1]);
    cVar5 = (char)uVar6;
    piVar4 = param_1;
    while (cVar5 != '\0') {
      piVar2 = (int *)piVar4[-1];
      piVar3 = (int *)*piVar4;
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 100))((void *)(piVar3));
        }
      }
      uVar6 = FUN_00c9f490(&stack0x0000000c,piVar1,(int *)piVar4[-2]);
      piVar4 = piVar4 + -1;
      cVar5 = (char)uVar6;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00ca0c70 @ 0x00ca0c70 (SporeApp(V2).c:1390962) [ci_lift, regvars, stackref]
undefined4 * FUN_00ca0c70_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  undefined4 uVar1;
  
  uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,(int *)*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00ca0cf0 @ 0x00ca0cf0 (SporeApp(V2).c:1390993) [vcall_this]
int * FUN_00ca0cf0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar2 = param_3 + 3;
    piVar3 = param_1 + 3;
    do {
      if (param_3 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_1;
        *param_3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        piVar2[-2] = piVar3[-2];
        piVar2[-1] = piVar3[-1];
        *piVar2 = *piVar3;
        piVar2[1] = piVar3[1];
        piVar2[2] = piVar3[2];
      }
      param_1 = param_1 + 6;
      piVar3 = piVar3 + 6;
      param_3 = param_3 + 6;
      piVar2 = piVar2 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// do_move_commit_7906f0 @ 0x00ca0d60 (SporeApp(V2).c:1391028) [vcall_this]
int do_move_commit_7906f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_7907b0 @ 0x00ca0da0 (SporeApp(V2).c:1391046) [vcall_this]
int * do_copy_7907b0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ca0e10 @ 0x00ca0e10 (SporeApp(V2).c:1391080) [vcall_this]
int * FUN_00ca0e10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    iVar4 = param_2 + -0x18;
    piVar3 = param_3 + -6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-5] = *(int *)(param_2 + -0x14);
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// do_copy_7908d0 @ 0x00ca0e80 (SporeApp(V2).c:1391118) [vcall_this]
int * do_copy_7908d0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(char *)(param_3 + 3) = (char)param_1[3];
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ca0ef0 @ 0x00ca0ef0 (SporeApp(V2).c:1391150) [vcall_this]
int * FUN_00ca0ef0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x10);
    piVar2 = (int *)param_3[-4];
    iVar4 = param_2 + -0x10;
    piVar3 = param_3 + -4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00ca0f60 @ 0x00ca0f60 (SporeApp(V2).c:1391186) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ca0f60_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    uVar4 = FUN_00c9f490(&stack0x00000014,*(int **)(param_1 + param_3 * 4),param_4);
    if ((char)uVar4 == '\0') break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 100))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0x60))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ca1008. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 100))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00ca1010 @ 0x00ca1010 (SporeApp(V2).c:1391231) [vcall_this]
void FUN_00ca1010(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ca108b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

// SP_cBuilding_MaxSize @ 0x00ca10a0 (SporeApp(V2).c:1391274) [ci_lift, frame, vcall_this]
undefined4 * FUN_00ca10a0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0157c908 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40646200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b53,&DAT_0157c908,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0157c908;
}
#undef local_4

// FUN_00ca1130 @ 0x00ca1130 (SporeApp(V2).c:1391306) [ci_lift, frame, vcall_this]
undefined4 * FUN_00ca1130_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_0157c914 == -1.0) {
    local_4 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_4;
    piVar3 = (int *)0x40646200;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4529f96f);
    if (cVar1 != '\0') {
      FUN_006a1110(piVar3,0x48f5b54,&DAT_0157c914,piVar3,ppiVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return &DAT_0157c914;
}
#undef local_4

// FUN_00ca11c0 @ 0x00ca11c0 (SporeApp(V2).c:1391338)
float10 FUN_00ca11c0(double param_1_)
{
  float param_1 = (float)param_1_;
  for (; DAT_0169a280 < param_1; param_1 = param_1 - DAT_0169a280) {
  }
  for (; param_1 < 0.0; param_1 = DAT_0169a280 + param_1) {
  }
  return (float10)param_1;
}

// FUN_00ca1210 @ 0x00ca1210 (SporeApp(V2).c:1391352) [ci_lift, unknown_ret]
#undef _DAT_0169a284
#define _DAT_0169a284 (*(undefined4 *)GIMG(0x169a284))
undefined4 FUN_00ca1210_ghidra(float *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = DAT_0169a288 * param_3 + 12582912.0;
  uVar4 = (uint)fVar5 & 0xf;
  fVar1 = *(float *)(&DAT_01677840 + uVar4 * 8);
  fVar7 = *(float *)(&DAT_01677844 + uVar4 * 8);
  fVar2 = *(float *)(param_2 + 0x94);
  fVar8 = param_3 - (float)((int)fVar5 + -0x4b400000) * _DAT_0169a284;
  fVar6 = (fVar7 - fVar1 * fVar8 * 0.5) * fVar8 + fVar1;
  fVar5 = *(float *)(param_2 + 0x88);
  fVar3 = *(float *)(param_2 + 0x84);
  fVar7 = fVar7 - (fVar7 * fVar8 * 0.5 + fVar1) * fVar8;
  fVar1 = *(float *)(param_2 + 0x90);
  *param_1 = *(float *)(param_2 + 0x80) * fVar7 + *(float *)(param_2 + 0x8c) * fVar6;
  param_1[1] = fVar3 * fVar7 + fVar1 * fVar6;
  param_1[2] = fVar5 * fVar7 + fVar2 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0169a284

// FUN_00ca1c60 @ 0x00ca1c60 (SporeApp(V2).c:1391656) [frame]
void FUN_00ca1c60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b3d350();
  piVar6 = param_1;
  pfVar1 = (float *)(param_1 + 5);
  FUN_00c9ff40(*(void **)((int)this + 0x10),pfVar1,&local_8,(float *)&param_1);
  fVar2 = *pfVar1;
  param_1 = (int *)ghidra_f2p((1.0 / SQRT(fVar2 * fVar2 + (float)piVar6[6] * (float)piVar6[6] +
                               (float)piVar6[7] * (float)piVar6[7] + 1e-08)));
  fVar3 = (float)piVar6[6];
  fVar4 = (float)piVar6[7];
  *pfVar1 = fVar2 * ghidra_p2f((void *)(param_1)) * local_8;
  piVar6[6] = (int)(ghidra_p2f((void *)(param_1)) * fVar3 * local_8);
  piVar6[7] = (int)(ghidra_p2f((void *)(param_1)) * fVar4 * local_8);
  iVar7 = (piVar6[1] - *piVar6) / 0x3c;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      FUN_00c9ff40(*(void **)((int)this + 0x10),(float *)(*piVar6 + iVar8),&local_4,&local_8);
      iVar5 = *piVar6;
      fVar2 = *(float *)(iVar8 + 8 + iVar5);
      param_1 = *(int **)(iVar8 + iVar5);
      fVar3 = *(float *)(iVar8 + 4 + iVar5);
      pfVar1 = (float *)(iVar8 + iVar5);
      iVar8 = iVar8 + 0x3c;
      iVar7 = iVar7 + -1;
      local_8 = 1.0 / SQRT(ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_1)) + fVar3 * fVar3 + fVar2 * fVar2 + 1e-08);
      *pfVar1 = ghidra_p2f((void *)(param_1)) * local_8 * local_4;
      pfVar1[1] = pfVar1[1] * local_8 * local_4;
      pfVar1[2] = pfVar1[2] * local_8 * local_4;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00ca1dc0 @ 0x00ca1dc0 (SporeApp(V2).c:1391705) [frame]
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#define DAT_0169a28c (*(float *)GIMG(0x169a28c))
#define DAT_0169a290 (*(float *)GIMG(0x169a290))
#define DAT_0169a294 (*(float *)GIMG(0x169a294))
void FUN_00ca1dc0(void *this, float *param_1, double param_2_, float *param_3, uint *param_4)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  void *this_00;
  float *pfVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  pfVar6 = param_1;
  fVar11 = param_1[0x1b];
  if (fVar11 == 0.0) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    puVar14 = local_10;
    param_3[2] = param_1[2];
    pfVar6 = param_3;
    this_00 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b7f190(this_00,puVar14,pfVar6);
    puVar7 = (uint *)FUN_0059aed0(&local_1c,(float *)&DAT_0169a28c,pfVar6);
    puVar9 = param_4;
    *param_4 = *puVar7;
    param_4[1] = puVar7[1];
    param_4[2] = puVar7[2];
    uVar8 = FUN_0059ab70(param_4);
    if ((char)uVar8 == '\0') {
      *puVar9 = DAT_0169a28c;
      puVar9[1] = DAT_0169a290;
      puVar9[2] = DAT_0169a294;
      return;
    }
  }
  else {
    fVar13 = param_2;
    if (fVar11 < param_2) {
      fVar13 = fVar11;
    }
    fVar11 = param_1[0x18];
    if (fVar11 <= fVar13) {
      if ((fVar13 < param_1[0x1a] + fVar11) || (param_1[0x19] == 0.0)) {
        local_1c = param_1[0x1e];
        param_2 = fVar13 - fVar11;
        FUN_00a78ce0(local_1c,&local_20,(float *)&param_1);
        fVar11 = ghidra_p2f((void *)(param_1)) * param_2 + pfVar6[0x14];
        local_18 = local_20 * param_2 + pfVar6[0x15];
        param_2 = local_1c;
      }
      else {
        cVar4 = *(char *)((int)param_1 + 0x31);
        if (cVar4 == '\0') {
          fVar12 = 1.0;
        }
        else {
          fVar12 = -1.0;
        }
        fVar10 = FUN_00ca11c0((fVar12 / param_1[0xd]) * (fVar13 - (param_1[0x1a] + fVar11)) +
                              param_1[0x1f]);
        param_2 = (float)fVar10;
        FUN_00a78ce0((float)fVar10,&local_20,(float *)&param_1);
        local_1c = pfVar6[0xd] * ghidra_p2f((void *)(param_1)) + pfVar6[0x12];
        local_18 = pfVar6[0xd] * local_20 + pfVar6[0x13];
        if (cVar4 == '\0') {
          param_2 = DAT_0157c724 + param_2;
        }
        else {
          param_2 = param_2 - DAT_0157c724;
        }
        fVar10 = FUN_00ca11c0(param_2);
        param_2 = (float)fVar10;
        fVar11 = local_1c;
      }
    }
    else {
      cVar4 = *(char *)(param_1 + 0xc);
      if (cVar4 == '\0') {
        fVar11 = 1.0;
      }
      else {
        fVar11 = -1.0;
      }
      for (param_2 = (fVar11 / param_1[0xd]) * fVar13 + param_1[0x1c]; DAT_0169a280 < param_2;
          param_2 = param_2 - DAT_0169a280) {
      }
      for (; param_2 < 0.0; param_2 = DAT_0169a280 + param_2) {
      }
      FUN_00a78ce0(param_2,&local_20,(float *)&param_1);
      fVar11 = pfVar6[0xd] * ghidra_p2f((void *)(param_1)) + pfVar6[0x10];
      local_18 = pfVar6[0xd] * local_20 + pfVar6[0x11];
      if (cVar4 == '\0') {
        param_2 = DAT_0157c724 + param_2;
      }
      else {
        param_2 = param_2 - DAT_0157c724;
      }
      for (; DAT_0169a280 < param_2; param_2 = param_2 - DAT_0169a280) {
      }
      for (; param_2 < 0.0; param_2 = DAT_0169a280 + param_2) {
      }
    }
    pfVar5 = param_3;
    fVar13 = pfVar6[0x24];
    fVar12 = pfVar6[0x21];
    fVar1 = pfVar6[0x22];
    local_14 = pfVar6[0x25] * local_18;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    local_1c = *pfVar6 + pfVar6[0x20] * fVar11 + pfVar6[0x23] * local_18;
    *param_3 = local_1c;
    local_18 = fVar2 + fVar12 * fVar11 + fVar13 * local_18;
    param_3[1] = local_18;
    local_14 = fVar3 + fVar1 * fVar11 + local_14;
    param_3[2] = local_14;
    FUN_00c9ff40(*(void **)((int)this + 0x10),param_3,&local_20,(float *)&param_3);
    fVar11 = *pfVar5;
    param_1 = (float *)ghidra_f2p(pfVar5[1]);
    local_1c = pfVar5[2];
    param_3 = (float *)ghidra_f2p((1.0 / SQRT(local_1c * local_1c +
                                   ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_1)) + fVar11 * fVar11 + 1e-08)));
    *pfVar5 = fVar11 * ghidra_p2f((void *)(param_3)) * local_20;
    pfVar5[1] = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_3)) * local_20;
    pfVar5[2] = local_1c * ghidra_p2f((void *)(param_3)) * local_20;
    puVar9 = (uint *)FUN_00ca1210(&local_1c,(int)pfVar6,param_2);
    *param_4 = *puVar9;
    param_4[1] = puVar9[1];
    param_4[2] = puVar9[2];
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#define DAT_0169a28c (*(undefined4 *)GIMG(0x169a28c))
#define DAT_0169a290 (*(uint *)GIMG(0x169a290))
#define DAT_0169a294 (*(uint *)GIMG(0x169a294))

// FUN_00ca2210 @ 0x00ca2210 (SporeApp(V2).c:1391851) [code_label, frame, regvars, vcall_this]
uint FUN_00ca2210(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  float *pfVar3;
  ushort uVar4;
  ushort uVar5;
  uint in_EAX;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;
  float *pfVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  bool bVar11;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  int iVar10;
  
  pfVar3 = param_1;
  if (5000.0 < param_1[0x1b]) {
    return in_EAX & 0xffffff00;
  }
  pvVar6 = (void *)FUN_00c9e960(*(void **)((int)this + 0x10),param_1);
  if (((char)pvVar6 == '\0') &&
     (pvVar6 = (void *)FUN_00c9e960(*(void **)((int)this + 0x10),param_1 + 3), (char)pvVar6 != '\0')
     ) {
    return CONCAT31((int3)((uint)pvVar6 >> 8),1);
  }
  pfVar9 = param_1 + 0x1b;
  param_1 = (float *)0x40000000;
  if (2.0 < *pfVar9) {
    do {
      FUN_00ca1dc0(this,pfVar3,ghidra_p2f((void *)(param_1)),local_18,local_c);
      iVar10 = *(int *)((int)this + 0x10);
      iVar1 = *(int *)(iVar10 + 0xb1c);
      pvVar6 = (void *)FUN_00b3d350();
      if (iVar1 == 0) {
        uVar8 = FUN_00b7e840(pvVar6,local_18);
        uVar2 = uVar8 & 0x98000000;
LAB_00ca22ee: ;
        pvVar6 = (void *)CONCAT31((int3)(uVar8 >> 8),uVar2 == 0);
LAB_00ca22f1: ;
        if ((char)pvVar6 == '\0') return (uint)pvVar6 & 0xffffff00;
      }
      else {
        if (iVar1 == 1) {
          uVar8 = FUN_00b7e840(pvVar6,local_18);
          uVar2 = uVar8 & 0x58000000;
          goto LAB_00ca22ee;
        }
        if (iVar1 == 2) {
          uVar7 = FUN_00b7e840(pvVar6,local_18);
          pvVar6 = (void *)(uint)(~(byte)((uint)uVar7 >> 0x1d) & 1);
          goto LAB_00ca22f1;
        }
      }
      if (*(int *)(iVar10 + 0xb1c) != 2) {
        pvVar6 = (void *)FUN_00b3d350();
        pfVar9 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
        uVar4 = FUN_00b88590(pvVar6,pfVar9);
        uVar5 = FUN_00b88590(pvVar6,local_18);
        iVar10 = CONCAT22(extraout_var_00,uVar5);
        bVar11 = CONCAT22(extraout_var,uVar4) == iVar10;
        pvVar6 = (void *)CONCAT31((int3)((uint)iVar10 >> 8),bVar11);
        if (!bVar11) {
          return (uint)pvVar6 & 0xffffff00;
        }
      }
      param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_1)) + 2.0));
    } while (ghidra_p2f((void *)(param_1)) < pfVar3[0x1b]);
  }
  return CONCAT31((int3)((uint)pvVar6 >> 8),1);
}
#undef local_18
#undef local_c
