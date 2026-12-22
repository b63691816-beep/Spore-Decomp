/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2bbe0 @ 0x00b2bbe0 (SporeApp(V2).c:1145669) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00b2bbe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(int, [3], 0x8c)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define apiStack_40 GHIDRA_FARR(int *, [16], 0x40)
  
  local_90 = param_1;
  iVar4 = FUN_01021260();
  if ((iVar4 != 0) && (iVar5 = EA_ArgScript_cParser_LineLocationInfo(iVar4), iVar5 != 0)) {
    iVar4 = *(int *)(iVar4 + 0x13c);
    local_94 = iVar4;
    memset((void *)(param_1 + 0x44),0,0xfc);
    local_a0 = (int *)((*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc);
    local_8c[0] = 0;
    local_8c[1] = 0;
    local_8c[2] = 0;
    local_9c = 0;
    if (0 < (int)local_a0) {
      local_a4 = (uint *)0x0;
      do {
        iVar5 = 0;
        if (0x6b < (int)local_a4) break;
        puVar12 = (uint *)(*(int *)(iVar4 + 0xbc) + (int)local_a4);
        puVar13 = puVar12;
        pvVar6 = (void *)FUN_00b3d420();
        iVar4 = FUN_00b90410(pvVar6,puVar13);
        iVar7 = FUN_00b8f860(iVar4);
        if (iVar7 == 0x29c388a) {
          iVar5 = 1;
        }
        else if (iVar7 == 0x3a8be428) {
          iVar5 = 0;
        }
        else if (iVar7 == 0x6d60a1cc) {
          iVar5 = 2;
        }
        iVar7 = local_8c[iVar5];
        local_98 = local_8c + iVar5;
        if (iVar7 < 3) {
          iVar5 = iVar7 + iVar5 * 3;
          *(uint *)(param_1 + 0x44 + iVar5 * 0x1c) = *puVar12;
          iVar1 = param_1 + iVar5 * 0x1c;
          *(uint *)(iVar1 + 0x48) = puVar12[1];
          *(uint *)(iVar1 + 0x4c) = puVar12[2];
          *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar4 + 0x7c);
          *(undefined4 *)(param_1 + (iVar5 + 3) * 0x1c) = *(undefined4 *)(iVar4 + 0x80);
          *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar4 + 0x84);
          *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar4 + 0x88);
          *local_98 = iVar7 + 1;
        }
        local_a4 = (uint *)((int)local_a4 + 0xc);
        local_9c = local_9c + 1;
        iVar4 = local_94;
      } while (local_9c < (int)local_a0);
    }
    bVar3 = false;
    local_9c = 0;
    iVar4 = 0;
    local_a4 = (uint *)(param_1 + 0x44);
    do {
      local_98 = (int *)0x0;
      do {
        iVar5 = *(int *)(param_1 + 0x40);
        piVar11 = *(int **)(iVar4 + 0x10 + iVar5);
        local_94 = iVar4;
        local_80 = piVar11;
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)((void *)(piVar11));
        }
        uStack_48 = *(undefined4 *)(iVar4 + iVar5 + 0x48);
        if (*local_a4 == 0) {
          iVar5 = *(int *)(param_1 + 0x40);
          piVar8 = (int *)FUN_00f62b70(apiStack_40);
          FUN_00b2b150((void *)(iVar4 + 0x10 + iVar5),piVar8);
          if (apiStack_40[0] != (int *)0x0) {
            (**(code **)(*apiStack_40[0] + 4))();
          }
        }
        else {
          puVar13 = local_a4;
          pvVar6 = (void *)FUN_00b3d420();
          piVar8 = (int *)FUN_00b90410(pvVar6,puVar13);
          local_a0 = (int *)0x0;
          piVar9 = (int *)PropertyManager();
          piVar11 = local_a0;
          if (local_a0 != (int *)0x0) {
            local_a0 = (int *)0x0;
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
          iVar4 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
          uVar2 = *(uint *)(iVar4 + 8);
          iVar4 = *piVar9;
          puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
          (**(code **)(iVar4 + 0x2c))(*puVar10,uVar2 & 0xffff62ff | 0x6200,&local_a0);
          FUN_00f62ea0(*(void **)(local_90 + 0x40),local_9c + (int)local_98,local_a0);
          param_1 = local_90;
          piVar11 = local_80;
          iVar4 = local_94;
          if (local_a0 != (int *)0x0) {
            (**(code **)(*local_a0 + 4))((void *)(local_a0));
            param_1 = local_90;
            piVar11 = local_80;
            iVar4 = local_94;
          }
        }
        *(undefined4 *)(iVar4 + 0x48 + *(int *)(param_1 + 0x40)) = uStack_48;
        if (*(int **)(iVar4 + 0x10 + *(int *)(param_1 + 0x40)) != piVar11) {
          piVar8 = (int *)(iVar4 + 0x48 + *(int *)(param_1 + 0x40));
          *piVar8 = *piVar8 + 1;
          bVar3 = true;
        }
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
        local_a4 = local_a4 + 7;
        local_98 = (int *)((int)local_98 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)local_98 < 3);
      local_9c = local_9c + 3;
    } while (iVar4 < 0x181);
    if (*(int *)(param_1 + 0x40) != 0) {
      local_94 = iVar4;
      FUN_00b2a110(*(int *)(param_1 + 0x40));
      if (bVar3) {
        piVar11 = (int *)(*(int *)(param_1 + 0x40) + 600);
        *piVar11 = *piVar11 + 1;
      }
      iVar4 = FUN_00f48aa0();
      if (iVar4 != 0) {
        piVar11 = (int *)FUN_00f48aa0();
        (**(code **)(*piVar11 + 0x24))((void *)(piVar11), *(undefined4 *)(param_1 + 0x40));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef uStack_48
#undef apiStack_40

// FUN_00f62bc0 @ 0x00f62bc0 (SporeApp(V2).c:1812528) [frame]
void FUN_00f62bc0(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[1];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[2];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[3];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[4];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)((int)(puVar1[6] - puVar1[5]) >> 4);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  iVar2 = (int)(puVar1[6] - puVar1[5]) >> 4;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      param_2 = *(uint **)(iVar3 + puVar1[5]);
      FUN_0093aa70(param_1,(uint *)&param_2,1,0);
      local_8 = *(uint *)(puVar1[5] + 4 + iVar3);
      FUN_0093aa70(param_1,&local_8,1,0);
      local_4 = *(uint *)(puVar1[5] + 8 + iVar3);
      FUN_0093aa70(param_1,&local_4,1,0);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xc + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xd + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xe + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00f62ea0 @ 0x00f62ea0 (SporeApp(V2).c:1812651) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void FUN_00f62ea0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *this_00;
  int iVar5;
  undefined4 *unaff_retaddr;
  void *pvVar6;
#define local_4c GHIDRA_FARR(int, [6], 0x4c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar6 = (void *)(param_1 * 0x40 + (int)this);
  local_4c[4] = 0x3dcccccd;
  local_4c[5] = DAT_015b0cb0;
  this_00 = (int *)((int)pvVar6 + 0x10);
  local_4c[3] = 0;
  local_34 = 0x3f800000;
  local_8 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00b2b150(this_00,local_4c + 3);
  piVar2 = (int *)*this_00;
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *this_00 = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  iVar5 = 0;
  do {
    uVar4 = FUN_006a1250(param_2,(&DAT_0148f1cc)[iVar5],local_4c,unaff_EDI,unaff_ESI);
    if (((char)uVar4 != '\0') && (local_4c[0] != 0x2ebcd6a6)) {
      iVar1 = iVar5 + param_1 * 8;
      *(int *)((int)this + iVar1 * 8 + 0x20) = local_4c[0];
      *(int *)((int)this + iVar1 * 8 + 0x24) = local_4c[2];
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  if (param_2 != (int *)0x0) {
    iVar5 = 0x4057881;
    cVar3 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4057881,&param_2,pvVar6);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      if ((*(byte *)(unaff_retaddr + 4) & 0x30) != 0) {
        unaff_retaddr = (undefined4 *)*unaff_retaddr;
      }
      *(undefined4 *)(iVar5 + 0x1c) = *unaff_retaddr;
    }
  }
  return;
}
#undef local_4c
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
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f63000 @ 0x00f63000 (SporeApp(V2).c:1812734)
void FUN_00f63000(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148f280;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[0x12] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  return;
}

// FUN_00f63120 @ 0x00f63120 (SporeApp(V2).c:1812797)
void FUN_00f63120(int *param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  puVar2 = (uint *)(uVar1 + 0xc);
  iVar3 = 5;
  do {
    FUN_00f62bc0(param_1,puVar2);
    puVar2 = puVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// namespace_cTDDebugCommand_Execute @ 0x00f631f0 (SporeApp(V2).c:1812835)
void namespace_cTDDebugCommand_Execute(void *this, void *param_1)
{
  void *this_00;
  undefined4 uVar1;
  uint *puVar2;
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  OptionArguments(this_00,"showLevels",(int *)&param_1,0,2);
  uVar1 = HasFlag(this_00,"heights");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 == '\0') {
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  else {
    *puVar2 = *puVar2 | 1;
  }
  uVar1 = HasFlag(this_00,"types");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 == '\0') {
    *puVar2 = *puVar2 & 0xfffffffd;
  }
  else {
    *puVar2 = *puVar2 | 2;
  }
  uVar1 = HasFlag(this_00,"active");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 != '\0') {
    *puVar2 = *puVar2 | 4;
    return;
  }
  *puVar2 = *puVar2 & 0xfffffffb;
  return;
}

// FUN_00f633a0 @ 0x00f633a0 (SporeApp(V2).c:1812911) [vcall_this]
void FUN_00f633a0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x30);
  FUN_00fd9450(this,(int)this + 0x34);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDDebug",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f2a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_debug_015b0c78,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/TDLevel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar2);
    *puVar2 = &PTR_LAB_0148f2d4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_level_015b0c7c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDEffect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f2f8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_effect_015b0c80,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDDistance",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f310;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_distance_015b0c84,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDFacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f338;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_facing_015b0c88,puVar2);
  return;
}

// namespace_cTDEffectCommand_Execute @ 0x00f636f0 (SporeApp(V2).c:1813041) [frame, vcall_this]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void namespace_cTDEffectCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  float *pfVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 uVar5;
  float10 fVar6;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  local_c = 0.0;
  local_8 = DAT_015b0cb0;
  local_4 = (float)CONCAT13(GHIDRA_PART(uchar, local_4, 3),0xffff);
  fVar4 = (float)EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(*(void **)(*(int *)((int)this + 0xc) + 0xdc),(char *)*puVar3);
  local_10 = fVar4;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"heightRange",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    local_10 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    local_8 = (float)fVar6;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"type",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_s_SmallPlant1_0148f1e0);
    local_4 = (float)CONCAT31(GHIDRA_PART(uint3, local_4, 1),(char)uVar5);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"resource",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_DAT_0148f238);
    GHIDRA_PART(ushort, local_4, 0) = CONCAT11((char)uVar5,(undefined1)local_4);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"overrideSet",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar3);
    GHIDRA_PART(uint3, local_4, 0) = CONCAT12(uVar2,(undefined2)local_4);
  }
  this_00 = (void *)(*(int *)((int)this + 0xc) + 0x24 +
                    *(int *)(*(int *)((int)this + 0xc) + 0xd8) * 0x28);
  pfVar1 = *(float **)((int)this_00 + 4);
  if (pfVar1 < *(float **)((int)this_00 + 8)) {
    *(float **)((int)this_00 + 4) = pfVar1 + 4;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar4;
      pfVar1[1] = local_c;
      pfVar1[2] = local_8;
      pfVar1[3] = local_4;
      return;
    }
  }
  else {
    DoInsertValue_1c2fd0(this_00,pfVar1,&local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f63850 @ 0x00f63850 (SporeApp(V2).c:1813105) [partial_var]
void FUN_00f63850(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (param_1 == '\0') {
    iVar9 = 3;
    pfVar5 = (float *)((int)this + 0xe4);
    do {
      pfVar2 = pfVar5 + 1;
      if (pfVar5[1] < *pfVar5 || pfVar5[1] == *pfVar5) {
        pfVar2 = pfVar5;
      }
      if (*pfVar2 <= 0.0) {
        pfVar5[-9] = 0.0;
      }
      else {
        pfVar5[-9] = *pfVar2 + 100.0;
      }
      if ((0.0 < pfVar5[-10]) && (pfVar5[-7] == 0.0)) {
        pfVar5[-7] = 1.0;
      }
      pfVar2 = pfVar5 + 3;
      if (pfVar5[3] <= pfVar5[4] && pfVar5[4] != pfVar5[3]) {
        pfVar2 = pfVar5 + 4;
      }
      if (*pfVar2 <= 0.0) {
        pfVar5[-6] = 0.0;
      }
      else {
        pfVar5[-6] = *pfVar2 + 0.1;
      }
      iVar9 = iVar9 + -1;
      pfVar5 = pfVar5 + -10;
    } while (-1 < iVar9);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd4,"Swarm",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)((int)this + 0x44);
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0148f280;
      puVar3[2] = *(undefined4 *)((int)this + 0x40);
      param_1 = 4;
      piVar7 = (int *)((int)this + 0x5c);
      puVar10 = (undefined4 *)((int)puVar8 + (0x1c - ((int)this + 0x38)) + (int)puVar3);
      do {
        puVar10[-7] = *puVar8;
        puVar10[-6] = piVar7[-5];
        puVar10[-5] = piVar7[-4];
        puVar10[-4] = piVar7[-3];
        puVar10[-3] = piVar7[-2];
        iVar9 = *piVar7 - piVar7[-1] >> 4;
        if (iVar9 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar9 << 4,"EASTL",0);
        }
        puVar10[-2] = puVar4;
        puVar10[-1] = puVar4;
        *puVar10 = puVar4 + iVar9 * 4;
        puVar1 = (undefined4 *)*piVar7;
        for (puVar6 = (undefined4 *)piVar7[-1]; puVar6 != puVar1; puVar6 = puVar6 + 4) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
            puVar4[3] = puVar6[3];
          }
          puVar4 = puVar4 + 4;
        }
        puVar10[-1] = puVar4;
        puVar8 = puVar8 + 10;
        piVar7 = piVar7 + 10;
        puVar10 = puVar10 + 10;
        param_1 = param_1 + -1;
      } while (-1 < param_1);
    }
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x114),0x2a,puVar3);
  }
  if (*(undefined1 **)((int)this + 0x114) != *(undefined1 **)((int)this + 0x118)) {
    **(undefined1 **)((int)this + 0x114) = 0;
    *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0x114);
  }
  return;
}

// FUN_00f63d00 @ 0x00f63d00 (SporeApp(V2).c:1813304) [frame]
void FUN_00f63d00(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 7;
  puVar1 = (uint *)(param_3 + 0xc);
  iVar2 = 5;
  do {
    FUN_00f63bf0(param_1,param_2,puVar1);
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
#undef local_4
