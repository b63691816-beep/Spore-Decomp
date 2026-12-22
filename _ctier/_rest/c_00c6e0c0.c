/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c6e0c0 @ 0x00c6e0c0 (SporeApp(V2).c:1355377)
void FUN_00c6e0c0(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_00b97280(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00c6e120 @ 0x00c6e120 (SporeApp(V2).c:1355398) [ci_lift]
byte FUN_00c6e120_ghidra(void *this, uint param_1)
{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  bVar2 = 1;
  if (*(int *)((int)this + 0xa4) == 0) {
    bVar2 = FUN_00b183f0(this);
    puVar4 = (uint *)((int)this + 0x98);
    pvVar3 = (void *)FUN_00401090();
    pvVar3 = FUN_004df550(pvVar3,puVar4);
    *(void **)((int)this + 0xa4) = pvVar3;
    bVar2 = bVar2 & pvVar3 != (void *)0x0;
  }
  iVar5 = (*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0xc;
  if (iVar5 != 0) {
    iVar6 = 0;
    do {
      puVar4 = (uint *)(*(int *)((int)this + 0xa8) + iVar6);
      pvVar3 = (void *)FUN_00401090();
      FUN_004df550(pvVar3,puVar4);
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)((int)this + 0x10c);
  iVar5 = *(int *)((int)this + 500);
  pvVar3 = *(void **)((int)this + 0x1f8);
  param_1 = param_1 & 0xffffff00;
  if ((uint)((int)pvVar3 - iVar5) < uVar1) {
    FUN_005151b0((void *)((int)this + 500),pvVar3,(iVar5 - (int)pvVar3) + uVar1,(char *)&param_1);
    return bVar2;
  }
  memcpy((void *)(iVar5 + uVar1),pvVar3,0);
  *(int *)((int)this + 0x1f8) = (int)(iVar5 + uVar1) + (*(int *)((int)this + 0x1f8) - (int)pvVar3);
  return bVar2;
}

// FUN_00c6ee40 @ 0x00c6ee40 (SporeApp(V2).c:1355948) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac
#define _DAT_015778b8 (*(undefined4 *)GIMG(0x15778b8))
#define _DAT_015778bc (*(undefined4 *)GIMG(0x15778bc))
#define _DAT_015778c0 (*(undefined4 *)GIMG(0x15778c0))
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
void FUN_00c6ee40_ghidra(void *this, int param_1_, float *param_2)
{
  GHIDRA_FRAME(0xb0);
  char param_1 = (char)param_1_;
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
  char cVar13;
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (param_1 != *(char *)((int)this + 0x198)) {
    local_78 = this;
    FUN_00b3d300();
    *(char *)((int)this + 0x198) = param_1;
    *(undefined1 *)((int)this + 0xfc) = 1;
    if (*(char *)((int)this + 0x84) == '\0') {
      if (param_1 == '\0') {
        FUN_00c6e710(this,0);
        return;
      }
      FUN_00c6e710(this,1);
      iVar4 = **(int **)((int)this + 0x54);
      *(undefined4 *)(iVar4 + 0x1e8) = 0;
      *(undefined1 *)(iVar4 + 0x1ec) = 1;
      (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), param_2);
      if (*(int *)((int)this + 0x160) == 0) {
        iVar4 = *(int *)(iVar4 + 0x34);
        pfVar5 = &fStack_24;
        pvVar6 = (void *)FUN_00b3d350();
        puVar8 = FUN_00b7f190(pvVar6,pfVar5,param_2);
        (**(code **)(iVar4 + 0x3c))(puVar8);
        return;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
      uVar7 = (**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x160) + 0x34));
      (**(code **)(iVar4 + 0x3c))(uVar7);
      return;
    }
    if (param_1 == '\0') {
      FUN_00c6e710(this,0);
      return;
    }
    piVar3 = FUN_00d539d0();
    iVar4 = FUN_00d52df0((int)piVar3);
    uVar9 = iVar4 + 1;
    FUN_00c6e710(this,uVar9);
    fVar10 = (float10)(DAT_015778b4 * 0.5);
    fVar11 = (float10)fsin(fVar10);
    local_60 = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    local_64 = local_60 * _DAT_015778b8;
    local_5c = local_60 * _DAT_015778c0;
    local_60 = local_60 * _DAT_015778bc;
    local_58 = (float)fVar10;
    fVar10 = (float10)(DAT_015778b4 * 0.5);
    fVar11 = (float10)fsin(fVar10);
    local_6c = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    local_74 = local_6c * DAT_015778c4;
    local_70 = local_6c * DAT_015778c8;
    local_6c = local_6c * DAT_015778cc;
    local_68 = (float)fVar10;
    pfVar5 = (float *)FUN_007dcb00(local_20,&local_64,&local_74);
    pfVar5 = (float *)FUN_0059aed0(local_54,param_2,pfVar5);
    local_3c = *pfVar5;
    local_38 = pfVar5[1];
    local_34 = pfVar5[2];
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar6,local_10,param_2,&local_3c);
    pfVar5 = (float *)FUN_0059aed0(local_54,(float *)&DAT_01693ea0,local_10);
    local_94 = *pfVar5;
    local_90 = pfVar5[1];
    local_8c = pfVar5[2];
    iVar4 = 0;
    local_98 = 1;
    local_9c = 0;
    fVar2 = 1.0 / SQRT(local_90 * local_90 + local_8c * local_8c + local_94 * local_94);
    local_90 = local_90 * fVar2;
    local_88 = *param_2;
    local_94 = fVar2 * local_94;
    local_8c = local_8c * fVar2;
    local_80 = 1.0 / SQRT(local_88 * local_88 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
    local_84 = param_2[1] * local_80;
    local_88 = local_88 * local_80;
    local_80 = local_80 * param_2[2];
    if (0 < (int)uVar9) {
      local_b0 = 6;
      do {
        local_a8 = *param_2;
        local_a4 = param_2[1];
        local_a0 = param_2[2];
        if (0 < iVar4) {
          local_ac = local_b0;
          if (local_b0 <= local_9c) {
            local_98 = local_98 + 1;
            local_ac = local_b0 + 6;
            local_9c = 0;
          }
          fStack_7c = (float)local_98 * 0.8;
          fVar10 = (((float10)local_9c * (float10)_DAT_01693eac) / (float10)local_ac) * (float10)0.5
          ;
          fVar11 = (float10)fsin(fVar10);
          fStack_28 = (float)fVar11;
          fVar10 = (float10)fcos(fVar10);
          local_30 = fStack_28 * local_88;
          fStack_2c = local_84 * fStack_28;
          fStack_28 = local_80 * fStack_28;
          fStack_24 = (float)fVar10;
          pfVar5 = (float *)FUN_0059aed0(&local_64,&local_94,&local_30);
          local_a8 = *pfVar5 * fStack_7c + local_a8;
          local_a4 = pfVar5[1] * fStack_7c + local_a4;
          local_a0 = pfVar5[2] * fStack_7c + local_a0;
          local_9c = local_9c + 1;
          local_b0 = local_ac;
        }
        pvVar6 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b81780(pvVar6,&local_74,&local_a8,2.0,5.0);
        local_48 = *pfVar5 - local_a8;
        local_44 = pfVar5[1] - local_a4;
        local_40 = pfVar5[2] - local_a0;
        FUN_00b7f250(pvVar6,local_20,&local_a8,&local_48);
        iVar1 = *(int *)(*(int *)((int)local_78 + 0x54) + iVar4 * 4);
        cVar13 = '\0';
        pfVar5 = &local_a8;
        pfVar12 = local_54;
        *(undefined4 *)(iVar1 + 0x1e8) = 0;
        *(undefined1 *)(iVar1 + 0x1ec) = 1;
        pvVar6 = (void *)FUN_00b3d350();
        FUN_00b82970(pvVar6,pfVar12,pfVar5,cVar13);
        (**(code **)(*(int *)(iVar1 + 0x34) + 0x38))((void *)(iVar1 + 0x34), local_54);
        (**(code **)(*(int *)(iVar1 + 0x34) + 0x3c))((void *)(iVar1 + 0x34), &fStack_24);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar9);
    }
  }
  return;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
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
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef local_10
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac

// FUN_00c6f3d0 @ 0x00c6f3d0 (SporeApp(V2).c:1356131)
undefined4 * FUN_00c6f3d0(undefined4 *param_1)
{
  FUN_00c87660(param_1);
  *param_1 = &PTR_FUN_01472000;
  param_1[2] = &PTR_LAB_01471ff8;
  param_1[3] = &PTR_LAB_01471fd4;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[5] = 8;
  return param_1;
}

// FUN_00c6f590 @ 0x00c6f590 (SporeApp(V2).c:1356146) [vcall_this]
undefined4 * FUN_00c6f590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01472000;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01471ff8;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01471fd4;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  FUN_00c87770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6f5e0 @ 0x00c6f5e0 (SporeApp(V2).c:1356164) [vcall_this]
void FUN_00c6f5e0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 0x7c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x7c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)((int)piVar1 + 0x75) = 0;
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] & 0xfffffffe;
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
      }
    }
  }
  *(undefined4 *)((int)this + 0x10) = 1;
  return;
}

// FUN_00c6f660 @ 0x00c6f660 (SporeApp(V2).c:1356197) [vcall_this]
int * FUN_00c6f660(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)0x0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0xc))((void *)(*(int *)(param_1 + 0x7c)), 0x1186577);
      if (piVar1 != (int *)0x0) {
        *(undefined1 *)((int)piVar1 + 0x75) = 1;
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] | 1;
          (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,1);
        }
      }
    }
    piVar1 = *(int **)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return piVar1;
}

// FUN_00c6f6e0 @ 0x00c6f6e0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0xad29' in something not a structure or union @@ if (param_1 == (undefined **)&Rsrc_Icon_b_409.field_0xad29) { */
void * FUN_00c6f6e0_ghidra(void *this, undefined **param_1)
{
  ghidra_unimplemented("FUN_00c6f6e0_ghidra");
  return (void *)0;
}
#if 0
  void *pvVar1;
  
  if (param_1 == (undefined **)&Rsrc_Icon_b_409.field_0xad29) {
    return this;
  }
  if (param_1 == (undefined **)0x102a041a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x210);
    }
  }
  else {
    if (param_1 != (undefined **)0x8367427) {
      pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x70),(undefined *)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00bfc380((void *)((int)this + 0x148),param_1);
        if (pvVar1 == (void *)0x0) {
          pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
          if (pvVar1 == (void *)0x0) {
            pvVar1 = (void *)FUN_00c751c0((void *)((int)this + 0x144),(int)param_1);
          }
        }
      }
      return pvVar1;
    }
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x34);
    }
  }
  return (void *)0x0;
#endif

// FUN_00c6f770 @ 0x00c6f770 (SporeApp(V2).c:1356264) [vcall_this_var]
void FUN_00c6f770(void *this, int param_1, undefined4 param_2, int param_3)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)this + 0x48);
  *(int *)((int)this + 0x228) = param_1;
  *(int *)((int)this + 0x22c) = param_3;
  (*pcVar1)((void *)(this), param_2);
  if (*(int *)((int)this + 0x228) == 0x65658d2) {
    *(undefined1 *)((int)this + 0x116) = 0;
  }
  return;
}

// FUN_00c6f7f0 @ 0x00c6f7f0 (SporeApp(V2).c:1356281)
undefined4 * FUN_00c6f7f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_0146c564;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00c89630(param_1 + 0x1c);
  param_1[0x51] = &PTR_LAB_01466c0c;
  FUN_00bfd4e0(param_1 + 0x52);
  FUN_00ac03d0(param_1 + 0x84);
  param_1[0x1c] = &PTR_LAB_014721d8;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  *param_1 = &PTR_FUN_01472178;
  param_1[1] = &PTR_LAB_01472164;
  param_1[0xd] = &PTR_LAB_01472158;
  param_1[0x51] = &PTR_LAB_01472134;
  param_1[0x84] = &PTR_LAB_01472118;
  *(undefined1 *)(param_1 + 0x8c) = 1;
  param_1[0x52] = &PTR_LAB_014720b0;
  return param_1;
}

// FUN_00c6f990 @ 0x00c6f990 (SporeApp(V2).c:1356316) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c6f990_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x175cdc9;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x70),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c6f9ed;
    }
  }
  bVar1 = false;
LAB_00c6f9ed: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1578698)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c6fa30 @ 0x00c6fa30 (SporeApp(V2).c:1356352) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c6fa30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18600(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88b00((void *)((int)this + 0x70),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c6fa85;
    }
  }
  bVar1 = false;
LAB_00c6fa85: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1578698)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c6fac0 @ 0x00c6fac0 (SporeApp(V2).c:1356384) [vcall_this]
void FUN_00c6fac0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x210);
  FUN_00c8b2e0((void *)(param_1 + 0x70));
  return;
}

// FUN_00c6fb60 @ 0x00c6fb60 (SporeApp(V2).c:1356401)
undefined4 * FUN_00c6fb60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3f250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6fb80 @ 0x00c6fb80 (SporeApp(V2).c:1356413) [ci_lift, code_label, frame, vcall_this]
uint FUN_00c6fb80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  undefined *puVar10;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00c8a550(this,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = *(uint *)((int)this + 0x1b8);
    if (uVar2 == 0x65658d2) {
      iVar3 = (**(code **)(*(int *)this + 0x68))((void *)(this));
      fStack_8 = ABS(*(float *)(iVar3 + 0x10));
      iVar3 = (**(code **)(*(int *)this + 0x68))((void *)(this));
      pfVar4 = &fStack_8;
      fStack_4 = ABS(*(float *)(iVar3 + 4));
      if (fStack_8 <= ABS(*(float *)(iVar3 + 4))) {
        pfVar4 = &fStack_4;
      }
      fVar9 = *pfVar4;
      puVar10 = (undefined *)0x0;
      uVar2 = 0x10000000;
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b83c40(pvVar5,pfVar4,fVar9,uVar2,puVar10);
      pvVar5 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      fStack_4 = (float)((uint)fStack_4 & 0xffffff00);
      iVar3 = FUN_00ac9310((int *)(pcVar6 + 4),pfVar4);
      uVar2 = 0;
      if (iVar3 != 0) {
        uVar7 = FUN_00bd9710(iVar3);
        return CONCAT31((int3)((uint)uVar7 >> 8),cVar1);
      }
    }
    else if ((uVar2 == 1) &&
            ((uVar2 = *(uint *)((int)this + -0x38), uVar2 == 0xb ||
             ((uVar2 == 0xe && (*(int *)(DAT_016c7aa4 + 0xcc) == 1)))))) {
      piVar8 = FUN_00b18530((int)this + -0x70);
      uVar2 = (**(code **)(*(int *)this + 0xac))((void *)(this));
      if ((uVar2 != 0) && ((piVar8 == (int *)0x0 || (piVar8[9] != 2)))) {
        *(uint *)(uVar2 + 4) = *(uint *)(uVar2 + 4) | 0x100;
        *(undefined1 *)(uVar2 + 0x5d) = 1;
      }
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}
#undef fStack_8
#undef fStack_4

// FUN_00c6fcd0 @ 0x00c6fcd0 (SporeApp(V2).c:1356476)
undefined4 * FUN_00c6fcd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_01472328;
  *param_1 = &PTR_FUN_014722d0;
  param_1[1] = &PTR_LAB_014722bc;
  return param_1;
}

// FUN_00c6fd80 @ 0x00c6fd80 (SporeApp(V2).c:1356489)
undefined4 * FUN_00c6fd80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014722d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014722bc;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01472328;
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6fdc0 @ 0x00c6fdc0 (SporeApp(V2).c:1356505) [vcall_this]
void FUN_00c6fdc0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// SP_GetStarTypeIndex @ 0x00c6fe00 (SporeApp(V2).c:1356521)
undefined4 SP_GetStarTypeIndex(undefined4 param_1)
{
  switch(param_1) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    return 1;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    return 2;
  default: ;
    return 0;
  }
}

// FUN_00c6fe50 @ 0x00c6fe50 (SporeApp(V2).c:1356541)
bool FUN_00c6fe50(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  
  iVar1 = FUN_00b8de30(param_1);
  iVar2 = FUN_00bb9ae0(iVar1);
  if (iVar2 == 5) {
    uVar3 = FUN_00b1fdb0(iVar1);
    pvVar4 = (void *)FUN_00b3d2a0();
    pvVar4 = (void *)FUN_00ba9370(pvVar4,uVar3);
    iVar1 = FUN_00c31730(pvVar4);
    return iVar1 == param_1;
  }
  return false;
}

// FUN_00c6fea0 @ 0x00c6fea0 (SporeApp(V2).c:1356563)
void FUN_00c6fea0(int param_1)
{
  FUN_00b8de60(param_1);
  return;
}

// SP_cPlanet_GetClassId @ 0x00c6feb0 (SporeApp(V2).c:1356572)
void SP_cPlanet_GetClassId(int param_1)
{
  FUN_00b8df20(param_1);
  return;
}

// FUN_00c6ffa0 @ 0x00c6ffa0 (SporeApp(V2).c:1356589)
void FUN_00c6ffa0(int param_1)
{
  FUN_00bc3130(param_1 + 0x198);
  return;
}

// FUN_00c6ffb0 @ 0x00c6ffb0 (SporeApp(V2).c:1356598)
undefined1 FUN_00c6ffb0(int param_1)
{
  return *(undefined1 *)(param_1 + 400);
}

// SP_cSmoothCameraController_SetTracking @ 0x00c6ffc0 (SporeApp(V2).c:1356606)
void SP_cSmoothCameraController_SetTracking(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 400) = param_1;
  return;
}

// FUN_00c70010 @ 0x00c70010 (SporeApp(V2).c:1356632) [ci_lift, frame, reloc_const]
undefined4 FUN_00c70010_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  uint uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar2 = FUN_00b18590((void *)((int)this + 0xd4),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c70044;
    }
  }
  bVar1 = false;
LAB_00c70044: ;
  uVar3 = FUN_00692f90(local_a14,this,((int)GIMG(0x1578ba0)),0x1a80d26);
  if (bVar1) {
    uVar3 = FUN_00692900(local_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_a14

// FUN_00c70090 @ 0x00c70090 (SporeApp(V2).c:1356662) [ci_lift, frame, reloc_const]
undefined4 FUN_00c70090_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  uint uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  cVar2 = FUN_00b18600((void *)((int)this + 0xd4),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88b00(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c700c4;
    }
  }
  bVar1 = false;
LAB_00c700c4: ;
  uVar3 = FUN_00692f90(local_a14,this,((int)GIMG(0x1578ba0)),0x1a80d26);
  if (bVar1) {
    uVar3 = FUN_00693e10(local_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_a14

// FUN_00c70110 @ 0x00c70110 (SporeApp(V2).c:1356692) [vcall_this]
int * FUN_00c70110(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00c70260 @ 0x00c70260 (SporeApp(V2).c:1356775) [ci_lift, regvars]
int FUN_00c70260_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c);
  iVar2 = iVar1 >> 2;
  iVar5 = 0;
  if (iVar2 < 1) {
    return (uint)(uint3)(iVar1 >> 10) << 8;
  }
  do {
    uVar3 = FUN_00b8dec0(param_1,iVar5);
    iVar6 = 0;
    iVar1 = *(int *)(uVar3 + 0x40) - *(int *)(uVar3 + 0x3c) >> 2;
    uVar4 = uVar3;
    if (0 < iVar1) {
      do {
        fVar7 = FUN_00fd9410(*(int *)(*(int *)(uVar3 + 0x3c) + iVar6 * 4));
        if ((float10)1 <= fVar7) {
          return CONCAT31((int3)(extraout_EAX >> 8),1);
        }
        iVar6 = iVar6 + 1;
        uVar4 = extraout_EAX;
      } while (iVar6 < iVar1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar2);
  return uVar4 & 0xffffff00;
}

// FUN_00c70420 @ 0x00c70420 (SporeApp(V2).c:1356884)
int FUN_00c70420(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      piVar1 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + iVar3 * 4));
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + (piVar1[1] - *piVar1 >> 2);
    } while (iVar3 < iVar4);
  }
  return iVar2;
}

// FUN_00c70470 @ 0x00c70470 (SporeApp(V2).c:1356907)
int FUN_00c70470(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(param_1 + 0x160) - (int)*(int **)(param_1 + 0x15c) >> 2;
  if ((uVar1 < 2) && (uVar1 != 0)) {
    iVar2 = FUN_00ff0400(**(int **)(param_1 + 0x15c));
    return iVar2;
  }
  return 0;
}

// FUN_00c704a0 @ 0x00c704a0 (SporeApp(V2).c:1356923)
undefined4 FUN_00c704a0(void *param_1, int param_2, int param_3, int param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_c;
  int local_8;
  
  piVar1 = (int *)FUN_00b8dad0((int)param_1);
  if (((param_2 == *piVar1) && (param_3 == piVar1[1])) && (param_4 == piVar1[2])) {
    iVar2 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c);
    iVar3 = iVar2 >> 2;
    local_8 = 0;
    if (iVar3 < 1) {
      return CONCAT31((int3)(iVar2 >> 10),1);
    }
    do {
      iVar4 = FUN_00b8dec0(param_1,local_8);
      iVar6 = 0;
      iVar5 = *(int *)(iVar4 + 0x40) - *(int *)(iVar4 + 0x3c) >> 2;
      iVar2 = iVar4;
      local_c = param_5;
      if (0 < iVar5) {
        do {
          this = *(void **)(*(int *)(iVar4 + 0x3c) + iVar6 * 4);
          if (0.0 < local_c) {
            fVar7 = FUN_00fd9410((int)this);
            local_c = (float)fVar7;
            if ((float10)param_5 < fVar7) {
              local_c = param_5;
            }
            iVar2 = FUN_00ff0350(this,-local_c);
            local_c = param_5 - local_c;
            param_5 = local_c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar3);
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00c708c0 @ 0x00c708c0 (SporeApp(V2).c:1357168)
void FUN_00c708c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x13c) != 0) {
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x13c) + 0x30);
    for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    FUN_00fe8450((char *)(*(int *)((int)this + 0x13c) + 0x30));
  }
  return;
}

// FUN_00c708f0 @ 0x00c708f0 (SporeApp(V2).c:1357188)
undefined4 FUN_00c708f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x98));
  }
  return 1;
}

// FUN_00c70910 @ 0x00c70910 (SporeApp(V2).c:1357202)
void FUN_00c70910(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x13c) + 0x98) = param_1;
  }
  return;
}

// FUN_00c70930 @ 0x00c70930 (SporeApp(V2).c:1357213)
undefined * FUN_00c70930(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x13c) + 0x9c);
  }
  return &DAT_015787f0;
}

// FUN_00c70950 @ 0x00c70950 (SporeApp(V2).c:1357224)
void FUN_00c70950(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x9c) = *param_1;
    *(undefined4 *)(iVar1 + 0xa0) = param_1[1];
    *(undefined4 *)(iVar1 + 0xa4) = param_1[2];
  }
  return;
}

// FUN_00c70980 @ 0x00c70980 (SporeApp(V2).c:1357240)
float10 FUN_00c70980(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xa8);
  }
  return (float10)1.0;
}

// FUN_00c709b0 @ 0x00c709b0 (SporeApp(V2).c:1357251)
void FUN_00c709b0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xa8) = param_1;
  }
  return;
}

// FUN_00c709d0 @ 0x00c709d0 (SporeApp(V2).c:1357262)
float10 FUN_00c709d0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xb0);
  }
  return (float10)0.5;
}

// FUN_00c70a00 @ 0x00c70a00 (SporeApp(V2).c:1357273) [ci_lift, unknown_ret]
undefined4 FUN_00c70a00_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xb0) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70a20 @ 0x00c70a20 (SporeApp(V2).c:1357282)
float10 FUN_00c70a20(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x13c) + 0xb4);
  }
  return (float10)0.5;
}

// FUN_00c70a50 @ 0x00c70a50 (SporeApp(V2).c:1357293) [ci_lift, unknown_ret]
undefined4 FUN_00c70a50_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0xb4) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70a70 @ 0x00c70a70 (SporeApp(V2).c:1357302)
undefined4 FUN_00c70a70(int param_1)
{
  if ((*(int *)(param_1 + 0x13c) != 0) && (0.0 <= *(float *)(*(int *)(param_1 + 0x13c) + 0xb8))) {
    return 1;
  }
  return 0;
}

// FUN_00c70aa0 @ 0x00c70aa0 (SporeApp(V2).c:1357313) [frame]
void FUN_00c70aa0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(int *)((int)this + 0x13c) != 0) {
    FUN_00fc20e0(&local_18,*(float *)(*(int *)((int)this + 0x13c) + 0xb0),
                 *(float *)(*(int *)((int)this + 0x13c) + 0xb4));
    if (param_1 <= local_18) {
      param_1 = local_18;
    }
    if (local_14 <= param_1) {
      param_1 = local_14;
    }
    *(float *)(*(int *)((int)this + 0x13c) + 0xb8) = param_1;
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00c70ba0 @ 0x00c70ba0 (SporeApp(V2).c:1357374)
undefined4 FUN_00c70ba0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x124);
  }
  return 0;
}

// FUN_00c70be0 @ 0x00c70be0 (SporeApp(V2).c:1357396) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70be0_ghidra(int param_1)
{
  return (undefined4)FUN_00b8d940(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70bf0 @ 0x00c70bf0 (SporeApp(V2).c:1357405)
void FUN_00c70bf0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  FUN_00b8d920(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c70e20 @ 0x00c70e20 (SporeApp(V2).c:1357555) [vcall_this]
float10 FUN_00c70e20(int param_1, int param_2)
{
  uint uVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  float fStack_4;
  
  uVar1 = FUN_00b8dac0(param_1);
  if ((char)uVar1 == '\0') {
LAB_00c70e82: ;
    return SQRT((float10)*(float *)(param_1 + 0x44) * (float10)*(float *)(param_1 + 0x44) +
                (float10)*(float *)(param_1 + 0x48) * (float10)*(float *)(param_1 + 0x48) +
                (float10)*(float *)(param_1 + 0x4c) * (float10)*(float *)(param_1 + 0x4c));
  }
  uVar1 = FUN_00b8da70(param_1);
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba6dc0(this,uVar1);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar3 = piVar2;
  }
  if (param_2 == 0) {
    fStack_4 = SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]) -
               SQRT(*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) +
                    *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                    *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else if (param_2 == 1) {
    fStack_4 = SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return (float10)fStack_4;
    }
  }
  else {
    if (param_2 != 2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      goto LAB_00c70e82;
    }
    fStack_4 = SQRT(*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) +
                    *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                    *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c)) +
               SQRT((float)piVar3[0x11] * (float)piVar3[0x11] +
                    (float)piVar3[0x12] * (float)piVar3[0x12] +
                    (float)piVar3[0x13] * (float)piVar3[0x13]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return (float10)fStack_4;
    }
  }
  return (float10)fStack_4;
}

// FUN_00c70f90 @ 0x00c70f90 (SporeApp(V2).c:1357622) [ci_lift, unknown_ret]
undefined4 FUN_00c70f90_ghidra(void *this, int param_1)
{
  FUN_00c70e20(*(int *)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71010 @ 0x00c71010 (SporeApp(V2).c:1357666)
int FUN_00c71010(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0x170;
}

// FUN_00c71020 @ 0x00c71020 (SporeApp(V2).c:1357674)
int FUN_00c71020(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0xe4;
}

// FUN_00c71030 @ 0x00c71030 (SporeApp(V2).c:1357682) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71030_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00b8dec0(*(void **)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71040 @ 0x00c71040 (SporeApp(V2).c:1357691)
int FUN_00c71040(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00b8dec0(*(void **)((int)this + 0x13c),iVar4);
      iVar2 = FUN_00ff0420(iVar1);
      if (iVar2 == param_1) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00c710b0 @ 0x00c710b0 (SporeApp(V2).c:1357717)
void FUN_00c710b0(void *this, undefined4 param_1)
{
  FUN_00b8eec0(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c710c0 @ 0x00c710c0 (SporeApp(V2).c:1357726)
int FUN_00c710c0(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0x13c) + 0x160) - *(int *)(*(int *)(param_1 + 0x13c) + 0x15c)
         >> 2;
}

// FUN_00c710e0 @ 0x00c710e0 (SporeApp(V2).c:1357735)
void FUN_00c710e0(int param_1)
{
  FUN_00b8de60(*(int *)(param_1 + 0x13c));
  return;
}

// FUN_00c710f0 @ 0x00c710f0 (SporeApp(V2).c:1357744)
void FUN_00c710f0(void *this, undefined4 param_1)
{
  FUN_00b8ef00(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71100 @ 0x00c71100 (SporeApp(V2).c:1357753)
void FUN_00c71100(int param_1)
{
  FUN_00b8df20(*(int *)(param_1 + 0x13c));
  return;
}

// FUN_00c71110 @ 0x00c71110 (SporeApp(V2).c:1357762) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71110_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00b8def0(*(void **)((int)this + 0x13c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71120 @ 0x00c71120 (SporeApp(V2).c:1357771)
int FUN_00c71120(int param_1)
{
  return *(int *)(*(int *)(param_1 + 0x13c) + 0x174) - *(int *)(*(int *)(param_1 + 0x13c) + 0x170)
         >> 2;
}

// FUN_00c71140 @ 0x00c71140 (SporeApp(V2).c:1357780)
void FUN_00c71140(void *this, int param_1)
{
  FUN_00b8dfe0(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71150 @ 0x00c71150 (SporeApp(V2).c:1357789)
void FUN_00c71150(void *this, int param_1)
{
  FUN_00b8df80(*(void **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c71370 @ 0x00c71370 (SporeApp(V2).c:1357913)
void FUN_00c71370(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x13c);
  iVar3 = 0;
  iVar2 = *(int *)(iVar1 + 0x174) - *(int *)(iVar1 + 0x170) >> 2;
  if (0 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0x170);
    do {
      if (*piVar4 == param_1) {
        FUN_00b8dfe0(*(void **)((int)this + 0x13c),iVar3);
        return;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_00c71460 @ 0x00c71460 (SporeApp(V2).c:1357989)
undefined4 FUN_00c71460(int param_1)
{
  return *(undefined4 *)(param_1 + 0x138);
}

// FUN_00c71470 @ 0x00c71470 (SporeApp(V2).c:1357997) [vcall_this]
int FUN_00c71470(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 0)) {
    return iVar1;
  }
  if ((*(int **)(param_1 + 0x18c) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0xac))((void *)(*(int *)(param_1 + 0x18c))), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x188) == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x188) + 0x70) + 0xac))((void *)(*(int *)(param_1 + 0x188) + 0x70));
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x188) + 0x70);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x18c);
  }
  iVar1 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  return iVar1 + 8;
}

// FUN_00c714f0 @ 0x00c714f0 (SporeApp(V2).c:1358027) [vcall_this]
void FUN_00c714f0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1c0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x1c0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c71540 @ 0x00c71540 (SporeApp(V2).c:1358055) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c71540_ghidra(int param_1)
{
  return (undefined4)FUN_00b8dac0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71550 @ 0x00c71550 (SporeApp(V2).c:1358064)
void FUN_00c71550(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x13c) + 0x28) = param_1;
  return;
}

// FUN_00c71570 @ 0x00c71570 (SporeApp(V2).c:1358085)
undefined4 * FUN_00c71570(undefined4 *param_1)
{
  FUN_00c89630(param_1);
  FUN_00b18660(param_1 + 0x35);
  *param_1 = &PTR_LAB_01472478;
  param_1[0x35] = &PTR_LAB_01472420;
  param_1[0x36] = &PTR_LAB_0147240c;
  param_1[0x42] = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  return param_1;
}

// FUN_00c71680 @ 0x00c71680 (SporeApp(V2).c:1358100) [vcall_this]
void FUN_00c71680(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x108) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0(param_1);
  return;
}

// FUN_00c716d0 @ 0x00c716d0 (SporeApp(V2).c:1358121) [vcall_this]
undefined4 FUN_00c716d0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x44462a6);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x44462a6);
    return uVar2;
  }
  return 0;
}

// FUN_00c716f0 @ 0x00c716f0 (SporeApp(V2).c:1358137) [vcall_this]
undefined4 FUN_00c716f0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x32f9778);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x32f9777);
    return uVar2;
  }
  return 0;
}

// FUN_00c71750 @ 0x00c71750 (SporeApp(V2).c:1358153) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c71750_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  bool bVar6;
  int *piVar7;
  int **ppiVar8;
  
  piVar4 = param_1;
  piVar7 = *(int **)((int)this + 0x13c);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x13c) = piVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  uVar2 = XML_GetIdAttributeIndex_08d0e0((int)piVar4);
  *(undefined4 *)((int)this + 0x140) = uVar2;
  bVar6 = (*(byte *)(piVar4 + 0xb) & 0x21) != 0;
  iVar3 = FUN_00b8dab0((int)piVar4);
  if ((iVar3 == 5) && (bVar6)) {
    FUN_00b8d920(*(void **)((int)this + 0x13c),'\0');
  }
  switch(piVar4[10]) {
  case 0: ;
    if (*(int *)((int)this + 0x13c) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x13c) + 0x98) = 1;
    }
  case 1: ;
    *(undefined4 *)((int)this + 0x184) = 0x3f800000;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    cVar1 = '\0';
    *(undefined4 *)((int)this + 0x184) = 0x40a00000;
    piVar7 = piVar4;
    this_00 = (void *)FUN_00b3d3d0();
    FUN_0103ca40(this_00,piVar7,cVar1);
  }
  iVar3 = FUN_00b8dab0((int)piVar4);
  if ((((1 < iVar3) && (iVar3 = FUN_00b8dab0((int)piVar4), iVar3 < 6)) &&
      (piVar4[0x57] == piVar4[0x58])) && ((piVar4[0x5c] == piVar4[0x5d] && (!bVar6)))) {
    iVar3 = FUN_00b8dab0((int)piVar4);
    FUN_00b96f40(piVar4,iVar3);
  }
  FUN_00b8d910(*(int *)((int)this + 0x13c));
  if (*(int *)((int)this + 0x13c) != 0) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar7 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    iVar3 = *piVar4;
    puVar5 = (undefined4 *)FUN_00b8dad0(*(int *)((int)this + 0x13c));
    ppiVar8 = &param_1;
    (**(code **)(iVar3 + 0x2c))(*puVar5,0x34d97fa);
    if (unaff_EBX != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x58cbb75,&stack0xfffffff0);
      if ((cVar1 != '\0') && (*(short *)((int)ppiVar8 + 0x12) == 10)) {
        puVar5 = FUN_0041ea00(ppiVar8);
        *(undefined4 *)((int)this + 0x1c4) = *puVar5;
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
    }
  }
  return;
}

// FUN_00c71910 @ 0x00c71910 (SporeApp(V2).c:1358241) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c71910_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
  int *piVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(void **)((int)this + 0x154) != (void *)0x0) {
    FUN_00c7e280(*(void **)((int)this + 0x154),this);
  }
  if (*(int *)((int)this + 0x13c) != 0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar5 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    iVar1 = *piVar3;
    puVar4 = (undefined4 *)FUN_00b8dad0(*(int *)((int)this + 0x13c));
    (**(code **)(iVar1 + 0x2c))(*puVar4,0x34d97fa);
    if (unaff_EDI != (int *)0x0) {
      piVar5 = (int *)&stack0xfffffff0;
      cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x58cbb75);
      if ((cVar2 != '\0') && (GHIDRA_PART(ushort, param_2, 2) == 10)) {
        puVar4 = FUN_0041ea00(local_8);
        *(undefined4 *)((int)this + 0x1c4) = *puVar4;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  return;
}
#undef local_8

// FUN_00c72030 @ 0x00c72030 (SporeApp(V2).c:1358609) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c72030_ghidra(int *param_1)
{
  extern uint LAB_00c72102();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float fVar13;
  char cVar14;
  char cStack_c;
  char local_8;
  
  iVar1 = FUN_01021260();
  iVar2 = FUN_00b8de30(*(int *)(iVar1 + 0x13c));
  uVar3 = png_get_error_ptr_240dc0(iVar2);
  switch(uVar3) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    iVar2 = 1;
    break;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = 2;
    break;
  default: ;
    iVar2 = 0;
  }
  ppuVar4 = FUN_0102f810();
  fVar9 = FUN_0102f8c0((int)ppuVar4,iVar2);
  fVar13 = (float)fVar9;
  if ((*(int *)(iVar1 + 0x13c) == 0) || (iVar2 = FUN_00b8dab0(*(int *)(iVar1 + 0x13c)), iVar2 != 5))
  {
    pvVar6 = (void *)0x0;
LAB_00c720e6: ;
    local_8 = '\0';
  }
  else {
    uVar5 = (**(code **)(*(int *)(iVar1 + 0xd4) + 0x4c))((void *)(iVar1 + 0xd4));
    pvVar6 = (void *)FUN_00b3d2a0();
    pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar5);
    if ((pvVar6 == (void *)0x0) ||
       (iVar2 = *(int *)(iVar1 + 0x13c), iVar7 = FUN_00c31730(pvVar6), iVar2 != iVar7))
    goto LAB_00c720e6;
    pvVar8 = (void *)FUN_01021300();
    local_8 = '\x01';
    if (pvVar6 != pvVar8) goto LAB_00c720e6;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar8 = (void *)FUN_01021300();
    cStack_c = '\x01';
    if (pvVar6 == pvVar8) goto LAB_00c72102;
  }
  cStack_c = '\0';
LAB_00c72102: ;
  pvVar6 = *(void **)(iVar1 + 0x13c);
  iVar1 = 1;
  if (*(int *)((int)pvVar6 + 0x15c) != *(int *)((int)pvVar6 + 0x160)) {
    iVar1 = FUN_00b8dec0(pvVar6,0);
    iVar1 = *(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2;
  }
  cVar14 = '\x01';
  cVar12 = '\0';
  fVar11 = 3600.0;
  fVar10 = 0.0;
  fVar9 = FUN_00bf6fa0(param_1,'\0');
  return (undefined4)FUN_00c71f00((float)fVar9,fVar10,fVar11,local_8,cStack_c,cVar12,fVar13,iVar1,cVar14);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72370 @ 0x00c72370 (SporeApp(V2).c:1358797) [vcall_this]
bool FUN_00c72370(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0xd4) + 0x4c))((void *)(param_1 + 0xd4));
      this = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba9370(this,uVar2);
      iVar3 = FUN_01021300();
      return iVar1 == iVar3;
    }
  }
  iVar1 = FUN_01021300();
  return iVar1 == 0;
}

// FUN_00c723d0 @ 0x00c723d0 (SporeApp(V2).c:1358821) [vcall_this]
void FUN_00c723d0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x138);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0x138) + 100) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    puVar1 = *(undefined4 **)(param_1 + 0x138);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x138) = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  return;
}

// FUN_00c72450 @ 0x00c72450 (SporeApp(V2).c:1358850)
void FUN_00c72450(void *this, int param_1)
{
  FUN_00c723d0((int)this);
  FUN_00478db0((void *)((int)this + 0x138),param_1);
  return;
}

// FUN_00c72470 @ 0x00c72470 (SporeApp(V2).c:1358860) [vcall_this]
undefined4 * FUN_00c72470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01472478;
  *(undefined4 *)((int)this + 0xd4) = &PTR_LAB_01472420;
  *(undefined ***)((int)this + 0xd8) = &PTR_LAB_0147240c;
  if (*(int **)((int)this + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x108) + 0xc0))((void *)(*(int *)((int)this + 0x108)));
  }
  FUN_00b184c0((undefined4 *)((int)this + 0xd4));
  FUN_00c8a420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c724d0 @ 0x00c724d0 (SporeApp(V2).c:1358879) [vcall_this]
undefined4 FUN_00c724d0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3572e6c,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c72500 @ 0x00c72500 (SporeApp(V2).c:1358896) [vcall_this]
undefined4 FUN_00c72500(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x44462a6,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c72540 @ 0x00c72540 (SporeApp(V2).c:1358913)
uint * FUN_00c72540(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0xb0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0x2c] < *param_3) {
        param_1 = param_1 + iVar1 * 0x2c + 0x2c;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00c725a0 @ 0x00c725a0 (SporeApp(V2).c:1358935) [ci_lift, frame]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
undefined4 * FUN_00c725a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  FUN_00c89630(param_1);
  FUN_00b18660(param_1 + 0x35);
  *param_1 = &PTR_LAB_014725d0;
  param_1[0x35] = &PTR_LAB_01472578;
  param_1[0x36] = &PTR_LAB_01472568;
  param_1[0x42] = 0;
  pfVar1 = FUN_00453b20(local_24,(float *)&DAT_015787e4);
  FUN_0041cb40(param_1 + 0x43,pfVar1);
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = DAT_01693efc;
  param_1[0x53] = DAT_01693f00;
  param_1[0x54] = DAT_01693f04;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = &DAT_01667bae;
  param_1[0x57] = &_Src_01667bac;
  param_1[0x58] = &_Src_01667bac;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  FUN_00b63890(param_1 + 0x66);
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  param_1[0x71] = 0xffd3d3d3;
  return param_1;
}
#undef local_24
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c729b0 @ 0x00c729b0 (SporeApp(V2).c:1359037)
void FUN_00c729b0(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00ba2e50(*(int *)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 4;
      return;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return;
}

// FUN_00c72a70 @ 0x00c72a70 (SporeApp(V2).c:1359085) [ci_lift, unknown_ret]
undefined4 FUN_00c72a70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar2;
    while (puVar2 = puVar2 + -2, puVar2 != param_1) {
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      puVar3 = puVar3 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 3;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c72b1a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 8,"Simulator",0);
LAB_00c72b1a: ;
  puVar3 = FUN_004554f0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
  }
  puVar3 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72d00 @ 0x00c72d00 (SporeApp(V2).c:1359169)
int FUN_00c72d00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00c72a70(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00c72d70 @ 0x00c72d70 (SporeApp(V2).c:1359193)
bool FUN_00c72d70(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11c4);
  puVar2 = FUN_00c72540(*(uint **)((int)this + 0x11c0),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 0x2c)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    return *(char *)((int)puVar2 + 0xaa) != '\0';
  }
  return false;
}

// FUN_00c72dd0 @ 0x00c72dd0 (SporeApp(V2).c:1359212)
void FUN_00c72dd0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xe8);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xec)) {
    *(undefined4 **)(iVar1 + 0xe8) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)(iVar1 + 0xe4),puVar2,&param_1);
  }
  return;
}

// FUN_00c73310 @ 0x00c73310 (SporeApp(V2).c:1359539)
void FUN_00c73310(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_0050f740((void *)(iVar1 + 0xbc),*(undefined4 **)(iVar1 + 0xbc),*(undefined4 **)(iVar1 + 0xc0))
  ;
  return;
}

// FUN_00c73330 @ 0x00c73330 (SporeApp(V2).c:1359552)
void FUN_00c73330(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_0050f740((void *)(iVar1 + 0xd0),*(undefined4 **)(iVar1 + 0xd0),*(undefined4 **)(iVar1 + 0xd4))
  ;
  return;
}

// FUN_00c73350 @ 0x00c73350 (SporeApp(V2).c:1359565) [frame]
undefined4 FUN_00c73350(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00c729b0(this,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = *(undefined4 **)((int)this + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  if (local_8 != puVar1) {
    if (local_8 + 4 < puVar1) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(local_8 + 4,puVar1,local_8);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
    return 1;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c733b0 @ 0x00c733b0 (SporeApp(V2).c:1359589) [vcall_this]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
void FUN_00c733b0(void *param_1)
{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)((int)param_1 + 0x188);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x188);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x188) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x154);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x154);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x154) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)((int)param_1 + 0x18c) != 0) {
    piVar2 = (int *)(*(int *)((int)param_1 + 0x18c) + 0xd4);
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)((int)param_1 + 0x18c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x18c) = 0;
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x1c0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x1c0) = 0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)param_1 + 0x13c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x13c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined4 *)((int)param_1 + 0x148) = DAT_01693efc;
  *(undefined4 *)((int)param_1 + 0x14c) = DAT_01693f00;
  *(undefined4 *)((int)param_1 + 0x150) = DAT_01693f04;
  piVar2 = *(int **)((int)param_1 + 0x13c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x13c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)((int)param_1 + 0x170);
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != *(undefined4 **)((int)param_1 + 0x174)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0xc))((void *)(*puVar3), 1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)((int)param_1 + 0x174));
  }
  FUN_00533500(piVar2,(int *)*piVar2,*(int **)((int)param_1 + 0x174));
  FUN_00c723d0((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x100);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0(param_1);
  return;
}
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c735e0 @ 0x00c735e0 (SporeApp(V2).c:1359713) [frame]
uint * FUN_00c735e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00d01260((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_4 = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8 = uVar3;
    puVar4 = (uint *)FUN_00d01260((int)puVar5,(int)puVar6,&local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_00c72d00(this,puVar4,&local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8
#undef local_4

// FUN_00c73680 @ 0x00c73680 (SporeApp(V2).c:1359748) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c73680_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  
  puVar1 = param_1 + 0x35;
  *param_1 = &PTR_LAB_014725d0;
  *puVar1 = &PTR_LAB_01472578;
  param_1[0x36] = &PTR_LAB_01472568;
  puVar3 = param_1;
  this = (void *)FUN_00b3d2a0();
  FUN_00ba70d0(this,(int)puVar3);
  FUN_00c733b0(param_1);
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 0xc0))();
  }
  FUN_00b638b0(param_1 + 0x66);
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc0))();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  dtor(param_1 + 0x5c);
  iVar2 = param_1[0x57];
  if ((2 < (int)(param_1[0x59] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 4))();
  }
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  puVar3 = (undefined4 *)param_1[0x4e];
  if (puVar3 != (undefined4 *)0x0) {
    if (1 < (int)puVar3[0x10]) {
      puVar3[0x10] = puVar3[0x10] + -1;
      FUN_00b184c0(puVar1);
      FUN_00c8a420(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
  }
  FUN_00b184c0(puVar1);
  FUN_00c8a420(param_1);
  return;
}

// FUN_00c73b40 @ 0x00c73b40 (SporeApp(V2).c:1359951)
undefined4 * FUN_00c73b40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c73680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
