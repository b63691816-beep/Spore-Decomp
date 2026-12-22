/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01021080 @ 0x01021080 (SporeApp(V2).c:1929777)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021080(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0x10);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021090 @ 0x01021090 (SporeApp(V2).c:1929785)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021090(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0x18);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010210e0 @ 0x010210e0 (SporeApp(V2).c:1929793)
void FUN_010210e0(int param_1)
{
  bool bVar1;
  void *pvVar2;
  
  bVar1 = FUN_00c70c00(param_1);
  if (bVar1) {
    pvVar2 = (void *)EA_ArgScript_cParser_LineLocationInfo(param_1);
    FUN_00c82f00(pvVar2);
    return;
  }
  pvVar2 = (void *)FUN_00c71e70(param_1);
  FUN_00c82f00(pvVar2);
  return;
}

// FUN_01021230 @ 0x01021230 (SporeApp(V2).c:1929876)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021230(void)
{
  return *(undefined4 *)(DAT_016dda8c + 8);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021260 @ 0x01021260 (SporeApp(V2).c:1929897) [frame]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021260(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = &local_4;
  local_4 = 0;
  if (DAT_016dda8c == 0) {
    local_4 = 0;
  }
  else {
    puVar1 = (undefined4 *)(DAT_016dda8c + 4);
  }
  return *puVar1;
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010212a0 @ 0x010212a0 (SporeApp(V2).c:1929918) [frame]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010212a0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = &local_4;
  local_4 = 0;
  if (DAT_016dda8c == 0) {
    local_4 = 0;
  }
  else {
    piVar1 = (int *)(DAT_016dda8c + 4);
  }
  if (*piVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x13c);
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021300 @ 0x01021300 (SporeApp(V2).c:1929948) [vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_01021300(void)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(DAT_016dda8c + 0x18);
  if (uVar4 == 0xffffffff) {
    return 0;
  }
  if ((*(int *)(DAT_016dda8c + 0x1c) == 0) ||
     (*(uint *)(*(int *)(DAT_016dda8c + 0x1c) + 0x84) != uVar4)) {
    this = (void *)FUN_00b3d2a0();
    piVar2 = (int *)FUN_00ba9370(this,uVar4);
    piVar1 = *(int **)(DAT_016dda8c + 0x1c);
    puVar3 = (undefined4 *)(DAT_016dda8c + 0x1c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *puVar3 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return *(undefined4 *)(DAT_016dda8c + 0x1c);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021370 @ 0x01021370 (SporeApp(V2).c:1929982)
undefined4 FUN_01021370(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_01021300();
  if (iVar1 == 0) {
    return 0;
  }
  pvVar2 = (void *)FUN_01021300();
  iVar1 = FUN_00c31730(pvVar2);
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_01021300();
    uVar3 = FUN_00c31730(pvVar2);
    return uVar3;
  }
  iVar1 = FUN_01021260();
  return *(undefined4 *)(iVar1 + 0x13c);
}

// FUN_010213b0 @ 0x010213b0 (SporeApp(V2).c:1930006)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_010213b0(int param_1)
{
  int iVar1;
  void *this;
  float *pfVar2;
  
  if (param_1 == 2) {
    iVar1 = *(int *)(DAT_016dda8c + 8);
    this = (void *)FUN_00ffbe50();
    if ((iVar1 != 0) && (this != (void *)0x0)) {
      pfVar2 = (float *)FUN_00c8b360(iVar1);
      FUN_01001360(this,pfVar2);
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021740 @ 0x01021740 (SporeApp(V2).c:1930233) [frame, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021740(int *param_1)
{
  GHIDRA_FRAME(0xb8);
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  undefined4 *puVar6;
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FARR(undefined4, [8], 0x9c)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_70 GHIDRA_FARR(float, [3], 0x70)
#define auStack_64 GHIDRA_FARR(undefined1, [4], 0x64)
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define auStack_4c GHIDRA_FARR(undefined4, [9], 0x4c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((param_1 == *(int **)(DAT_016dda8c + 4)) && (*(int *)(DAT_016dda8c + 0x10) == 0)) {
    local_ac = (float)DAT_016dda90;
    local_a8 = (float)DAT_016dda94;
    local_a4 = (float)DAT_016dda98;
    local_b0 = 0.0;
    local_a0 = 0x3f800000;
    FUN_0041cb40(local_9c,&DAT_016ddb10);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    local_ac = *pfVar1;
    local_a8 = pfVar1[1];
    local_a4 = pfVar1[2];
    GHIDRA_PART(ushort, local_b0, 0) = SUB42(local_b0,0) | 4;
    GHIDRA_PART(ushort, local_b0, 2) = GHIDRA_PART(ushort, local_b0, 2) + 1;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    puVar2 = FUN_0059c190(auStack_24,pfVar1);
    puVar6 = local_9c;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    local_b0 = (float)(CONCAT22(GHIDRA_PART(ushort, local_b0, 2) + 1,(ushort)local_b0) | 2);
    piVar3 = (int *)FUN_0067de00();
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), &local_b0);
    FUN_0040efa0((int)auStack_b4);
    fStack_74 = 1.0 / SQRT(local_b0 * local_b0 + local_ac * local_ac + local_a8 * local_a8 + 1e-08);
    fStack_7c = local_b0 * fStack_74;
    fStack_78 = local_ac * fStack_74;
    fStack_74 = local_a8 * fStack_74;
    iVar5 = FUN_00b3d350();
    piVar3 = *(int **)(iVar5 + 0x24);
    if (piVar3 != (int *)0x0) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
      pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      this = (void *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      FUN_00fbad70(this,pfVar4,pfVar1);
      FUN_00409930(&uStack_60);
      FUN_00698180(afStack_70,(float *)&DAT_015b7080,&fStack_7c);
      puVar2 = FUN_0059c190(auStack_28,afStack_70);
      puVar6 = auStack_4c;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      uStack_60 = uStack_60 | 2;
      sStack_5e = sStack_5e + 1;
      piVar3 = (int *)SP_ModelManager();
      if (((piVar3 != (int *)0x0) &&
          (piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3)), piVar3 != (int *)0x0)) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 0x144))((void *)(piVar3), 0), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x28))((void *)(piVar3), auStack_64);
      }
    }
  }
  return;
}
#undef auStack_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef afStack_70
#undef auStack_64
#undef uStack_60
#undef sStack_5e
#undef auStack_4c
#undef auStack_28
#undef auStack_24
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021960 @ 0x01021960 (SporeApp(V2).c:1930321)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021960(int param_1)
{
  int iVar1;
  void *this;
  float *pfVar2;
  
  if ((*(int *)(DAT_016dda8c + 0x10) != param_1) &&
     (*(int *)(DAT_016dda8c + 0x10) = param_1, param_1 == 2)) {
    iVar1 = *(int *)(DAT_016dda8c + 8);
    this = (void *)FUN_00ffbe50();
    if ((iVar1 != 0) && (this != (void *)0x0)) {
      pfVar2 = (float *)FUN_00c8b360(iVar1);
      FUN_01001360(this,pfVar2);
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010219b0 @ 0x010219b0 (SporeApp(V2).c:1930342) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010219b0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_2;
  if ((param_2 != (int *)0x0) && (piVar2 = (int *)FUN_00b8de30((int)param_2), piVar2 != param_1)) {
    piVar4 = (int *)0x0;
  }
  ppiVar6 = &param_2;
  param_2 = (int *)0x0;
  pvVar3 = (void *)FUN_00b3d2a0();
  FUN_00bb3750(pvVar3,param_1,(int *)ppiVar6);
  piVar2 = param_2;
  piVar5 = (int *)(DAT_016dda8c + 8);
  if (((int *)*piVar5 != param_2) && (piVar1 = (int *)*piVar5, param_2 != piVar1)) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar5 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  local_4 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    ppiVar6 = &local_4;
    pvVar3 = (void *)FUN_00b3d2a0();
    FUN_00bb59b0(pvVar3,piVar4,(int *)ppiVar6);
  }
  piVar4 = local_4;
  piVar2 = (int *)(DAT_016dda8c + 4);
  if (((int *)*piVar2 != local_4) && (piVar5 = (int *)*piVar2, local_4 != piVar5)) {
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 0xbc))((void *)(local_4));
    }
    *piVar2 = (int)piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021ab0 @ 0x01021ab0 (SporeApp(V2).c:1930400) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01021ab0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int **ppiVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiVar6 = &local_4;
  local_4 = (int *)0x0;
  pvVar3 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(pvVar3,param_1,(int *)ppiVar6);
  piVar1 = *(int **)((int)this + 0x24);
  piVar4 = *(int **)((int)this + 0x20);
  if (piVar4 != piVar1) {
    do {
      if ((int *)*piVar4 == local_4) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      piVar2 = (int *)*piVar4;
      piVar1 = (int *)piVar1[-1];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -4;
      if ((int *)**(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x24) + 0xc0))();
      }
      iVar7 = 1;
      uVar5 = 0xfd534550;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676e90(pvVar3,uVar5,iVar7);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_010221f0 @ 0x010221f0 (SporeApp(V2).c:1930823) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016dda88
#undef DAT_016dda8c
#define DAT_016dda88 (*(undefined1 *)GIMG(0x16dda88))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_010221f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *this;
  undefined *puVar6;
  int *piVar7;
  char cVar8;
  int **ppiVar9;
  int *piVar10;
  undefined4 uVar11;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00d05010(puVar2);
  }
  iVar1 = DAT_016dda8c[3];
  piVar7 = DAT_016dda8c + 3;
  if (iVar3 != iVar1) {
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 8) + 8))((void *)(iVar3 + 8));
    }
    *piVar7 = iVar3;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
    }
  }
  (**(code **)(*(int *)DAT_016dda8c[3] + 4))();
  if (DAT_016dda88 == '\0') {
    piVar7 = (int *)DAT_016dda8c[2];
    if (piVar7 != (int *)0x0) {
      DAT_016dda8c[2] = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *DAT_016dda8c = 1000;
  }
  cVar8 = '\x01';
  pvVar4 = (void *)FUN_00b3d2a0();
  uVar5 = PlanetObj_AllocID(pvVar4,cVar8);
  FUN_00a16a90(param_1,uVar5);
  piVar7 = (int *)DAT_016dda8c[1];
  if (piVar7 != (int *)0x0) {
    DAT_016dda8c[1] = 0;
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
  }
  FUN_00b48e40(DAT_016dda8c + 8,(int *)DAT_016dda8c[8],(int *)DAT_016dda8c[9]);
  iVar3 = FUN_0067de90();
  FUN_007eaef0(iVar3);
  ppiVar9 = &piStack_8;
  piStack_8 = (int *)0x0;
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  FUN_00bb6700(pvVar4,piVar7,(int *)ppiVar9);
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  this = FUN_00bb1340(pvVar4,piVar7);
  DAT_016dda8c[6] = this[0x21];
  FUN_00c34e70(this,(int *)piStack_8[0x4f]);
  FUN_00c316c0(this,piStack_8[0x4f]);
  piVar7 = (int *)DAT_016dda8c[1];
  puVar2 = DAT_016dda8c + 1;
  piStack_4 = piStack_8;
  if (piStack_8 != piVar7) {
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 0xbc))((void *)(piStack_8));
    }
    *puVar2 = piStack_4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
  }
  piVar7 = (int *)DAT_016dda8c[2];
  piVar10 = DAT_016dda8c + 2;
  if (piVar7 != (int *)0x0) {
    *piVar10 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = param_1;
  pvVar4 = (void *)FUN_00b3d2a0();
  FUN_00bb3750(pvVar4,piVar7,piVar10);
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 != &DAT_01654c00) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 != &DAT_01654c10) {
      piVar7 = param_1;
      iVar3 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar3);
      FUN_00c79fa0(pvVar4,piVar7);
      iVar3 = FUN_00401090();
      puVar2 = (undefined4 *)FUN_004df400(iVar3);
      FUN_00bb9b90(param_1,puVar2);
      pvVar4 = FUN_00bba500((int)param_1);
      if (pvVar4 == (void *)0x0) {
        uVar11 = 0xfc5a17bc;
        FUN_00b3d450();
        iVar3 = FUN_00ac10a0(uVar11);
        FUN_00bb9b90(param_1,(undefined4 *)(iVar3 + 0x504));
      }
      pvVar4 = FUN_00bba500((int)param_1);
      FUN_00c33690(this,pvVar4);
      FUN_00c70860((int)piStack_8);
      pvVar4 = (void *)FUN_00401090();
      if (pvVar4 != (void *)0x0) {
        iVar3 = FUN_00401090();
        piVar7 = (int *)FUN_004df400(iVar3);
        FUN_004df310(pvVar4,piVar7);
      }
    }
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 0xc0))((void *)(piStack_8));
  }
  return;
}
#undef piStack_8
#undef piStack_4
#undef DAT_016dda88
#undef DAT_016dda8c
#define DAT_016dda88 (*(char *)GIMG(0x16dda88))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022510 @ 0x01022510 (SporeApp(V2).c:1930991)
void FUN_01022510(undefined4 *param_1)
{
  FUN_01022070((int *)*param_1,(int *)param_1[1],FUN_01021110);
  return;
}

// FUN_01022580 @ 0x01022580 (SporeApp(V2).c:1931009)
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda89 (*(char *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022580(void)
{
  int ******ppppppiVar1;
  int *****pppppiVar2;
  
  if (DAT_016dda89 == '\0') {
    DAT_016dda89 = '\x01';
    if (*(int *)(DAT_016dda8c + 8) == 0) {
      ppppppiVar1 = (int ******)FUN_00b3d2a0();
      pppppiVar2 = FUN_00bb9950(ppppppiVar1);
      FUN_010221f0((int *)pppppiVar2);
    }
    if (*(int *)(DAT_016dda8c + 0x10) != 0) {
      *(undefined4 *)(DAT_016dda8c + 0x10) = 0;
    }
  }
  return;
}
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda89 (*(undefined1 *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010225d0 @ 0x010225d0 (SporeApp(V2).c:1931031) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
uint FUN_010225d0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  ulonglong uVar10;
  int *piVar11;
  uint uVar12;
  int **ppiVar13;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  if (param_1 != (int *)0x0) {
    bVar2 = FUN_00c70c00((int)param_1);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
      in_EAX = FUN_00c830f0(pvVar3,param_2);
    }
  }
  *DAT_016dda8c = *DAT_016dda8c + param_2;
  iVar5 = *DAT_016dda8c;
  uVar12 = in_EAX & 0xffffff00;
  if (999 < iVar5) {
    do {
      *DAT_016dda8c = iVar5 + -1000;
      local_34 = (float)FUN_00c8b770((int *)DAT_016dda8c[2]);
      if (local_34 != 0.0) {
        iVar5 = 0;
        iVar7 = *(int *)((int)local_34 + 0x14) - *(int *)((int)local_34 + 0x10) >> 2;
        if (0 < iVar7) {
          do {
            puVar1 = *(undefined4 **)(*(int *)((int)local_34 + 0x10) + iVar5 * 4);
            bVar2 = FUN_00c70c00((int)puVar1);
            if (bVar2) {
              pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)puVar1);
              FUN_00c83050(pvVar3,param_1,puVar1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar7);
        }
      }
      if (param_1 != (int *)0x0) {
        local_34 = (float)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00f67d90(iVar5);
        puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
        uVar10 = FUN_00bc3190((int)(puVar4 + 0x20));
        uVar12 = (uint)(uVar10 >> 0x20);
        local_28 = (undefined4)uVar10;
        uStack_24 = uVar12 & 0x7fffffff;
        uStack_1c = uVar12 & 0x80000000;
        local_20 = 0;
        fVar9 = (-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001;
        local_34 = (float)fVar9;
        local_38 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1[0x4f]);
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00f67d90(iVar5);
        if (fVar9 == (float10)0) {
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00bc30f0((int)(puVar4 + 0x20));
          uVar12 = 1200000;
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00b638c0(puVar4 + 0x20,uVar12);
        }
        else {
          puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_38);
          FUN_00bc3130((int)(puVar4 + 0x20));
        }
        FUN_00c72190(param_1,local_34);
      }
      iVar7 = FUN_01002bd0();
      iVar5 = *(int *)(iVar7 + 0x30);
      piVar6 = (int *)(iVar5 + 0x2c);
      iVar5 = *(int *)(iVar5 + 0x30) - *(int *)(iVar5 + 0x2c) >> 2;
      iVar8 = 0;
      local_2c = iVar5;
      if (0 < iVar5) {
        do {
          ppiVar13 = &local_38;
          local_38 = (int *)0x0;
          piVar11 = *(int **)(*piVar6 + iVar8 * 4);
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar7 = FUN_00bb59b0(pvVar3,piVar11,(int *)ppiVar13);
          if (local_38 != param_1) {
            local_34 = (float)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar6 + iVar8 * 4));
            iVar5 = FUN_00b3d300();
            iVar5 = FUN_00f67d90(iVar5);
            puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
            uVar10 = FUN_00bc3190((int)(puVar4 + 0x20));
            uVar12 = (uint)(uVar10 >> 0x20);
            local_18 = (undefined4)uVar10;
            uStack_14 = uVar12 & 0x7fffffff;
            uStack_c = uVar12 & 0x80000000;
            local_10 = 0;
            fVar9 = (-(float10)(longlong)(((ulonglong)uVar12 & 0x80000000) << 0x20) +
                    (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001;
            local_30 = (float)fVar9;
            local_34 = (float)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar6 + iVar8 * 4));
            iVar5 = FUN_00b3d300();
            iVar5 = FUN_00f67d90(iVar5);
            if (fVar9 == (float10)0) {
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00bc30f0((int)(puVar4 + 0x20));
              uVar12 = 1200000;
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00b638c0(puVar4 + 0x20,uVar12);
            }
            else {
              puVar4 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&local_34);
              FUN_00bc3130((int)(puVar4 + 0x20));
            }
            iVar7 = FUN_00c72190(local_38,local_30);
            iVar5 = local_2c;
          }
          if (local_38 != (int *)0x0) {
            iVar7 = (**(code **)(*local_38 + 0xc0))((void *)(local_38));
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar5 = *DAT_016dda8c;
    } while (999 < iVar5);
    uVar12 = CONCAT31((int3)((uint)iVar7 >> 8),1);
  }
  return uVar12;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022920 @ 0x01022920 (SporeApp(V2).c:1931181)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022920(int param_1)
{
  float fVar1;
  undefined *puVar2;
  void *this;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    FUN_010225d0(*(int **)(DAT_016dda8c + 4),param_1);
  }
  if (((*(int *)(DAT_016dda8c + 0x10) == 0) || (*(int *)(DAT_016dda8c + 0x10) == 1)) &&
     (*(int **)(DAT_016dda8c + 8) != (int *)0x0)) {
    this = (void *)FUN_00c8b770(*(int **)(DAT_016dda8c + 8));
    if (this != (void *)0x0) {
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00c86390(this,(undefined4 *)ghidra_f2p((fVar1 * 0.001)));
    }
  }
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_013a1150 @ 0x013a1150 (SporeApp(V2).c:2475522) [code_label, frame]
void FUN_013a1150(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bca960();
  extern uint LAB_00bd1780();
  extern uint LAB_00bdd350();
  extern uint LAB_00c86560();
  extern uint LAB_00c87090();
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
  
  local_3c[0] = "mMillisecondsSinceLastUpdate";
  local_3c[1] = (char *)0x366df4c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b70d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActivePlanet";
  local_3c[1] = (char *)0x338a74a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = (code *)&LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b710c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveStar";
  local_3c[1] = (char *)0x3598939;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_010213f0;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7148;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentContext";
  local_3c[1] = (char *)0x366e013;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7184;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRotationRateFactor";
  local_3c[1] = (char *)0x366e045;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b71c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerEmpire";
  local_3c[1] = (char *)0x366e0c2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b71fc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mTribeCivRelationships";
  local_3c[1] = (char *)0x6494431;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_01021b70;
  local_14 = (code *)&LAB_00bd1780;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7238;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mPlayerColonies";
  local_3c[1] = (char *)0x4f3cd9b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c86560;
  local_14 = FUN_00c43790;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7274;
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
