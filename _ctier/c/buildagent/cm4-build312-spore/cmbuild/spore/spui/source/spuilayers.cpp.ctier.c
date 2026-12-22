/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080d7c0 @ 0x0080d7c0 (SporeApp(V2).c:624839)
void FUN_0080d7c0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x77) = param_1;
  return;
}

// FUN_0080da50 @ 0x0080da50 (SporeApp(V2).c:624969) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0080da50_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_0067cad0();
  if (*(int *)(iVar3 + 0x38) == 0) {
    if ((*(char *)((int)this + 0x24c) != '\0') && (param_1 != (ushort *)0x0)) {
      FUN_007c4a60((void *)((int)this + 0x60),param_1);
      *(undefined1 *)((int)this + 0x1cc) = 0;
      iVar7 = *(int *)(param_1 + 4) - *(int *)param_1;
      iVar3 = *(int *)(param_1 + 6) - *(int *)(param_1 + 2);
      if ((iVar7 != 0) && (iVar3 != 0)) {
        piVar4 = (int *)SP_Renderer();
        iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
        fVar1 = (float)iVar7;
        if (iVar7 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar3;
        if (iVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_007c4b50((void *)((int)this + 0x60),(fVar1 * *(float *)(iVar5 + 0x1c)) / fVar2);
      }
    }
    FUN_007c3c50((void *)((int)this + 0x60),6);
    iStack_14 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0xc;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    if (0 < iStack_14) {
      param_1 = (ushort *)0x0;
      pvStack_10 = (void *)((int)this + 0x60);
      do {
        iVar3 = *(int *)((int)this + 0xc);
        iVar7 = **(int **)(iVar3 + (int)param_1);
        uVar6 = FUN_0082e4a0();
        (**(code **)(iVar7 + 0xc))
                  (*(undefined4 *)((int)param_1 + iVar3 + 8),
                   *(undefined4 *)((int)param_1 + iVar3 + 4),&pvStack_10,uVar6);
        param_1 = param_1 + 6;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  return;
}
#undef iStack_14
#undef pvStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0080db70 @ 0x0080db70
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000258' undeclared (first use in this function); did you mean 'UNK_00000258'? @@ return uRam00000258; */
undefined4 FUN_0080db70_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0080db70_ghidra");
  return (undefined4)0;
}
#if 0
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  return uRam00000258;
#endif

// cSPUIModelsAndEffectsRenderer_GetEffectsWorld @ 0x0080db90
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000254' undeclared (first use in this function); did you mean 'UNK_00000254'? @@ return uRam00000254; */
undefined4 FUN_0080db90_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0080db90_ghidra");
  return (undefined4)0;
}
#if 0
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return uRam00000254;
#endif

// FUN_0080dda0 @ 0x0080dda0 (SporeApp(V2).c:625178) [vcall_this]
void FUN_0080dda0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  
  if (*(int **)((int)this + 0xc) != param_1) {
    if (*(char *)((int)this + 0x74) != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10));
    }
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int **)((int)this + 0xc) == (int *)0x0) || (param_2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(char *)((int)this + 0x74) = cVar2;
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x104))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10));
    }
  }
  return;
}

// FUN_0080de20 @ 0x0080de20 (SporeApp(V2).c:625214) [vcall_this]
void FUN_0080de20(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar2 = *(int **)(param_1 + 0x18);
  piVar6 = *(int **)(param_1 + 0x14);
  while (piVar6 != piVar2) {
    iVar3 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar4 = (int *)SP_ModelManager();
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x32fab27,0);
    if (uVar5 < 0x40) {
      puVar1 = (uint *)(iVar3 + 0x44 + (uVar5 >> 5) * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)uVar5 & 0x1f));
    }
  }
  return;
}

// FUN_0080df80 @ 0x0080df80 (SporeApp(V2).c:625331) [vcall_this]
int FUN_0080df80(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + -0x24c);
  }
  piVar1 = puVar3 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_0080dfe0 @ 0x0080dfe0 (SporeApp(V2).c:625377) [frame, vcall_this]
void FUN_0080dfe0(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = 3.4028235e+38;
  local_14 = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_c = -3.4028235e+38;
  local_8 = -3.4028235e+38;
  local_4 = -3.4028235e+38;
  iVar5 = FUN_0067cad0();
  piVar1 = *(int **)(iVar5 + 0x3c);
  uVar7 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  uVar8 = 0;
  if (uVar7 != 0) {
    iVar5 = *(int *)((int)this + 0x14);
    do {
      iVar2 = *(int *)(iVar5 + uVar8 * 4);
      uVar3 = *(uint *)(iVar2 + 4);
      fVar12 = local_18;
      fVar13 = local_14;
      fVar14 = local_10;
      fVar9 = local_c;
      fVar10 = local_8;
      fVar4 = local_4;
      if (((uVar3 >> 0xf & 1) != 0) && ((uVar3 & 1) != 0)) {
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x60))((void *)(piVar1), iVar2);
        iVar5 = *(int *)((int)this + 0x14);
        iVar2 = *(int *)(iVar5 + uVar8 * 4);
        fVar12 = *(float *)(iVar2 + 0xc) + *pfVar6;
        fVar13 = *(float *)(iVar2 + 0x10) + pfVar6[1];
        fVar14 = *(float *)(iVar2 + 0x14) + pfVar6[2];
        fVar10 = *(float *)(iVar2 + 0x10) + pfVar6[4];
        fVar9 = *(float *)(iVar2 + 0xc) + pfVar6[3];
        fVar11 = *(float *)(iVar2 + 0x14) + pfVar6[5];
        fVar4 = fVar11;
        if (local_18 <= local_c) {
          if (fVar12 < local_18) {
            local_18 = fVar12;
          }
          if (local_c < fVar9) {
            local_c = fVar9;
          }
          if (fVar13 < local_14) {
            local_14 = fVar13;
          }
          if (local_8 < fVar10) {
            local_8 = fVar10;
          }
          if (fVar14 < local_10) {
            local_10 = fVar14;
          }
          fVar12 = local_18;
          fVar13 = local_14;
          fVar14 = local_10;
          fVar9 = local_c;
          fVar10 = local_8;
          fVar4 = local_4;
          if (local_4 < fVar11) {
            fVar4 = fVar11;
          }
        }
      }
      local_4 = fVar4;
      local_8 = fVar10;
      local_c = fVar9;
      local_10 = fVar14;
      local_14 = fVar13;
      local_18 = fVar12;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if (local_18 <= local_c) {
    FUN_00409dd0(&local_18,(ushort *)((int)this + 0x2c));
    *param_1 = (local_c + local_18) * 0.5;
    param_1[1] = (local_8 + local_14) * 0.5;
    param_1[2] = (local_4 + local_10) * 0.5;
    *param_2 = SQRT((local_8 - local_14) * (local_8 - local_14) +
                    (local_4 - local_10) * (local_4 - local_10) +
                    (local_c - local_18) * (local_c - local_18)) * 1.8;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0080e270 @ 0x0080e270 (SporeApp(V2).c:625483) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_0080e270_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0080e485();
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  uint *puVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float unaff_EBX;
  int *piVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float fVar11;
  float fVar12;
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  puVar6 = (undefined4 *)0x0;
  if (*(int *)((int)this + 0xc) == 0) return (uint)puVar6 & 0xffffff00;
  puVar6 = (undefined4 *)FUN_0080dd50((int)this);
  if (puVar6 != (undefined4 *)param_1) return (uint)puVar6 & 0xffffff00;
  piVar10 = *(int **)((int)this + 0x14);
  piVar3 = *(int **)((int)this + 0x18);
  if (piVar10 == piVar3) return (uint)puVar6 & 0xffffff00;
  puVar6 = (undefined4 *)SPUIHelpers_IsWindowVisibleRecursive(*(int **)((int)this + 0xc));
  if ((char)puVar6 == '\0') return (uint)puVar6 & 0xffffff00;
  if (*(char *)((int)this + 0x78) != '\0') {
    uVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)));
    fStack_60 = (float)(uVar7 >> 0x18) * 0.003921569;
    fStack_6c = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
    puStack_70 = (undefined4 *)ghidra_f2p(((float)(uVar7 >> 8 & 0xff) * 0.003921569));
    fStack_68 = (float)(uVar7 & 0xff) * 0.003921569;
  }
  do {
    iVar4 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar8 = (int *)SP_ModelManager();
    puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x32fab27,0);
    if (puVar6 < (undefined4 *)0x40) {
      puVar1 = (uint *)(iVar4 + 0x44 + ((uint)puVar6 >> 5) * 4);
      puVar6 = (undefined4 *)(1 << ((byte)puVar6 & 0x1f));
      *puVar1 = *puVar1 | (uint)puVar6;
    }
    if ((*(char *)((int)this + 0x78) != '\0') && ((*(uint *)(iVar4 + 4) >> 1 & 1) != 0)) {
      fStack_58 = fStack_6c;
      puStack_54 = puStack_70;
      uStack_50 = fStack_68;
      *(float *)(iVar4 + 0x4c) = fStack_6c;
      *(undefined4 **)(iVar4 + 0x50) = puStack_70;
      *(float *)(iVar4 + 0x54) = fStack_68;
      *(float *)(iVar4 + 0x58) = fStack_60;
      puVar6 = puStack_70;
    }
  } while (piVar10 != piVar3);
  if ((*(char *)((int)this + 0x75) == '\0') && (*(char *)((int)this + 0x76) == '\0'))
  goto LAB_0080e692;
  pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)));
  fStack_58 = *pfVar9;
  puStack_54 = (undefined4 *)ghidra_f2p(pfVar9[1]);
  uStack_50 = pfVar9[2];
  puStack_4c = (undefined4 *)ghidra_f2p(pfVar9[3]);
  (**(code **)(**(int **)((int)this + 0xc) + 0xc0))((void *)(*(int *)((int)this + 0xc)), &fStack_60,0,0);
  (**(code **)(**(int **)((int)this + 0xc) + 0xc0))
            ((void *)(*(int *)((int)this + 0xc)), &uStack_74,fStack_5c - fStack_64,fStack_58 - fStack_60);
  pfVar9 = (float *)((int)this + 100);
  puVar6 = (undefined4 *)PointsDiffer((float *)&stack0xffffff88,pfVar9);
  if ((char)puVar6 == '\0') {
    puVar6 = (undefined4 *)PointsDiffer((float *)&stack0xffffff80,(float *)((int)this + 0x6c));
    if ((char)puVar6 != '\0') goto LAB_0080e485;
    bVar5 = false;
  }
  else {
LAB_0080e485: ;
    bVar5 = true;
  }
  *pfVar9 = unaff_EBX;
  *(undefined4 *)((int)this + 0x68) = uStack_74;
  *(undefined4 *)((int)this + 0x6c) = unaff_ESI;
  *(undefined4 *)((int)this + 0x70) = unaff_EBP;
  if ((*pfVar9 < *(float *)((int)this + 0x6c)) &&
     (*(float *)((int)this + 0x68) < *(float *)((int)this + 0x70))) {
    puVar6 = GetMainWindowArea(&fStack_60);
    if ((0.0 <= *(float *)((int)this + 0x6c)) &&
       (((0.0 <= *(float *)((int)this + 0x70) && (*pfVar9 <= fStack_58 - fStack_60)) &&
        (*(float *)((int)this + 0x68) <= ghidra_p2f((void *)(puStack_54)) - fStack_5c)))) {
      if (bVar5) {
        fVar12 = *(float *)((int)this + 0x6c) - *pfVar9;
        fVar11 = *(float *)((int)this + 0x70) - *(float *)((int)this + 0x68);
        fVar2 = *pfVar9;
        FUN_007c5310(*(void **)((int)this + 8),(ushort)(int)ROUND(fVar2),
                     (ushort)(int)ROUND(*(float *)((int)this + 0x68)),(ushort)(int)ROUND(fVar12),
                     (ushort)(int)ROUND(fVar11));
        puVar6 = (undefined4 *)
                 FUN_007c4b50(*(void **)((int)this + 8),
                              (float)(int)ROUND(fVar12) / (float)(int)ROUND(fVar11));
        if (*(char *)((int)this + 0x76) == '\0') {
          FUN_007c53d0(*(void **)((int)this + 8),50.0);
          FUN_007c4ba0(*(void **)((int)this + 8),0x3c23d70a);
          FUN_0080dfe0(this,(float *)&puStack_70,(float *)&stack0xffffff88);
          FUN_00409930((undefined2 *)&uStack_50);
          FUN_007c40f0(*(void **)((int)this + 8),(ushort *)&uStack_50);
          uStack_50 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_50, 2) + 1,SUB42(uStack_50,0)) | 4);
          puStack_70 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(puStack_70)) - fStack_30 * fVar2));
          fStack_6c = fStack_6c - fStack_2c * fVar2;
          fStack_68 = fStack_68 - fStack_28 * fVar2;
          puStack_4c = puStack_70;
          fStack_48 = fStack_6c;
          fStack_44 = fStack_68;
          puVar6 = (undefined4 *)FUN_007c4d00(*(void **)((int)this + 8),&uStack_50);
        }
      }
LAB_0080e692: ;
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  return (uint)puVar6 & 0xffffff00;
}
#undef uStack_74
#undef puStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef puStack_54
#undef uStack_50
#undef puStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_30
#undef fStack_2c
#undef fStack_28

// FUN_0080e850 @ 0x0080e850 (SporeApp(V2).c:625693) [vcall_this]
undefined4 * FUN_0080e850(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01417dc4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = DAT_0164cd08;
  param_1[0xd] = DAT_0164cd0c;
  param_1[0xe] = DAT_0164cd10;
  param_1[0xf] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x10,&DAT_0164ce30);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  iVar2 = DoAllocateBuckets_e68c90(0x174,"UI/cSPUILayeredObject/cViewer",0);
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_007c3f70(iVar2);
  }
  param_1[2] = this;
  SP_cViewer_Init(this,'\0');
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x10,"UI/cObjectWindowWinProc",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = (int)&PTR_FUN_013ef094;
    piVar3[2] = 0;
    *piVar3 = (int)&PTR_FUN_01417d6c;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = (int)param_1;
  }
  piVar1 = (int *)param_1[4];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[4] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_0080e980 @ 0x0080e980 (SporeApp(V2).c:625761) [vcall_this]
int FUN_0080e980(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  uVar6 = 0;
  uVar3 = iVar2 >> 2;
  if (uVar3 != 0) {
    piVar5 = *(int **)((int)this + 0x14);
    do {
      if ((undefined4 *)*piVar5 == param_1) {
        (**(code **)(*(int *)*param_1 + 0x16c))((void *)(*param_1), param_1,0);
        puVar4 = *(undefined4 **)(*(int *)((int)this + 0x18) + -4);
        piVar5 = (int *)(*(int *)((int)this + 0x14) + uVar6 * 4);
        puVar1 = (undefined4 *)*piVar5;
        if (puVar4 != puVar1) {
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[0x10] = puVar4[0x10] + 1;
          }
          *piVar5 = (int)puVar4;
          if (puVar1 != (undefined4 *)0x0) {
            if ((int)puVar1[0x10] < 2) {
              (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
            }
            else {
              puVar1[0x10] = puVar1[0x10] + -1;
            }
          }
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
        puVar4 = (undefined4 *)**(int **)((int)this + 0x18);
        if (puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[0x10] < 2) {
            puVar4 = (undefined4 *)
                     (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
          }
          else {
            puVar4[0x10] = puVar4[0x10] + -1;
          }
        }
        *(undefined4 *)((int)this + 0x6c) = 0;
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < uVar3);
  }
  return (uint)(uint3)(iVar2 >> 10) << 8;
}

// FUN_0080ea50 @ 0x0080ea50 (SporeApp(V2).c:625819)
void FUN_0080ea50(void *param_1)
{
  if (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18)) {
    do {
      FUN_0080e980(param_1,(undefined4 *)**(undefined4 **)((int)param_1 + 0x14));
    } while (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18));
  }
  return;
}

// FUN_0080ead0 @ 0x0080ead0 (SporeApp(V2).c:625854) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0080ead0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_01417dc4;
  if (*piVar1 != param_1[6]) {
    do {
      FUN_0080e980(param_1,*(undefined4 **)*piVar1);
    } while (*piVar1 != param_1[6]);
  }
  FUN_007c3ba0(param_1[2]);
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    FUN_007c4000(iVar2);
    FUN_00f47380(iVar2);
  }
  param_1[2] = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      (**(code **)(*(int *)param_1[3] + 0x108))(param_1[4]);
    }
    piVar3 = (int *)param_1[3];
    if (piVar3 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_005f3680((int *)*piVar1,(int *)param_1[6]);
  iVar2 = *piVar1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_0080ec40 @ 0x0080ec40 (SporeApp(V2).c:625937)
undefined4 * FUN_0080ec40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417df8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)this + 0x60);
  FUN_007c4000((int)this + 0x60);
  FUN_0080ea80((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cSPUILayerManager_Init @ 0x0080f530 (SporeApp(V2).c:626407) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 cSPUILayerManager_Init_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb4;
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  uint uVar4;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    *(undefined1 *)(param_1 + 0x34) = 1;
    uStack_28 = 0x80f54b;
    piVar2 = (int *)SP_ModelManager();
    uStack_28 = 0;
    pcStack_2c = "UILayerModelWorld";
    uStack_30 = 0x32fab08;
    uStack_34 = 0x80f560;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        uStack_34 = 0x80f575;
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x3c) = piVar3;
      if (piVar2 != (int *)0x0) {
        uStack_34 = 0x80f585;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    uStack_34 = 0x80f58a;
    piVar2 = (int *)SP_LightingManager();
    iVar1 = **(int **)(param_1 + 0x3c);
    uStack_34 = 1;
    iStack_38 = 0;
    piStack_3c = (int *)0x934d9760;
    uStack_40 = 0;
    uStack_44 = 0x4a497e9;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    (**(code **)(iVar1 + 0x140))();
    iStack_38 = 0xf;
    do {
      piVar2 = *(int **)(param_1 + 0x44);
      piStack_3c = (int *)0x0;
      if (piVar2 < *(int **)(param_1 + 0x48)) {
        *(int **)(param_1 + 0x44) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0;
        }
      }
      else {
        FUN_0080efe0((void *)(param_1 + 0x40),piVar2,(int *)&piStack_3c);
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
      }
      iVar1 = *(int *)(param_1 + 0x44);
      piVar2 = *(int **)(param_1 + 0x3c);
      piVar3 = *(int **)(iVar1 + -4);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + -4) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      iStack_38 = iStack_38 + -1;
    } while (iStack_38 != 0);
    if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2) < 0x20) {
      _Dst = (void *)DoAllocateBuckets_e68c90(0x80,&DAT_013f6b3c,0);
      memcpy(_Dst,*(void **)(param_1 + 0xc),
             *(int *)(param_1 + 0x10) - (int)*(void **)(param_1 + 0xc));
      iVar1 = *(int *)(param_1 + 0xc);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar1 = *(int *)(param_1 + 0xc);
      *(void **)(param_1 + 0xc) = _Dst;
      *(void **)(param_1 + 0x10) = (void *)((int)_Dst + (*(int *)(param_1 + 0x10) - iVar1 >> 2) * 4)
      ;
      *(int *)(param_1 + 0x14) = (int)_Dst + 0x80;
    }
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,0x1e);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x134))((void *)(*(int *)(param_1 + 0x3c)), 1);
    uStack_44 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    iStack_38 = 0;
    piVar2 = (int *)SP_ModelManager();
    uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x32fab27,0);
    if (uVar4 < 0x40) {
      *(uint *)(&stack0xffffffb4 + (uVar4 >> 5) * 4) =
           *(uint *)(&stack0xffffffb4 + (uVar4 >> 5) * 4) | 1 << ((byte)uVar4 & 0x1f);
    }
    in_EAX = (**(code **)(**(int **)(param_1 + 0x3c) + 0x11c))((void *)(*(int *)(param_1 + 0x3c)), &stack0xffffffb4,&uStack_44,0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef pcStack_2c
#undef uStack_28

// FUN_0080f730 @ 0x0080f730 (SporeApp(V2).c:626520) [frame, vcall_this]
int * FUN_0080f730(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"UI/cSPUILayeredObject",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0080e850(puVar2);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 < (int *)param_1[5]) {
    param_1[4] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_0080ee90(param_1 + 3,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return piVar3;
}
#undef local_4

// FUN_0080fa20 @ 0x0080fa20 (SporeApp(V2).c:626668) [regvars, vcall_this]
undefined4 FUN_0080fa20(void *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x34) != '\0') {
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1e);
    FUN_0080f8e0(param_1);
    piVar2 = (int *)((int)param_1 + 0x40);
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*piVar2 + iVar3);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(*piVar2 + iVar3) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x3c);
    FUN_00e25bd0(piVar2,(int *)*piVar2,*(int **)((int)param_1 + 0x44));
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x134))((void *)(*(int *)((int)param_1 + 0x3c)), 0);
    piVar2 = *(int **)((int)param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)SP_ModelManager();
    in_EAX = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x32fab08);
    *(undefined1 *)((int)param_1 + 0x34) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0080fac0 @ 0x0080fac0 (SporeApp(V2).c:626706) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 * FUN_0080fac0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0080d6d0();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_0067cad0();
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar3 == (int *)0x0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x40);
  }
  else {
    FUN_0067cad0();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    FUN_00807d30(piVar3,&LAB_0080d6d0,local_c);
    if (local_8 < 0xf) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x40) + local_8 * 4);
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  pcVar5 = (code *)param_3;
  if (param_3 == (undefined *)0x0) {
    pcVar5 = sDefaultModelLoader;
  }
  puVar2 = (undefined4 *)(*pcVar5)(param_1,param_2,*puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
    puVar6 = &DAT_0164ce30;
    puVar7 = puVar2 + 7;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar2[6] = 0x3f800000;
    puVar2[3] = DAT_0164cd08;
    puVar2[4] = DAT_0164cd0c;
    puVar2[5] = DAT_0164cd10;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    param_3 = (undefined *)puVar2;
    piVar3 = (int *)SP_ModelManager();
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x32fab27,0);
    if (uVar4 < 0x40) {
      puVar2[(uVar4 >> 5) + 0x11] = puVar2[(uVar4 >> 5) + 0x11] & ~(1 << ((byte)uVar4 & 0x1f));
    }
    piVar3 = *(int **)(unaff_ESI + 0x18);
    if (piVar3 < *(int **)(unaff_ESI + 0x1c)) {
      *(int **)(unaff_ESI + 0x18) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)puVar2;
        puVar2[0x10] = puVar2[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)(unaff_ESI + 0x14),piVar3,(int *)&param_1);
      puVar2 = param_1;
    }
    *(undefined1 *)(unaff_ESI + 0x77) = 1;
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (1 < (int)puVar2[0x10]) {
        puVar2[0x10] = puVar2[0x10] + -1;
        return puVar2;
      }
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
  }
  return puVar2;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0080fc50 @ 0x0080fc50 (SporeApp(V2).c:626793) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_0080fc50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar4 = &DAT_0164ce30;
    puVar5 = param_1 + 7;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[6] = 0x3f800000;
    param_1[3] = DAT_0164cd08;
    param_1[4] = DAT_0164cd0c;
    param_1[5] = DAT_0164cd10;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    piVar1 = (int *)SP_ModelManager();
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x32fab27,0);
    if (uVar2 < 0x40) {
      param_1[(uVar2 >> 5) + 0x11] = param_1[(uVar2 >> 5) + 0x11] & ~(1 << ((byte)uVar2 & 0x1f));
    }
    param_1[0x10] = param_1[0x10] + 1;
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar1 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)param_1;
        param_1[0x10] = param_1[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)((int)this + 0x14),piVar1,(int *)&stack0xfffffffc);
    }
    if (param_1 != (undefined4 *)0x0) {
      if ((int)param_1[0x10] < 2) {
        (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
        this = unaff_ESI;
      }
      else {
        param_1[0x10] = param_1[0x10] + -1;
      }
    }
    *(undefined1 *)((int)this + 0x77) = 1;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  return param_1;
}
