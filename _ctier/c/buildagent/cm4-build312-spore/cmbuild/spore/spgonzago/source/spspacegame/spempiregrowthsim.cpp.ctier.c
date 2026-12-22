/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ec5b10 @ 0x00ec5b10 (SporeApp(V2).c:1710716) [ci_lift, reloc_const_scaled]
#undef DAT_016c7aa4
#undef __Src_01667bac
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define __Src_01667bac (*(undefined4 *)GIMG(0x1667bac))
void FUN_00ec5b10_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *local_10;
  
  iVar1 = *(int *)(DAT_016c7aa4 + 0x7c);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c);
    iVar2 = iVar4 >> 0x1f;
    uVar5 = 0;
    local_10 = (short *)&_Src_01667bac;
    sVar3 = __Src_01667bac;
    if (iVar4 / 0xc + iVar2 != iVar2) {
      uVar6 = 0;
      do {
        sVar3 = __Src_01667bac;
        if (0x5f < uVar6) break;
        FUN_00eeea50((int *)(*(int *)(param_1 + 0x4c) + uVar6));
        uVar5 = uVar5 + 1;
        uVar6 = uVar6 + 0xc;
        sVar3 = __Src_01667bac;
      } while (uVar5 < (uint)((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0xc));
    }
    while (sVar3 != 0) {
      local_10 = local_10 + 1;
      sVar3 = *local_10;
    }
    FUN_00423650((void *)(iVar1 + 0x44),&_Src_01667bac,
                 (undefined2 *)(&_Src_01667bac + ((int)(local_10 + -(int)((uint)GIMG(0x1667bac) / 2u)) >> 1) * 2));
  }
  *(undefined4 *)(param_1 + 0x90) = 5;
  FUN_00809db0(param_1 + 0x10,(undefined4 *)&DAT_015abc94);
  return;
}
#undef DAT_016c7aa4
#undef __Src_01667bac
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fe8aa0 @ 0x00fe8aa0 (SporeApp(V2).c:1892376)
undefined4 FUN_00fe8aa0(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  if (uVar1 < 0x599f0503) {
    if (uVar1 == 0x599f0502) {
      return 3;
    }
    if (uVar1 == 0xac4aeed) {
      return 2;
    }
    if (uVar1 == 0x4edcc2bf) {
      return 1;
    }
  }
  else if ((uVar1 != 0x92d53411) && (uVar1 == 0xd1476d98)) {
    return 4;
  }
  return 0;
}

// FUN_00fe8b00 @ 0x00fe8b00 (SporeApp(V2).c:1892401)
void FUN_00fe8b00(void *this, int param_1, int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (param_3 * 0x2c + param_2 * 0x84 + *(int *)(param_1 * 0x330 + 0x98 + (int)this));
  *puVar1 = *(undefined4 *)(param_4 + 0xd8);
  puVar1[1] = *(undefined4 *)(param_4 + 0xdc);
  puVar1[2] = *(undefined4 *)(param_4 + 0xe0);
  puVar1[3] = *(undefined4 *)(param_4 + 0xe4);
  puVar1[4] = *(undefined4 *)(param_4 + 0xe8);
  puVar1[5] = *(undefined4 *)(param_4 + 0xf4);
  puVar1[6] = *(undefined4 *)(param_4 + 0xf8);
  puVar1[7] = *(undefined4 *)(param_4 + 0x100);
  puVar1[8] = *(undefined4 *)(param_4 + 0xfc);
  puVar1[9] = *(undefined4 *)(param_4 + 0xec);
  puVar1[10] = *(undefined4 *)(param_4 + 0xf0);
  return;
}

// FUN_00fe8b90 @ 0x00fe8b90 (SporeApp(V2).c:1892424)
void FUN_00fe8b90(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00fe8aa0(*(byte **)(param_2 + 0x104));
  if (**(byte **)(param_2 + 0x108) == 0) {
    FUN_00fe8b00(this,param_1,iVar1,1,param_2);
    FUN_00fe8b00(this,param_1,iVar1,0,param_2);
    FUN_00fe8b00(this,param_1,iVar1,2,param_2);
    return;
  }
  uVar2 = EA_Hash_FNV1_String8(*(byte **)(param_2 + 0x108),0x811c9dc5,1);
  if (uVar2 != 0x3a72d292) {
    if (uVar2 != 0x4f068569) {
      FUN_00fe8b00(this,param_1,iVar1,1,param_2);
      return;
    }
    FUN_00fe8b00(this,param_1,iVar1,2,param_2);
    return;
  }
  FUN_00fe8b00(this,param_1,iVar1,0,param_2);
  return;
}

// FUN_00fe8c50 @ 0x00fe8c50 (SporeApp(V2).c:1892452)
void FUN_00fe8c50(int param_1, int *param_2, int param_3)
{
  int *piVar1;
  float *pfVar2;
  void *this;
  uint uVar3;
  uint uVar4;
  float fVar5;
  int *piVar6;
  
  piVar1 = (int *)FUN_00c308d0(param_1);
  uVar3 = 0;
  uVar4 = piVar1[1] - *piVar1 >> 2;
  if (uVar4 != 0) {
    do {
      fVar5 = (float)param_3;
      piVar6 = param_2;
      pfVar2 = (float *)FUN_005c65e0(*(int *)(*piVar1 + uVar3 * 4));
      this = (void *)FUN_00b3d2a0();
      FUN_00bb1200(this,pfVar2,fVar5,piVar6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

// FUN_00fe8e20 @ 0x00fe8e20 (SporeApp(V2).c:1892581) [ci_lift, vcall_unknown_this]
void FUN_00fe8e20_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01494488;
  param_1[2] = &PTR_FUN_01494464;
  iVar2 = 2;
  puVar3 = param_1 + 0x28a;
  do {
    iVar1 = puVar3[-0xcc];
    if ((iVar1 != 0) && (iVar1 != puVar3[-200])) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0xcc;
  } while (-1 < iVar2);
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if (param_1[0x1e] != 0) {
    FUN_00f47380(param_1[0x1e]);
  }
  if (param_1[0x18] != 0) {
    FUN_00f47380(param_1[0x18]);
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[4];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00fe8f70 @ 0x00fe8f70 (SporeApp(V2).c:1892659) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_00fe8f70(int param_1, int param_2, int *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float *pfVar15;
  uint *puVar16;
  float *pfVar17;
  int **ppiVar18;
  int *piVar19;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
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
  
  *param_3 = 5;
  fVar14 = *(float *)(&DAT_015b46d0 + *(int *)(param_2 + 0x58) * 4);
  local_5c = fVar14;
  uVar5 = png_get_error_ptr_240dc0(param_1);
  local_68 = SP_GetStarTypeIndex(uVar5);
  pfVar10 = *(float **)(param_2 + 0x84);
  pfVar6 = (float *)FUN_005c65e0(param_1);
  local_60 = (float)param_4;
  ppiVar18 = &local_58;
  local_64 = (float)param_5;
  iVar12 = 0;
  puVar16 = &local_44;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_38 = 0;
  local_44 = 0x1fff;
  local_3c = 0;
  local_30 = 0xbf800000;
  local_2c = 0;
  local_40 = 0x20;
  local_34 = 0x40000000;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = 0;
  pvVar7 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar7,pfVar6,puVar16,ppiVar18);
  iVar11 = (int)local_54 - (int)local_58 >> 2;
  if (0 < iVar11) {
    do {
      iVar1 = local_58[iVar12];
      pfVar6 = (float *)FUN_00b1fdb0(iVar1);
      if (pfVar6 == pfVar10) {
        local_7c = local_7c + 0.5;
      }
      else {
        uVar9 = FUN_00b1fdb0(iVar1);
        pfVar6 = pfVar10;
        pvVar7 = (void *)FUN_00b3d2c0();
        uVar9 = FUN_00d01f20(pvVar7,(uint)pfVar6,uVar9);
        if ((char)uVar9 == '\0') {
          uVar9 = FUN_00b1fdb0(iVar1);
          pfVar6 = pfVar10;
          pvVar7 = (void *)FUN_00b3d2c0();
          uVar9 = FUN_00d01fb0(pvVar7,(uint)pfVar6,uVar9);
          if ((char)uVar9 == '\0') {
            local_74 = local_74 + 0.5;
          }
          else {
            local_70 = local_70 + 0.5;
          }
        }
        else {
          local_78 = local_78 + 0.5;
        }
      }
      iVar12 = iVar12 + 1;
      fVar14 = local_5c;
    } while (iVar12 < iVar11);
  }
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_7c <= 1.0) {
    pfVar6 = &local_7c;
  }
  local_28 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_78 <= 1.0) {
    pfVar6 = &local_78;
  }
  local_24 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_74 <= 1.0) {
    pfVar6 = &local_74;
  }
  local_20 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_70 <= 1.0) {
    pfVar6 = &local_70;
  }
  local_1c = *pfVar6;
  pfVar6 = (float *)FUN_00b1fdb0(param_1);
  FUN_00b3d300();
  pfVar8 = (float *)FUN_00b1f9d0();
  if ((pfVar6 == (float *)0xffffffff) || (pfVar6 == pfVar10)) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_c = 0.0;
  }
  else {
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    uVar9 = FUN_00d01fb0(pvVar7,(uint)pfVar15,(uint)pfVar17);
    if ((char)uVar9 == '\0') {
      local_18 = 0.0;
    }
    else {
      local_18 = 1.0;
    }
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    uVar9 = FUN_00d01f20(pvVar7,(uint)pfVar15,(uint)pfVar17);
    if ((char)uVar9 == '\0') {
      local_14 = 0.0;
    }
    else {
      local_14 = 1.0;
    }
    piVar19 = (int *)0x0;
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    fVar13 = FUN_00d00a10(pvVar7,pfVar15,(int *)pfVar17,piVar19);
    local_c = (float)fVar13;
  }
  local_10 = 0.0;
  local_8 = local_60;
  local_4 = local_64;
  if (pfVar6 == pfVar8) {
    local_10 = 1.0;
  }
  local_7c = 1.0;
  iVar11 = FUN_00bb9ae0(param_1);
  if (iVar11 == 1) {
    pfVar10 = (float *)(local_68 * 0x2c + *(int *)((int)fVar14 * 0x330 + 0x98 + (int)local_6c));
    fVar14 = pfVar10[7] * local_10 + pfVar10[8] * local_c + pfVar10[6] * local_14 +
             pfVar10[5] * local_18 + pfVar10[4] * local_1c + pfVar10[3] * local_20 +
             pfVar10[2] * local_24 + pfVar10[1] * local_28 + pfVar10[10] * local_64 +
             pfVar10[9] * local_60 + *pfVar10;
    piVar19 = local_58;
    piVar2 = local_54;
    if (1.0 < fVar14) {
      *param_3 = 0;
      local_7c = fVar14;
    }
  }
  else {
    iVar11 = FUN_00bb9ae0(param_1);
    piVar19 = local_58;
    piVar2 = local_54;
    if (iVar11 == 5) {
      if (pfVar6 == pfVar10) {
        uVar9 = FUN_00c87040(param_1);
        piVar19 = local_58;
        piVar2 = local_54;
        if ((uVar9 & 0x100) != 0) {
          pfVar10 = (float *)((local_68 + 3) * 0x2c +
                             *(int *)((int)fVar14 * 0x330 + 0x98 + (int)local_6c));
          fVar14 = pfVar10[7] * local_10 + pfVar10[8] * local_c + pfVar10[6] * local_14 +
                   pfVar10[5] * local_18 + pfVar10[4] * local_1c + pfVar10[3] * local_20 +
                   pfVar10[2] * local_24 + pfVar10[1] * local_28 + pfVar10[10] * local_64 +
                   pfVar10[9] * local_60 + *pfVar10;
          if (1.0 < fVar14) {
            *param_3 = 1;
            local_7c = fVar14;
          }
        }
      }
      else {
        if (pfVar6 == pfVar8) {
          iVar11 = FUN_00b3d300();
          iVar11 = FUN_00f67d90(iVar11);
          bVar4 = FUN_00c77410(iVar11);
          piVar19 = local_58;
          piVar2 = local_54;
          if (((!bVar4) ||
              (iVar11 = FUN_010107b0(DAT_016dc798,*(uint *)(param_2 + 0x84)), piVar19 = local_58,
              piVar2 = local_54, iVar11 < 2)) || (3 < iVar11)) goto joined_r0x00fe9541;
        }
        uVar9 = FUN_00c87040(param_1);
        iVar11 = local_68;
        if ((uVar9 & 0x200) == 0) {
          Scorer_Contribute(local_6c,(int)fVar14,local_68,2,&local_28,&local_7c,param_3);
        }
        Scorer_Contribute(local_6c,(int)fVar14,iVar11,3,&local_28,&local_7c,param_3);
        Scorer_Contribute(local_6c,(int)fVar14,iVar11,4,&local_28,&local_7c,param_3);
        piVar19 = local_58;
        piVar2 = local_54;
      }
    }
  }
joined_r0x00fe9541: ;
  for (; piVar3 = local_54, piVar19 < local_54; piVar19 = piVar19 + 1) {
    local_54 = piVar2;
    if ((int *)*piVar19 != (int *)0x0) {
      (**(code **)(*(int *)*piVar19 + 4))((void *)(*piVar19));
    }
    piVar2 = local_54;
    local_54 = piVar3;
  }
  if ((local_58 != (int *)0x0) && (local_58[-1] != 0)) {
    local_54 = piVar2;
    FUN_00f47380((int)local_58);
  }
  return (float10)local_7c;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe9580 @ 0x00fe9580 (SporeApp(V2).c:1892916) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00fe9580_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00fe9c63();
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  void *pvVar17;
  undefined **ppuVar18;
  int *unaff_EBX;
  int iVar19;
  int iVar20;
  uint uVar21;
  float10 fVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  int *piVar26;
  uint *puVar27;
  float fVar28;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float *, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [40], 0x38)
#define local_10 GHIDRA_FVAR(float *, 0x10)
  
  pfVar11 = param_1;
  pvVar5 = (void *)FUN_00b3d2a0();
  piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_84 = piVar6;
  FUN_00eade60(&local_68,300);
  FUN_00fe8c50((int)piVar6,&local_68,4);
  piVar6 = (int *)FUN_00c308d0((int)piVar6);
  iVar19 = 0;
  iVar20 = piVar6[1] - *piVar6 >> 2;
  local_6c = 0;
  if (0 < iVar20) {
    do {
      uVar7 = FUN_00c87040(*(int *)(*piVar6 + iVar19 * 4));
      if ((uVar7 & 0x100) == 0) {
        local_6c = local_6c + 1;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar20);
  }
  iVar19 = local_64 - local_68 >> 2;
  piVar6 = (int *)0x0;
  local_4c = 1.0;
  local_50 = (float *)0x5;
  local_74 = 0;
  if (0 < iVar19) {
    do {
      piVar10 = *(int **)(local_68 + local_74 * 4);
      uVar8 = FUN_00bba8c0((int)piVar10);
      if ((char)uVar8 != '\0') {
        fVar22 = FUN_00fe8f70((int)piVar10,(int)local_84,(int *)&local_80,iVar20,local_6c);
        local_70 = (float)fVar22;
        if ((float10)local_4c < fVar22) {
          local_50 = local_80;
          piVar6 = piVar10;
          local_4c = local_70;
        }
      }
      local_74 = local_74 + 1;
    } while (local_74 < iVar19);
    if ((piVar6 != (int *)0x0) && (iVar19 = FUN_00b1fdb0((int)piVar6), iVar19 != -1)) {
      iVar19 = FUN_00b1fdb0((int)piVar6);
      iVar20 = FUN_01021090();
      if (iVar19 != iVar20) {
        uVar7 = FUN_00b1fdb0((int)piVar6);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar19 = FUN_00ba9370(pvVar5,uVar7);
        if ((iVar19 != 0) && ((*(uint *)(iVar19 + 0x50) >> 6 & 1) != 0)) goto LAB_00fea216;
      }
    }
    if (local_50 == (float *)&DAT_00000001) {
      puVar9 = (undefined *)FUN_00b5b800();
      if ((((puVar9 != &DAT_01654c05) || (iVar19 = FUN_01021080(), iVar19 == 2)) ||
          (piVar10 = (int *)FUN_01021240(), piVar6 != piVar10)) &&
         (iVar19 = local_84[0x21], iVar20 = FUN_00b1fdb0((int)piVar6), iVar20 == iVar19)) {
        FUN_00bb9b00(piVar6,0x100,'\0');
        if ((char)piVar6[0x2b] != '\0') {
          piVar10 = FUN_00bba790((int)piVar6);
          iVar19 = *piVar10;
          if ((iVar19 != piVar10[1]) && (uVar7 = 0, piVar10[1] - iVar19 >> 2 != 0)) {
            do {
              iVar20 = FUN_00b8dab0(*(int *)(iVar19 + uVar7 * 4));
              iVar19 = *piVar10;
              if (iVar20 == 5) {
                piVar10 = *(int **)(iVar19 + uVar7 * 4);
                if (piVar10 != (int *)0x0) {
                  FUN_00c706d0(piVar10,5);
                  piVar10[0x2c] = 0x3f000000;
                  piVar10[0x2d] = 0x3f266666;
                  FUN_00fc20e0((float *)&local_80,0.5,0.65);
                  local_10 = (float *)piVar10[0x2e];
                  if ((float)piVar10[0x2e] <= ghidra_p2f((void *)(local_80))) {
                    local_10 = local_80;
                  }
                  if (ghidra_p2f((void *)(local_7c)) <= ghidra_p2f((void *)(local_10))) {
                    local_10 = local_7c;
                  }
                  piVar10[0x2e] = (int)local_10;
                  piVar10[10] = 4;
                  if ((piVar10[0xb] & 8U) != 0) {
                    piVar26 = (int *)0x0;
                    piVar10[0xb] = piVar10[0xb] & 0xfffffff7;
                    piVar13 = piVar10;
                    pvVar5 = (void *)FUN_00b3d2a0();
                    FUN_00badd10(pvVar5,(int)piVar13,piVar26);
                  }
                  FUN_00b8de60((int)piVar10);
                  FUN_00b96f40(piVar10,5);
                  FUN_00b8d920(piVar10,'\x01');
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(piVar10[1] - iVar19 >> 2));
          }
        }
        puVar9 = (undefined *)FUN_00b5b800();
        if ((puVar9 == &DAT_01654c05) && (iVar19 = FUN_01021080(), iVar19 == 2)) {
          iVar19 = FUN_00ffbe50();
          fVar22 = FUN_00ffbfd0(iVar19);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          iVar19 = FUN_01021240();
          pfVar11 = (float *)FUN_005c65e0(iVar19);
          pfVar12 = (float *)FUN_005c65e0((int)piVar6);
          fVar22 = FUN_010434c0(pfVar12,pfVar11);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80)) * (float10)ghidra_p2f((void *)(local_80))) {
            local_84 = (int *)0x0;
            piVar13 = (int *)FUN_0067ddd0();
            piVar10 = local_84;
            if (local_84 != (int *)0x0) {
              local_84 = (int *)0x0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
            cVar3 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x2edbd996,0,&local_84);
            if (cVar3 != '\0') {
              (**(code **)(*local_84 + 8))((void *)(local_84), 0);
              uStack_48 = DAT_016dabd8;
              uStack_44 = DAT_016dabdc;
              uStack_40 = DAT_016dabe0;
              local_4c = 0.0;
              uStack_3c = 0x3f800000;
              FUN_0041cb40(auStack_38,(undefined4 *)&DAT_016dabb4);
              puVar14 = (undefined4 *)FUN_005c65e0((int)piVar6);
              uStack_48 = *puVar14;
              uStack_44 = puVar14[1];
              uStack_40 = puVar14[2];
              local_4c = (float)(CONCAT22(GHIDRA_PART(ushort, local_4c, 2) + 1,SUB42(local_4c,0)) | 4);
              (**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX), &local_4c);
            }
            if (local_84 != (int *)0x0) {
              (**(code **)(*local_84 + 4))((void *)(local_84));
            }
          }
        }
      }
    }
    else if (local_50 == (float *)0x2) {
      puVar9 = (undefined *)FUN_00b5b800();
      if (puVar9 == &DAT_01654c05) {
        iVar19 = FUN_00b1fdb0((int)piVar6);
        iVar20 = FUN_01021090();
        if (((iVar19 != iVar20) || (bVar4 = FUN_00fe8990(local_78), !bVar4)) &&
           (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)) {
          puVar27 = (uint *)0x0;
          piVar10 = piVar6;
          pvVar5 = (void *)FUN_00b3d2a0();
          FUN_00bb57b0(pvVar5,piVar10,puVar27);
          local_80 = FUN_00bba790((int)piVar6);
          uVar7 = 0;
          uVar21 = (int)local_80[1] - (int)*local_80 >> 2;
          if (uVar21 != 0) {
            do {
              piVar10 = *(int **)((int)*local_80 + uVar7 * 4);
              iVar19 = FUN_00b8dab0((int)piVar10);
              if ((iVar19 == 5) &&
                 (uVar8 = FUN_00c8b920(piVar10,local_84[0x21]), (char)uVar8 == '\0')) {
                if (piVar10 != (int *)0x0) {
                  uVar7 = FUN_00b1fdb0((int)piVar6);
                  pvVar5 = (void *)FUN_00b3d2a0();
                  FUN_00ba9370(pvVar5,uVar7);
                  iVar19 = FUN_00b1fdb0((int)piVar6);
                  iVar20 = FUN_01021090();
                  piVar13 = (int *)((-(uint)(iVar19 != iVar20) & 0x44961feb) + 0x77184bae);
                  FUN_00feb9f0();
                  piVar13 = FUN_00fec590(piVar13);
                  if ((piVar13 != (int *)0x0) &&
                     (pvVar5 = (void *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x3960c0a),
                     pvVar5 != (void *)0x0)) {
                    FUN_00c5b370(pvVar5,(int)local_84);
                    FUN_00c47180(pvVar5,piVar10);
                    uVar8 = FUN_00c5b530((int)pvVar5);
                    FUN_00c5b390(pvVar5,uVar8);
                    iVar19 = FUN_00b1fdb0((int)piVar6);
                    iVar20 = FUN_01021090();
                    if (iVar19 != iVar20) {
                      *(undefined1 *)((int)pvVar5 + 0x21e) = 0;
                    }
                    FUN_00c485b0(pvVar5);
                  }
                  iVar19 = FUN_00b8de30((int)piVar10);
                  uVar7 = FUN_00b1fdb0(iVar19);
                  pvVar5 = (void *)FUN_00b3d2a0();
                  piVar13 = (int *)FUN_00ba9370(pvVar5,uVar7);
                  piVar6 = local_84;
                  piVar10 = piVar13;
                  pvVar5 = (void *)FUN_00b3d2c0();
                  FUN_00d065a0(pvVar5,piVar6,piVar10);
                  piVar6 = (int *)FUN_01021300();
                  if (piVar13 != piVar6) {
                    iVar19 = FUN_01002bd0();
                    iVar19 = *(int *)(iVar19 + 0x30);
                    pfVar11 = (float *)piVar13[0x21];
                    puVar14 = (undefined4 *)(iVar19 + 0xe8);
                    puVar2 = *(undefined4 **)(iVar19 + 0xf0);
                    puVar15 = puVar14;
                    while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
                      if ((float *)puVar1[4] < pfVar11) {
                        puVar2 = (undefined4 *)*puVar1;
                      }
                      else {
                        puVar2 = (undefined4 *)puVar1[1];
                        puVar15 = puVar1;
                      }
                    }
                    if ((puVar15 == puVar14) || (pfVar11 < (float *)puVar15[4])) {
                      puVar15 = puVar14;
                    }
                    if ((puVar15 == puVar14) &&
                       (puVar15 = (undefined4 *)
                                  sym_1_find_5c3d00((void *)(iVar19 + 0xe4),(int *)&local_80,
                                               (uint *)&param_1), (undefined4 *)*puVar15 == puVar14)
                       ) {
                      fVar28 = 20.0;
                      uVar7 = 0x526e53c;
                      pfVar12 = param_1;
                      pvVar5 = (void *)FUN_00b3d2c0();
                      FUN_00d06240(pvVar5,pfVar11,pfVar12,uVar7,fVar28);
                    }
                  }
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar21);
          }
        }
      }
    }
    else if (local_50 == (float *)0x0) {
      puVar9 = (undefined *)FUN_00b5b800();
      if ((((puVar9 != &DAT_01654c05) || (iVar19 = FUN_01021080(), iVar19 == 2)) ||
          (piVar10 = (int *)FUN_01021240(), piVar6 != piVar10)) &&
         (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 != 5)) {
        piVar10 = (int *)0x0;
        if ((char)piVar6[0x2b] == '\0') {
LAB_00fe9c63: ;
          FUN_00c341a0(local_84,piVar6);
          FUN_00a16a90(piVar6,param_1);
          FUN_00bb9ad0(piVar6,5);
          FUN_00bb9b00(piVar6,0x100,'\x01');
          if ((char)piVar6[0x2b] != '\0') {
            FUN_00c706d0(piVar10,5);
            FUN_00b96f40(piVar10,5);
            FUN_00b8d920(piVar10,'\x01');
          }
          puVar9 = (undefined *)FUN_00b5b800();
          if ((puVar9 == &DAT_01654c05) && (iVar19 = FUN_01021080(), iVar19 == 2)) {
            iVar19 = FUN_00ffbe50();
            fVar22 = FUN_00ffbfd0(iVar19);
            local_80 = (float *)ghidra_f2p((float)fVar22);
            iVar19 = FUN_01021240();
            pfVar11 = (float *)FUN_005c65e0(iVar19);
            pfVar12 = (float *)FUN_005c65e0((int)piVar6);
            fVar22 = FUN_010434c0(pfVar12,pfVar11);
            if (fVar22 < (float10)ghidra_p2f((void *)(local_80)) * (float10)ghidra_p2f((void *)(local_80))) {
              local_84 = (int *)0x0;
              piVar13 = (int *)FUN_0067ddd0();
              piVar10 = local_84;
              if (local_84 != (int *)0x0) {
                local_84 = (int *)0x0;
                (**(code **)(*piVar10 + 4))((void *)(piVar10));
              }
              cVar3 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x2edbd996,0,&local_84);
              if (cVar3 != '\0') {
                (**(code **)(*local_84 + 8))((void *)(local_84), 0);
                FUN_00434040((undefined2 *)&local_4c);
                puVar14 = (undefined4 *)FUN_005c65e0((int)piVar6);
                uStack_48 = *puVar14;
                uStack_44 = puVar14[1];
                uStack_40 = puVar14[2];
                local_4c = (float)(CONCAT22(GHIDRA_PART(ushort, local_4c, 2) + 1,SUB42(local_4c,0)) | 4);
                (**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX), &local_4c);
              }
              if (local_84 != (int *)0x0) {
                (**(code **)(*local_84 + 4))((void *)(local_84));
              }
            }
          }
        }
        else {
          piVar13 = FUN_00bba790((int)piVar6);
          iVar19 = *piVar13;
          if ((iVar19 != piVar13[1]) && (piVar26 = piVar10, piVar13[1] - iVar19 >> 2 != 0)) {
            do {
              piVar10 = *(int **)(iVar19 + (int)piVar26 * 4);
              uVar8 = FUN_00b8d9f0((int)piVar10);
              if ((char)uVar8 != '\0') {
                if (piVar10 != (int *)0x0) goto LAB_00fe9c63;
                break;
              }
              iVar19 = *piVar13;
              piVar26 = (int *)((int)piVar26 + 1);
            } while (piVar26 < (int *)(piVar13[1] - iVar19 >> 2));
          }
        }
      }
    }
    else if (local_50 == (float *)0x3) {
      pfVar11 = (float *)FUN_00b1fdb0((int)piVar6);
      local_80 = pfVar11;
      puVar9 = (undefined *)FUN_00b5b800();
      if (((puVar9 == &DAT_01654c05) &&
          ((pfVar12 = (float *)FUN_01021090(), pfVar11 != pfVar12 ||
           (bVar4 = FUN_00fe8990(local_78), !bVar4)))) &&
         (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)) {
        pfVar16 = (float *)FUN_01021090();
        pfVar12 = param_1;
        if (pfVar11 == pfVar16) {
          pfVar16 = param_1;
          pvVar5 = (void *)FUN_00b3d2a0();
          pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar11;
          pvVar17 = (void *)FUN_00b3d2a0();
          FUN_00ba9370(pvVar17,(uint)pfVar16);
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar17 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01fb0(pvVar17,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 == '\0') {
            cVar3 = FUN_00c30970((int)pvVar5);
            if (cVar3 == '\0') {
              FUN_00c31550(pvVar5);
            }
            else {
              piVar6 = (int *)0x0;
              pvVar17 = (void *)FUN_00b3d2c0();
              fVar22 = FUN_00d00a10(pvVar17,pfVar12,(int *)pfVar11,piVar6);
              fVar28 = (float)fVar22;
              ppuVar18 = FUN_010407c0();
              fVar22 = FUN_01040820((int)ppuVar18,fVar28);
              piVar6 = *(int **)((int)pvVar5 + 0x84);
              cVar3 = '\0';
              piVar10 = (int *)0x0;
              iVar19 = 2;
              if (fVar22 <= (float10)0.5) {
                iVar24 = 0x4fc08a9e;
                iVar23 = -0x6a444404;
                iVar20 = FUN_00c31730(pvVar5);
                uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar20);
                uVar21 = FUN_00c30c60((int)pvVar5);
                pvVar5 = (void *)FUN_00b3d4a0();
                SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar6,uVar21,uVar7,iVar23,iVar24,iVar19,piVar10,cVar3);
              }
              else {
                iVar24 = 0x9431b1f;
                iVar23 = -0x6a444404;
                iVar20 = FUN_00c31730(pvVar5);
                uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar20);
                uVar21 = FUN_00c30c60((int)pvVar5);
                pvVar5 = (void *)FUN_00b3d4a0();
                SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar6,uVar21,uVar7,iVar23,iVar24,iVar19,piVar10,cVar3);
              }
            }
          }
        }
        else {
          iVar19 = FUN_01002bd0();
          iVar19 = *(int *)(iVar19 + 0x30);
          pvVar5 = (void *)(iVar19 + 0xe4);
          piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_70,(uint *)&local_80);
          iVar19 = iVar19 + 0xe8;
          pfVar12 = param_1;
          if ((*piVar6 == iVar19) &&
             (piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_80,(uint *)&param_1),
             pfVar12 = param_1, *piVar6 == iVar19)) {
            fVar28 = 1.0;
            uVar7 = 0x577909a;
            pfVar16 = pfVar11;
            pfVar25 = param_1;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
            fVar28 = 1.0;
            uVar7 = 0x577909a;
            pfVar16 = pfVar12;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
          }
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01fb0(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 == '\0') {
            piVar6 = (int *)0x0;
            pfVar16 = pfVar12;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            fVar22 = FUN_00d00a10(pvVar5,pfVar16,(int *)pfVar25,piVar6);
            fVar28 = (float)fVar22;
            ppuVar18 = FUN_010407c0();
            fVar22 = FUN_01040820((int)ppuVar18,fVar28);
            if ((float10)0.5 < fVar22) {
              pvVar5 = (void *)FUN_00b3d2a0();
              piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar12);
              pvVar5 = (void *)FUN_00b3d2a0();
              piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
              pvVar5 = (void *)FUN_00b3d2c0();
              FUN_00d06920(pvVar5,piVar6,piVar10);
            }
          }
        }
      }
    }
    else if (local_50 == (float *)&DAT_00000004) {
      pfVar11 = (float *)FUN_00b1fdb0((int)piVar6);
      local_80 = pfVar11;
      puVar9 = (undefined *)FUN_00b5b800();
      if ((puVar9 == &DAT_01654c05) &&
         (((pfVar12 = (float *)FUN_01021090(), pfVar11 != pfVar12 ||
           (bVar4 = FUN_00fe8990(local_78), !bVar4)) &&
          (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)))) {
        pfVar16 = (float *)FUN_01021090();
        pfVar12 = param_1;
        if (pfVar11 == pfVar16) {
          pfVar16 = param_1;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01f20(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 != '\0') goto LAB_00fea216;
          cVar3 = FUN_00c30970((int)piVar6);
          if (cVar3 == '\0') {
            FUN_00c314a0(piVar6);
            goto LAB_00fea216;
          }
          piVar13 = (int *)0x0;
          pvVar5 = (void *)FUN_00b3d2c0();
          fVar22 = FUN_00d00a10(pvVar5,pfVar12,(int *)pfVar11,piVar13);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          ppuVar18 = FUN_010407c0();
          fVar22 = FUN_00cbcaf0((int)ppuVar18);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80))) {
            cVar3 = FUN_00c30b30((int)piVar6);
            if (cVar3 == '\0') {
              piVar10 = (int *)piVar6[0x21];
              cVar3 = '\0';
              piVar13 = (int *)0x0;
              iVar24 = 2;
              iVar23 = 0x7fc02fbc;
              iVar20 = -0x6a444404;
              iVar19 = FUN_00c31730(piVar6);
              uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar19);
              uVar21 = FUN_00c30c60((int)piVar6);
              pvVar5 = (void *)FUN_00b3d4a0();
              SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar10,uVar21,uVar7,iVar20,iVar23,iVar24,piVar13,cVar3);
              FUN_00c30b20((int)piVar6);
            }
            goto LAB_00fea216;
          }
        }
        else {
          iVar19 = FUN_01002bd0();
          iVar19 = *(int *)(iVar19 + 0x30);
          pvVar5 = (void *)(iVar19 + 0xe4);
          piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_70,(uint *)&local_80);
          iVar19 = iVar19 + 0xe8;
          pfVar12 = param_1;
          if ((*piVar6 == iVar19) &&
             (piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_80,(uint *)&param_1),
             pfVar12 = param_1, *piVar6 == iVar19)) {
            fVar28 = 1.0;
            uVar7 = 0x577909b;
            pfVar16 = param_1;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
            fVar28 = 1.0;
            uVar7 = 0x577909b;
            pfVar16 = pfVar11;
            pfVar25 = pfVar12;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
          }
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01f20(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 != '\0') goto LAB_00fea216;
          piVar6 = (int *)0x0;
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          fVar22 = FUN_00d00a10(pvVar5,pfVar16,(int *)pfVar25,piVar6);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          ppuVar18 = FUN_010407c0();
          fVar22 = FUN_00cbcaf0((int)ppuVar18);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80))) goto LAB_00fea216;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar12);
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
        }
        pvVar5 = (void *)FUN_00b3d2c0();
        FUN_00d065a0(pvVar5,piVar6,piVar10);
      }
    }
  }
LAB_00fea216: ;
  if (local_68 != 0) {
    FUN_00f47380(local_68);
  }
  return;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_38
#undef local_10

// FUN_00fea510 @ 0x00fea510 (SporeApp(V2).c:1893628) [ci_lift, code_label, frame, vcall_this]
void FUN_00fea510_ghidra(void *this, float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00fea655();
  extern uint LAB_00fea65a();
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c05) {
    return;
  }
  bVar1 = FUN_00fe8990((int)this);
  if ((bVar1) && (*(int *)((int)this + 0x58) == 0)) {
    return;
  }
  piVar10 = *(int **)((int)this + 0x90);
  if (piVar10[0xc] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_006237a0(piVar10[0xc]);
  }
  if (piVar10[0xd] + iVar3 != *(int *)((int)this + 0x94)) {
    if (piVar10[0xc] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006237a0(piVar10[0xc]);
    }
    *(int *)((int)this + 0x94) = piVar10[0xd] + iVar3;
    FUN_00410370(piVar10,0x429d68c,(undefined4 *)((int)this + 0x4c));
    FUN_00410370(*(int **)((int)this + 0x90),0x429d69c,(undefined4 *)((int)this + 0x50));
  }
  if (*(int *)((int)this + 0x60) != *(int *)((int)this + 100)) {
    param_1 = *(float **)(*(int *)((int)this + 100) + -4);
    *(int *)((int)this + 100) = *(int *)((int)this + 100) + -4;
    FUN_00fe9580(param_1);
    FUN_00554020((void *)((int)this + 0x78),(int *)&local_38,(uint *)&param_1);
    return;
  }
  if (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c)) {
    puVar14 = (undefined4 *)((int)this + 0x78);
    pvVar4 = (void *)FUN_00b3d2c0();
    FUN_00d04080(pvVar4,puVar14);
    pvVar4 = *(void **)((int)this + 0x7c);
    local_38 = *(void **)((int)this + 0x78);
    memcpy(local_38,pvVar4,0);
    *(int *)((int)this + 0x7c) =
         *(int *)((int)this + 0x7c) + ((int)pvVar4 - (int)local_38 >> 2) * -4;
  }
  iVar3 = FUN_01021080();
  uVar11 = 0;
  local_34 = 0;
  bVar1 = FUN_00fe8990((int)this);
  if (!bVar1) {
    if (*(int *)((int)this + 0x5c) == 2) {
  LAB_00fea655: ;
      if (iVar3 == 2) goto LAB_00fea65a;
  LAB_00fea662: ;
      local_34 = *(uint *)((int)this + 0x3c);
      uVar11 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = 0;
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(int *)((int)this + 0x5c) = iVar3;
    }
    else {
      if (iVar3 == 2) {
        if (*(int *)((int)this + 0x5c) == 2) goto LAB_00fea655;
        goto LAB_00fea662;
      }
  LAB_00fea65a: ;
      puVar13 = (uint *)((int)this + 0x38);
      uVar9 = *puVar13;
      *puVar13 = *puVar13 + (int)param_1;
      *(int *)((int)this + 0x3c) =
           *(int *)((int)this + 0x3c) + param_2 + (uint)CARRY4(uVar9,(uint)param_1);
    }
    puVar13 = (uint *)((int)this + 0x40);
    uVar9 = *puVar13;
    *puVar13 = *puVar13 + (int)param_1;
    *(int *)((int)this + 0x44) =
         *(int *)((int)this + 0x44) + param_2 + (uint)CARRY4(uVar9,(uint)param_1);
  }
  if ((((iVar3 == 2) &&
       (param_2 = local_34 & 0x80000000,
       (float10)*(int *)((int)this + 0x4c) * (float10)60000.0 <=
       -(float10)(longlong)(((ulonglong)local_34 & 0x80000000) << 0x20) +
       (float10)(CONCAT44(local_34,uVar11) & 0x7fffffffffffffff))) ||
      (param_2 = *(uint *)((int)this + 0x44) & 0x80000000,
      (float10)*(int *)((int)this + 0x50) * (float10)60000.0 <=
      -(float10)(longlong)(((ulonglong)*(uint *)((int)this + 0x44) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)((int)this + 0x40) & 0x7fffffffffffffff))) ||
     (*(int *)((int)this + 0x58) != 0)) {
    param_1 = (float *)0x0;
    if (*(int *)((int)this + 0x58) != 0) {
      *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -1;
    }
    piVar10 = &local_30;
    puVar13 = local_1c;
    local_1c[3] = 0xbf800000;
    local_1c[5] = 0xbf800000;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    local_1c[0] = 0x1fff;
    local_1c[2] = 0;
    local_1c[6] = 0;
    local_1c[1] = 0x20;
    local_1c[4] = 0x41f00000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    iVar3 = FUN_01021230();
    pfVar5 = (float *)FUN_00c8b360(iVar3);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar4,pfVar5,puVar13,piVar10);
    iVar12 = 0;
    iVar3 = local_2c - local_30 >> 2;
    if (0 < iVar3) {
      do {
        pfVar6 = (float *)FUN_00b1fdb0(*(int *)(local_30 + iVar12 * 4));
        param_1 = pfVar6;
        pfVar5 = pfVar6;
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar7 = FUN_00ba9370(pvVar4,(uint)pfVar5);
        iVar8 = FUN_01021300();
        if (((pfVar6 != *(float **)(iVar8 + 0x84)) &&
            (uVar9 = FUN_00c87040(*(int *)(local_30 + iVar12 * 4)), (uVar9 & 0x100) == 0)) &&
           ((*(uint *)(iVar7 + 0x50) >> 6 & 1) == 0)) {
          FUN_00554020((int *)((int)this + 0x60),(int *)&local_38,(uint *)&param_1);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar3);
    }
    if (*(int *)((int)this + 0x60) != *(int *)((int)this + 100)) {
      piVar10 = (int *)SP_MessageServer();
      (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x609f3d9,0,0);
    }
    FUN_00ae6970(&local_30);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c

// SP_BehaviorRule_BehaviorRule @ 0x00fea960 (SporeApp(V2).c:1893864) [ci_lift]
undefined4 * SP_BehaviorRule_BehaviorRule_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_014947a0;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Behavior Definition","<value:float>");
  return param_1;
}

// FUN_00feab10 @ 0x00feab10 (SporeApp(V2).c:1893876) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00feab10_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00feac39();
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  int iVar6;
  int iVar7;
  undefined1 unaff_DI;
  int *piVar8;
  int *unaff_retaddr;
  char cVar9;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar4 = FUN_008408d0();
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  puVar5 = (undefined4 *)SP_cRegistry_GetCacheType(0x10c);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_1c = (int *)0x0;
  }
  else {
    piStack_1c = SP_BehaviorRule_BehaviorRule(puVar5);
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 0xc))((void *)(piStack_1c));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &DAT_01458368,piStack_1c);
  (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  iVar7 = *unaff_retaddr;
  cVar9 = '\x01';
  uStack_20 = 0;
  piVar8 = piStack_1c;
  if (unaff_retaddr[1] - iVar7 >> 4 != 0) {
    do {
      uVar1 = (*(int *)(iVar7 + 4 + iVar6) - *(int *)(iVar7 + iVar6)) + 6;
      if (uVar1 < 2) {
        puStack_18 = &_Src_01667bac;
        puStack_10 = &DAT_01667bad;
      }
      else {
        puStack_18 = (undefined1 *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_10 = puStack_18 + uVar1;
      }
      *puStack_18 = 0;
      local_14 = puStack_18;
      FUN_00455d60(&puStack_18,"data ","");
      FUN_00455d60(&puStack_18,*(undefined1 **)(iVar7 + iVar6),*(undefined1 **)(iVar7 + 4 + iVar6));
      puVar2 = puStack_18;
      if (cVar9 == '\0') {
LAB_00feac39: ;
        cVar9 = '\0';
      }
      else {
        cVar3 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4), puStack_18);
        cVar9 = '\x01';
        if (cVar3 == '\0') goto LAB_00feac39;
      }
      FUN_00fe8b90(piStack_1c,iStack_4,(int)unaff_EBX);
      if ((1 < (int)puStack_10 - (int)puVar2) && (puVar2 != (undefined1 *)0x0)) {
        FUN_00f47380((int)puVar2);
      }
      iVar7 = *unaff_retaddr;
      uStack_20 = uStack_20 + 1;
      iVar6 = iVar6 + 0x10;
      piVar8 = unaff_EBX;
    } while (uStack_20 < (uint)(unaff_retaddr[1] - iVar7 >> 4));
  }
  (**(code **)(*piVar4 + 0x34))((void *)(piVar4), cVar9);
  (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return unaff_DI;
}
#undef uStack_20
#undef piStack_1c
#undef puStack_18
#undef local_14
#undef puStack_10
#undef iStack_4

// FUN_00feacd0 @ 0x00feacd0 (SporeApp(V2).c:1893982) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_00feacd0_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_ESI;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_18;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01494488;
  param_1[2] = &PTR_FUN_01494464;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  piVar1 = param_1 + 0x24;
  piVar6 = param_1 + 0x26;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *piVar1 = 0;
  local_18 = 2;
  puVar5 = param_1 + 0x2c;
  do {
    puVar5[-2] = puVar5;
    *piVar6 = (int)puVar5;
    puVar5[-5] = puVar5;
    puVar5[-4] = puVar5 + 0xc6;
    piVar6 = piVar6 + 0xcc;
    puVar5 = puVar5 + 0xcc;
    local_18 = local_18 + -1;
  } while (-1 < local_18);
  piVar3 = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar8 = 0x249e8357;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x249e8357,0x2ae0c7e,piVar1);
  if (*(int *)(*piVar1 + 0x30) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006237a0(*(int *)(*piVar1 + 0x30));
  }
  piVar6 = (int *)*piVar1;
  param_1[0x25] = piVar6[0xd] + iVar4;
  if (((piVar6 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x429d68c,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x13] = *puVar5;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x429d69c,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x14] = *puVar5;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x56e61e5,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x15] = *puVar5;
  }
  FUN_004e0880(param_1 + 4,3);
  FUN_004e0880(param_1 + 9,9);
  piVar6 = (int *)*piVar1;
  FUN_00fea840(piVar6,(undefined4 *)0x553cc31,9,param_1 + 4,uVar8);
  FUN_00fea840((int *)*piVar1,(undefined4 *)0x553cc32,9,param_1 + 9,piVar6);
  puVar5 = param_1 + 0x26;
  iVar4 = 3;
  do {
    FUN_00fea460(puVar5,0x12);
    puVar5 = puVar5 + 0xcc;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  eastl_uninitialized_copy_ptr((undefined4 *)0x0,(undefined4 *)0x0,puVar5);
  uVar7 = 0;
  FUN_007c81c0((int *)0x0,(int *)0x0,(int)puVar5);
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e1,0x12,&stack0xffffffe0,uVar7);
  FUN_00feab10();
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e2,0x12,&stack0xffffffe0,uVar8);
  FUN_00feab10();
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e3,0x12,&stack0xffffffe0,uVar8);
  FUN_00feab10();
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  return param_1;
}

// FUN_01396440 @ 0x01396440 (SporeApp(V2).c:2474181) [code_label, frame]
void FUN_01396440(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00595a70();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fd0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00aff840();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mElapsedTimeInContext";
  local_3c[1] = (char *)0x42a2fbd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b47b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[0] = "mElapsedTimeSinceLastTick";
  local_3c[1] = (char *)0x5a5bc48;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b47f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mForcedTurnCount";
  local_3c[1] = (char *)0x54ffe6e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b4830;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPrevContext";
  local_3c[1] = (char *)0x54ffe6d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b486c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbNoColony";
  local_3c[1] = (char *)0x57e1d98;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b48a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[0] = "mbNoFirstContact";
  local_3c[1] = (char *)0x66b6169;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_3c[2] = (char *)0x49;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b48e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
