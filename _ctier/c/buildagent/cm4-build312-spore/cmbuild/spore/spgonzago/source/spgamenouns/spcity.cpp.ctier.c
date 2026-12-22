/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd7c80 @ 0x00bd7c80 (SporeApp(V2).c:1259927)
void FUN_00bd7c80(int param_1)
{
  *(uint *)(param_1 + 0x214) =
       (uint)(*(int *)(param_1 + 0x214) == 0) * 4 + 1 + *(int *)(param_1 + 0x214);
  return;
}

// FUN_00bd7d00 @ 0x00bd7d00 (SporeApp(V2).c:1259937)
float10 FUN_00bd7d00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x304);
}

// FUN_00bd7df0 @ 0x00bd7df0 (SporeApp(V2).c:1259994)
undefined4 FUN_00bd7df0(int param_1)
{
  if ((*(char *)(param_1 + 0x6c0) != '\0') &&
     (*(float *)(param_1 + 0x304) <= 50.0 && *(float *)(param_1 + 0x304) != 50.0)) {
    return 1;
  }
  return 0;
}

// FUN_00bd7f30 @ 0x00bd7f30 (SporeApp(V2).c:1260094) [regvars]
void FUN_00bd7f30(void)
{
  void *this;
  int extraout_var;
  
  this = (void *)FUN_00b3d480();
  FUN_00ac8d40(this,extraout_var);
  return;
}

// FUN_00bd7f40 @ 0x00bd7f40 (SporeApp(V2).c:1260107)
int FUN_00bd7f40(int param_1)
{
  return param_1 + 0x3ec;
}

// FUN_00bd7f50 @ 0x00bd7f50 (SporeApp(V2).c:1260115)
int FUN_00bd7f50(int param_1)
{
  return param_1 + 0x450;
}

// FUN_00bd7f70 @ 0x00bd7f70 (SporeApp(V2).c:1260131)
void FUN_00bd7f70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *(undefined4 *)((int)this + 0x51c);
  param_1[1] = *(undefined4 *)((int)this + 0x520);
  param_1[2] = *(undefined4 *)((int)this + 0x524);
  *param_2 = 0x41000000;
  return;
}

// FUN_00bd7fc0 @ 0x00bd7fc0 (SporeApp(V2).c:1260151) [vcall_this]
int FUN_00bd7fc0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((param_1 != iVar1) && (param_1 == *(int *)((int)this + 0x75c))) &&
     (100.0 < *(float *)((int)this + 0x758) || *(float *)((int)this + 0x758) == 100.0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00bd80d0 @ 0x00bd80d0 (SporeApp(V2).c:1260219) [vcall_this]
float10 FUN_00bd80d0(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (param_1 == piVar1) {
    return (float10)50.0;
  }
  FUN_00b3d300();
  uVar2 = FUN_00b1f9d0();
  uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  fVar4 = FUN_00d00d00(uVar3,uVar2);
  return fVar4;
}

// FUN_00bd8110 @ 0x00bd8110 (SporeApp(V2).c:1260241) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bd8110_ghidra(void)
{
  int iVar1;
  
  iVar1 = 0;
  FUN_00b3d430();
  return (undefined4)FUN_00bbe5f0(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// GetAtmosphereType @ 0x00bd8120 (SporeApp(V2).c:1260254)
undefined4 GetAtmosphereType(int param_1)
{
  return *(undefined4 *)(param_1 + 0x64c);
}

// FUN_00bd8130 @ 0x00bd8130 (SporeApp(V2).c:1260262)
int FUN_00bd8130(int param_1)
{
  return param_1 + 0x308;
}

// FUN_00bd8140 @ 0x00bd8140 (SporeApp(V2).c:1260270)
void FUN_00bd8140(void *this, int param_1)
{
  *(int *)((int)this + 0x2f4) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x2f4) = 0;
  }
  return;
}

// FUN_00bd8160 @ 0x00bd8160 (SporeApp(V2).c:1260282)
undefined4 FUN_00bd8160(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2f4);
}

// FUN_00bd81d0 @ 0x00bd81d0 (SporeApp(V2).c:1260318)
undefined4 FUN_00bd81d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x540);
}

// FUN_00bd81e0 @ 0x00bd81e0 (SporeApp(V2).c:1260326)
void FUN_00bd81e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2f0) = param_1;
  return;
}

// FUN_00bd81f0 @ 0x00bd81f0 (SporeApp(V2).c:1260335)
undefined4 FUN_00bd81f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2f0);
}

// FUN_00bd8210 @ 0x00bd8210 (SporeApp(V2).c:1260343) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bd8210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  void *this;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x58))((void *)(param_1), local_c);
  this = (void *)FUN_00b3d350();
  return (undefined4)FUN_00b88590(this,pfVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00bd8230 @ 0x00bd8230 (SporeApp(V2).c:1260358)
int FUN_00bd8230(int param_1)
{
  return param_1 + 0x684;
}

// FUN_00bd8380 @ 0x00bd8380 (SporeApp(V2).c:1260458)
void FUN_00bd8380(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x2fc) = param_1;
  *(undefined4 *)((int)this + 0x300) = param_2;
  return;
}

// FUN_00bd8b80 @ 0x00bd8b80 (SporeApp(V2).c:1260931)
int FUN_00bd8b80(int param_1)
{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  iVar2 = *(int *)(param_1 + 0x678);
  if (puVar1 != &DAT_01654c05) {
    if ((*(char *)(param_1 + 0x698) != '\0') && (50.0 < *(float *)(param_1 + 0x304))) {
      iVar2 = iVar2 * 2;
    }
    if ((*(char *)(param_1 + 0x6c0) != '\0') &&
       (*(float *)(param_1 + 0x304) <= 50.0 && *(float *)(param_1 + 0x304) != 50.0)) {
      iVar2 = iVar2 / 2;
    }
  }
  return iVar2;
}

// FUN_00bd8d60 @ 0x00bd8d60 (SporeApp(V2).c:1261021)
undefined4 FUN_00bd8d60(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x62c) + param_1 * 4);
}

// FUN_00bd8d70 @ 0x00bd8d70 (SporeApp(V2).c:1261029) [vcall_this]
undefined4 FUN_00bd8d70(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  uint uStack_1c;
  undefined4 uStack_14;
  float fStack_10;
  
  cVar7 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (cVar7 != '\0') {
    return 0;
  }
  uVar11 = 0;
  uStack_14 = 0;
  uStack_1c = 3;
  if (*(int *)(param_1 + 0xb1c) == 1) {
    uVar11 = 3;
    uStack_1c = 4;
  }
  fStack_10 = 3.4028235e+38;
  pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  iVar9 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
  if (uVar11 < uStack_1c) {
    while( true ) {
      iVar4 = *(int *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
      piVar10 = *(int **)(iVar4 + 0x1e0);
      bVar12 = false;
      while ((bVar6 = bVar12, piVar10 != *(int **)(iVar4 + 0x1e4) && (bVar6 = true, !bVar12))) {
        iVar5 = *piVar10;
        piVar10 = piVar10 + 1;
        bVar12 = iVar5 == iVar9;
      }
      if ((*(int *)(iVar4 + 0x1dc) == iVar9) || ((*(int *)(iVar4 + 0x1d8) != 2 && (bVar6)))) break;
      if (*(int *)(iVar4 + 0x1d8) != 2) {
        pfVar8 = (float *)(**(code **)(*(int *)(iVar4 + 0x100) + 0x2c))((void *)(iVar4 + 0x100));
        fVar13 = (fVar3 - pfVar8[2]) * (fVar3 - pfVar8[2]) +
                 (fVar2 - pfVar8[1]) * (fVar2 - pfVar8[1]) + (fVar1 - *pfVar8) * (fVar1 - *pfVar8);
        if (fVar13 < fStack_10) {
          uStack_14 = *(undefined4 *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
          fStack_10 = fVar13;
        }
      }
      uVar11 = uVar11 + 1;
      if (uStack_1c <= uVar11) {
        return uStack_14;
      }
    }
    uStack_14 = *(undefined4 *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
  }
  return uStack_14;
}

// FUN_00bd8f30 @ 0x00bd8f30 (SporeApp(V2).c:1261098) [ci_lift, unknown_ret]
undefined4 FUN_00bd8f30_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 0x62c);
  bVar3 = false;
  while ((piVar2 != *(int **)(param_1 + 0x630) && (!bVar3))) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    bVar3 = *(int *)(iVar1 + 0x1d8) == 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd9480 @ 0x00bd9480 (SporeApp(V2).c:1261401)
undefined4 * FUN_00bd9480(void *this, undefined4 *param_1)
{
  FUN_00bec190(*(void **)((int)this + 0x324),param_1);
  return param_1;
}

// FUN_00bd99e0 @ 0x00bd99e0 (SporeApp(V2).c:1261649)
undefined * FUN_00bd99e0(int param_1)
{
  if (*(int *)(param_1 + 0x590) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x590) + 0xc4);
  }
  return &DAT_0156e14c;
}

// FUN_00bd9b40 @ 0x00bd9b40 (SporeApp(V2).c:1261725)
undefined4 FUN_00bd9b40(int param_1)
{
  return *(undefined4 *)(param_1 + 800);
}

// FUN_00bd9b50 @ 0x00bd9b50 (SporeApp(V2).c:1261733)
int FUN_00bd9b50(int param_1)
{
  return *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
}

// FUN_00bd9bb0 @ 0x00bd9bb0 (SporeApp(V2).c:1261770)
int FUN_00bd9bb0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x344);
  iVar3 = 0;
  for (piVar4 = *(int **)(param_1 + 0x340); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = FUN_008e7f80(*piVar4 + 0x120);
    if (iVar2 == 0) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_00bd9bf0 @ 0x00bd9bf0 (SporeApp(V2).c:1261791)
undefined4 FUN_00bd9bf0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x590);
}

// FUN_00bdb200 @ 0x00bdb200 (SporeApp(V2).c:1262941) [vcall_this]
uint FUN_00bdb200(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc != 0) {
    iVar3 = 0;
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(iVar3 + *(int *)((int)this + 0x55c)) + 0x590) + 0x4c)
              )((void *)(*(int *)(*(int *)(iVar3 + *(int *)((int)this + 0x55c)) + 0x590)));
      if (iVar1 == param_1) {
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00bdb960 @ 0x00bdb960 (SporeApp(V2).c:1263333) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00bdb960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float unaff_ESI;
  int *unaff_EDI;
  float10 fVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x41f00000;
  local_c = (undefined4 *)0x41200000;
  local_10 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x6b3f727b,&local_10);
  if ((cVar2 != '\0') && (unaff_EDI != (int *)0x0)) {
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x39d48e7,&local_c);
    if ((cVar2 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_c);
      local_10 = (int *)*puVar4;
    }
    if (((unaff_EDI != (int *)0x0) &&
        (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x78aeaf4b,&local_c), cVar2 != '\0')) &&
       (*(short *)((int)local_c + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_c);
      unaff_ESI = *pfVar5;
    }
  }
  iVar6 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
  fVar7 = (float10)iVar6;
  if (iVar6 < 0) {
    fVar7 = fVar7 + (float10)4.2949673e+09;
  }
  fVar7 = fVar7 * (float10)unaff_ESI + (float10)ghidra_p2f((void *)(local_10));
  local_c = (undefined4 *)ghidra_f2p((float)fVar7);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    fVar7 = (float10)ghidra_p2f((void *)(local_c));
  }
  return fVar7;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00bdde70 @ 0x00bdde70 (SporeApp(V2).c:1264878) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00bdde70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa8;
  short sVar1;
  size_t _Size;
  undefined2 *puVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  short *psVar8;
  short *psVar9;
  undefined4 uVar10;
  int *piVar11;
  int unaff_EBP;
  int unaff_ESI;
  int iVar12;
  int iVar13;
  float10 fVar14;
  undefined4 uVar15;
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define uStack_46 GHIDRA_FVAR(undefined2, 0x46)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define uStack_24 GHIDRA_FVAR(ushort, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar3 = (int *)FUN_00828100((int)param_1);
  piVar11 = (int *)0x0;
  FUN_00e2adb0((int)param_1);
  piVar6 = *(int **)((int)this + 0x5a8);
  if (piVar6 != (int *)((int)this + 0x5a4)) {
    do {
      iVar12 = piVar6[5];
      iVar13 = piVar6[4];
      if (0 < iVar12) {
        this_00 = (void *)FUN_00b3d300();
        piVar4 = FUN_00b25f40(this_00,iVar13);
        if (piVar4 != (int *)0x0) {
          uVar5 = FUN_00b6f310((int)(piVar4 + 0xf));
          FUN_00e2c840(param_1,piVar11,iVar12,uVar5);
          if (piVar4 == *(int **)((int)this + 0x590)) {
            FUN_00e2ab10(param_1,piVar11);
          }
          piVar11 = (int *)((int)piVar11 + 1);
        }
      }
      piVar6 = eastl_RBTreeIncrement(piVar6);
    } while (piVar6 != (int *)((int)this + 0x5a4));
  }
  puVar7 = (undefined *)FUN_00b5b800();
  FUN_00cfe780(DAT_0169d3c8,this);
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0xdc351566,(-(uint)(puVar7 != &DAT_01654c05) & 0xffc77897) + 0x68c71fb);
  psVar8 = (short *)SP_cString_c_str((int)local_14);
  local_38 = (undefined2 *)0x0;
  local_34 = (undefined2 *)0x0;
  local_30 = (undefined2 *)0x0;
  sVar1 = *psVar8;
  psVar9 = psVar8;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  iVar12 = ((int)psVar9 - (int)psVar8 >> 1) * 2 >> 1;
  uVar5 = iVar12 + 1;
  if (uVar5 < 2) {
    local_34 = (undefined2 *)&_Src_01667bac;
    local_30 = &DAT_01667bae;
  }
  else {
    local_34 = (undefined2 *)DoAllocateBuckets_e68c90(uVar5 * 2,"Simulator",0);
    local_30 = local_34 + uVar5;
  }
  puVar2 = local_34;
  local_38 = local_34;
  memcpy(local_34,psVar8,iVar12 * 2);
  local_34 = puVar2 + iVar12;
  *local_34 = 0;
  local_3c = 0;
  FUN_0093dd80(&local_4c,0x13,9,&local_38,0x10,1);
  FUN_00828c30(param_1,0x2cf2f74,&local_4c,1,(int *)0x0);
  if ((local_3c & 4) != 0) {
    FUN_0093db80(&local_4c,'\0');
  }
  piVar6 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x2cf2f74,1);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  iVar12 = *(int *)(unaff_EBP + 0x678);
  if (puVar7 != &DAT_01654c05) {
    if ((*(char *)(unaff_EBP + 0x698) != '\0') && (50.0 < *(float *)(unaff_EBP + 0x304))) {
      iVar12 = iVar12 * 2;
    }
    if ((*(char *)(unaff_EBP + 0x6c0) != '\0') &&
       (*(float *)(unaff_EBP + 0x304) <= 50.0 && *(float *)(unaff_EBP + 0x304) != 50.0)) {
      iVar12 = iVar12 / 2;
    }
  }
  if (iVar12 < 1) {
    uVar15 = 0xffffffff;
  }
  else if ((*(char *)(unaff_EBP + 0x698) == '\0') || (*(float *)(unaff_EBP + 0x304) <= 50.0)) {
    if ((*(char *)(unaff_EBP + 0x6c0) == '\0') ||
       (50.0 < *(float *)(unaff_EBP + 0x304) || *(float *)(unaff_EBP + 0x304) == 50.0)) {
      uVar15 = 0xff00ffff;
    }
    else {
      uVar15 = 0xffff0000;
    }
  }
  else {
    uVar15 = 0xff00ff00;
  }
  (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar15);
  piVar6 = piStack_8;
  iVar13 = *(int *)(unaff_EBP + 0x668) - *(int *)(unaff_EBP + 0x66c);
  iVar12 = 0;
  do {
    piStack_8 = (int *)0x0;
    if (iVar13 < 1) {
      if ((iVar13 < 0) && (iVar12 < -iVar13)) {
        piStack_8 = (int *)0x42480000;
      }
    }
    else if (iVar12 < iVar13) {
      piStack_8 = (int *)0x42c80000;
    }
    uStack_46 = 0xd;
    uStack_48 = 0;
    FUN_00828c30(piVar6,iVar12 + 0x4fe1aa0,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
    if ((uStack_48 & 4) != 0) {
      FUN_0093db80(&stack0xffffffa8,'\0');
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  piVar3 = *(int **)(unaff_ESI + 0x354);
  piVar11 = *(int **)(unaff_ESI + 0x358);
  piStack_8 = (int *)0x0;
  for (; piVar3 != piVar11; piVar3 = piVar3 + 1) {
    iVar12 = FUN_008e7f80(*piVar3 + 0x588);
    if (iVar12 == 0) {
      piStack_8 = (int *)((int)piStack_8 + 1);
    }
  }
  iVar12 = 0;
  do {
    uStack_46 = 0xd;
    uStack_48 = 0;
    FUN_00828c30(piVar6,iVar12 + 0x4fe38f0,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
    if ((uStack_48 & 4) != 0) {
      FUN_0093db80(&stack0xffffffa8,'\0');
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  piVar3 = *(int **)(unaff_ESI + 0x590);
  piVar11 = (int *)FUN_00b3d300();
  piVar11 = FUN_00b25fb0(piVar11);
  if (piVar3 != piVar11) {
    FUN_00b3d300();
    uVar15 = FUN_00b1f9d0();
    uVar10 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    fVar14 = FUN_00d00d00(uVar10,uVar15);
    piStack_8 = (int *)ghidra_f2p((float)fVar14);
  }
  uStack_46 = 0xd;
  uStack_48 = 0;
  FUN_00828c30(piVar6,0x46adf86,(undefined4 *)&stack0xffffffa8,2,(int *)0x0);
  if ((uStack_48 & 4) != 0) {
    FUN_0093db80(&stack0xffffffa8,'\0');
  }
  piStack_8 = (int *)FUN_00bd8960(unaff_ESI);
  uStack_46 = 9;
  uStack_48 = 0;
  FUN_00828c30(piVar6,0x199a7d2,(undefined4 *)&stack0xffffffa8,1,(int *)0x0);
  if ((uStack_48 & 4) != 0) {
    FUN_0093db80(&stack0xffffffa8,'\0');
  }
  psVar8 = (short *)(**(code **)(*(int *)(unaff_ESI + 0x34) + 4))((void *)(unaff_ESI + 0x34));
  sVar1 = *psVar8;
  psVar9 = psVar8;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  iVar12 = ((int)psVar9 - (int)psVar8 >> 1) * 2 >> 1;
  uVar5 = iVar12 + 1;
  if (uVar5 < 2) {
    puVar7 = &_Src_01667bac;
    local_50 = &DAT_01667bae;
  }
  else {
    uVar5 = uVar5 * 2;
    puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar5,"Simulator",0);
    local_50 = (undefined2 *)(puVar7 + uVar5);
  }
  _Size = iVar12 * 2;
  memcpy(puVar7,psVar8,_Size);
  *(undefined2 *)(puVar7 + _Size) = 0;
  uStack_22 = 0;
  uStack_24 = 0;
  FUN_0093dd80(&local_34,0x13,9,&stack0xffffffa8,0x10,1);
  FUN_00828c30(piVar6,0x2cf2f44,&local_34,1,(int *)0x0);
  if ((uStack_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  if ((2 < (int)((int)local_50 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c04) || (puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c05))
  {
    FUN_00e2a7b0((int)piVar6);
  }
  FUN_00e2a600(piVar6,*(char *)(unaff_ESI + 0x33c) == '\0');
  (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  if ((2 < (int)(local_3c - iStack_44 & 0xfffffffe)) && (iStack_44 != 0)) {
    FUN_00f47380(iStack_44);
  }
  SP_cString_cString(aiStack_20);
  return;
}
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_46
#undef iStack_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef uStack_24
#undef uStack_22
#undef aiStack_20
#undef local_14
#undef piStack_8
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00bde4a0 @ 0x00bde4a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary == (have 'float' and 'undefined4 *' {aka 'unsigned int *'}) @@ else if ((((float)piVar2[0xcb] == DAT_0168bd70) && ((float)piVar2[0xcc] == DAT_0168bd74)) */
void FUN_00bde4a0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00bde4a0_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  void *pvVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float *pfVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float10 fVar18;
  float10 fVar19;
  longlong lVar20;
  uint uVar21;
  int *local_30;
  float local_2c;
  int local_28;
  undefined1 local_18 [8];
  undefined1 auStack_10 [16];
  
  iVar1 = param_1[0x164];
  if (*(float *)(iVar1 + 0x4b0) <= 1000.0 && *(float *)(iVar1 + 0x4b0) != 1000.0) {
    return;
  }
  piVar7 = (int *)FUN_00b3d300();
  piVar7 = FUN_00b25fb0(piVar7);
  if ((piVar7 != (int *)0x0) && (cVar4 = FUN_00bef870((int)piVar7), cVar4 == '\0')) {
    return;
  }
  lVar20 = FUN_00bc3190((int)(param_1 + 0x1c2));
  if (((int)((ulonglong)lVar20 >> 0x20) != 0) || (90000 < (uint)lVar20)) {
    FUN_00bc3130((int)(param_1 + 0x1c2));
    return;
  }
  iVar8 = FUN_00b3d300();
  iVar8 = FUN_00f67d90(iVar8);
  iVar8 = FUN_00c75420(iVar8);
  if (iVar8 == 0) {
    uVar21 = 100;
LAB_00bde530:
    iVar8 = FUN_00a68fb0(&DAT_01601760,uVar21);
    if (iVar8 != 0) {
      return;
    }
  }
  else if (iVar8 == 1) {
    uVar21 = 10;
    goto LAB_00bde530;
  }
  uVar9 = FUN_00c004c0(param_1,0);
  if ((char)uVar9 == '\0') {
    uVar9 = FUN_00c004c0(param_1,1);
    uVar21 = 0x3c;
    if ((char)uVar9 == '\0') goto LAB_00bde566;
  }
  uVar21 = 0x14;
LAB_00bde566:
  iVar8 = FUN_00a68fb0(&DAT_01601760,uVar21);
  if (iVar8 == 0) {
    bVar3 = false;
    bVar17 = false;
    piVar7 = *(int **)(param_1[0x164] + 0xb0);
    piVar2 = *(int **)(param_1[0x164] + 0xb4);
    if (piVar7 != piVar2) {
      do {
        iVar8 = *piVar7;
        if ((iVar8 != 0) &&
           ((((*(int *)(iVar8 + 0xb20) == 0 || (*(int *)(iVar8 + 0xb20) == 1)) &&
             (puVar10 = FUN_00ca71d0(iVar8), puVar10[4] == 7)) &&
            (piVar11 = FUN_00ca71d0(iVar8), (int *)*piVar11 == param_1)))) {
          if (*(int *)(iVar8 + 0xb1c) == 0) {
            bVar3 = true;
          }
          else if (*(int *)(iVar8 + 0xb1c) == 1) {
            bVar17 = true;
          }
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar2);
      if (bVar3) {
        if (bVar17) {
          return;
        }
        uVar9 = FUN_0041dd30((float *)(param_1 + 0xcb),&DAT_0168bd70);
        if ((char)uVar9 == '\0') {
          return;
        }
      }
    }
    bVar3 = !bVar3;
    local_30 = (int *)0x0;
    local_2c = 0.0;
    if (((bVar3) && (!bVar17)) &&
       ((uVar9 = FUN_0041dd30((float *)(param_1 + 0xcb),&DAT_0168bd70), (char)uVar9 != '\0' &&
        (iVar8 = FUN_00a68fb0(&DAT_01601760,3), iVar8 == 0)))) {
      bVar3 = false;
    }
    piVar7 = (int *)FUN_00bef6c0(param_1[0x164]);
    iVar8 = piVar7[1] - *piVar7 >> 2;
    local_28 = 0;
    if (0 < iVar8) {
      do {
        piVar2 = *(int **)(*piVar7 + local_28 * 4);
        if ((piVar2[0x150] == 0) || (piVar2[0x150] == 1)) {
          if (bVar3) {
            pfVar12 = (float *)(**(code **)(*piVar2 + 0x58))(local_18);
            pvVar13 = (void *)FUN_00b3d350();
            uVar5 = FUN_00b88590(pvVar13,pfVar12);
            pfVar12 = (float *)(**(code **)(*param_1 + 0x58))(auStack_10);
            pvVar13 = (void *)FUN_00b3d350();
            uVar6 = FUN_00b88590(pvVar13,pfVar12);
            bVar17 = CONCAT22(extraout_var,uVar5) == CONCAT22(extraout_var_00,uVar6);
          }
          else if ((((float)piVar2[0xcb] == DAT_0168bd70) && ((float)piVar2[0xcc] == DAT_0168bd74))
                  && ((float)piVar2[0xcd] == DAT_0168bd78)) {
            bVar17 = false;
          }
          else {
            bVar17 = true;
          }
          if (bVar17) {
            pfVar12 = (float *)(**(code **)(param_1[0x48] + 0x2c))();
            pfVar14 = (float *)(**(code **)(piVar2[0x48] + 0x2c))();
            iVar15 = FUN_00b3d350();
            fVar18 = FUN_00b81470(iVar15,pfVar14,pfVar12);
            iVar15 = FUN_00b3d350();
            fVar19 = FUN_00b7e4d0(iVar15);
            fVar18 = ((float10)2.0 - (float10)(float)fVar18 / (fVar19 * (float10)_DAT_0156e15c)) *
                     (float10)100.0;
            if ((float10)local_2c < fVar18) {
              local_30 = piVar2;
              local_2c = (float)fVar18;
            }
          }
        }
        local_28 = local_28 + 1;
      } while (local_28 < iVar8);
      if (local_30 != (int *)0x0) {
        piVar7 = (int *)param_1[0x164];
        iVar8 = piVar7[0xa6];
        if ((iVar8 < 2) || (bVar3)) {
          if (iVar8 < 1) {
            return;
          }
          if (!bVar3) {
            return;
          }
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        piVar2 = (int *)local_30[0x150];
        if ((((piVar2 == (int *)&DAT_00000004) ||
             ((piVar2 != (int *)0xffffffff &&
              (uVar21 = FUN_00bdb880(local_30,iVar8), (char)uVar21 != '\0')))) &&
            (fVar18 = FUN_00bf2170(piVar7,piVar2), fVar18 <= (float10)*(float *)(iVar1 + 0x4b0))) &&
           (iVar15 = FUN_00bf2100((void *)param_1[0x164],local_30[0x150]), 0 < iVar15)) {
          iVar15 = local_30[0x150];
          pvVar13 = (void *)param_1[0x164];
          iVar16 = GetVehicleResourceTag(iVar15,iVar8);
          piVar7 = (int *)FUN_00bf9770(pvVar13,iVar16);
          FUN_00b5b800();
          piVar7 = FUN_00bddda0(local_30,iVar15,iVar8,*piVar7,piVar7[1],piVar7[2]);
          if (piVar7 != (int *)0x0) {
            FUN_00cac000(piVar7,param_1,7,0);
            *(float *)(iVar1 + 0x4b0) = *(float *)(iVar1 + 0x4b0) - (float)(int)fVar18;
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00be2070 @ 0x00be2070 (SporeApp(V2).c:1267773) [vcall_this]
void FUN_00be2070(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  void *this_00;
  undefined *puVar2;
  int *piVar3;
  
  if ((*(int **)((int)this + 0x354) != *(int **)((int)this + 0x358)) &&
     ((param_1 != (int *)0x0 ||
      (((iVar1 = **(int **)((int)this + 0x354), iVar1 != 0 &&
        (piVar3 = (int *)(iVar1 + 0x588), piVar3 != (int *)0x0)) &&
       (param_1 = (int *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0x436f315), param_1 != (int *)0x0)))))) {
    piVar3 = param_1;
    FUN_00afae50((void *)((int)this + 0x4b4),(int)param_1);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
    FUN_00d5aae0((int *)((int)this + 0x354),(int *)&param_1);
    if (((char)param_2 == '\0') && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c05))
    {
      FUN_00bd9e50(this);
    }
  }
  return;
}

// FUN_00be2440 @ 0x00be2440 (SporeApp(V2).c:1267951) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00be2440_ghidra(int *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0x210);
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  void *this;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
#define uStack_210 GHIDRA_FVAR(uint, 0x210)
#define iStack_20c GHIDRA_FVAR(int, 0x20c)
#define iStack_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FARR(char, [16], 0x204)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FARR(int, [14], 0x1ec)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1a4 GHIDRA_FARR(int, [56], 0x1a4)
#define local_c4 GHIDRA_FARR(undefined1, [196], 0xc4)
  
  local_1a4[0xe] = 0;
  local_1a4[0xf] = 0;
  local_1a4[0x10] = 0;
  local_1a4[0x11] = 0;
  local_1a4[0x12] = 0;
  local_1a4[0x13] = 0;
  local_1a4[0x14] = 0;
  local_1a4[0x15] = 0;
  local_1a4[0x16] = 0;
  local_1a4[0x17] = 0;
  local_1a4[0x18] = 0;
  local_1a4[0x19] = 0;
  local_1a4[0x1a] = 0;
  local_1a4[0x1b] = 0;
  local_1a4[0] = 0;
  local_1a4[1] = 0;
  local_1a4[2] = 0;
  local_1a4[3] = 0;
  local_1a4[4] = 0;
  local_1a4[5] = 0;
  local_1a4[6] = 0;
  local_1a4[7] = 0;
  local_1a4[8] = 0;
  local_1a4[9] = 0;
  local_1a4[10] = 0;
  local_1a4[0xb] = 0;
  local_1a4[0xc] = 0;
  local_1a4[0xd] = 0;
  local_1a4[0x1c] = 0;
  local_1a4[0x1d] = 0;
  local_1a4[0x1e] = 0;
  local_1a4[0x1f] = 0;
  local_1a4[0x20] = 0;
  local_1a4[0x21] = 0;
  local_1a4[0x22] = 0;
  local_1a4[0x23] = 0;
  local_1a4[0x24] = 0;
  local_1a4[0x25] = 0;
  local_1a4[0x26] = 0;
  local_1a4[0x27] = 0;
  local_1a4[0x28] = 0;
  local_1a4[0x29] = 0;
  local_1a4[0x2a] = 0;
  local_1a4[0x2b] = 0;
  local_1a4[0x2c] = 0;
  local_1a4[0x2d] = 0;
  local_1a4[0x2e] = 0;
  local_1a4[0x2f] = 0;
  local_1a4[0x30] = 0;
  local_1a4[0x31] = 0;
  local_1a4[0x32] = 0;
  local_1a4[0x33] = 0;
  local_1a4[0x34] = 0;
  local_1a4[0x35] = 0;
  local_1a4[0x36] = 0;
  local_1a4[0x37] = 0;
  local_204[0] = '\0';
  local_204[1] = '\0';
  local_204[2] = '\0';
  local_204[3] = '\0';
  local_204[4] = '\0';
  local_204[5] = '\0';
  local_204[6] = '\0';
  local_204[7] = '\0';
  local_204[8] = '\0';
  local_204[9] = '\0';
  local_204[10] = '\0';
  local_204[0xb] = '\0';
  local_204[0xc] = '\0';
  local_204[0xd] = '\0';
  local_1ec[0] = 0;
  local_1ec[1] = 0;
  local_1ec[2] = 0;
  local_1ec[3] = 0;
  local_1ec[4] = 0;
  local_1ec[5] = 0;
  local_1ec[6] = 0;
  local_1ec[7] = 0;
  local_1ec[8] = 0;
  local_1ec[9] = 0;
  local_1ec[10] = 0;
  local_1ec[0xb] = 0;
  local_1ec[0xc] = 0;
  local_1ec[0xd] = 0;
  memset(local_c4,0,0xc4);
  if (param_1 == (int *)0x0) {
    if (param_2 == (void *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar9 = 0;
    do {
      iVar4 = FUN_00ff07a0(param_2,uVar9);
      if (((iVar4 != 0) && (iVar7 = *(int *)(iVar4 + 0x30), *(int *)(iVar4 + 0x20) != 2)) &&
         (0 < *(int *)(iVar4 + 0x2c))) {
        local_1ec[iVar7] = *(int *)(iVar4 + 0x34);
        uVar11 = 0;
        do {
          bVar3 = FUN_00ff0330(param_2,iVar7,(byte)uVar11);
          if (bVar3) {
            local_c4[uVar11 + iVar7 * 0xe] = 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < 0xe);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (iVar4 == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar9 = 0;
    uVar11 = 0;
    do {
      iVar4 = FUN_00af9ff0(param_1 + 0xfb,uVar9);
      if (((iVar4 != 0) && (piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar4), piVar5 != (int *)0x0)) &&
         (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), piVar5 != (int *)0x0)) {
        iVar4 = FUN_008e7f80((int)(piVar5 + 0x48));
        if (((iVar4 != 2) && (piVar5[0xa4] < 1)) &&
           (uVar6 = FUN_00bfc600((int)(piVar5 + 0x48)), (char)uVar6 == '\0')) {
          iVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
          local_1ec[uVar9] = iVar4;
          uVar10 = 0;
          do {
            iVar4 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
            if (*(char *)(uVar11 + iVar4 + 0x274 + uVar10) != '\0') {
              local_c4[uVar11 + uVar10] = 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < 0xe);
        }
      }
      uVar11 = uVar11 + 0xe;
      uVar9 = uVar9 + 1;
    } while (uVar11 < 0xc4);
  }
  iVar4 = 0;
  uVar9 = 0;
  do {
    if (local_1ec[uVar9] == 0x18ea1eb) {
      local_204[uVar9] = '\x01';
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0xe);
  do {
    bVar3 = false;
    uVar9 = 0;
    puVar8 = local_c4 + 1;
    do {
      if ((local_1ec[uVar9] != 0) && (local_204[uVar9] == '\0')) {
        uVar11 = 0;
        do {
          if (((local_1ec[uVar11] != 0) && (local_204[uVar11] != '\0')) &&
             (puVar8[uVar11 - 1] != '\0')) {
            local_204[uVar9] = '\x01';
            bVar3 = true;
          }
          if (((local_1ec[uVar11 + 1] != 0) && (local_204[uVar11 + 1] != '\0')) &&
             (puVar8[uVar11] != '\0')) {
            local_204[uVar9] = '\x01';
            bVar3 = true;
          }
          uVar11 = uVar11 + 2;
        } while (uVar11 < 0xe);
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0xe;
    } while (uVar9 < 0xe);
  } while (bVar3);
  iStack_208 = 0;
  iStack_20c = 0;
  uStack_210 = 0;
  uVar9 = 0;
  puVar8 = local_c4 + 1;
  do {
    iVar7 = *(int *)((int)local_1ec + uVar9);
    if ((iVar7 != 0) && (local_204[uStack_210] != '\0')) {
      if (iVar7 == 0x1a56aba) {
        *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
        iStack_20c = iStack_20c + 1;
      }
      if (iVar7 == 0x18ea2cc) {
        piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
        *piVar5 = *piVar5 + 1;
        iVar4 = iVar4 + 1;
      }
      uVar11 = 0;
      do {
        if ((uStack_210 != uVar11) && (iVar7 = local_1ec[uVar11], iVar7 != 0)) {
          iVar1 = *(int *)((int)local_1ec + uVar9);
          if ((iVar1 == 0x18ea2cc) &&
             (((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)) && (puVar8[uVar11 - 1] != '\0')))) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x70);
            *piVar5 = *piVar5 + 400;
            iStack_208 = iStack_208 + 400;
          }
          if (((iVar1 == 0x1a56aba) && ((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)))) &&
             (puVar8[uVar11 - 1] != '\0')) {
            *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
            iStack_20c = iStack_20c + 1;
          }
          if (((iVar1 == 0x18ea2cc) && (iVar7 == 0x1a56aba)) && (puVar8[uVar11 - 1] != '\0')) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
            *piVar5 = *piVar5 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        if ((uStack_210 != uVar11 + 1) && (iVar7 = local_1ec[uVar11 + 1], iVar7 != 0)) {
          iVar1 = *(int *)((int)local_1ec + uVar9);
          if ((iVar1 == 0x18ea2cc) &&
             (((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)) && (puVar8[uVar11] != '\0')))) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x70);
            *piVar5 = *piVar5 + 400;
            iStack_208 = iStack_208 + 400;
          }
          if (((iVar1 == 0x1a56aba) && ((iVar7 == 0x18ea1eb || (iVar7 == 0x18eb106)))) &&
             (puVar8[uVar11] != '\0')) {
            *(int *)((int)local_1a4 + uVar9) = *(int *)((int)local_1a4 + uVar9) + 1;
            iStack_20c = iStack_20c + 1;
          }
          if (((iVar1 == 0x18ea2cc) && (iVar7 == 0x1a56aba)) && (puVar8[uVar11] != '\0')) {
            piVar5 = (int *)((int)local_1a4 + uVar9 + 0x38);
            *piVar5 = *piVar5 + 1;
            iVar4 = iVar4 + 1;
          }
        }
        uVar11 = uVar11 + 2;
      } while (uVar11 < 0xe);
    }
    uStack_210 = uStack_210 + 1;
    uVar9 = uVar9 + 4;
    puVar8 = puVar8 + 0xe;
  } while (uVar9 < 0x38);
  fStack_1b4 = (float)((iStack_20c - iVar4) + 5) * 10.0;
  uStack_1f0 = 0;
  uStack_1f4 = 0x42c80000;
  if (fStack_1b4 <= 0.0) {
    fStack_1b4 = 0.0;
  }
  if (100.0 <= fStack_1b4) {
    fStack_1b4 = 100.0;
  }
  if (param_1 != (int *)0x0) {
    uVar9 = 0;
    do {
      iVar7 = FUN_00af9ff0(param_1 + 0xfb,uVar9);
      if (((iVar7 != 0) && (piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar7), piVar5 != (int *)0x0)) &&
         (this = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), this != (void *)0x0)) {
        FUN_00bcc6e0(this,local_204[uVar9]);
        iVar7 = local_1a4[uVar9 + 0x1c];
        iVar1 = local_1a4[uVar9];
        *(int *)((int)this + 0x28c) = local_1a4[uVar9 + 0x2a];
        iVar2 = local_1a4[uVar9 + 0xe];
        *(int *)((int)this + 0x294) = iVar7;
        *(int *)((int)this + 0x298) = iVar1;
        *(int *)((int)this + 0x29c) = iVar2;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  if (param_2 != (void *)0x0) {
    uVar9 = 0;
    do {
      iVar7 = FUN_00ff07a0(param_2,uVar9);
      if (iVar7 != 0) {
        iVar1 = local_1a4[*(int *)(iVar7 + 0x30) + 0x2a];
        *(char *)(iVar7 + 0x24) = local_204[*(int *)(iVar7 + 0x30)];
        *(int *)(iVar7 + 0x28) = iVar1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
  }
  if (param_1 != (int *)0x0) {
    param_1[0xc1] = (int)fStack_1b4;
    param_1[0x199] = iStack_208;
    param_1[0x19a] = iStack_20c;
    param_1[0x19b] = iVar4;
    param_1[0x19e] = iStack_208;
    FUN_00be0020((int)param_1);
  }
  if (param_2 != (void *)0x0) {
    FUN_00ff08b0(param_2,fStack_1b4,param_3);
    *(int *)((int)param_2 + 0x2c) = iStack_208;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_210
#undef iStack_20c
#undef iStack_208
#undef local_204
#undef uStack_1f4
#undef uStack_1f0
#undef local_1ec
#undef fStack_1b4
#undef local_1a4
#undef local_c4

// FUN_00be33e0 @ 0x00be33e0 (SporeApp(V2).c:1268654) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00be33e0_ghidra(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    piVar1 = param_1;
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar1);
    FUN_00be3350(this,(int)param_1);
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00be3850 @ 0x00be3850 (SporeApp(V2).c:1268897) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00be3850_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb8;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float unaff_ESI;
  float *pfVar6;
  float *pfVar7;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  pvVar1 = (void *)FUN_00bd98c0((int)param_1);
  if (pvVar1 != (void *)0x0) {
    piVar2 = FUN_00be1fb0((int *)param_1);
    FUN_00afa030(pvVar1,piVar2);
    local_40 = *(float *)((int)pvVar1 + 0xc);
    local_3c = *(float *)((int)pvVar1 + 0x10);
    local_38 = *(float *)((int)pvVar1 + 0x14);
    (**(code **)(piVar2[0xd] + 0x38))((void *)(piVar2 + 0xd), &local_40);
    pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x58))((void *)(param_1), auStack_20);
    fStack_34 = local_40 - pfVar3[2];
    local_38 = fStack_44 - pfVar3[1];
    local_3c = unaff_ESI - *pfVar3;
    iVar5 = piVar2[0xd];
    pfVar3 = &fStack_30;
    pfVar7 = (float *)&stack0xffffffb8;
    pfVar6 = afStack_18;
    fStack_28 = 1.0 / SQRT(local_3c * local_3c + local_38 * local_38 + fStack_34 * fStack_34 + 1e-08
                          );
    fStack_30 = fStack_28 * local_3c;
    fStack_2c = local_38 * fStack_28;
    fStack_28 = fStack_34 * fStack_28;
    pvVar1 = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b7f250(pvVar1,pfVar6,pfVar7,pfVar3);
    uVar4 = (**(code **)(iVar5 + 0x3c))(pfVar3);
    if (*(int *)(param_1 + 0x178) != 0) {
      iVar5 = FUN_01021260();
      uVar4 = FUN_00ff2810(*(void **)(param_1 + 0x178),param_1,*(void **)(iVar5 + 0x13c));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_20
#undef afStack_18

// FUN_00be5700 @ 0x00be5700 (SporeApp(V2).c:1270183)
void FUN_00be5700(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 0x354)) {
    FUN_00e25bd0(param_1,(int *)*param_1,(int *)param_1[1]);
    FUN_00bdf600(param_1,*(int **)((int)this + 0x354),*(int **)((int)this + 0x358));
  }
  return;
}

// FUN_00beaa30 @ 0x00beaa30 (SporeApp(V2).c:1273502) [ci_lift, frame, vcall_this]
void FUN_00beaa30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar9 = *(uint *)((int)param_1 + 0x754);
  if (uVar9 != 0xffffffff) {
    local_4 = uVar9;
    uVar2 = (**(code **)(**(int **)((int)param_1 + 0x590) + 0x4c))((void *)(*(int *)((int)param_1 + 0x590)));
    if ((uVar9 != uVar2) && (100.0 <= *(float *)((int)param_1 + 0x750))) {
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c04) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        if (piVar4 == *(int **)((int)param_1 + 0x590)) {
          (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120), 0,1,0);
          uVar8 = 0x2bb7aff;
          uVar7 = 0x784a4055;
          pvVar5 = param_1;
          FUN_00cf74c0();
          SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar7,uVar8);
        }
        else {
          pvVar5 = (void *)FUN_00b3d300();
          piVar6 = FUN_00b25f40(pvVar5,uVar9);
          if (piVar6 == piVar4) {
            (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120), 0,1,0);
            uVar8 = 0x2bb7aff;
            uVar7 = 0x493b63b0;
            pvVar5 = param_1;
            FUN_00cf74c0();
            SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar7,uVar8);
          }
          else if (*(char *)((int)piVar6 + 0x8a) == '\0') {
            SP_cCity_PostEventForMajorCivCapturingCity(param_1,piVar6);
          }
        }
      }
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5ac));
      iVar1 = (int)param_1 + 0x5a4;
      *(int *)iVar1 = iVar1;
      *(int *)((int)param_1 + 0x5a8) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5ac) = 0;
      *(undefined1 *)((int)param_1 + 0x5b0) = 0;
      *(undefined4 *)((int)param_1 + 0x5b4) = 0;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5c8));
      iVar1 = (int)param_1 + 0x5c0;
      *(int *)((int)param_1 + 0x5c4) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5c8) = 0;
      *(undefined1 *)((int)param_1 + 0x5cc) = 0;
      *(undefined4 *)((int)param_1 + 0x5d0) = 0;
      *(int *)iVar1 = iVar1;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5e4));
      iVar1 = (int)param_1 + 0x5dc;
      *(int *)iVar1 = iVar1;
      *(int *)((int)param_1 + 0x5e0) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5e4) = 0;
      *(undefined1 *)((int)param_1 + 0x5e8) = 0;
      *(undefined4 *)((int)param_1 + 0x5ec) = 0;
      iVar1 = *(int *)((int)param_1 + 0x64c);
      piVar4 = FUN_00643a40((void *)((int)param_1 + 0x5a0),&local_4);
      *piVar4 = iVar1;
      FUN_00be92e0(param_1,local_4,1,'\0','\0','\0');
    }
  }
  return;
}
#undef local_4

// FUN_0132cb50 @ 0x0132cb50 (SporeApp(V2).c:2453219) [code_label, frame]
void FUN_0132cb50(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00595a50();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693070();
  extern uint LAB_00693090();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bb9cd0();
  extern uint LAB_00bb9d00();
  extern uint LAB_00bca960();
  extern uint LAB_00be0810();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mGateIndex";
  local_3c[1] = (char *)0x3dea810;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bb9cd0;
  local_14 = (code *)&LAB_00bb9d00;
  local_10 = (code *)&LAB_00693070;
  local_c = FUN_00694f80;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00595a50;
  local_3c[2] = (char *)0x1d4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e2a0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAttackState";
  local_3c[1] = (char *)0x3df32d5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1d8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e2dc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAttackState";
  local_3c[1] = (char *)0x3df32d6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1d8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e318;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAttackerPoliticalID";
  local_3c[1] = (char *)0x3dad664;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x1dc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e354;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"@mAttackers" + 1);
  local_3c[1] = (char *)0x3e0c0b0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00be0810;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e390;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpHitSphere";
  local_3c[1] = (char *)0x3df010d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0cb0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156e3cc;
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
