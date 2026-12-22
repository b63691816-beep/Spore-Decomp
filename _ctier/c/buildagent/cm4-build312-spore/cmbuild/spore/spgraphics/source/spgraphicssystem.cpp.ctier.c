/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005812b0 @ 0x005812b0 (SporeApp(V2).c:186538) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_005812b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  short sVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *pvVar8;
  undefined4 unaff_EBP;
  undefined4 *puVar9;
  float fVar10;
  char cVar11;
  ushort uVar12;
  int iVar13;
  undefined *puVar14;
  undefined *puVar15;
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar4 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  local_3c = uVar4 * uVar4;
  puVar5 = (undefined1 *)FUN_006a2660(DAT_015fd918,0x5893ed4);
  *(undefined1 *)((int)this + 0x3e1) = 1;
  puVar6 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918));
  sVar1 = *(short *)((int)puVar6 + 0x12);
  if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      puVar6 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar6);
    }
    else {
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_006bb610();
  }
  uStack_24 = *puVar6;
  uStack_20 = puVar6[1];
  uStack_1c = puVar6[2];
  uStack_18 = puVar6[3];
  bVar3 = FUN_006a25a0(DAT_015fd918,0x5d2c51b);
  uVar12 = (ushort)puVar5;
  if (bVar3) {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    piVar7 = (int *)FUN_0067dd40();
    (**(code **)(*piVar7 + 0xe4))((void *)(piVar7));
    puStack_70 = (undefined4 *)0x58139f;
    FUN_007c4be0(*(void **)((int)this + 0x3d8),&uStack_30);
    SP_cViewer_SetClearColor(*(void **)((int)this + 0x3d8),&uStack_28);
    FUN_007c3c50(*(void **)((int)this + 0x3d8),7);
    uStack_18 = *(undefined4 *)((int)this + 0x3d8);
    iStack_14 = *(int *)(param_1 + 4);
    uStack_10 = *(undefined4 *)(param_1 + 8);
    uStack_c = *(undefined4 *)(param_1 + 0xc);
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x84) + 0x13c))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if ((*(int *)((int)this + 0x360) != 0) &&
       (piVar7 = *(int **)(*(int *)((int)this + 0x360) + 0x38), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    }
    uStack_4c = 0xffffffff;
    piVar7 = (int *)FUN_0067dd40();
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    FUN_007c4be0(*(void **)((int)this + 0x3d8),(undefined4 *)&stack0xffffffac);
    piVar7 = (int *)FUN_0067dda0();
    puVar6 = (undefined4 *)&stack0xffffff9c;
    iVar13 = -1;
    (**(code **)(*piVar7 + 0x24))((void *)(piVar7), unaff_EBP,0xffffffff,&stack0xffffff98);
    FUN_007c5310(*(void **)((int)this + 0x3d8),
                 (short)(*(uint *)((int)this + 0x3e4) % uVar4) * uVar12,
                 (short)(*(uint *)((int)this + 0x3e4) / uVar4) * uVar12,uVar12,uVar12);
    SP_cViewer_SetClearColor(*(void **)((int)this + 0x3d8),(undefined4 *)&stack0xffffffac);
    FUN_007c3c50(*(void **)((int)this + 0x3d8),7);
    piVar7 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar7 + 0x54))
              ((void *)(piVar7), *(undefined4 *)((int)this + 0x3d8),&stack0xffffffa4,&stack0xffffff94,uStack_24,0);
    puStack_74 = puVar5;
  }
  else {
    local_3c = -1;
    uStack_38 = 0xffffffff;
    piVar7 = (int *)FUN_0067dd40();
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    puStack_70 = (undefined4 *)0x58153e;
    FUN_007c4be0(*(void **)((int)this + 0x3d8),&uStack_40);
    piVar7 = (int *)FUN_0067dda0();
    puStack_70 = &uStack_4c;
    puStack_74 = auStack_48;
    (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
    FUN_007c5310(*(void **)((int)this + 0x3d8),
                 (short)(*(uint *)((int)this + 0x3e4) % uVar4) * uVar12,
                 (short)(*(uint *)((int)this + 0x3e4) / uVar4) * uVar12,uVar12,uVar12);
    SP_cViewer_SetClearColor(*(void **)((int)this + 0x3d8),&uStack_40);
    FUN_007c3c50(*(void **)((int)this + 0x3d8),7);
    uStack_30 = *(undefined4 *)((int)this + 0x3d8);
    uStack_2c = *(undefined4 *)(iStack_14 + 4);
    uStack_28 = *(undefined4 *)(iStack_14 + 8);
    uStack_24 = *(undefined4 *)(iStack_14 + 0xc);
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x84) + 0x13c))((void *)(*(int *)((int)this + 0x84)));
    uVar2 = uStack_10;
    puVar6 = &uStack_30;
    iVar13 = 5;
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 5,uStack_18);
    if ((*(int *)((int)this + 0x360) != 0) &&
       (piVar7 = *(int **)(*(int *)((int)this + 0x360) + 0x38), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7), uStack_44,uStack_40,&stack0xffffffa8,uVar2);
    }
  }
  if (*(undefined4 **)((int)this + 0x3e4) == puVar6) {
    puStack_70 = (undefined4 *)0xffffffff;
    piVar7 = (int *)FUN_0067dd40();
    (**(code **)(*piVar7 + 0xc0))((void *)(piVar7), &puStack_70);
    puVar14 = &_Src_01667bac;
    FUN_005809a0((undefined4 *)&stack0xffffff7c);
    piVar7 = (int *)FUN_0067dda0();
    cVar11 = '\0';
    fVar10 = 0.0;
    puVar9 = puStack_70;
    puVar15 = puVar14;
    pvVar8 = (void *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
    FUN_007c3410(pvVar8,(uint)puStack_74,puVar9,(int)puVar5,(uint)puVar14,fVar10,(char)puVar6,cVar11
                );
    *(undefined4 *)((int)this + 0x3e4) = 0;
    *(undefined1 *)((int)this + 0x3e0) = 0;
    *(undefined1 *)((int)this + 0x3e1) = 0;
    if ((1 < (int)puVar15 - iVar13) && (iVar13 != 0)) {
      FUN_00f47380(iVar13);
    }
  }
  return;
}
#undef puStack_74
#undef puStack_70
#undef uStack_4c
#undef auStack_48
#undef uStack_44
#undef uStack_40
#undef local_3c
#undef uStack_38
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a4c80 @ 0x007a4c80 (SporeApp(V2).c:556664)
void FUN_007a4c80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16a) = param_1;
  return;
}

// FUN_007a4d40 @ 0x007a4d40 (SporeApp(V2).c:556721) [vcall_this]
void FUN_007a4d40(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x9c);
  puVar2 = (undefined4 *)(param_1 + 0xac);
  iVar1 = 4;
  do {
    if (*piVar3 != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)), *puVar2,puVar2[1]);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_007a5020 @ 0x007a5020 (SporeApp(V2).c:556825) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007a5020_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[0x15] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x36],param_1[0x37]);
    if (param_1[0x15] != 0) {
      piVar2 = (int *)(param_1[0x15] + 8);
      param_1[0x15] = 0;
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x1b] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x40],param_1[0x41]);
    if (param_1[0x1b] != 0) {
      piVar2 = (int *)(param_1[0x1b] + 8);
      param_1[0x1b] = 0;
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x18] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x3c],param_1[0x3d]);
    if (param_1[0x18] != 0) {
      piVar2 = (int *)(param_1[0x18] + 8);
      param_1[0x18] = 0;
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x3e],param_1[0x3f]);
    if (param_1[0x19] != 0) {
      piVar2 = (int *)(param_1[0x19] + 8);
      param_1[0x19] = 0;
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x1c] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x42],param_1[0x43]);
    if (param_1[0x1c] != 0) {
      piVar2 = (int *)(param_1[0x1c] + 8);
      param_1[0x1c] = 0;
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x007a51c4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  return;
}

// FUN_007a5290 @ 0x007a5290 (SporeApp(V2).c:557021) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007a5290(void *this, undefined4 param_1)
{
  bool bVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x80))((void *)(*(int *)((int)this + 0x38)), param_1);
  }
  if (*(char *)((int)this + 0x188) != '\0') {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x64574ab);
    if (bVar1) {
      FUN_007a4e40((int)this);
    }
  }
  *(undefined4 *)((int)this + 0xcc) = 0x1010101;
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a52f0 @ 0x007a52f0 (SporeApp(V2).c:557044) [frame, vcall_this]
undefined4 FUN_007a52f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"SplatterRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x54),iVar5);
    *(int *)(param_1 + 0xdc) = iVar1;
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a54b0 @ 0x007a54b0 (SporeApp(V2).c:557136) [frame, vcall_this]
undefined4 FUN_007a54b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xba595d5d,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"AORTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x68),iVar5);
    *(int *)(param_1 + 0xd4) = iVar1;
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a5530 @ 0x007a5530 (SporeApp(V2).c:557166) [frame, vcall_this]
undefined4 FUN_007a5530(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"BakeInfoRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x60),iVar5);
    *(int *)(param_1 + 0xf4) = iVar1;
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a55b0 @ 0x007a55b0 (SporeApp(V2).c:557196) [frame, vcall_this]
undefined4 FUN_007a55b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"NMapSpecRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 100),iVar5);
    *(int *)(param_1 + 0xfc) = iVar1;
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a5630 @ 0x007a5630 (SporeApp(V2).c:557226) [frame, vcall_this]
undefined4 FUN_007a5630(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"FinalBakedRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x6c),iVar5);
    *(int *)(param_1 + 0x104) = iVar1;
    *(undefined4 *)(param_1 + 0x100) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a56b0 @ 0x007a56b0 (SporeApp(V2).c:557256) [frame, vcall_this]
undefined4 FUN_007a56b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uVar3 = *(ushort *)(param_1 + 0x170) >> 1;
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)), local_8,uVar3,uVar3,0x15,0,0xffffffff,0)
  ;
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"SmallFinalBakedRTT");
  if (iVar1 != -1) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar7 = FUN_00576650((void *)(param_1 + 0x70),iVar6);
    *(int *)(param_1 + 0x10c) = iVar1;
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef local_8

// FUN_007a5730 @ 0x007a5730 (SporeApp(V2).c:557287) [frame, vcall_this]
undefined4 FUN_007a5730(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar3 = (int *)SP_Renderer();
  puVar4 = (undefined2 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  puVar5 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), auStack_8,*puVar4,puVar4[2],0x15,0,0x9b304161,0);
  iVar1 = puVar5[1];
  uVar2 = *puVar5;
  uVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"DepthTexture");
  if (iVar1 != -1) {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar8 = FUN_00576650((void *)(param_1 + 0x7c),iVar7);
    *(int *)(param_1 + 0x134) = iVar1;
    *(undefined4 *)(param_1 + 0x130) = uVar2;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef auStack_8

// FUN_007a57d0 @ 0x007a57d0 (SporeApp(V2).c:557320) [frame, vcall_this]
undefined4 FUN_007a57d0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar3 = (int *)SP_Renderer();
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), auStack_8,0x200,0x200,0x15,8,0xf19d8d5,0);
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"ShadowRTT");
  if (iVar1 != -1) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar7 = FUN_00576650((void *)(param_1 + 0x78),iVar6);
    *(int *)(param_1 + 0x11c) = iVar1;
    *(undefined4 *)(param_1 + 0x118) = uVar2;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef auStack_8

// FUN_007a5860 @ 0x007a5860 (SporeApp(V2).c:557352) [frame, vcall_this]
undefined4 FUN_007a5860(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar3 = (int *)SP_Renderer();
  puVar4 = (undefined2 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  puVar5 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), auStack_8,*puVar4,puVar4[2],0x15,9,0xfd9802c7,0);
  iVar1 = puVar5[1];
  uVar2 = *puVar5;
  uVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"ShadowBlurTexture");
  if (iVar1 != -1) {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar8 = FUN_00576650((void *)(param_1 + 0x74),iVar7);
    *(int *)(param_1 + 0x114) = iVar1;
    *(undefined4 *)(param_1 + 0x110) = uVar2;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}
#undef auStack_8

// FUN_007a5900 @ 0x007a5900 (SporeApp(V2).c:557385) [frame, vcall_this]
bool FUN_007a5900(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar3 = (int *)SP_Renderer();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), auStack_8,*puVar4,puVar4[1],0x15,9,0xffffffff,0);
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"CameraSnapshot");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    FUN_00576650((void *)(param_1 + 0x84),iVar5);
    *(undefined4 *)(param_1 + 0x138) = uVar2;
    *(int *)(param_1 + 0x13c) = iVar1;
  }
  return *(int *)(param_1 + 0x84) != 0;
}
#undef auStack_8

// FUN_007a5990 @ 0x007a5990 (SporeApp(V2).c:557414) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a5990(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uVar2 = FUN_006a2660(DAT_015fd918,0x8649077);
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)), local_8,uVar2,uVar2,0x15,0,0xffffffff,0)
  ;
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"LargeThumbnailRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x94),iVar5);
    *(int *)(param_1 + 0x15c) = iVar1;
    *(undefined4 *)(param_1 + 0x158) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a5a20 @ 0x007a5a20 (SporeApp(V2).c:557444) [frame, vcall_this]
undefined4 FUN_007a5a20(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)), local_8,0x40,0x40,0x15,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1,"ThumbnailBoundsRect");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar2,iVar1);
    uVar6 = FUN_00576650((void *)(param_1 + 0x98),iVar5);
    *(int *)(param_1 + 0x164) = iVar1;
    *(undefined4 *)(param_1 + 0x160) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_007a5aa0 @ 0x007a5aa0 (SporeApp(V2).c:557472) [vcall_this]
undefined4 FUN_007a5aa0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_007a52f0(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5ad0 @ 0x007a5ad0 (SporeApp(V2).c:557491) [vcall_this]
undefined4 FUN_007a5ad0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_007a54b0(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5b00 @ 0x007a5b00 (SporeApp(V2).c:557510) [vcall_this]
undefined4 FUN_007a5b00(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 100) == 0) {
    FUN_007a55b0(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 100);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5b30 @ 0x007a5b30 (SporeApp(V2).c:557529) [vcall_this]
undefined4 FUN_007a5b30(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x60) == 0) {
    FUN_007a5530(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5b60 @ 0x007a5b60 (SporeApp(V2).c:557548) [vcall_this]
undefined4 FUN_007a5b60(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    FUN_007a5630(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x6c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5bf0 @ 0x007a5bf0 (SporeApp(V2).c:557605) [vcall_this]
undefined4 FUN_007a5bf0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_007a56b0(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x70);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5c20 @ 0x007a5c20 (SporeApp(V2).c:557624)
undefined4 FUN_007a5c20(int param_1)
{
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_007a5730(param_1);
  }
  return *(undefined4 *)(param_1 + 0x7c);
}

// FUN_007a5c40 @ 0x007a5c40 (SporeApp(V2).c:557635)
undefined4 FUN_007a5c40(int param_1)
{
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_007a57d0(param_1);
  }
  return *(undefined4 *)(param_1 + 0x78);
}

// FUN_007a5c60 @ 0x007a5c60 (SporeApp(V2).c:557646)
undefined4 FUN_007a5c60(int param_1)
{
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_007a5860(param_1);
  }
  return *(undefined4 *)(param_1 + 0x74);
}

// FUN_007a5c80 @ 0x007a5c80 (SporeApp(V2).c:557657) [ci_lift, unknown_ret]
undefined4 FUN_007a5c80_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_007a52f0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xd8);
  param_1[1] = *(undefined4 *)((int)this + 0xdc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5cb0 @ 0x007a5cb0 (SporeApp(V2).c:557670) [ci_lift, unknown_ret]
undefined4 FUN_007a5cb0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x68) == 0) {
    FUN_007a54b0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xd0);
  param_1[1] = *(undefined4 *)((int)this + 0xd4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5ce0 @ 0x007a5ce0 (SporeApp(V2).c:557683) [ci_lift, unknown_ret]
undefined4 FUN_007a5ce0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 100) == 0) {
    FUN_007a55b0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xf8);
  param_1[1] = *(undefined4 *)((int)this + 0xfc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5d10 @ 0x007a5d10 (SporeApp(V2).c:557696) [ci_lift, unknown_ret]
undefined4 FUN_007a5d10_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x60) == 0) {
    FUN_007a5530((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xf0);
  param_1[1] = *(undefined4 *)((int)this + 0xf4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5d40 @ 0x007a5d40 (SporeApp(V2).c:557709) [ci_lift, unknown_ret]
undefined4 FUN_007a5d40_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x6c) == 0) {
    FUN_007a5630((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x100);
  param_1[1] = *(undefined4 *)((int)this + 0x104);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5dd0 @ 0x007a5dd0 (SporeApp(V2).c:557748) [ci_lift, unknown_ret]
undefined4 FUN_007a5dd0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x70) == 0) {
    FUN_007a56b0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x108);
  param_1[1] = *(undefined4 *)((int)this + 0x10c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5e00 @ 0x007a5e00 (SporeApp(V2).c:557761) [ci_lift, unknown_ret]
undefined4 FUN_007a5e00_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x84) == 0) {
    FUN_007a5900((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x138);
  param_1[1] = *(undefined4 *)((int)this + 0x13c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5e30 @ 0x007a5e30 (SporeApp(V2).c:557774) [ci_lift, unknown_ret]
undefined4 FUN_007a5e30_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x78) == 0) {
    FUN_007a57d0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x118);
  param_1[1] = *(undefined4 *)((int)this + 0x11c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5e60 @ 0x007a5e60 (SporeApp(V2).c:557787) [ci_lift, unknown_ret]
undefined4 FUN_007a5e60_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x74) == 0) {
    FUN_007a5860((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x110);
  param_1[1] = *(undefined4 *)((int)this + 0x114);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5e90 @ 0x007a5e90 (SporeApp(V2).c:557800) [ci_lift, unknown_ret]
undefined4 FUN_007a5e90_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x94) == 0) {
    FUN_007a5990((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x158);
  param_1[1] = *(undefined4 *)((int)this + 0x15c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5ec0 @ 0x007a5ec0 (SporeApp(V2).c:557813) [ci_lift, unknown_ret]
undefined4 FUN_007a5ec0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x98) == 0) {
    FUN_007a5a20((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x160);
  param_1[1] = *(undefined4 *)((int)this + 0x164);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5ef0 @ 0x007a5ef0 (SporeApp(V2).c:557826) [vcall_this]
void FUN_007a5ef0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = (int *)(param_1 + 0x8c);
  puVar5 = (undefined4 *)(param_1 + 0x148);
  iVar3 = 2;
  do {
    if (piVar4[4] != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)), *puVar5,puVar5[1]);
      if (*piVar4 != 0) {
        piVar2 = (int *)(*piVar4 + 8);
        *piVar4 = 0;
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar1 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
    }
    puVar5 = puVar5 + 2;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_007a66c0 @ 0x007a66c0 (SporeApp(V2).c:558344) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007a66c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01218738();
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [8], 0x24)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  if (*(int *)((int)this + param_1 * 4 + 0x9c) == 0) {
    local_28 = 1;
    ExceptionList = &local_c;
    if (param_1 < 4) {
      ExceptionList = &local_c;
      FUN_00410370(DAT_015fd918,*(undefined4 *)(&DAT_0140f6e0 + param_1 * 4),&local_28);
    }
    iVar1 = local_28;
    piVar3 = (int *)SP_Renderer();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    puStack_14 = &DAT_01667bad;
    puStack_1c = &_Src_01667bac;
    puStack_18 = &_Src_01667bac;
    uStack_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x10))
                              ((void *)(*(int *)((int)this + 0x18)), auStack_24,*piVar3 / iVar1 & 0xffff,piVar3[1] / iVar1 & 0xffff,0x15,0
                               ,0xffffffff,0);
    iVar1 = piVar3[1];
    iVar2 = *piVar3;
    (**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)), iVar2,iVar1,"EffectsBuffers");
    if (iVar2 != -1) {
      uVar4 = (**(code **)(**(int **)((int)this + 0x18) + 0x18))((void *)(*(int *)((int)this + 0x18)), iVar2,iVar1);
      *(undefined4 *)((int)this + param_1 * 4 + 0x9c) = uVar4;
      *(int *)((int)this + param_1 * 8 + 0xac) = iVar2;
      *(int *)((int)this + param_1 * 8 + 0xb0) = iVar1;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef auStack_24
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a67e0 @ 0x007a67e0 (SporeApp(V2).c:558396) [code_label, regvars]
undefined4 * FUN_007a67e0(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x194,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007a6010(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007a6b40 @ 0x007a6b40 (SporeApp(V2).c:558561) [vcall_this]
undefined4 FUN_007a6b40(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_00e25bd0((undefined4 *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44))
    ;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0067dfc0(0);
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))((void *)(*(int *)(param_1 + 0x1c)));
      piVar1 = *(int **)(param_1 + 0x1c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0067df90(0);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x10))((void *)(*(int *)(param_1 + 0x28)));
      piVar1 = *(int **)(param_1 + 0x28);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x14))((void *)(*(int *)(param_1 + 0x30)));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))((void *)(*(int *)(param_1 + 0x38)));
      piVar1 = *(int **)(param_1 + 0x38);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_0067e020(0);
    }
    FUN_006efc10();
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_006f2620(*(int *)(param_1 + 0x34));
      piVar1 = *(int **)(param_1 + 0x34);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_0067e010(0);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0067dfa0(0);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x10))((void *)(*(int *)(param_1 + 0x24)));
      piVar1 = *(int **)(param_1 + 0x24);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0067df70(0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0067dfd0(0);
      FUN_00782b00(*(int *)(param_1 + 0x3c));
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
      }
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
      if (*(int *)(param_1 + 0x54) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x54) + 8);
        *(undefined4 *)(param_1 + 0x54) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
      if (*(int *)(param_1 + 0x68) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x68) + 8);
        *(undefined4 *)(param_1 + 0x68) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4));
      if (*(int *)(param_1 + 0x60) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x60) + 8);
        *(undefined4 *)(param_1 + 0x60) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc));
      if (*(int *)(param_1 + 100) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 100) + 8);
        *(undefined4 *)(param_1 + 100) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
      if (*(int *)(param_1 + 0x6c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x6c) + 8);
        *(undefined4 *)(param_1 + 0x6c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
      if (*(int *)(param_1 + 0x74) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x74) + 8);
        *(undefined4 *)(param_1 + 0x74) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
      if (*(int *)(param_1 + 0x78) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x78) + 8);
        *(undefined4 *)(param_1 + 0x78) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    piVar1 = (int *)(param_1 + 0x9c);
    puVar4 = (undefined4 *)(param_1 + 0xac);
    iVar3 = 4;
    do {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)), *puVar4,puVar4[1]);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(param_1 + 0x7c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134));
      if (*(int *)(param_1 + 0x7c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x7c) + 8);
        *(undefined4 *)(param_1 + 0x7c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c));
      if (*(int *)(param_1 + 0x84) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x84) + 8);
        *(undefined4 *)(param_1 + 0x84) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
      if (*(int *)(param_1 + 0x58) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x58) + 8);
        *(undefined4 *)(param_1 + 0x58) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
      if (*(int *)(param_1 + 0x5c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x5c) + 8);
        *(undefined4 *)(param_1 + 0x5c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                ((void *)(*(int *)(param_1 + 0x18)), *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
      if (*(int *)(param_1 + 0x70) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x70) + 8);
        *(undefined4 *)(param_1 + 0x70) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0067dfb0(0);
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)));
      piVar1 = *(int **)(param_1 + 0x18);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007a8360();
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0067df80(0);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
      piVar1 = *(int **)(param_1 + 0x14);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_006e1010();
    FUN_007a4320();
    FUN_006ddc90();
    FUN_007c3910();
    iVar3 = 3;
    do {
      piVar1 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0067df60(0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067dcd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x2f4e681b,0xffffffff);
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1)), iVar3 == -0x50b005d9)) {
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,piVar1,0);
  }
  piVar1 = (int *)FUN_0067dcd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x3e421ed,0xffffffff);
  iVar3 = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1)), iVar3 == 0x5f10581)) {
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,piVar1,0);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
