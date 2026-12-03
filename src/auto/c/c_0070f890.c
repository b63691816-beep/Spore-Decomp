/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0070f890 @ 0x0070f890 (SporeApp(V2).c:455361)
void FUN_0070f890(int param_1)
{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x20),*(int **)(param_1 + 0x24));
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x30))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0070f9d0 @ 0x0070f9d0 (SporeApp(V2).c:455376) [frame]
int FUN_0070f9d0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_0070f400(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_0070fa30 @ 0x0070fa30 (SporeApp(V2).c:455393)
void FUN_0070fa30(int param_1)
{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x34))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0070fa60 @ 0x0070fa60 (SporeApp(V2).c:455408)
void FUN_0070fa60(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0070e340(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_006e57a0(*piVar2);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_0070fab0 @ 0x0070fab0 (SporeApp(V2).c:455427)
void FUN_0070fab0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0070e390(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_006fd300(*piVar2);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_0070fb00 @ 0x0070fb00 (SporeApp(V2).c:455446) [code_label, regvars]
void FUN_0070fb00(void *this, int *param_1, void *param_2, int *param_3)
{
  extern uint LAB_0120fd88();
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fd88;
  local_c = ExceptionList;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Graphics",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_0070e9a0(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    ExceptionList = &local_c;
    if (param_3 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_006e54c0((int)param_3);
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    local_4 = 0;
    if (pvVar5 < pvVar7) {
      FUN_0070e8c0((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_0070e3e0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_0070e950(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_0070e9a0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_0070e8c0((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_0070e950(piVar2,piVar1,(int *)&param_3);
    }
    local_4 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      FUN_006e57a0((int)param_3);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_0070fd00 @ 0x0070fd00 (SporeApp(V2).c:455536)
void FUN_0070fd00(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar2 + 4) != 0) {
          FUN_006e57a0(*(int *)(iVar2 + 4));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0070fd50 @ 0x0070fd50 (SporeApp(V2).c:455564) [code_label, regvars]
void FUN_0070fd50(void *this, int *param_1, void *param_2, int *param_3)
{
  extern uint LAB_0120fda8();
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fda8;
  local_c = ExceptionList;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Graphics",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_0070e9a0(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    ExceptionList = &local_c;
    if (param_3 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_006e54c0((int)param_3);
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    local_4 = 0;
    if (pvVar5 < pvVar7) {
      FUN_0070e8c0((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_0070e430((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_0070ea20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_0070e9a0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_0070e8c0((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_0070ea20(piVar2,piVar1,(int *)&param_3);
    }
    local_4 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      FUN_006fd300((int)param_3);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_0070ff50 @ 0x0070ff50 (SporeApp(V2).c:455654)
void FUN_0070ff50(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar2 + 4) != 0) {
          FUN_006fd300(*(int *)(iVar2 + 4));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0070ffa0 @ 0x0070ffa0 (SporeApp(V2).c:455682)
void FUN_0070ffa0(void *this, int *param_1, void *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  size_t sVar9;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar7 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar7 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Graphics",0);
    }
    piVar2 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar8 = memcpy(param_2,*(void **)this,sVar9);
    piVar3 = (int *)((int)pvVar8 + ((int)sVar9 >> 2) * 4);
    FUN_0070eb30(piVar3,(int)pvVar5,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar3 + (int)pvVar5,piVar2,sVar9);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar9 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[2] = param_3[2] + 1;
      UNLOCK();
    }
    piVar3 = *(int **)((int)this + 4);
    pvVar8 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (param_2 < pvVar8) {
      iVar7 = (int)param_2 * 4;
      iVar1 = -(int)param_2;
      FUN_0070ea70((int *)&param_2,piVar3 + iVar1,piVar3,(int)piVar3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_006f4450((int)param_1,(int)(piVar3 + iVar1),piVar3);
      FUN_0070eac0(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      iVar7 = (int)param_2 - (int)pvVar8;
      FUN_0070eb30(piVar3,iVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      FUN_0070ea70((int *)&param_1,param_1,piVar3,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar8 * 4;
      FUN_0070eac0(piVar2,piVar3,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      piVar3 = param_3 + 2;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (0 < iVar7) {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
        return;
      }
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
      return;
    }
  }
  return;
}

// FUN_00710190 @ 0x00710190 (SporeApp(V2).c:455780)
int FUN_00710190(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  FUN_0070ea70(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007101f0 @ 0x007101f0 (SporeApp(V2).c:455797) [code_label, frame, regvars]
int FUN_007101f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120fdd0();
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fdd0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(this,&local_20,param_1);
  if (local_20 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_20 + 4;
  }
  local_20 = *param_1;
  local_1c = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_0070f5a0(this,local_18,&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_1c != 0) {
    FUN_006e57a0(local_1c);
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007102b0 @ 0x007102b0 (SporeApp(V2).c:455831) [code_label, frame, regvars]
int FUN_007102b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120fdf0();
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fdf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(this,&local_20,param_1);
  if (local_20 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_20 + 4;
  }
  local_20 = *param_1;
  local_1c = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_0070f5a0(this,local_18,&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_1c != 0) {
    FUN_006fd300(local_1c);
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00710370 @ 0x00710370 (SporeApp(V2).c:455865) [frame]
void FUN_00710370(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0070f6f0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007103e0 @ 0x007103e0 (SporeApp(V2).c:455894)
void FUN_007103e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  size_t sVar5;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      }
    }
    SP_cMaterialInternal_5b1330((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      }
      *param_1 = iVar2;
      if ((iVar3 != 0) && (1 < *(int *)(iVar3 + 0x14))) {
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00710498;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_00710498: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00710510 @ 0x00710510 (SporeApp(V2).c:455969)
void FUN_00710510(void *this, int *param_1, void *param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int *piVar8;
  int *piVar9;
  
  pvVar3 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar5 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar4 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar4 = 1;
    }
    uVar2 = iVar5 + (int)param_2;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar2 * 4,"Graphics",0);
    }
    piVar8 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar7);
    piVar9 = (int *)((int)pvVar6 + ((int)sVar7 >> 2) * 4);
    SP_cMaterialInternal_5b11e0(piVar9,(int)pvVar3,param_3);
    sVar7 = *(int *)((int)this + 4) - (int)piVar8;
    pvVar3 = memcpy(piVar9 + (int)pvVar3,piVar8,sVar7);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      FUN_00f47380(iVar5);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar7 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[5] = param_3[5] + 1;
    }
    piVar9 = *(int **)((int)this + 4);
    pvVar6 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (param_2 < pvVar6) {
      iVar5 = (int)param_2 * 4;
      iVar1 = -(int)param_2;
      FUN_0070eb70(&param_2,piVar9 + iVar1,piVar9,piVar9);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
      SP_cMaterialInternal_5b1330((int)param_1,(int)(piVar9 + iVar1),piVar9);
      piVar9 = piVar8 + (int)pvVar3;
    }
    else {
      iVar5 = (int)param_2 - (int)pvVar6;
      SP_cMaterialInternal_5b11e0(piVar9,iVar5,(int *)&param_3);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5 * 4;
      FUN_0070eb70(&param_1,param_1,piVar9,*(int **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 4;
    }
    SP_cMaterialInternal_5b11a0(piVar8,piVar9,(int *)&param_3);
    if ((param_3 != (int *)0x0) && (1 < param_3[5])) {
      param_3[5] = param_3[5] + -1;
      return;
    }
  }
  return;
}

// FUN_007106d0 @ 0x007106d0 (SporeApp(V2).c:456049)
void FUN_007106d0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_00710190(uVar6,param_1,param_2);
    FUN_0070f520(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = (int *)FUN_006f43e0(param_1,param_2,piVar4);
    FUN_0070f520(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006f43e0(param_1,param_1 + uVar5,piVar4);
  FUN_0070ea70((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_00710790 @ 0x00710790 (SporeApp(V2).c:456090) [code_label, frame, regvars]
int FUN_00710790(void *this, int param_1, int param_2, undefined4 *param_3, int *param_4)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01213698();
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  void *this_00;
  undefined4 *puVar4;
  uint **ppuVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined **ppuVar10;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_6c GHIDRA_FVAR(uint *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint *, 0x5c)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  local_7c = 0;
  local_80 = 0;
  iVar6 = 0;
  ExceptionList = &local_c;
  if (0 < param_1) {
    do {
      uVar1 = *(uint *)(param_2 + local_80 * 4);
      uVar2 = *(uint *)((int)this + 0x17c);
      uVar8 = uVar1 % uVar2;
      iVar6 = *(int *)((int)this + 0x178);
      for (puVar3 = *(uint **)(iVar6 + uVar8 * 4); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[0x13]) {
        if (uVar1 == *puVar3) {
          local_6c = puVar3;
          local_68 = iVar6 + uVar8 * 4;
          ppuVar5 = &local_6c;
          goto LAB_00710817;
        }
      }
      local_64 = *(uint **)(iVar6 + uVar2 * 4);
      local_60 = iVar6 + uVar2 * 4;
      ppuVar5 = &local_64;
LAB_00710817: ;
      local_5c = *ppuVar5;
      if ((local_5c != *(uint **)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4)) &&
         (local_5c[8] != 0)) {
        piVar9 = (int *)*param_3;
        iVar6 = param_3[1] - (int)piVar9 >> 4;
        iVar7 = 0;
        if (0 < iVar6) {
          do {
            if (*(int *)(param_2 + local_80 * 4) == *piVar9) break;
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 4;
          } while (iVar7 < iVar6);
        }
        if (iVar7 == iVar6) {
          uVar1 = local_5c[8];
          this_00 = *(void **)(uVar1 + 0x18);
          iVar6 = FUN_011e23a0((int)this_00);
          ppuVar10 = (undefined **)0x0;
          if (0 < iVar6) {
            do {
              local_44 = 0;
              local_40 = 0;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              local_3c = 0;
              _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
              local_2c = 0;
              local_28 = 1;
              local_4 = 0;
              FUN_011e28e0(this_00,ppuVar10,&local_44);
              if ((local_44 == 0x2000b) && (local_40 == local_5c[2])) {
                local_54 = *(undefined4 *)(param_2 + local_80 * 4);
                local_4c = *(int *)(uVar1 + 0x10);
                local_48 = *(int *)(uVar1 + 8);
                local_50 = CONCAT22(GHIDRA_PART(ushort, local_50, 2),(short)ppuVar10);
                if ((param_4 != (int *)0x0) &&
                   ((local_4c == param_4[2] && (local_4c = -1, local_48 == *param_4)))) {
                  local_48 = -1;
                }
                puVar4 = (undefined4 *)param_3[1];
                if (puVar4 < (undefined4 *)param_3[2]) {
                  param_3[1] = puVar4 + 4;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = local_54;
                    puVar4[1] = local_50;
                    puVar4[2] = local_4c;
                    puVar4[3] = local_48;
                  }
                }
                else {
                  FUN_0079ace0(param_3,puVar4,&local_54);
                }
                local_4 = 0xffffffff;
                _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
                goto LAB_00710950;
              }
              local_4 = 0xffffffff;
              _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
              ppuVar10 = (undefined **)((int)ppuVar10 + 1);
            } while ((int)ppuVar10 < iVar6);
          }
          *(undefined4 *)(param_2 + local_80 * 4) = 0xffffffff;
        }
LAB_00710950: ;
        local_7c = local_7c + 1;
      }
      local_80 = local_80 + 1;
      iVar6 = local_7c;
    } while (local_80 < param_1);
  }
  ExceptionList = local_c;
  return iVar6;
}
#undef local_80
#undef local_7c
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00710a50 @ 0x00710a50 (SporeApp(V2).c:456230) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_01535f64
#define DAT_01535f64 (*(undefined4 *)GIMG(0x1535f64))
uint FUN_00710a50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x820);
  extern uint LAB_0120fe4d();
  undefined4 stack0xfffff7f0;
  int iVar1;
  void *this_00;
  int *piVar2;
  void **ppvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  void **ppvVar13;
#define uStack_820 GHIDRA_FVAR(undefined4, 0x820)
#define uStack_81c GHIDRA_FVAR(uint, 0x81c)
#define piStack_818 GHIDRA_FVAR(int *, 0x818)
#define piStack_814 GHIDRA_FVAR(int *, 0x814)
#define piStack_808 GHIDRA_FVAR(int *, 0x808)
#define local_800 GHIDRA_FVAR(int, 0x800)
#define pvStack_7fc GHIDRA_FVAR(void *, 0x7fc)
#define piStack_7f8 GHIDRA_FVAR(int *, 0x7f8)
#define local_7e8 GHIDRA_FVAR(uint, 0x7e8)
#define local_7e4 GHIDRA_FVAR(void *, 0x7e4)
#define uStack_7e0 GHIDRA_FVAR(uint, 0x7e0)
#define local_7dc GHIDRA_FVAR(int *, 0x7dc)
#define local_7d8 GHIDRA_FVAR(undefined1 *, 0x7d8)
#define local_7d4 GHIDRA_FVAR(int *, 0x7d4)
#define piStack_7cc GHIDRA_FVAR(int *, 0x7cc)
#define iStack_7c4 GHIDRA_FVAR(int, 0x7c4)
#define auStack_7c0 GHIDRA_FARR(undefined1, [28], 0x7c0)
#define aiStack_7a4 GHIDRA_FARR(int, [2], 0x7a4)
#define pvStack_79c GHIDRA_FVAR(void *, 0x79c)
#define uStack_798 GHIDRA_FVAR(undefined4, 0x798)
#define uStack_794 GHIDRA_FVAR(undefined4, 0x794)
#define uStack_790 GHIDRA_FVAR(undefined4, 0x790)
#define auStack_78c GHIDRA_FARR(undefined4, [8], 0x78c)
#define uStack_76c GHIDRA_FVAR(undefined4, 0x76c)
#define auStack_75c GHIDRA_FARR(undefined4, [8], 0x75c)
#define ppvStack_73c GHIDRA_FVAR(void **, 0x73c)
#define ppvStack_738 GHIDRA_FVAR(void **, 0x738)
#define ppvStack_734 GHIDRA_FVAR(void **, 0x734)
#define ppvStack_72c GHIDRA_FVAR(void **, 0x72c)
#define apvStack_724 GHIDRA_FARR(void *, [448], 0x724)
#define apvStack_24 GHIDRA_FARR(void *, [2], 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fe4d;
  pvStack_c = ExceptionList;
  local_7dc = *(int **)((int)this + 0x200);
  local_7e8 = (int)local_7dc >> 0x1f;
  local_7d8 = (undefined1 *)0x469a3f7;
  local_7d4 = (int *)DAT_01535f60;
  local_800 = 0;
  piStack_814 = (int *)0x0;
  piStack_818 = (int *)&DAT_00000001;
  uStack_81c = 6;
  uStack_820 = 2;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_7e4 = this;
  uVar4 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_7dc,&local_800);
  if ((char)uVar4 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_818 + 8))((void *)(piStack_818));
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    piVar5 = (int *)(**(code **)(*piStack_818 + 0x18))((void *)(piStack_818));
    uStack_81c = 0;
    FUN_0093aa70(piVar5,&uStack_81c,1,0);
    local_7dc = &iStack_7c4;
    local_7d4 = aiStack_7a4;
    ppvStack_73c = apvStack_724;
    local_7d8 = auStack_7c0;
    ppvStack_734 = apvStack_24;
    iStack_7c4 = 0x2000b;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),2);
    piStack_7cc = local_7dc;
    ppvStack_738 = ppvStack_73c;
    ppvStack_72c = ppvStack_73c;
    piStack_7f8 = (int *)FUN_0067dd60();
    piStack_808 = *(int **)((int)this + 0x178);
    iVar9 = *piStack_808;
    if (iVar9 == 0) {
      piStack_808 = piStack_808 + 1;
      iVar9 = *piStack_808;
      while (iVar9 == 0) {
        piStack_808 = piStack_808 + 1;
        iVar9 = *piStack_808;
      }
      iVar9 = *piStack_808;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4);
    piVar2 = piStack_808;
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        uStack_81c = *(uint *)(iVar9 + 0x1c);
        FUN_0093aa70(piVar5,&uStack_81c,1,0);
        GHIDRA_PART(uchar, uStack_820, 0) = *(undefined1 *)(iVar9 + 4);
        FUN_0093a9a0(piVar5,&uStack_820,1);
        uStack_820 = CONCAT31(GHIDRA_PART(uint3, uStack_820, 1),
                              (char)(*(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2));
        FUN_0093a9a0(piVar5,&uStack_820,1);
        iVar11 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        iVar7 = 0;
        if (0 < iVar11) {
          do {
            if (*(int *)(*(int *)(iVar9 + 0x24) + iVar7 * 4) == 0) {
              uStack_81c = 0xffffffff;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = 0xffffffff;
            }
            else {
              (**(code **)(*piStack_7f8 + 0x2c))
                        ((void *)(piStack_7f8), &local_7e8,*(undefined4 *)(*(int *)(iVar9 + 0x24) + iVar7 * 4));
              uStack_81c = local_7e8;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = uStack_7e0;
            }
            FUN_0093aa70(piVar5,&uStack_81c,1,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar11);
        }
        if (*(char *)(iVar9 + 4) != '\0') {
          iVar11 = 0;
          iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
          if (0 < iVar7) {
            do {
              SetRaster_606280(*(void **)(iVar9 + 8),iVar11,0);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar7);
          }
        }
        uStack_81c = 0;
        piStack_808 = piVar2;
        this = pvStack_7fc;
        if (*(char *)(iVar9 + 4) != '\0') {
          puVar8 = (undefined4 *)(iVar9 + 8);
          do {
            this_00 = (void *)*puVar8;
            puVar6 = FUN_0070e480(this_00,auStack_75c);
            uStack_76c = 0;
            pvStack_79c = this_00;
            uStack_798 = 0;
            uStack_794 = 0;
            uStack_790 = 0;
            aiStack_7a4[0] = 0x2000b;
            aiStack_7a4[1] = *puVar8;
            puVar12 = auStack_78c;
            for (iVar7 = 8; ppvVar13 = ppvStack_738, iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            }
            GHIDRA_PART(uchar, uStack_1c, 0) = 4;
            if (ppvStack_738 < ppvStack_734) {
              ppvStack_738 = ppvStack_738 + 0xe;
              if (ppvVar13 != (void **)0x0) {
                piVar10 = aiStack_7a4;
                for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *ppvVar13 = (void *)*piVar10;
                  piVar10 = piVar10 + 1;
                  ppvVar13 = ppvVar13 + 1;
                }
              }
            }
            else {
              FUN_006c13f0(&ppvStack_73c,ppvStack_738,aiStack_7a4);
            }
            GHIDRA_PART(uchar, uStack_1c, 0) = 3;
            _eh_vector_destructor_iterator_(auStack_78c,8,4,sys_gui);
            uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),2);
            _eh_vector_destructor_iterator_(auStack_75c,8,4,sys_gui);
            uStack_81c = uStack_81c + 1;
            puVar8 = puVar8 + 1;
            this = pvStack_7fc;
          } while ((int)uStack_81c < (int)(uint)*(byte *)(iVar9 + 4));
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piStack_808 + 1;
        piStack_808 = piStack_808 + 1;
        iVar9 = *piVar2;
        piVar2 = piStack_808;
      }
    }
    FUN_0093aa70(piVar5,(uint *)&stack0xfffff7f0,1,0);
    (**(code **)(*piStack_818 + 0x24))((void *)(piStack_818));
    piStack_814 = (int *)0x0;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),5);
    FUN_006c24b0(&piStack_814,(undefined4 *)0x0,(int *)ppvStack_73c,
                 ((int)ppvStack_738 - (int)ppvStack_73c) / 0x38,local_7dc,
                 (int *)((int)local_7d8 - (int)local_7dc >> 2));
    iVar9 = DAT_01535f64;
    local_800 = *(int *)((int)this + 0x200) >> 0x1f;
    piStack_814[2] = *(int *)((int)this + 0x200);
    piStack_814[3] = 0x2f4e681b;
    piStack_814[4] = iVar9;
    FUN_006ac040(2,(int)piStack_814);
    FUN_006b1d50(piStack_814,iStack_14,'\0');
    piVar2 = *(int **)((int)this + 0x178);
    iVar9 = *piVar2;
    piVar5 = piVar2;
    if (iVar9 == 0) {
      piVar5 = piVar2 + 1;
      iVar9 = piVar2[1];
      while (iVar9 == 0) {
        piVar5 = piVar5 + 1;
        iVar9 = *piVar5;
      }
      iVar9 = *piVar5;
    }
    iVar1 = piVar2[*(int *)((int)this + 0x17c)];
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        iVar11 = 0;
        iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        if (0 < iVar7) {
          do {
            piVar2 = *(int **)(*(int *)(iVar9 + 0x24) + iVar11 * 4);
            if (piVar2 != (int *)0x0) {
              SetRaster_606280(*(void **)(iVar9 + 8),iVar11,*piVar2);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar7);
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar9 = *piVar2;
      }
    }
    GHIDRA_PART(uint3, uStack_1c, 1) = (undefined3)((uint)uStack_1c >> 8);
    GHIDRA_PART(uchar, uStack_1c, 0) = 2;
    if (piStack_814 != (int *)0x0) {
      (**(code **)(*piStack_814 + 4))((void *)(piStack_814));
    }
    ppvVar3 = ppvStack_738;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),6);
    for (ppvVar13 = ppvStack_73c; ppvVar13 < ppvVar3; ppvVar13 = ppvVar13 + 0xe) {
      _eh_vector_destructor_iterator_(ppvVar13 + 6,8,4,sys_gui);
    }
    if ((ppvStack_73c != (void **)0x0) && (ppvStack_73c != ppvStack_72c)) {
      FUN_00f47380((int)ppvStack_73c);
    }
    piVar5 = local_7dc;
    if ((local_7dc != (int *)0x0) && (local_7dc != piStack_7cc)) {
      piVar5 = (int *)FUN_00f47380((int)local_7dc);
    }
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piStack_818 + 8))((void *)(piStack_818));
    }
    uVar4 = CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  ExceptionList = apvStack_24[0];
  return uVar4;
}
#undef uStack_820
#undef uStack_81c
#undef piStack_818
#undef piStack_814
#undef piStack_808
#undef local_800
#undef pvStack_7fc
#undef piStack_7f8
#undef local_7e8
#undef local_7e4
#undef uStack_7e0
#undef local_7dc
#undef local_7d8
#undef local_7d4
#undef piStack_7cc
#undef iStack_7c4
#undef auStack_7c0
#undef aiStack_7a4
#undef pvStack_79c
#undef uStack_798
#undef uStack_794
#undef uStack_790
#undef auStack_78c
#undef uStack_76c
#undef auStack_75c
#undef ppvStack_73c
#undef ppvStack_738
#undef ppvStack_734
#undef ppvStack_72c
#undef apvStack_724
#undef apvStack_24
#undef uStack_1c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01535f64
#define DAT_01535f64 (*(int *)GIMG(0x1535f64))

// FUN_00711010 @ 0x00711010 (SporeApp(V2).c:456504) [code_label, regvars]
int * FUN_00711010(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x118;
  local_4 = 0;
  FUN_00710370(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00711070 @ 0x00711070 (SporeApp(V2).c:456528) [code_label, regvars]
void FUN_00711070(void *this, uint param_1)
{
  extern uint LAB_0120fe68();
  int iVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fe68;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(int **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0070fb00(this,*(int **)((int)this + 4),
                 (void *)(uVar2 - ((int)*(int **)((int)this + 4) - iVar1 >> 2)),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_0070fa60(this,(int *)(iVar1 + param_1 * 4),*(int **)((int)this + 4));
  ExceptionList = local_c;
  return;
}

// FUN_007110f0 @ 0x007110f0 (SporeApp(V2).c:456559) [code_label, regvars]
void FUN_007110f0(void *this, uint param_1)
{
  extern uint LAB_0120fe88();
  int iVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fe88;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(int **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0070fd50(this,*(int **)((int)this + 4),
                 (void *)(uVar2 - ((int)*(int **)((int)this + 4) - iVar1 >> 2)),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_0070fab0(this,(int *)(iVar1 + param_1 * 4),*(int **)((int)this + 4));
  ExceptionList = local_c;
  return;
}

// FUN_00711170 @ 0x00711170 (SporeApp(V2).c:456590) [code_label, frame, regvars]
void FUN_00711170(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146d8();
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)param_1 + 4);
  if (piVar2 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      return;
    }
  }
  else {
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00425a80(param_1,piVar2,&local_10);
    if (local_10 != 0) {
      piVar2 = (int *)(local_10 + 8);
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
        ExceptionList = local_c;
        return;
      }
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711220 @ 0x00711220 (SporeApp(V2).c:456642) [code_label, regvars]
void FUN_00711220(void *this, uint param_1)
{
  extern uint LAB_01214258();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)this + 4);
  uVar4 = (int)piVar2 - *(int *)this >> 2;
  if (uVar4 < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0070ffa0(this,piVar2,(void *)(uVar3 - uVar4),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 4);
  ExceptionList = &local_c;
  piVar5 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar5,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  ExceptionList = local_c;
  return;
}

// FUN_007112c0 @ 0x007112c0 (SporeApp(V2).c:456679)
void FUN_007112c0(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[8];
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00711320 @ 0x00711320 (SporeApp(V2).c:456709)
void FUN_00711320(int param_1)
{
  FUN_0070fd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00711350 @ 0x00711350 (SporeApp(V2).c:456722)
void FUN_00711350(int param_1)
{
  FUN_0070ff50(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00711380 @ 0x00711380 (SporeApp(V2).c:456735)
void FUN_00711380(byte *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar5 = 0;
    pbVar4 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar4 = pbVar4 + 4;
        FUN_00761170(*(int *)pbVar4);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*param_1);
    }
  }
  else {
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  piVar3 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  *param_1 = 0;
  return;
}

// FUN_00711490 @ 0x00711490 (SporeApp(V2).c:456776) [code_label, frame, regvars]
int FUN_00711490(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0120feb6();
  int iVar1;
  LPCRITICAL_SECTION this_00;
  int iVar2;
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_134 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  local_12c = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  FUN_0093aa70(param_3,&local_13c,1,0);
  iVar1 = (int)local_120 - (int)local_124 >> 4;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      local_13c = *(uint *)(local_124 + iVar2);
      FUN_0093aa70(param_3,&local_13c,1,0);
      local_128 = (uint)*(ushort *)(local_124 + iVar2 + 4);
      FUN_0093a9d0(param_3,(undefined2 *)&local_128,1,0);
      local_130 = *(uint *)(local_124 + iVar2 + 8);
      FUN_0093aa70(param_3,&local_130,1,0);
      local_138 = *(uint *)(local_124 + iVar2 + 0xc);
      FUN_0093aa70(param_3,&local_138,1,0);
      iVar2 = iVar2 + 0x10;
      iVar1 = iVar1 + -1;
      this_00 = local_134;
    } while (iVar1 != 0);
  }
  if ((local_124 != (undefined1 *)0x0) && (*(int *)(local_124 + -4) != 0)) {
    FUN_00f47380((int)local_124);
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return local_12c;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711630 @ 0x00711630 (SporeApp(V2).c:456840) [code_label, frame, regvars]
int FUN_00711630(void *this, int param_1, int param_2, void *param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0120feb6();
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  iVar2 = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  puVar3 = local_124;
  if (0 < local_13c) {
    iVar4 = 0;
    do {
      local_130 = *(undefined4 *)(puVar3 + iVar4 + 0xc);
      local_128 = *(undefined4 *)(puVar3 + iVar4 + 8);
      puVar1 = *(undefined4 **)((int)param_3 + 4);
      local_12c = 0x2f4e681b;
      if (puVar1 < *(undefined4 **)((int)param_3 + 8)) {
        *(undefined4 **)((int)param_3 + 4) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_130;
          puVar1[1] = 0x2f4e681b;
          puVar1[2] = local_128;
          puVar3 = local_124;
        }
      }
      else {
        FUN_004e3e10(param_3,puVar1,&local_130);
        puVar3 = local_124;
      }
      iVar4 = iVar4 + 0x10;
      local_13c = local_13c + -1;
    } while (local_13c != 0);
  }
  if ((puVar3 != (undefined1 *)0x0) && (*(int *)(puVar3 + -4) != 0)) {
    FUN_00f47380((int)puVar3);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return iVar2;
}
#undef local_13c
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711780 @ 0x00711780 (SporeApp(V2).c:456908) [code_label, frame, regvars, vcall_this]
int FUN_00711780(void *this, int *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_0120ff09();
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  LPCRITICAL_SECTION this_00;
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(uint, 0x188)
#define local_184 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FARR(int, [3], 0x174)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_124 GHIDRA_FARR(int, [4], 0x124)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff09;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_184 = this_00;
  local_164 = this;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_4 = 0;
  cVar2 = FUN_0093a780(param_1,&local_188,1,0);
  if ((cVar2 == '\0') || (199 < local_188)) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    local_180 = -1;
  }
  else if (local_188 == 0) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    local_180 = 0;
  }
  else {
    FUN_00711010(local_124,local_188);
    uVar5 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + local_124[0]),1,0);
        if ((((cVar2 == '\0') ||
             (cVar2 = FUN_0093a700(param_1,(undefined2 *)(iVar7 + 4 + local_124[0]),1,0),
             cVar2 == '\0')) ||
            (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 8 + local_124[0]),1,0), cVar2 == '\0'))
           || (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 0xc + local_124[0]),1,0), cVar2 == '\0'
              )) {
          if ((local_124[0] != 0) && (local_124[0] != local_114)) {
            FUN_00f47380(local_124[0]);
          }
          local_4 = 0xffffffff;
          FUN_00922270(local_184);
          ExceptionList = local_c;
          return -1;
        }
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (uVar5 < local_188);
    }
    local_180 = 0;
    local_168 = (int *)FUN_0067dcd0();
    local_17c = 0;
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        local_174[1] = 0x2f4e681b;
        local_174[0] = *(int *)(iVar7 + 0xc + local_124[0]);
        local_174[2] = *(int *)(iVar7 + 8 + local_124[0]);
        if (((param_5 != (int *)0x0) && (local_174[2] == -1)) &&
           (local_174[2] = param_5[2], local_174[0] == -1)) {
          local_174[0] = *param_5;
        }
        local_178 = 0xffffffff;
        local_18c = (int *)0x0;
        GHIDRA_PART(uchar, local_4, 0) = 2;
        cVar2 = (**(code **)(*local_168 + 0xc))((void *)(local_168), local_174,&local_18c,0,0,0,0);
        uVar6 = 0xffffffff;
        if ((cVar2 != '\0') && (local_18c[6] != 0)) {
          FUN_006ac040(2,(int)local_18c);
          uVar1 = *(ushort *)(iVar7 + 4 + local_124[0]);
          iStack_15c = 0;
          iStack_158 = 0;
          uStack_150 = 0;
          uStack_14c = 0;
          uStack_148 = 0;
          uStack_154 = 0;
          _eh_vector_constructor_iterator_(&uStack_144,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
          uStack_144 = 0;
          uStack_140 = 1;
          GHIDRA_PART(uchar, local_4, 0) = 3;
          FUN_011e28e0((void *)local_18c[6],(undefined **)(uVar1 & 0xff),&iStack_15c);
          if ((iStack_15c == 0x2000b) &&
             ((iStack_158 != 0 &&
              (local_178 = (**(code **)(*local_164 + 0x40))((void *)(local_164), iStack_158,local_18c),
              param_4 != (int *)0x0)))) {
            if (*param_4 == 0) {
              puStack_160 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
              GHIDRA_PART(uchar, local_4, 0) = 4;
              if (puStack_160 == (undefined4 *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar3 = (undefined4 *)FUN_00713f90(puStack_160);
              }
              *param_4 = (int)puVar3;
              GHIDRA_PART(uchar, local_4, 0) = 3;
              (**(code **)*puVar3)((void *)(puVar3));
            }
            FUN_00714050((void *)*param_4,local_18c);
          }
          GHIDRA_PART(uchar, local_4, 0) = 2;
          _eh_vector_destructor_iterator_(&uStack_144,8,4,sys_gui);
          uVar6 = local_178;
        }
        iVar4 = 0;
        if (0 < param_2) {
          do {
            if (*(int *)(param_3 + iVar4 * 4) == *(int *)(iVar7 + local_124[0])) {
              local_180 = local_180 + 1;
              *(undefined4 *)(param_3 + iVar4 * 4) = uVar6;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_2);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        if (local_18c != (int *)0x0) {
          (**(code **)(*local_18c + 4))((void *)(local_18c));
        }
        local_17c = local_17c + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (local_17c < local_188);
    }
    if ((local_124[0] != 0) && (local_124[0] != local_114)) {
      FUN_00f47380(local_124[0]);
    }
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
  }
  ExceptionList = local_c;
  return local_180;
}
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef puStack_160
#undef iStack_15c
#undef iStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef uStack_140
#undef local_124
#undef local_114
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711b80 @ 0x00711b80 (SporeApp(V2).c:457077) [code_label, frame, regvars]
void FUN_00711b80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120ff30();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  uVar3 = param_1;
  piVar6 = *(int **)((int)this + 0x178);
  iVar4 = *piVar6;
  local_4 = 0;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4);
  while (iVar4 != iVar2) {
    if (*(uint *)(iVar4 + 0x20) == uVar3) {
      FUN_00711380((byte *)(iVar4 + 4));
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)((int)this + 0x1b4);
    }
    iVar4 = *(int *)(iVar4 + 0x4c);
    while (iVar4 == 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar1;
    }
  }
  iVar4 = FUN_011e23a0(*(int *)(uVar3 + 0x18));
  ppuVar5 = (undefined **)0x0;
  if (0 < iVar4) {
    do {
      local_44 = 0;
      local_40 = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_011e28e0(*(void **)(uVar3 + 0x18),ppuVar5,&local_44);
      if (local_44 == 0x2000b) {
        param_1 = local_40;
        FUN_00a460d0((void *)((int)this + 0x194),&param_1);
      }
      local_4 = local_4 & 0xffffff00;
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar5 = (undefined **)((int)ppuVar5 + 1);
    } while ((int)ppuVar5 < iVar4);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711d10 @ 0x00711d10 (SporeApp(V2).c:457161) [code_label, regvars]
void FUN_00711d10(int param_1)
{
  extern uint LAB_0120cf58();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 600),(uint *)&DAT_0140c860);
  piVar4 = *(int **)(param_1 + 0x178);
  iVar3 = *piVar4;
  local_4 = 0;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x178) + *(int *)(param_1 + 0x17c) * 4);
  while (iVar3 != iVar2) {
    if (*(int *)(iVar3 + 0x20) == 0) {
      if (*(int *)(param_1 + 0x204) == 0) {
        FUN_00711380((byte *)(iVar3 + 4));
      }
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1b4);
    }
    iVar3 = *(int *)(iVar3 + 0x4c);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00711de0 @ 0x00711de0 (SporeApp(V2).c:457212) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00711de0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_0120ff7c();
  extern int iRam00000006;
  undefined4 stack0xffffffb0;
  void *_Dst;
  int iVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *piVar8;
  uint3 extraout_var;
  int *piVar9;
  uint unaff_ESI;
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
  int iVar10;
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120ff7c;
  pvStack_c = ExceptionList;
  local_18 = *(int *)((int)this + 0x200);
  local_1c = local_18 >> 0x1f;
  local_14 = 0x469a3f7;
  local_10 = DAT_01535f6c;
  local_48 = (int *)0x0;
  uStack_58 = 0;
  uStack_5c = 1;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_34 = this;
  cVar3 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_18,&local_48,1);
  if (cVar3 == '\0') {
    local_1c = 0xffffffff;
    uVar4 = (**(code **)(iRam00000006 + 8))();
    ExceptionList = pvStack_24;
    return uVar4 & 0xffffff00;
  }
  piVar5 = (int *)(**(code **)(iRam00000006 + 0x18))();
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
  piVar9 = piVar5;
  FUN_0093a780(piVar5,&uStack_58,1,0);
  if (1 < uStack_58 - 6) {
    local_1c = 0xffffffff;
    (**(code **)(iRam00000006 + 8))();
    ExceptionList = pvStack_24;
    return (uint)extraout_var << 8;
  }
  piVar8 = (int *)((int)this + 0x98);
  FUN_0070fa60(piVar8,*(int **)((int)this + 0x98),*(int **)((int)this + 0x9c));
  FUN_0093a780(piVar5,(uint *)&stack0xffffffb0,1,0);
  FUN_00711070(piVar8,unaff_ESI);
  iVar10 = 0;
  piStack_44 = (int *)(*(int *)((int)this + 0x9c) - *piVar8 >> 2);
  if (0 < (int)piStack_44) {
    do {
      FUN_0093a780(piVar5,&uStack_5c,1,0);
      sym_1_find_082850((void *)((int)this + 0xcc),aiStack_40,&uStack_5c);
      if (aiStack_40[0] == *(int *)(*(int *)((int)this + 0xd0) + *(int *)((int)this + 0xd4) * 4)) {
        local_48 = (int *)DoAllocateBuckets_e68c90(0x348,"Graphics",0);
        GHIDRA_PART(uchar, local_1c, 0) = 1;
        if (local_48 == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)FUN_006e57d0((int)local_48);
        }
        local_1c = (uint)GHIDRA_PART(uint3, local_1c, 1) << 8;
        if ((uStack_5c < 0x70000000) || ((int)uStack_5c < 0)) {
          local_48 = (int *)FUN_007101f0((void *)((int)this + 0xcc),&uStack_5c);
          pvVar2 = (void *)*local_48;
          if (pvVar6 != pvVar2) {
            if (pvVar6 != (void *)0x0) {
              FUN_006e54c0((int)pvVar6);
            }
            *local_48 = (int)pvVar6;
            if (pvVar2 != (void *)0x0) {
              FUN_006e57a0((int)pvVar2);
            }
          }
        }
      }
      else {
        pvVar6 = *(void **)(aiStack_40[0] + 4);
        FUN_006e5bd0((int)pvVar6);
      }
      cVar3 = FUN_006e5d50(pvVar6,piVar5,uStack_5c);
      if (cVar3 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar1 = *piVar8;
      pvVar2 = *(void **)(iVar1 + iVar10 * 4);
      piVar5 = piVar9;
      if (pvVar6 != pvVar2) {
        if (pvVar6 != (void *)0x0) {
          FUN_006e54c0((int)pvVar6);
          piVar5 = piVar9;
        }
        *(void **)(iVar1 + iVar10 * 4) = pvVar6;
        if (pvVar2 != (void *)0x0) {
          FUN_006e57a0((int)pvVar2);
        }
      }
      FUN_006e57a0((int)pvVar6);
      iVar10 = iVar10 + 1;
      this = pvStack_4c;
      piVar9 = piVar5;
    } while (iVar10 < (int)piStack_44);
  }
  FUN_0093a780(piVar5,(uint *)&stack0xffffffb0,1,0);
  piVar8 = (int *)((int)this + 0xec);
  piStack_44 = piVar8;
  FUN_007110f0(piVar8,unaff_ESI);
  iVar10 = 0;
  local_48 = (int *)(*(int *)((int)this + 0xf0) - *piVar8 >> 2);
  pvVar6 = this;
  if (0 < (int)local_48) {
    do {
      FUN_0093a780(piVar5,&uStack_5c,1,0);
      sym_1_find_082850((void *)((int)this + 0x100),&iStack_38,&uStack_5c);
      if (iStack_38 == *(int *)(*(int *)((int)this + 0x104) + *(int *)((int)this + 0x108) * 4)) {
        aiStack_40[0] = DoAllocateBuckets_e68c90(0x2c8,"Graphics",0);
        GHIDRA_PART(uchar, local_1c, 0) = 2;
        if (aiStack_40[0] == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)FUN_006fd280(aiStack_40[0]);
        }
        local_1c = (uint)GHIDRA_PART(uint3, local_1c, 1) << 8;
        if ((uStack_5c < 0x70000000) || ((int)uStack_5c < 0)) {
          piVar5 = piVar9;
          piVar8 = (int *)FUN_007102b0((void *)((int)this + 0x100),&uStack_5c);
          pvVar2 = (void *)*piVar8;
          piVar9 = piVar5;
          if (pvVar6 != pvVar2) {
            if (pvVar6 != (void *)0x0) {
              FUN_006e54c0((int)pvVar6);
            }
            *piVar8 = (int)pvVar6;
            piVar9 = piVar5;
            if (pvVar2 != (void *)0x0) {
              FUN_006fd300((int)pvVar2);
              piVar9 = piVar5;
            }
          }
        }
      }
      else {
        pvVar6 = *(void **)(iStack_38 + 4);
      }
      uVar7 = FUN_006fd5d0(pvVar6,piVar5,uStack_5c,uStack_58);
      if ((char)uVar7 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar1 = *piStack_44;
      pvVar2 = *(void **)(iVar1 + iVar10 * 4);
      piVar5 = piVar9;
      if (pvVar6 != pvVar2) {
        if (pvVar6 != (void *)0x0) {
          FUN_006e54c0((int)pvVar6);
          piVar5 = piVar9;
        }
        *(void **)(iVar1 + iVar10 * 4) = pvVar6;
        if (pvVar2 != (void *)0x0) {
          FUN_006fd300((int)pvVar2);
        }
      }
      FUN_006fd300((int)pvVar6);
      iVar10 = iVar10 + 1;
      pvVar6 = pvStack_4c;
      piVar9 = piVar5;
    } while (iVar10 < (int)local_48);
  }
  FUN_006ff3f0(piVar5);
  FUN_006fc1f0(piVar5);
  if (3 < uStack_58) {
    FUN_0093a780(piVar5,(uint *)&piStack_44,1,0);
    pvVar2 = *(void **)((int)pvVar6 + 0x124);
    piVar8 = (int *)((int)pvVar2 - *(int *)((int)pvVar6 + 0x120));
    if (piStack_44 < piVar8) {
      _Dst = (void *)(*(int *)((int)pvVar6 + 0x120) + (int)piStack_44);
      if (_Dst != pvVar2) {
        memmove(_Dst,pvVar2,1);
        *(int *)((int)pvVar6 + 0x124) = (int)_Dst + (*(int *)((int)pvVar6 + 0x124) - (int)pvVar2);
      }
    }
    else {
      piVar9 = piVar5;
      if (piVar8 < piStack_44) {
        FUN_0047bf30((int *)((int)pvVar6 + 0x120),(int)piStack_44 - (int)piVar8,0);
      }
    }
    iVar10 = *(int *)((int)pvVar6 + 0x120);
    FUN_0093a6c0(piVar9,iVar10,*(int *)((int)pvVar6 + 0x124) - iVar10);
  }
  (**(code **)(iRam00000006 + 0x24))();
  local_1c = 0xffffffff;
  uVar7 = (**(code **)(iRam00000006 + 8))();
  ExceptionList = pvStack_24;
  return CONCAT31((int3)((uint)uVar7 >> 8),(undefined1)local_14);
}
#undef uStack_5c
#undef uStack_58
#undef pvStack_4c
#undef local_48
#undef piStack_44
#undef aiStack_40
#undef iStack_38
#undef local_34
#undef pvStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// MatRefVec_resize @ 0x00712280 (SporeApp(V2).c:457431) [code_label, regvars]
void MatRefVec_resize(void *this, uint param_1)
{
  extern uint LAB_0120ff98();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff98;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)this + 4);
  uVar4 = (int)piVar2 - *(int *)this >> 2;
  if (uVar4 < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00710510(this,piVar2,(void *)(uVar3 - uVar4),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 4);
  ExceptionList = &local_c;
  piVar5 = (int *)SP_cMaterialInternal_5b12e0(piVar2,piVar2,piVar1);
  eastl_sp_vector_allocator_DoDestroyValues_5b0cd0(piVar5,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  ExceptionList = local_c;
  return;
}

// FUN_00712320 @ 0x00712320 (SporeApp(V2).c:457468)
void FUN_00712320(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x4c);
        FUN_0070f520(*(int **)(iVar3 + 0x24),*(int **)(iVar3 + 0x28));
        iVar2 = *(int *)(iVar3 + 0x24);
        if ((iVar2 != 0) && (iVar2 != *(int *)(iVar3 + 0x34))) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_007123a0 @ 0x007123a0 (SporeApp(V2).c:457499) [vcall_this]
undefined4 FUN_007123a0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00711d10(param_1);
  FUN_00711380((byte *)(param_1 + 0x1b8));
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 8);
    *(undefined4 *)(param_1 + 0x14) = 0;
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
  FUN_006fd7a0();
  iVar3 = 1;
  do {
    FUN_006ff680(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  iVar3 = 1;
  do {
    uVar2 = FUN_006fc6a0(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00712450 @ 0x00712450 (SporeApp(V2).c:457553) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00712450_ghidra(int *param_1)
{
  float *pfVar1;
  bool bVar2;
  void *this;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iStack_10;
  uint uStack_c;
  
  lVar9 = FUN_0093a3a0((uint *)(param_1 + 0x82));
  param_1[0x8a] = param_1[0x88];
  param_1[0x88] = param_1[0x88] + 1;
  param_1[0x89] = (int)((float)lVar9 * (float)param_1[0x87]);
  FUN_00777ae0(0x203,(int)(param_1 + 0x89),'\0');
  FUN_00777ae0(0x256,1,'\0');
  piVar4 = (int *)SP_Renderer();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  pfVar1 = (float *)(param_1 + 0x8b);
  *pfVar1 = (float)*piVar4;
  param_1[0x8c] = (int)(float)piVar4[1];
  if (*pfVar1 <= 0.0) {
    param_1[0x8d] = 0;
  }
  else {
    param_1[0x8d] = (int)(1.0 / *pfVar1);
  }
  if ((float)param_1[0x8c] <= 0.0) {
    param_1[0x8e] = 0;
  }
  else {
    param_1[0x8e] = (int)(1.0 / (float)param_1[0x8c]);
  }
  FUN_00777ae0(0x204,(int)pfVar1,'\0');
  iVar5 = param_1[0x92] - param_1[0x91] >> 2;
  uStack_c = 0;
  iStack_10 = 0;
  if (0 < iVar5) {
    do {
      iVar6 = *(int *)(param_1[0x91] + iStack_10 * 4);
      iVar8 = 0;
      iVar7 = *(int *)(iVar6 + 0x24) - *(int *)(iVar6 + 0x20) >> 2;
      bVar2 = false;
      if (0 < iVar7) {
        do {
          piVar4 = *(int **)(*(int *)(iVar6 + 0x20) + iVar8 * 4);
          if (piVar4 != (int *)0x0) {
            if ((*(byte *)(piVar4 + 1) & 1) == 0) {
              bVar2 = true;
            }
            else {
              SetRaster_606280(*(void **)(iVar6 + 4),iVar8,*piVar4);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
        if (bVar2) {
          if ((int)uStack_c < iStack_10) {
            iVar6 = param_1[0x91];
            iVar7 = *(int *)(iVar6 + iStack_10 * 4);
            iVar8 = *(int *)(iVar6 + uStack_c * 4);
            if (iVar7 != iVar8) {
              if (iVar7 != 0) {
                *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
              }
              *(int *)(iVar6 + uStack_c * 4) = iVar7;
              if ((iVar8 != 0) && (1 < *(int *)(iVar8 + 0x14))) {
                *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
              }
            }
          }
          uStack_c = uStack_c + 1;
        }
      }
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < iVar5);
  }
  MatRefVec_resize(param_1 + 0x91,uStack_c);
  this = DAT_015fd918;
  iVar5 = FUN_006a2660(DAT_015fd918,0x1a34e253);
  iVar6 = FUN_006a2660(this,0xe1408308);
  if ((-1 < iVar6) && (iVar6 < iVar5)) {
    iVar5 = iVar6;
  }
  if ((param_1[0x80] == iVar5) &&
     (((int *)param_1[3] == (int *)0x0 ||
      (cVar3 = (**(code **)(*(int *)param_1[3] + 0x28))(), cVar3 == '\0')))) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00712661. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00712670 @ 0x00712670 (SporeApp(V2).c:457656) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00712670(int *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  void *this;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = DAT_015fd918;
  iVar4 = FUN_006a2660(DAT_015fd918,0x1a34e253);
  iVar5 = FUN_006a2660(this,0xe1408308);
  if ((iVar5 < 0) || (iVar4 <= iVar5)) {
    param_1[0x80] = iVar4;
  }
  else {
    param_1[0x80] = iVar5;
  }
  if (param_1[0x60] != 0) {
    FUN_00711d10((int)param_1);
    FUN_006fd7b0();
  }
  local_c[0] = param_1[0x80];
  local_c[1] = 0x469a3f7;
  local_c[2] = DAT_01535f60;
  piVar6 = (int *)FUN_0067dcd0();
  iVar4 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6), local_c);
  if (iVar4 != 0) {
    cVar2 = (**(code **)(*param_1 + 0x80))((void *)(param_1), iVar4);
    cVar3 = (**(code **)(*param_1 + 0x78))((void *)(param_1), iVar4);
    if ((cVar3 == '\0') || (cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar7 = (**(code **)(*param_1 + 0x7c))((void *)(param_1), iVar4);
    if (((char)uVar7 != '\0') && (bVar1)) {
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  uVar8 = FUN_006bb1c0((LPCWSTR)
                       "Could not find a needed package.\n\nThe data directory is missing or corrupt."
                       ,0x3ec,1,(byte *)0x0);
  return uVar8 & 0xffffff00;
}
#undef local_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00712760 @ 0x00712760 (SporeApp(V2).c:457710) [code_label, regvars]
int * FUN_00712760(void *this, undefined4 *param_1)
{
  extern uint LAB_0120ffb8();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ffb8;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x28;
  local_4 = 0;
  FUN_007106d0(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_007127d0 @ 0x007127d0 (SporeApp(V2).c:457734)
undefined4 * FUN_007127d0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  FUN_00712760((void *)((int)this + 0x24),param_1 + 9);
  return this;
}

// FUN_00712820 @ 0x00712820 (SporeApp(V2).c:457752)
void FUN_00712820(int param_1)
{
  FUN_00712320(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00712850 @ 0x00712850 (SporeApp(V2).c:457765)
undefined4 * FUN_00712850(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  *(undefined4 *)((int)this + 0xc) = param_2[2];
  *(undefined4 *)((int)this + 0x10) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = param_2[4];
  *(undefined4 *)((int)this + 0x18) = param_2[5];
  *(undefined4 *)((int)this + 0x1c) = param_2[6];
  *(undefined4 *)((int)this + 0x20) = param_2[7];
  FUN_00712760((void *)((int)this + 0x24),param_2 + 8);
  return this;
}

// FUN_007128a0 @ 0x007128a0 (SporeApp(V2).c:457783) [code_label, regvars]
void * FUN_007128a0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x50,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_007127d0(this,param_1);
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00712920 @ 0x00712920 (SporeApp(V2).c:457807) [frame]
void FUN_00712920(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_007128a0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_0070e730(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x4c) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[0x13];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_007129e0 @ 0x007129e0 (SporeApp(V2).c:457854) [code_label, frame, regvars]
int FUN_007129e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0120ffe3();
  uint uVar1;
  uint *puVar2;
#define local_ac GHIDRA_FARR(uint, [3], 0xac)
#define local_a0 GHIDRA_FARR(undefined1, [20], 0xa0)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_68 GHIDRA_FARR(int, [4], 0x68)
#define local_58 GHIDRA_FARR(undefined1, [36], 0x58)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ffe3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0070f690(this,local_ac,param_1);
  uVar1 = local_ac[0];
  if (local_ac[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_80 = local_68;
    local_78 = local_58;
    local_88 = 0xffffffff;
    local_84 = 0;
    local_a0[0] = 0;
    local_8c = 1;
    local_4 = 0;
    local_7c = local_80;
    local_70 = local_80;
    puVar2 = FUN_00712850(local_58,param_1,(undefined4 *)local_a0);
    local_ac[0] = local_ac[0] & 0xffffff00;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00712920(this,local_ac,puVar2);
    uVar1 = local_ac[0];
    FUN_0070f520(local_34,local_30);
    if ((local_34 != (int *)0x0) && (local_34 != local_24)) {
      FUN_00f47380((int)local_34);
    }
    FUN_0070f520(local_80,local_7c);
    if ((local_80 != (int *)0x0) && (local_80 != local_70)) {
      FUN_00f47380((int)local_80);
    }
  }
  ExceptionList = local_c;
  return uVar1 + 4;
}
#undef local_ac
#undef local_a0
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_58
#undef local_34
#undef local_30
#undef local_24
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00712b20 @ 0x00712b20 (SporeApp(V2).c:457913)
void FUN_00712b20(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x24);
        FUN_006a85b0(*(int *)(iVar2 + 8),*(uint *)(iVar2 + 0xc));
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if (1 < *(uint *)(iVar2 + 0xc)) {
          FUN_00f47380(*(int *)(iVar2 + 8));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00712ba0 @ 0x00712ba0 (SporeApp(V2).c:457943) [ci_lift, code_label, regvars, stackref]
bool FUN_00712ba0_ghidra(int param_1)
{
  extern uint LAB_0120cf58();
  undefined4 stack0x00000004;
  char cVar1;
  char *pcVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pcVar2 = (char *)FUN_007129e0((void *)(param_1 + 0x174),(uint *)&stack0x00000004);
  cVar1 = *pcVar2;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 600));
  ExceptionList = local_c;
  return cVar1 != '\0';
}

// FUN_00712c20 @ 0x00712c20 (SporeApp(V2).c:457968) [code_label, regvars]
char * FUN_00712c20(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  char *pcVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pcVar1 = (char *)FUN_007129e0((void *)((int)this + 0x174),&param_1);
  if (*pcVar1 == '\0') {
    *(uint *)(pcVar1 + 0x18) = param_1;
    if (*(int *)(pcVar1 + 4) != *(int *)((int)this + 0x1b4)) {
      *(int *)(pcVar1 + 4) = *(int *)((int)this + 0x1b4);
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return pcVar1;
}

// FUN_00712cb0 @ 0x00712cb0 (SporeApp(V2).c:457997) [code_label, regvars]
void FUN_00712cb0(void *this, int param_1, uint *param_2, int param_3)
{
  extern uint LAB_0120cf58();
  char *pcVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  if (0 < param_1) {
    iVar2 = param_3 - (int)param_2;
    do {
      pcVar1 = (char *)FUN_007129e0((void *)((int)this + 0x174),param_2);
      if (*pcVar1 == '\0') {
        *(uint *)(pcVar1 + 0x18) = *param_2;
        if (*(int *)(pcVar1 + 4) != *(int *)((int)this + 0x1b4)) {
          *(int *)(pcVar1 + 4) = *(int *)((int)this + 0x1b4);
        }
      }
      *(char **)(iVar2 + (int)param_2) = pcVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00712e10 @ 0x00712e10 (SporeApp(V2).c:458035) [code_label, frame, regvars]
uint FUN_00712e10(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210018();
  undefined4 *puVar1;
  uint uVar2;
  uint **ppuVar3;
  undefined1 *puVar4;
  uint *puVar5;
  LPCRITICAL_SECTION this_00;
  uint uVar6;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01210018;
  local_14 = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_14;
  local_2c = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_30 = (void *)((int)this + 0x194);
  local_c = 0;
  sym_1_find_082850(local_30,&local_20,&param_1);
  if (local_20 == *(uint **)(*(int *)((int)this + 0x198) + *(int *)((int)this + 0x19c) * 4)) {
    do {
      uVar6 = *(uint *)((int)this + 0x240);
      *(uint *)((int)this + 0x240) = uVar6 + 1;
      uVar2 = *(uint *)((int)this + 0x17c);
      puVar1 = (undefined4 *)(*(int *)((int)this + 0x178) + (uVar6 % uVar2) * 4);
      for (puVar5 = (uint *)*puVar1; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[0x13]) {
        if (uVar6 == *puVar5) {
          local_28 = puVar5;
          local_24 = puVar1;
          ppuVar3 = &local_28;
          goto LAB_00712edc;
        }
      }
      local_1c = (int *)(*(int *)((int)this + 0x178) + uVar2 * 4);
      local_20 = (uint *)*local_1c;
      ppuVar3 = &local_20;
LAB_00712edc: ;
    } while (*ppuVar3 != *(uint **)(*(int *)((int)this + 0x178) + uVar2 * 4));
    local_34 = uVar6;
    puVar4 = (undefined1 *)FUN_007129e0((void *)((int)this + 0x174),&local_34);
    *(undefined4 *)(puVar4 + 0x1c) = param_2;
    *puVar4 = 1;
    *(uint *)(puVar4 + 4) = param_1;
    *(uint *)(puVar4 + 0x18) = uVar6;
    puVar5 = (uint *)FUN_0070f9d0(local_30,&param_1);
    *puVar5 = uVar6;
    this_00 = local_2c;
  }
  else {
    uVar6 = local_20[1];
  }
  local_c = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_14;
  return uVar6;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00712f50 @ 0x00712f50 (SporeApp(V2).c:458106) [code_label, regvars]
void FUN_00712f50(void *this, byte *param_1, int param_2, int param_3, uint param_4, int *param_5)
{
  extern uint LAB_01210040();
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210040;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pbVar4 = (byte *)FUN_007129e0((void *)((int)this + 0x174),(uint *)&param_1);
  FUN_00711380(pbVar4);
  uVar3 = param_4;
  iVar5 = 0;
  *pbVar4 = (byte)param_2;
  pbVar2 = pbVar4;
  if (0 < param_2) {
    do {
      *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_3 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 4;
    } while (iVar5 < param_2);
  }
  *(byte **)(pbVar4 + 0x18) = param_1;
  FUN_00711220(pbVar4 + 0x20,param_4);
  FUN_006f43e0(param_5,param_5 + uVar3,*(int **)(pbVar4 + 0x20));
  *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
  piVar1 = *(int **)((int)this + 0x248);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  param_1 = pbVar4;
  if (piVar1 < *(int **)((int)this + 0x24c)) {
    *(int **)((int)this + 0x248) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)pbVar4;
      *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
    }
  }
  else {
    FUN_007103e0((void *)((int)this + 0x244),piVar1,(int *)&param_1);
  }
  if ((param_1 != (byte *)0x0) && (1 < *(int *)(param_1 + 0x14))) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00713070 @ 0x00713070 (SporeApp(V2).c:458171) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01535f64
#define DAT_01535f64 (*(undefined4 *)GIMG(0x1535f64))
uint FUN_00713070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_01210081();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined **ppuVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  LONG LVar9;
  uint uVar10;
  LPCRITICAL_SECTION unaff_EBX;
  int unaff_EBP;
  int iVar11;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
  int *piVar12;
#define pvStack_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(undefined **, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210081;
  pvStack_c = ExceptionList;
  local_80 = (void *)((int)this + 600);
  uStack_ac = 0x7130a9;
  ExceptionList = &pvStack_c;
  local_7c = this;
  FUN_009221b0(local_80,(uint *)&DAT_0140c860);
  piVar6 = *(int **)((int)this + 0x204);
  local_4 = 0;
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x204) = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  local_5c = *(int *)((int)this + 0x200);
  local_68 = local_5c >> 0x1f;
  local_58 = 0x2f4e681b;
  local_54 = DAT_01535f64;
  local_90 = (undefined **)0x0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  piVar6 = (int *)FUN_0067dcd0();
  ppuVar4 = local_90;
  if (local_90 != (undefined **)0x0) {
    local_90 = (undefined **)0x0;
    (**(code **)(*ppuVar4 + 4))((void *)(ppuVar4));
  }
  piVar12 = (int *)0x0;
  uStack_ac = 0;
  cVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &local_5c,&local_90,0,param_1);
  if (cVar5 != '\0') {
    if (piVar12 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0x2f4e681b);
    }
    piVar1 = *(int **)((int)this + 0x204);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x204) = piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)((int)this + 0x204) == 0) {
    iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  else {
    local_68 = *(int *)((int)this + 0x200);
    local_80 = (void *)(local_68 >> 0x1f);
    uStack_64 = 0x469a3f7;
    uStack_60 = DAT_01535f60;
    GHIDRA_PART(uchar, iStack_1c, 0) = 2;
    cVar5 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_68,&stack0xffffff5c,1,6,1,0);
    if (cVar5 == '\0') {
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    else {
      piVar6 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
      piStack_8c = piVar6;
      FUN_0093a780(piVar6,(uint *)&local_7c,1,0);
      if (local_7c == (void *)0x0) {
        local_90 = (undefined **)0x0;
        piStack_78 = (int *)FUN_0067dd60();
        FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
        while (unaff_EBP != -1) {
          pbVar7 = (byte *)FUN_007129e0((void *)((int)this + 0x174),(uint *)&stack0xffffff64);
          *(int *)(pbVar7 + 0x18) = unaff_EBP;
          FUN_0093a6c0(piVar6,pbVar7,1);
          FUN_0093a6c0(piVar6,(int)&uStack_ac + 3,1);
          FUN_00711220(pbVar7 + 0x20,uStack_ac >> 0x18);
          uVar10 = uStack_ac >> 0x18;
          iVar11 = 0;
          if (uVar10 != 0) {
            do {
              FUN_0093a780(piVar6,&uStack_84,1,0);
              FUN_0093a780(piVar6,&uStack_88,1,0);
              iVar2 = *(int *)(pbVar7 + 0x20);
              iVar8 = (**(code **)(*piStack_78 + 0x20))((void *)(piStack_78), uStack_84,uStack_88,0);
              FUN_00576650((void *)(iVar2 + iVar11 * 4),iVar8);
              iVar11 = iVar11 + 1;
              piVar6 = piStack_8c;
            } while (iVar11 < (int)uVar10);
          }
          iVar11 = 0;
          pbVar3 = pbVar7;
          if (*pbVar7 != 0) {
            do {
              local_5c = 0;
              local_58 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              local_54 = 0;
              _eh_vector_constructor_iterator_(&uStack_44,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
              uStack_44 = 0;
              uStack_40 = 1;
              GHIDRA_PART(uchar, iStack_1c, 0) = 3;
              FUN_011e28e0(*(void **)(*(int *)((int)pvStack_94 + 0x204) + 0x18),local_90,&local_5c);
              if (local_5c == 0x2000b) {
                *(undefined4 *)(pbVar3 + 4) = local_58;
              }
              local_90 = (undefined **)((int)local_90 + 1);
              GHIDRA_PART(uchar, iStack_1c, 0) = 2;
              _eh_vector_destructor_iterator_(&uStack_44,8,4,sys_gui);
              iVar11 = iVar11 + 1;
              pbVar3 = pbVar3 + 4;
            } while (iVar11 < (int)(uint)*pbVar7);
          }
          if (*(int *)(pbVar7 + 0x20) != *(int *)(pbVar7 + 0x24)) {
            *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
            piVar1 = *(int **)((int)pvStack_94 + 0x248);
            GHIDRA_PART(uchar, iStack_1c, 0) = 4;
            if (piVar1 < *(int **)((int)pvStack_94 + 0x24c)) {
              *(int **)((int)pvStack_94 + 0x248) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)pbVar7;
                *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
              }
            }
            else {
              FUN_007103e0((void *)((int)pvStack_94 + 0x244),piVar1,(int *)&stack0xffffff60);
            }
            GHIDRA_PART(uchar, iStack_1c, 0) = 2;
            if ((pbVar7 != (byte *)0x0) && (1 < *(int *)(pbVar7 + 0x14))) {
              *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + -1;
            }
          }
          FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
          this = pvStack_94;
        }
        (**(code **)(_DAT_00000000 + 0x24))();
        iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
        iStack_1c = 0xffffffff;
        LVar9 = FUN_00922270(unaff_EBX);
        ExceptionList = pvStack_24;
        return CONCAT31((int3)((uint)LVar9 >> 8),1);
      }
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
  }
  iStack_1c = 0xffffffff;
  uVar10 = FUN_00922270(unaff_EBX);
  ExceptionList = pvStack_24;
  return uVar10 & 0xffffff00;
}
#undef uStack_ac
#undef pvStack_94
#undef local_90
#undef piStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef piStack_78
#undef local_68
#undef uStack_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef pvStack_24
#undef iStack_1c
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01535f64
#define DAT_01535f64 (*(int *)GIMG(0x1535f64))

// FUN_00713530 @ 0x00713530 (SporeApp(V2).c:458378)
void FUN_00713530(int param_1)
{
  FUN_00712b20(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00713560 @ 0x00713560 (SporeApp(V2).c:458391) [code_label, regvars]
void FUN_00713560(int param_1)
{
  extern uint LAB_012100ff();
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012100ff;
  local_c = ExceptionList;
  local_4 = 8;
  ExceptionList = &local_c;
  FUN_007112c0(*(int *)(param_1 + 0x140),*(uint *)(param_1 + 0x144));
  *(undefined4 *)(param_1 + 0x148) = 0;
  if (1 < *(uint *)(param_1 + 0x144)) {
    FUN_00f47380(*(int *)(param_1 + 0x140));
  }
  iVar2 = *(int *)(param_1 + 0x110);
  if ((1 < *(int *)(param_1 + 0x118) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_0070ff50(*(int *)(param_1 + 0xf4),*(uint *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (1 < *(uint *)(param_1 + 0xf8)) {
    FUN_00f47380(*(int *)(param_1 + 0xf4));
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_0070f390((int *)(param_1 + 0xdc));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  FUN_0070fd00(*(int *)(param_1 + 0xc0),*(uint *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 200) = 0;
  if (1 < *(uint *)(param_1 + 0xc4)) {
    FUN_00f47380(*(int *)(param_1 + 0xc0));
  }
  FUN_00712b20(*(int *)(param_1 + 0xa0),*(uint *)(param_1 + 0xa4));
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (1 < *(uint *)(param_1 + 0xa4)) {
    FUN_00f47380(*(int *)(param_1 + 0xa0));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_0070f320((int *)(param_1 + 0x88));
  FUN_006a85b0(*(int *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70));
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (1 < *(uint *)(param_1 + 0x70)) {
    FUN_00f47380(*(int *)(param_1 + 0x6c));
  }
  FUN_006a85b0(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (1 < *(uint *)(param_1 + 0x50)) {
    FUN_00f47380(*(int *)(param_1 + 0x4c));
  }
  FUN_006a85b0(*(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (1 < *(uint *)(param_1 + 0x30)) {
    FUN_00f47380(*(int *)(param_1 + 0x2c));
  }
  FUN_006a85b0(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (1 < *(uint *)(param_1 + 0x10)) {
    FUN_00f47380(*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = local_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return;
}

// FUN_00713780 @ 0x00713780 (SporeApp(V2).c:458479) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00713780_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121017f();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121017f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  local_4 = 8;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x96));
  eastl_sp_vector_allocator_DoDestroyValues_5b0cd0((int *)param_1[0x91],(int *)param_1[0x92]);
  iVar1 = param_1[0x91];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  if ((int *)param_1[0x81] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x81] + 4))();
  }
  FUN_0070f520((int *)param_1[0x76],(int *)param_1[0x77]);
  iVar1 = param_1[0x76];
  if ((iVar1 != 0) && (iVar1 != param_1[0x7a])) {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[0x66],param_1[0x67]);
  param_1[0x68] = 0;
  if (1 < (uint)param_1[0x67]) {
    FUN_00f47380(param_1[0x66]);
  }
  FUN_00712320(param_1[0x5e],param_1[0x5f]);
  param_1[0x60] = 0;
  if (1 < (uint)param_1[0x5f]) {
    FUN_00f47380(param_1[0x5e]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00713560((int)(param_1 + 4));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007138f0 @ 0x007138f0 (SporeApp(V2).c:458532)
void FUN_007138f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x40000000;
  param_1[4] = 1;
  param_1[3] = &DAT_0154df28;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xc] = 1;
  param_1[0xb] = &DAT_0154df28;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x29] = 1;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x33] = 0x3f800000;
  param_1[0x34] = 0x40000000;
  param_1[0x31] = 1;
  param_1[0x30] = &DAT_0154df28;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x40000000;
  param_1[0x3e] = 1;
  param_1[0x3d] = &DAT_0154df28;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x40000000;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x51] = 1;
  param_1[0x50] = &DAT_0154df28;
  return;
}

// FUN_00713a80 @ 0x00713a80 (SporeApp(V2).c:458599) [code_label, partial_var, regvars]
undefined4 * FUN_00713a80(undefined4 *param_1)
{
  extern uint LAB_0121017f();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121017f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  param_1[3] = 0;
  local_4 = 2;
  uStack_3 = 0;
  FUN_007138f0(param_1 + 4);
  param_1[0x61] = 0x3f800000;
  param_1[0x62] = 0x40000000;
  param_1[0x5f] = 1;
  param_1[0x5e] = &DAT_0154df28;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x69] = 0x3f800000;
  param_1[0x6a] = 0x40000000;
  param_1[0x67] = 1;
  param_1[0x66] = &DAT_0154df28;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  puVar1 = param_1 + 0x7c;
  param_1[0x74] = 0xffffffff;
  param_1[0x75] = 0;
  param_1[0x7a] = puVar1;
  param_1[0x77] = puVar1;
  param_1[0x76] = puVar1;
  param_1[0x78] = param_1 + 0x80;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x73] = 1;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  local_4 = 7;
  FUN_0093a560(param_1 + 0x82,5,'\0');
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0x200;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  local_4 = CONCAT31(uStack_3,8);
  sym_0Mutex(param_1 + 0x96,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// FUN_00713c20 @ 0x00713c20 (SporeApp(V2).c:458665)
undefined4 * FUN_00713c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00713780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00713c40 @ 0x00713c40 (SporeApp(V2).c:458677) [code_label, regvars]
undefined4 * FUN_00713c40(void)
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
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x288,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00713a80(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00713cb0 @ 0x00713cb0 (SporeApp(V2).c:458702) [ci_lift, frame, reloc_const, vcall_this_explicit, vcall_unknown_this]
undefined4 FUN_00713cb0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = D3DXGetVertexShaderProfile(DAT_016f89d0);
  pcVar1 = 
  "float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
  ;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
                            ,pcVar5 + -((int)GIMG(0x140cad8)),0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    uVar2 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a218);
    iVar3 = (**(code **)(iVar3 + 0x16c))(DAT_016f89d0,uVar2);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  uVar2 = D3DXGetPixelShaderProfile(DAT_016f89d0);
  pcVar1 = "struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}";
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}"
                            ,pcVar5 + -((int)GIMG(0x140ca80)),0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    piVar4 = (int *)(**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a21c);
    iVar3 = (**(code **)(iVar3 + 0x1a8))(DAT_016f89d0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00713e20 @ 0x00713e20 (SporeApp(V2).c:458764) [vcall_this]
void FUN_00713e20(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd70();
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1,param_2,param_3);
  return;
}

// FUN_00713f20 @ 0x00713f20 (SporeApp(V2).c:458778) [code_label, reloc_const]
#undef _DAT_0162a2fc
#define _DAT_0162a2fc (*(undefined4 *)GIMG(0x162a2fc))
void FUN_00713f20(void)
{
  extern uint LAB_00713e40();
  int iVar1;
  
  iVar1 = FUN_011fa000(0x7ffffffe);
  if (iVar1 == 0) {
    iVar1 = FUN_00713cb0();
    if (iVar1 != 0) {
      FUN_011f4440((undefined4 *)&DAT_0162a2e8,0x7ffffffe,0,0,0,0x101,0x200,0x100,0x200);
      FUN_011f44f0(((int)GIMG(0x162a2e8)));
      _DAT_0162a2fc = &LAB_00713e40;
      FUN_00435480((DWORD *)&DAT_0162a3a0);
      return;
    }
  }
  return;
}
#undef _DAT_0162a2fc

// FUN_00713f90 @ 0x00713f90 (SporeApp(V2).c:458799) [ci_lift, unknown_ret]
undefined4 FUN_00713f90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140cca4;
  param_1[1] = &PTR_LAB_0140cca0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00713fd0 @ 0x00713fd0 (SporeApp(V2).c:458814) [code_label, regvars]
void FUN_00713fd0(undefined4 *param_1)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140cca4;
  param_1[1] = &PTR_LAB_0140cca0;
  local_4 = 1;
  FUN_00a23920(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_00714030 @ 0x00714030 (SporeApp(V2).c:458836)
undefined4 * FUN_00714030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00713fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00714050 @ 0x00714050 (SporeApp(V2).c:458848) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_00714050_ghidra(void *this, int *param_1)
{
  extern uint LAB_012142b8();
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((int *)*piVar3 == param_1) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  ExceptionList = &local_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  FUN_007a6ac0((undefined4 *)((int)this + 0xc),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007140e0 @ 0x007140e0 (SporeApp(V2).c:458890)
void FUN_007140e0(int param_1, void *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *local_c;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_8 = 0;
  if (0 < iVar7) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_8 * 4);
      if ((*(short *)(iVar2 + 4) == 0x20d) && (iVar8 = 0, 0 < *(int *)(iVar2 + 0xc))) {
        local_c = (int *)(iVar2 + 0x14);
        do {
          iVar3 = *local_c;
          if ((iVar3 != 0) &&
             ((param_3 == (undefined *)0x0 || (cVar6 = (*(code *)param_3)(iVar3), cVar6 != '\0'))))
          {
            FUN_00711170(param_2);
            iVar4 = *(int *)((int)param_2 + 4);
            iVar5 = *(int *)(iVar4 + -4);
            if (iVar3 != iVar5) {
              LOCK();
              *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
              UNLOCK();
              *(int *)(iVar4 + -4) = iVar3;
              if (iVar5 != 0) {
                piVar1 = (int *)(iVar5 + 8);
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
          }
          local_c = local_c + 4;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar2 + 0xc));
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar7);
  }
  return;
}

// FUN_007141e0 @ 0x007141e0 (SporeApp(V2).c:458958) [vcall_this]
void FUN_007141e0(int param_1, void *param_2, undefined *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xb8);
  if (piVar3 != *(int **)(param_1 + 0xbc)) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0067dd70();
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), iVar1,param_2,param_3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0xbc));
  }
  piVar3 = *(int **)(param_1 + 0xf4);
  if (piVar3 != *(int **)(param_1 + 0xf8)) {
    do {
      if (*piVar3 != 0) {
        FUN_007140e0(*piVar3,param_2,param_3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0xf8));
  }
  return;
}

// FUN_00714260 @ 0x00714260 (SporeApp(V2).c:458990) [vcall_this]
void FUN_00714260(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    do {
      piVar1 = (int *)FUN_0067dd70();
      iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), *(undefined4 *)(param_1 + iVar4 * 4));
      piVar1 = *(int **)(iVar2 + 0x1c);
      if (piVar1 != (int *)0x0) {
        if (*param_3 == 0) {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3[1] = &PTR_FUN_013ef094;
            puVar3[2] = 0;
            *puVar3 = &PTR_FUN_0140cca4;
            puVar3[1] = &PTR_LAB_0140cca0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
          }
          *param_3 = (int)puVar3;
          (**(code **)*puVar3)((void *)(puVar3));
        }
        FUN_00714050((void *)*param_3,piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}

// FUN_00714310 @ 0x00714310 (SporeApp(V2).c:459032) [frame]
void FUN_00714310(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_1,0,0);
  *(ulong *)((int)this + 0x14c) = local_c[0];
  return;
}
#undef local_c

// FUN_00714350 @ 0x00714350 (SporeApp(V2).c:459047) [frame, vcall_this]
void FUN_00714350(void *this, undefined4 param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_2,0,0);
  (**(code **)(*(int *)this + 0x48))((void *)(this), param_1,local_c[0]);
  return;
}
#undef local_c

// FUN_007143a0 @ 0x007143a0 (SporeApp(V2).c:459062) [ci_lift, regvars, vcall_this]
void FUN_007143a0_ghidra(void *this, int param_1)
{
  undefined4 unaff_retaddr;
  
  if (*(int *)((int)this + 0x158) < 0) {
    (**(code **)(*(int *)this + 0x4c))((void *)(this), 0);
    *(undefined4 *)((int)this + 0x154) = unaff_retaddr;
    return;
  }
  *(int *)((int)this + 0x154) = param_1;
  return;
}

// FUN_007144b0 @ 0x007144b0 (SporeApp(V2).c:459078)
void FUN_007144b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
  }
  return;
}

// RcMELess @ 0x007144f0 (SporeApp(V2).c:459094) [code_label]
uint RcMELess(void *this, int param_1, int param_2)
{
  extern uint LAB_0071454c();
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (uint *)(**(int **)this + param_1 * 0x18);
  iVar4 = 0;
  iVar5 = (**(int **)this + param_2 * 0x18) - (int)puVar1;
  puVar3 = puVar1;
  do {
    uVar2 = *(uint *)(iVar5 + (int)puVar3);
    if (*puVar3 < uVar2) goto LAB_0071454c;
    if (*puVar3 != uVar2) return (uint)puVar3 & 0xffffff00;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 4);
  iVar4 = 0;
  puVar3 = puVar1 + 4;
  do {
    uVar2 = *(uint *)((int)puVar3 + iVar5);
    if (*puVar3 < uVar2) {
LAB_0071454c: ;
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
    if (*puVar3 != uVar2) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 2);
  return (uint)puVar3 & 0xffffff00;
}

// FUN_007145b0 @ 0x007145b0 (SporeApp(V2).c:459132)
void FUN_007145b0(void *this, int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_2[4];
  uVar3 = param_2[8];
  uVar4 = param_2[0xc];
  iVar5 = *(int *)((int)this + 0x10c);
  iVar6 = param_1 * 0x30;
  *(undefined4 *)(iVar5 + iVar6) = *param_2;
  *(undefined4 *)(iVar5 + 4 + iVar6) = uVar2;
  *(undefined4 *)(iVar5 + 8 + iVar6) = uVar3;
  *(undefined4 *)(iVar5 + iVar6 + 0xc) = uVar4;
  iVar5 = *(int *)((int)this + 0x10c);
  uVar2 = param_2[5];
  uVar3 = param_2[9];
  uVar4 = param_2[0xd];
  *(undefined4 *)(iVar6 + 0x10 + iVar5) = param_2[1];
  *(undefined4 *)(iVar6 + 0x14 + iVar5) = uVar2;
  iVar5 = iVar6 + 0x10 + iVar5;
  *(undefined4 *)(iVar5 + 8) = uVar3;
  *(undefined4 *)(iVar5 + 0xc) = uVar4;
  uVar2 = param_2[6];
  uVar3 = param_2[10];
  uVar4 = param_2[0xe];
  puVar1 = (undefined4 *)(iVar6 + 0x20 + *(int *)((int)this + 0x10c));
  *puVar1 = param_2[2];
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  return;
}

// FUN_007146c0 @ 0x007146c0 (SporeApp(V2).c:459173) [code_label, frame, regvars]
void FUN_007146c0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0121025c();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121025c;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xbc);
  local_4 = 2;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x80),0x14,2,FUN_004e1bf0);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x30),0x14,4,FUN_004e1bf0);
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00714780 @ 0x00714780 (SporeApp(V2).c:459211) [ci_lift, regvars, stackref]
void FUN_00714780_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      for (piVar5 = piVar3; piVar5 != param_1; piVar5 = piVar5 + -1) {
        iVar2 = piVar5[-1];
        uVar4 = RcMELess(&stack0x0000000c,iVar1,iVar2);
        if ((char)uVar4 == '\0') break;
        *piVar5 = iVar2;
      }
      *piVar5 = iVar1;
    }
  }
  return;
}

// FUN_007147e0 @ 0x007147e0 (SporeApp(V2).c:459238) [ci_lift, regvars, stackref]
void FUN_007147e0_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    uVar3 = RcMELess(&stack0x0000000c,iVar1,param_1[-1]);
    piVar6 = param_1;
    if ((char)uVar3 != '\0') {
      iVar4 = param_1[-1];
      piVar5 = param_1;
      piVar2 = param_1 + -1;
      do {
        piVar6 = piVar2;
        *piVar5 = iVar4;
        iVar4 = piVar6[-1];
        uVar3 = RcMELess(&stack0x0000000c,iVar1,iVar4);
        piVar5 = piVar6;
        piVar2 = piVar6 + -1;
      } while ((char)uVar3 != '\0');
    }
    *piVar6 = iVar1;
  }
  return;
}

// FUN_00714850 @ 0x00714850 (SporeApp(V2).c:459272)
void FUN_00714850(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xc;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xc; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00714880 @ 0x00714880 (SporeApp(V2).c:459295) [ci_lift, regvars, stackref]
int * FUN_00714880_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  uVar4 = RcMELess(&stack0x00000010,iVar2,iVar1);
  if ((char)uVar4 == '\0') {
    iVar3 = *param_3;
    uVar4 = RcMELess(&stack0x00000010,iVar2,iVar3);
    if ((char)uVar4 == '\0') {
      uVar4 = RcMELess(&stack0x00000010,iVar1,iVar3);
      if ((char)uVar4 == '\0') {
        param_3 = param_2;
      }
      return param_3;
    }
  }
  else {
    iVar3 = *param_3;
    uVar4 = RcMELess(&stack0x00000010,iVar1,iVar3);
    if ((char)uVar4 != '\0') {
      return param_2;
    }
    uVar4 = RcMELess(&stack0x00000010,iVar2,iVar3);
    if ((char)uVar4 != '\0') {
      return param_3;
    }
  }
  return param_1;
}

// FUN_00714910 @ 0x00714910 (SporeApp(V2).c:459333)
void FUN_00714910(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
    }
    param_1 = param_1 + 6;
  }
  return;
}

// FUN_00714960 @ 0x00714960 (SporeApp(V2).c:459352)
int FUN_00714960(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007146c0(param_1);
    param_1 = param_1 + 0xd0;
    param_3 = param_3 + 0xd0;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007149a0 @ 0x007149a0 (SporeApp(V2).c:459368) [ci_lift, unknown_ret]
undefined4 FUN_007149a0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 6;
    puVar1 = param_1 + 6;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00714a20 @ 0x00714a20 (SporeApp(V2).c:459403)
int FUN_00714a20(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[0xf];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[10];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00714ab0 @ 0x00714ab0 (SporeApp(V2).c:459436) [ci_lift, regvars, stackref]
void FUN_00714ab0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  undefined4 stack0x00000014;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar3 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar3 * 4);
    uVar2 = RcMELess(&stack0x00000014,iVar1,param_4);
    if ((char)uVar2 == '\0') break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar3;
  } while (param_2 < iVar3);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// DoDestroyValues_c39f80 @ 0x00714b10 (SporeApp(V2).c:459461) [vcall_this]
void DoDestroyValues_c39f80(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))((void *)(*(int *)(param_1 + 0x1c)));
    }
  }
  return;
}

// FUN_00714b40 @ 0x00714b40 (SporeApp(V2).c:459474)
void FUN_00714b40(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    iVar1 = param_1[0xf];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[10];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00714bc0 @ 0x00714bc0 (SporeApp(V2).c:459502)
void FUN_00714bc0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
      }
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00714c00 @ 0x00714c00 (SporeApp(V2).c:459523) [ci_lift]
void FUN_00714c00_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar3 = iVar1 + 2;
    if (param_3 <= iVar3) break;
    uVar2 = RcMELess(&param_6,*(int *)(param_1 + iVar3 * 4),*(int *)(param_1 + -4 + iVar3 * 4));
    if ((char)uVar2 != '\0') {
      iVar3 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    param_4 = iVar3;
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
    param_4 = iVar1 + 1;
  }
  FUN_00714ab0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_00714c70 @ 0x00714c70 (SporeApp(V2).c:459552)
int FUN_00714c70(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 10;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00714cd0 @ 0x00714cd0 (SporeApp(V2).c:459577)
void FUN_00714cd0(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    for (puVar4 = *(undefined4 **)this; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar5 = puVar5 + 1;
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar3 + (*(int *)((int)this + 4) - iVar2 >> 2);
    *(undefined4 **)((int)this + 8) = puVar3 + param_1;
  }
  return;
}

// FUN_00714d70 @ 0x00714d70 (SporeApp(V2).c:459615) [code_label, frame, regvars]
void FUN_00714d70(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0xd0) {
    FUN_007146c0(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00714de0 @ 0x00714de0 (SporeApp(V2).c:459645)
void FUN_00714de0(int *param_1)
{
  int iVar1;
  
  FUN_00714b40((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00714e10 @ 0x00714e10 (SporeApp(V2).c:459660) [code_label, partial_var, regvars]
undefined4 * FUN_00714e10(undefined4 *param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0121025c();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121025c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_4 = 1;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0xc,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  local_4 = CONCAT31(uStack_3,2);
  _eh_vector_constructor_iterator_
            (param_1 + 0x20,0x14,2,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00714ec0 @ 0x00714ec0 (SporeApp(V2).c:459697) [ci_lift, unknown_ret]
undefined4 FUN_00714ec0_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  if (param_2 != param_3) {
    iVar2 = param_2 - (int)puVar1;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      }
      puVar1 = puVar1 + 1;
    } while (iVar2 + (int)puVar1 != param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00714f20 @ 0x00714f20 (SporeApp(V2).c:459723)
void FUN_00714f20(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 10) {
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00714f70 @ 0x00714f70 (SporeApp(V2).c:459743)
void FUN_00714f70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xc;
    param_3 = param_3 + -0xc;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00714fa0 @ 0x00714fa0 (SporeApp(V2).c:459766) [ci_lift, regvars, stackref]
int * FUN_00714fa0_ghidra(int *param_1, int *param_2, int param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  char cVar2;
  uint uVar3;
  
  while( true ) {
    while( true ) {
      iVar1 = *param_1;
      uVar3 = RcMELess(&stack0x00000010,iVar1,param_3);
      if ((char)uVar3 == '\0') break;
      param_1 = param_1 + 1;
    }
    uVar3 = RcMELess(&stack0x00000010,param_3,param_2[-1]);
    cVar2 = (char)uVar3;
    while (param_2 = param_2 + -1, cVar2 != '\0') {
      uVar3 = RcMELess(&stack0x00000010,param_3,param_2[-1]);
      cVar2 = (char)uVar3;
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00715010 @ 0x00715010 (SporeApp(V2).c:459796)
void * FUN_00715010(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  void *pvVar1;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if (*(int *)(*param_6 + *param_3 * 4) < *(int *)(*param_6 + *param_1 * 4)) {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    else {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar1 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar1 = memcpy((void *)((int)pvVar1 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar1 + ((int)param_4 - (int)param_3 >> 2) * 4);
}

// FUN_00715090 @ 0x00715090 (SporeApp(V2).c:459821)
void FUN_00715090(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00714c00(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_007150d0 @ 0x007150d0 (SporeApp(V2).c:459842)
void FUN_007150d0(int *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00714c00((int)param_1,0,iVar2 + -1,0,iVar1,param_3);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00715120 @ 0x00715120 (SporeApp(V2).c:459865)
int * FUN_00715120(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x14;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x14) < uVar3) {
      puVar6 = FUN_00774980(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 5;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 5;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x14;
    if (uVar4 < uVar3) {
      EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,puVar6 + uVar4 * 5,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_008f05f0(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
      return this;
    }
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
  }
  return this;
}

// FUN_00715250 @ 0x00715250 (SporeApp(V2).c:459910)
int * FUN_00715250(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = *(undefined4 **)this;
    puVar3 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar3 - (int)puVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar2 >> 2) < uVar7) {
      iVar5 = FUN_00714ec0(uVar7,(int)puVar1,(int)puVar3);
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int *)this = iVar5;
      *(uint *)((int)this + 8) = iVar5 + uVar7 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar2 >> 2;
    if (uVar6 < uVar7) {
      FUN_00bc4030(puVar1,puVar1 + uVar6,puVar2);
      FUN_007eb060(*param_1 + ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 2) * 4,
                   param_1[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    FUN_00bc4030(puVar1,puVar3,puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_00715320 @ 0x00715320 (SporeApp(V2).c:459953)
void FUN_00715320(int *param_1)
{
  int iVar1;
  
  FUN_00714f20((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00715350 @ 0x00715350 (SporeApp(V2).c:459968) [ci_lift, unknown_ret]
undefined4 FUN_00715350_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007153ed;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_007153ed: ;
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00715470 @ 0x00715470 (SporeApp(V2).c:460044) [frame]
void FUN_00715470(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x30,"Graphics",0);
    }
    pvVar5 = (void *)FUN_007149a0(*(undefined4 **)this,param_1,puVar4);
    FUN_0042f0a0(pvVar5,uVar3,param_3);
    uVar6 = FUN_007149a0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar3 * 0x30 + (int)pvVar5));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0xc;
  }
  else if (param_2 != 0) {
    FUN_0042cbf0(local_30,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    if (uVar3 < uVar7) {
      FUN_0042f020(&param_3,puVar4 + uVar3 * -0xc,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x30;
      FUN_00714f70(param_1,puVar4 + uVar3 * -0xc,puVar4);
      FUN_00714850(puVar2,puVar2 + uVar3 * 0xc,local_30);
      return;
    }
    FUN_0042f0a0(puVar4,uVar3 - uVar7,local_30);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar7) * 0x30;
    FUN_0042f020(&param_1,param_1,puVar4,*(void **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x30;
    FUN_00714850(puVar2,puVar4,local_30);
    return;
  }
  return;
}
#undef local_30

// FUN_00715630 @ 0x00715630 (SporeApp(V2).c:460110) [frame]
void FUN_00715630(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = param_3;
  puVar3 = param_1;
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    puVar6 = (undefined4 *)((int)param_3 - (int)param_2 >> 3);
    if (puVar6 <= (undefined4 *)(*(int *)((int)this + 8) - iVar2 >> 3)) {
      puVar1 = *(undefined4 **)((int)this + 4);
      param_1 = (undefined4 *)(iVar2 - (int)param_1 >> 3);
      if (puVar6 < param_1) {
        param_1 = (undefined4 *)((int)puVar6 * 8);
        FUN_00479c00(&local_8,puVar1 + (int)puVar6 * -2,puVar1,puVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        FUN_0073fe50((int)puVar3,(int)(puVar1 + (int)puVar6 * -2),puVar1);
        FUN_00ac4440(param_2,param_3,puVar3);
        return;
      }
      param_3 = (undefined4 *)((int)param_1 * 8);
      local_8 = (undefined4 *)((int)param_3 + (int)param_2);
      FUN_00714bc0(&local_4,local_8,puVar4,puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar6 - (int)param_1) * 8;
      FUN_00479c00(&param_1,puVar3,puVar1,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
      FUN_0073fe50((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)puVar3));
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 3;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    if (uVar5 <= (uint)(iVar2 + (int)puVar6)) {
      uVar5 = iVar2 + (int)puVar6;
    }
    if (uVar5 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(uVar5 * 8,"Graphics",0);
    }
    puVar4 = param_1;
    puVar6 = FUN_004763a0(*(undefined4 **)this,param_1,puVar3);
    FUN_00714bc0(&param_2,param_2,param_3,puVar6);
    puVar4 = FUN_004763a0(puVar4,*(undefined4 **)((int)this + 4),param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_007157e0 @ 0x007157e0 (SporeApp(V2).c:460178)
void FUN_007157e0(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_007157e0(param_1,piVar2,param_3,param_4);
      FUN_007157e0(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_00715010(param_1,piVar2,piVar2,piVar1,param_3,param_4);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_007157e0(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_007157e0(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_00715010(piVar1,piVar2,piVar2,param_2,param_3 + iVar5,param_4);
    }
    FUN_00715010(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1,param_4);
  }
  return;
}

// FUN_00715900 @ 0x00715900 (SporeApp(V2).c:460219)
void FUN_00715900(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_00715090((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar1 = *param_1;
    iVar2 = *piVar4;
    uVar3 = RcMELess(&param_4,iVar2,iVar1);
    if ((char)uVar3 != '\0') {
      *piVar4 = iVar1;
      FUN_00714c00((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar2,param_4);
    }
  }
  FUN_007150d0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00715980 @ 0x00715980 (SporeApp(V2).c:460243) [code_label, partial_var, regvars]
undefined4 * FUN_00715980(undefined4 *param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0121036e();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121036e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140cd40;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_4 = 2;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0xc,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_004cddd0);
  local_4 = 3;
  _eh_vector_constructor_iterator_
            (param_1 + 0x20,0x14,2,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0x9f84a565;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  local_4 = 0xf;
  _eh_vector_constructor_iterator_
            (param_1 + 0x6c,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  local_4 = CONCAT31(uStack_3,0x10);
  _eh_vector_constructor_iterator_
            (param_1 + 0x80,0x14,2,(_func_void_void_ptr *)&LAB_006e5790,FUN_004e1bf0);
  puVar2 = param_1 + 0x60;
  for (puVar1 = param_1 + 0x5c; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  for (; puVar2 != param_1 + 0x62; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00715bb0 @ 0x00715bb0 (SporeApp(V2).c:460330) [code_label, regvars, vcall_this]
void FUN_00715bb0(undefined4 *param_1)
{
  extern uint LAB_0121047e();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121047e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140cd40;
  local_4 = 0x10;
  _eh_vector_destructor_iterator_(param_1 + 0x80,0x14,2,FUN_004e1bf0);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xf);
  _eh_vector_destructor_iterator_(param_1 + 0x6c,0x14,4,FUN_004e1bf0);
  iVar2 = param_1[0x67];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x62];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)param_1[0x52];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  FUN_00714b40((int *)param_1[0x4d],(int *)param_1[0x4e]);
  iVar2 = param_1[0x4d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00714f20((int *)param_1[0x48],(int *)param_1[0x49]);
  iVar2 = param_1[0x48];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x43];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x39];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  FUN_00714d70(param_1 + 0x34);
  iVar2 = param_1[0x2f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  _eh_vector_destructor_iterator_(param_1 + 0x20,0x14,2,FUN_007a41a0);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  _eh_vector_destructor_iterator_(param_1 + 0xc,0x14,4,FUN_004cddd0);
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00715de0 @ 0x00715de0 (SporeApp(V2).c:460424) [code_label, regvars]
undefined4 * FUN_00715de0(void)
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
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x228,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00715980(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00715e50 @ 0x00715e50 (SporeApp(V2).c:460449)
void FUN_00715e50(int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_007157e0(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_00715ec0 @ 0x00715ec0 (SporeApp(V2).c:460470)
void FUN_00715ec0(void *this, void *param_1, void *param_2, void *param_3)
{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar1 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar5 <= uVar4) {
        pvVar6 = (void *)((int)param_2 + uVar5 * 4);
        memcpy(pvVar1,pvVar6,(int)param_3 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
        memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
                (int)pvVar6 - (int)param_2);
        return;
      }
      pvVar6 = (void *)((int)pvVar1 + uVar4 * -4);
      memcpy(pvVar1,pvVar6,(int)pvVar1 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
      memmove((void *)((int)pvVar1 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
              (int)pvVar6 - (int)param_1);
      memcpy(param_1,param_2,sVar3);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar2 = uVar4 + iVar7;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)DoAllocateBuckets_e68c90(uVar2 * 4,"Graphics",0);
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,_Size);
    pvVar1 = memcpy((void *)((int)pvVar1 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar2 * 4);
  }
  return;
}

// FUN_00716080 @ 0x00716080 (SporeApp(V2).c:460540) [ci_lift]
void FUN_00716080_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_00714880(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = FUN_00714fa0(param_1,param_2,*piVar2);
    param_3 = param_3 + -1;
    FUN_00716080(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00715900(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00716110 @ 0x00716110 (SporeApp(V2).c:460565) [code_label, regvars]
undefined4 * FUN_00716110(void *this, undefined4 *param_1)
{
  extern uint LAB_012104b4();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012104b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_004aa350((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  sVar2 = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],sVar2);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x1c),(int)(param_1[8] - param_1[7]) >> 2);
  sVar2 = param_1[8] - (int)param_1[7];
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),(void *)param_1[7],sVar2);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  _eh_vector_copy_constructor_iterator_
            ((void *)((int)this + 0x30),param_1 + 0xc,0x14,4,FUN_0050d440,FUN_004e1bf0);
  _eh_vector_copy_constructor_iterator_
            ((void *)((int)this + 0x80),param_1 + 0x20,0x14,2,FUN_0050d440,FUN_004e1bf0);
  FUN_004aa350((undefined4 *)((int)this + 0xa8),(int)(param_1[0x2b] - param_1[0x2a]) >> 2);
  sVar2 = param_1[0x2b] - (int)param_1[0x2a];
  pvVar1 = memcpy(*(void **)((int)this + 0xa8),(void *)param_1[0x2a],sVar2);
  *(void **)((int)this + 0xac) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_004aa350((undefined4 *)((int)this + 0xbc),(int)(param_1[0x30] - param_1[0x2f]) >> 2);
  sVar2 = param_1[0x30] - (int)param_1[0x2f];
  pvVar1 = memcpy(*(void **)((int)this + 0xbc),(void *)param_1[0x2f],sVar2);
  *(void **)((int)this + 0xc0) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_007162b0 @ 0x007162b0 (SporeApp(V2).c:460609) [code_label, regvars]
undefined4 * FUN_007162b0(void *this, int *param_1)
{
  extern uint LAB_012104de();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012104de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004aa350(this,param_1[1] - *param_1 >> 2);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_00473460((void *)((int)this + 0x14),param_1 + 5);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_004aa350((undefined4 *)((int)this + 0x28),param_1[0xb] - param_1[10] >> 2);
  sVar2 = param_1[0xb] - param_1[10];
  pvVar1 = memcpy(*(void **)((int)this + 0x28),(void *)param_1[10],sVar2);
  *(void **)((int)this + 0x2c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00473460((void *)((int)this + 0x3c),param_1 + 0xf);
  ExceptionList = local_c;
  return this;
}

// FUN_00716380 @ 0x00716380 (SporeApp(V2).c:460641)
int FUN_00716380(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0041f940(param_1);
    param_1 = param_1 + 0x8c;
    param_3 = param_3 + 0x8c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007163c0 @ 0x007163c0 (SporeApp(V2).c:460657) [code_label, regvars]
int * FUN_007163c0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x34) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00716110((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xd0;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00716440 @ 0x00716440 (SporeApp(V2).c:460681) [code_label, frame, regvars]
void FUN_00716440(void *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00716110(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xd0);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007164c0 @ 0x007164c0 (SporeApp(V2).c:460706) [code_label, regvars]
int * FUN_007164c0(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x14) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_007162b0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x50;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00716540 @ 0x00716540 (SporeApp(V2).c:460730) [code_label, frame, regvars]
void FUN_00716540(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_007162b0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x50);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007165c0 @ 0x007165c0 (SporeApp(V2).c:460755) [code_label, frame, regvars]
void * FUN_007165c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00716110(param_3,param_1);
    }
    param_1 = param_1 + 0x34;
    param_3 = (void *)((int)param_3 + 0xd0);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00716650 @ 0x00716650 (SporeApp(V2).c:460785) [code_label, frame, regvars]
void * FUN_00716650(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007162b0(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007166e0 @ 0x007166e0 (SporeApp(V2).c:460815)
undefined4 * FUN_007166e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00715bb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007167c0 @ 0x007167c0 (SporeApp(V2).c:460827) [frame]
void FUN_007167c0(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar2 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar2 = param_1[2];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar3 = param_1[1];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = 0.0;
  if (0.0 <= *param_1) {
    fVar4 = *param_1;
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  local_14 = param_1[3];
  fVar5 = 0.0;
  if (0.0 <= local_14) {
    fVar5 = local_14;
  }
  fVar5 = fVar5 * 255.0;
  if (255.0 <= fVar5) {
    fVar5 = 255.0;
  }
  local_18 = CONCAT13((char)(int)ROUND(fVar5),
                      CONCAT12((char)(int)ROUND(fVar4),
                               CONCAT11((char)(int)ROUND(fVar3),(char)(int)ROUND(fVar2))));
  this_00 = (void *)((int)this + param_2 * 0x14 + 0x80);
  puVar1 = *(undefined4 **)((int)this_00 + 4);
  if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_18;
      return;
    }
  }
  else {
    FUN_00715350(this_00,puVar1,&local_18);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_007169a0 @ 0x007169a0 (SporeApp(V2).c:460892) [frame]
void FUN_007169a0(void *this, int param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  int *this_00;
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  this_00 = (int *)((int)this + param_3 * 0x14 + 0x80);
  FUN_00714cd0(this_00,(this_00[1] - *this_00 >> 2) + param_1);
  if (0 < param_1) {
    do {
      local_20 = param_2[2];
      fVar2 = 0.0;
      if (0.0 <= local_20) {
        fVar2 = local_20;
      }
      fVar2 = fVar2 * 255.0;
      if (255.0 <= fVar2) {
        fVar2 = 255.0;
      }
      local_1c = param_2[1];
      fVar3 = 0.0;
      if (0.0 <= local_1c) {
        fVar3 = local_1c;
      }
      fVar3 = fVar3 * 255.0;
      if (255.0 <= fVar3) {
        fVar3 = 255.0;
      }
      local_18 = *param_2;
      fVar4 = 0.0;
      if (0.0 <= local_18) {
        fVar4 = local_18;
      }
      fVar4 = fVar4 * 255.0;
      if (255.0 <= fVar4) {
        fVar4 = 255.0;
      }
      local_14 = param_2[3];
      fVar5 = 0.0;
      if (0.0 <= local_14) {
        fVar5 = local_14;
      }
      fVar5 = fVar5 * 255.0;
      if (255.0 <= fVar5) {
        fVar5 = 255.0;
      }
      local_24 = CONCAT13((char)(int)ROUND(fVar5),
                          CONCAT12((char)(int)ROUND(fVar4),
                                   CONCAT11((char)(int)ROUND(fVar3),(char)(int)ROUND(fVar2))));
      puVar1 = (undefined4 *)this_00[1];
      if (puVar1 < (undefined4 *)this_00[2]) {
        this_00[1] = (int)(puVar1 + 1);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_24;
        }
      }
      else {
        FUN_00715350(this_00,puVar1,&local_24);
      }
      param_2 = param_2 + 4;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00716fc0 @ 0x00716fc0 (SporeApp(V2).c:460969) [frame]
void FUN_00716fc0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (0 < param_2) {
    iVar6 = param_1 * 0x50;
    pfVar7 = (float *)(param_3 + 8);
    iVar5 = 0;
    do {
      iVar1 = *(int *)((int)this + 8);
      param_3 = *(int *)((int)this + 0x168) + iVar5;
      fVar8 = pfVar7[-2] - *(float *)(iVar1 + param_3 * 0xc);
      fVar9 = pfVar7[-1] - *(float *)(iVar1 + 4 + param_3 * 0xc);
      fVar10 = *pfVar7 - *(float *)(iVar1 + 8 + param_3 * 0xc);
      piVar2 = *(int **)(*(int *)((int)this + 0x134) + 4 + iVar6);
      pvVar4 = (void *)(*(int *)((int)this + 0x134) + iVar6);
      local_c = fVar8;
      local_8 = fVar9;
      local_4 = fVar10;
      if (piVar2 < *(int **)((int)pvVar4 + 8)) {
        *(int **)((int)pvVar4 + 4) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = param_3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar4,piVar2,&param_3);
      }
      iVar1 = *(int *)((int)this + 0x134);
      pfVar3 = *(float **)(iVar1 + 0x18 + iVar6);
      pvVar4 = (void *)(iVar1 + 0x14 + iVar6);
      if (pfVar3 < *(float **)(iVar1 + 0x1c + iVar6)) {
        *(float **)((int)pvVar4 + 4) = pfVar3 + 3;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fVar8;
          pfVar3[1] = fVar9;
          pfVar3[2] = fVar10;
        }
      }
      else {
        FUN_004b5ad0(pvVar4,pfVar3,&local_c);
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
    } while (iVar5 < param_2);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007170e0 @ 0x007170e0 (SporeApp(V2).c:461033) [frame]
void FUN_007170e0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (0 < param_2) {
    iVar6 = param_1 * 0x50;
    pfVar7 = (float *)(param_3 + 8);
    iVar5 = 0;
    do {
      iVar2 = *(int *)((int)this + 0x1c);
      param_3 = *(int *)((int)this + 0x16c) + iVar5;
      fVar8 = pfVar7[-2] - *(float *)(iVar2 + param_3 * 0xc);
      fVar9 = pfVar7[-1] - *(float *)(iVar2 + 4 + param_3 * 0xc);
      fVar10 = *pfVar7 - *(float *)(iVar2 + 8 + param_3 * 0xc);
      piVar3 = *(int **)(*(int *)((int)this + 0x134) + 0x2c + iVar6);
      pvVar1 = (void *)(*(int *)((int)this + 0x134) + 0x28 + iVar6);
      local_c = fVar8;
      local_8 = fVar9;
      local_4 = fVar10;
      if (piVar3 < *(int **)((int)pvVar1 + 8)) {
        *(int **)((int)pvVar1 + 4) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = param_3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar1,piVar3,&param_3);
      }
      iVar2 = *(int *)((int)this + 0x134);
      pfVar4 = *(float **)(iVar2 + 0x40 + iVar6);
      pvVar1 = (void *)(iVar2 + 0x3c + iVar6);
      if (pfVar4 < *(float **)(iVar2 + 0x44 + iVar6)) {
        *(float **)((int)pvVar1 + 4) = pfVar4 + 3;
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = fVar8;
          pfVar4[1] = fVar9;
          pfVar4[2] = fVar10;
        }
      }
      else {
        FUN_004b5ad0(pvVar1,pfVar4,&local_c);
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
    } while (iVar5 < param_2);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00717200 @ 0x00717200 (SporeApp(V2).c:461097) [frame]
void FUN_00717200(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  param_2 = param_2 + *(int *)((int)this + 0x168);
  pfVar1 = (float *)(*(int *)((int)this + 8) + param_2 * 0xc);
  fVar5 = *param_3 - *pfVar1;
  fVar6 = param_3[1] - pfVar1[1];
  fVar7 = param_3[2] - pfVar1[2];
  iVar4 = param_1 * 0x50;
  piVar2 = *(int **)(*(int *)((int)this + 0x134) + 4 + iVar4);
  pvVar3 = (void *)(*(int *)((int)this + 0x134) + iVar4);
  local_c = fVar5;
  local_8 = fVar6;
  local_4 = fVar7;
  if (piVar2 < *(int **)((int)pvVar3 + 8)) {
    *(int **)((int)pvVar3 + 4) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_2;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar3,piVar2,&param_2);
  }
  pfVar1 = *(float **)(iVar4 + 0x18 + *(int *)((int)this + 0x134));
  pvVar3 = (void *)(iVar4 + 0x14 + *(int *)((int)this + 0x134));
  if (pfVar1 < *(float **)((int)pvVar3 + 8)) {
    *(float **)((int)pvVar3 + 4) = pfVar1 + 3;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar5;
      pfVar1[1] = fVar6;
      pfVar1[2] = fVar7;
      return;
    }
  }
  else {
    FUN_004b5ad0(pvVar3,pfVar1,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007172f0 @ 0x007172f0 (SporeApp(V2).c:461150) [frame]
void FUN_007172f0(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  param_2 = param_2 + *(int *)((int)this + 0x16c);
  pfVar1 = (float *)(*(int *)((int)this + 0x1c) + param_2 * 0xc);
  fVar5 = *param_3 - *pfVar1;
  fVar6 = param_3[1] - pfVar1[1];
  fVar7 = param_3[2] - pfVar1[2];
  iVar4 = param_1 * 0x50;
  piVar3 = *(int **)(iVar4 + 0x2c + *(int *)((int)this + 0x134));
  pvVar2 = (void *)(iVar4 + 0x28 + *(int *)((int)this + 0x134));
  local_c = fVar5;
  local_8 = fVar6;
  local_4 = fVar7;
  if (piVar3 < *(int **)((int)pvVar2 + 8)) {
    *(int **)((int)pvVar2 + 4) = piVar3 + 1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_2;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar2,piVar3,&param_2);
  }
  pfVar1 = *(float **)(iVar4 + 0x40 + *(int *)((int)this + 0x134));
  pvVar2 = (void *)(iVar4 + 0x3c + *(int *)((int)this + 0x134));
  if (pfVar1 < *(float **)((int)pvVar2 + 8)) {
    *(float **)((int)pvVar2 + 4) = pfVar1 + 3;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar5;
      pfVar1[1] = fVar6;
      pfVar1[2] = fVar7;
      return;
    }
  }
  else {
    FUN_004b5ad0(pvVar2,pfVar1,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007173e0 @ 0x007173e0 (SporeApp(V2).c:461203) [code_label, frame, regvars]
void FUN_007173e0(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01210500();
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210500;
  local_c = ExceptionList;
  iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc;
  if (iVar11 == 0) {
    puVar7 = (undefined4 *)0x0;
    ppvVar6 = &local_c;
  }
  else {
    ExceptionList = &local_c;
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(iVar11 * 4,"Graphics",0);
    puVar8 = puVar7;
    for (; ppvVar6 = ExceptionList, iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  ExceptionList = ppvVar6;
  iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc;
  local_4 = 0;
  if (iVar11 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(iVar11 * 4,"Graphics",0);
    puVar15 = puVar8;
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
  }
  iVar11 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0xc;
  uVar5 = (uint)local_4 >> 8;
  local_4 = CONCAT31((int3)uVar5,1);
  if (iVar11 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)DoAllocateBuckets_e68c90(iVar11 * 4,"Graphics",0);
    puVar15 = local_40;
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
  }
  iVar11 = (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x28;
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      iVar12 = *(int *)(*(int *)(param_1 + 0x120) + 4 + iVar14) -
               *(int *)(*(int *)(param_1 + 0x120) + iVar14) >> 2;
      iVar9 = 0;
      if (0 < iVar12) {
        do {
          if (0.0001 < *(float *)(*(int *)(*(int *)(param_1 + 0x120) + 0x14 + iVar14) + iVar9 * 4))
          {
            puVar7[*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar14) + iVar9 * 4)] =
                 puVar7[*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar14) + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
      iVar14 = iVar14 + 0x28;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  local_3c = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50;
  if (0 < local_3c) {
    iVar11 = 0;
    do {
      iVar14 = *(int *)(*(int *)(param_1 + 0x134) + 4 + iVar11) -
               *(int *)(*(int *)(param_1 + 0x134) + iVar11) >> 2;
      iVar9 = 0;
      if (0 < iVar14) {
        iVar12 = 0;
        do {
          piVar13 = (int *)(iVar11 + *(int *)(param_1 + 0x134));
          iVar3 = piVar13[5];
          fVar1 = *(float *)(iVar3 + 4 + iVar12);
          fVar2 = *(float *)(iVar3 + 8 + iVar12);
          if (9.999999e-09 <
              *(float *)(iVar3 + iVar12) * *(float *)(iVar3 + iVar12) + fVar1 * fVar1 +
              fVar2 * fVar2) {
            puVar8[*(int *)(*piVar13 + iVar9 * 4)] = puVar8[*(int *)(*piVar13 + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar9 < iVar14);
      }
      piVar13 = (int *)(iVar11 + 0x28 + *(int *)(param_1 + 0x134));
      iVar9 = 0;
      iVar14 = piVar13[1] - *piVar13 >> 2;
      if (0 < iVar14) {
        iVar12 = 0;
        do {
          iVar3 = iVar11 + *(int *)(param_1 + 0x134);
          iVar4 = *(int *)(iVar3 + 0x3c);
          fVar1 = *(float *)(iVar4 + 4 + iVar12);
          fVar2 = *(float *)(iVar4 + 8 + iVar12);
          if (9.999999e-09 <
              *(float *)(iVar4 + iVar12) * *(float *)(iVar4 + iVar12) + fVar1 * fVar1 +
              fVar2 * fVar2) {
            local_40[*(int *)(*(int *)(iVar3 + 0x28) + iVar9 * 4)] =
                 local_40[*(int *)(*(int *)(iVar3 + 0x28) + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar9 < iVar14);
      }
      iVar11 = iVar11 + 0x50;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  local_38 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  if (0 < local_38) {
    local_3c = 0;
    do {
      puVar10 = (uint *)(*(int *)(param_1 + 0xd0) + local_3c);
      piVar13 = (int *)puVar10[2];
      if ((piVar13 != (int *)puVar10[3]) && (iVar11 = 0, 0 < (int)puVar10[1])) {
        do {
          iVar14 = *piVar13;
          if (0 < (int)puVar7[iVar14]) {
            *puVar10 = *puVar10 | 0x100;
          }
          if (0 < (int)puVar8[iVar14]) {
            *puVar10 = *puVar10 | 0x200;
          }
          if (((*puVar10 >> 8 & 1) != 0) && ((*puVar10 >> 9 & 1) != 0)) break;
          iVar11 = iVar11 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar11 < (int)puVar10[1]);
      }
      iVar11 = *(int *)(param_1 + 0xd0);
      puVar10 = (uint *)(iVar11 + local_3c);
      if (*(int *)(iVar11 + 0x1c + local_3c) != *(int *)(iVar11 + 0x20 + local_3c)) {
        iVar11 = 0;
        if (0 < (int)puVar10[1]) {
          piVar13 = (int *)puVar10[7];
          do {
            if (0 < (int)local_40[*piVar13]) {
              *puVar10 = *puVar10 | 0x400;
              break;
            }
            iVar11 = iVar11 + 1;
            piVar13 = piVar13 + 1;
          } while (iVar11 < (int)puVar10[1]);
        }
      }
      local_3c = local_3c + 0xd0;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  if ((local_40 != (undefined4 *)0x0) && (local_40[-1] != 0)) {
    FUN_00f47380((int)local_40);
  }
  if ((puVar8 != (undefined4 *)0x0) && (puVar8[-1] != 0)) {
    FUN_00f47380((int)puVar8);
  }
  if ((puVar7 != (undefined4 *)0x0) && (puVar7[-1] != 0)) {
    FUN_00f47380((int)puVar7);
  }
  ExceptionList = local_c;
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00717820 @ 0x00717820 (SporeApp(V2).c:461396)
void FUN_00717820(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x30) < param_1) {
    FUN_00715470(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x30,param_2);
    return;
  }
  eastl_sp_vector_allocator_erase_c87d60(this,(undefined4 *)(param_1 * 0x30 + iVar2),puVar1);
  return;
}

// FUN_00717890 @ 0x00717890 (SporeApp(V2).c:461414) [frame]
void FUN_00717890(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    FUN_00722580(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00717930 @ 0x00717930 (SporeApp(V2).c:461449)
void FUN_00717930(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x8c) {
    FUN_0041f940(param_1);
  }
  return;
}

// FUN_00717960 @ 0x00717960 (SporeApp(V2).c:461460) [ci_lift]
void FUN_00717960_ghidra(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00716080(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00714780(param_1,param_1 + 0x1c);
      FUN_007147e0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00714780(param_1,param_2);
  }
  return;
}

// FUN_007179e0 @ 0x007179e0 (SporeApp(V2).c:461486)
undefined4 * FUN_007179e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d4e0((void *)((int)this + 8),param_1 + 2);
  FUN_0050d4e0((void *)((int)this + 0x1c),param_1 + 7);
  pvVar3 = (void *)((int)this + 0x30);
  iVar2 = (int)param_1 - (int)this;
  param_1 = (undefined4 *)&DAT_00000004;
  do {
    FUN_0050d4e0(pvVar3,(uint *)(iVar2 + (int)pvVar3));
    pvVar3 = (void *)((int)pvVar3 + 0x14);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  pvVar3 = (void *)((int)this + 0x80);
  param_1 = (undefined4 *)0x2;
  do {
    FUN_0050d4e0(pvVar3,(uint *)((int)pvVar3 + iVar2));
    pvVar3 = (void *)((int)pvVar3 + 0x14);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_0050d4e0((void *)((int)this + 0xa8),puVar1 + 0x2a);
  FUN_0050d4e0((void *)((int)this + 0xbc),puVar1 + 0x2f);
  return this;
}

// FUN_00717a90 @ 0x00717a90 (SporeApp(V2).c:461520)
void * FUN_00717a90(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007179e0(param_3,param_1);
    param_1 = param_1 + 0x34;
    param_3 = (void *)((int)param_3 + 0xd0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00717ad0 @ 0x00717ad0 (SporeApp(V2).c:461536)
void * FUN_00717ad0(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050d4e0(param_3,param_1);
    FUN_00473500((void *)((int)param_3 + 0x14),param_1 + 5);
    FUN_0050d4e0((void *)((int)param_3 + 0x28),param_1 + 10);
    FUN_00473500((void *)((int)param_3 + 0x3c),param_1 + 0xf);
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00717b30 @ 0x00717b30 (SporeApp(V2).c:461555)
void * FUN_00717b30(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x34;
    param_3 = (void *)((int)param_3 + -0xd0);
    FUN_007179e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00717b70 @ 0x00717b70 (SporeApp(V2).c:461571)
void * FUN_00717b70(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x14;
    this = (void *)((int)param_3 + -0x50);
    FUN_0050d4e0(this,puVar1);
    FUN_00473500((void *)((int)param_3 + -0x3c),param_2 + -0xf);
    FUN_0050d4e0((void *)((int)param_3 + -0x28),param_2 + -10);
    FUN_00473500((void *)((int)param_3 + -0x14),param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00717bd0 @ 0x00717bd0 (SporeApp(V2).c:461595) [code_label, frame, regvars]
void FUN_00717bd0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211718();
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_20 = (undefined4 *)0x0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    local_20 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 4,"Graphics",0);
  }
  local_1c = local_20 + iVar2;
  puVar3 = local_20;
  if (iVar2 != 0) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  iVar2 = *param_1;
  uVar1 = 0;
  local_4 = 0;
  if (param_1[1] - iVar2 >> 2 != 0) {
    do {
      local_20[uVar1] = *(undefined4 *)(*param_2 + *(int *)(iVar2 + uVar1 * 4) * 4);
      iVar2 = *param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[1] - iVar2 >> 2));
  }
  local_18 = local_1c;
  FUN_0052c730(param_2,(uint *)&local_20);
  if ((local_20 != (undefined4 *)0x0) && (local_20[-1] != 0)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00717ce0 @ 0x00717ce0 (SporeApp(V2).c:461649) [code_label, frame, regvars]
void FUN_00717ce0(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01210528();
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210528;
  local_c = ExceptionList;
  local_50 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  if (0 < local_50) {
    local_58 = 0;
    ExceptionList = &local_c;
    local_4c = param_1;
    do {
      iVar7 = *(int *)(local_4c + 0xd0) + local_58;
      iVar6 = *(int *)(iVar7 + 4);
      if (iVar6 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Graphics",0);
      }
      piVar9 = piVar3 + iVar6;
      piVar10 = piVar3;
      if (iVar6 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
        }
      }
      iVar6 = 0;
      iVar8 = (int)piVar9 - (int)piVar3 >> 2;
      local_4 = 0;
      if (0 < iVar8) {
        do {
          piVar3[iVar6] = iVar6;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      piVar10 = (int *)(iVar7 + 0xa8);
      local_34 = piVar3;
      local_30 = piVar9;
      local_2c = piVar9;
      if (*(int *)(iVar7 + 0xa8) != *(int *)(iVar7 + 0xac)) {
        puVar4 = FUN_00921240();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      piVar10 = (int *)(iVar7 + 0x1c);
      if (*(int *)(iVar7 + 0x1c) != *(int *)(iVar7 + 0x20)) {
        puVar4 = FUN_00921240();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      piVar10 = (int *)(iVar7 + 8);
      if (*(int *)(iVar7 + 8) != *(int *)(iVar7 + 0xc)) {
        puVar4 = FUN_00921240();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      local_48 = 0;
      local_44 = (int *)0x0;
      local_40 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (iVar8 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(iVar8 * 4,"Graphics",0);
      }
      piVar3 = local_34;
      local_1c = puVar5 + iVar8;
      iVar6 = iVar8;
      puVar11 = puVar5;
      if (iVar8 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = 0xffffffff;
          puVar11 = puVar11 + 1;
        }
      }
      local_54 = *local_34;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      local_20 = puVar5;
      local_18 = local_1c;
      eastl_sp_vector_allocator_DoInsertValue_012f30(&local_48,(undefined4 *)0x0,&local_54);
      puVar5[local_54] = 0;
      piVar9 = local_44;
      if (1 < iVar8) {
        iVar6 = local_54;
        local_54 = iVar8 + -1;
        do {
          piVar3 = piVar3 + 1;
          iVar8 = *piVar3;
          if (((*(int *)(*(int *)(iVar7 + 8) + iVar6 * 4) !=
                *(int *)(*(int *)(iVar7 + 8) + iVar8 * 4)) ||
              ((iVar2 = *(int *)(iVar7 + 0x1c), iVar2 != *(int *)(iVar7 + 0x20) &&
               (*(int *)(iVar2 + iVar6 * 4) != *(int *)(iVar2 + iVar8 * 4))))) ||
             ((iVar2 = *(int *)(iVar7 + 0xa8), iVar2 != *(int *)(iVar7 + 0xac) &&
              (*(int *)(iVar2 + iVar6 * 4) != *(int *)(iVar2 + iVar8 * 4))))) {
            if (piVar9 < local_40) {
              local_44 = piVar9 + 1;
              if (piVar9 != (int *)0x0) {
                *piVar9 = iVar8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&local_48,piVar9,piVar3);
            }
            iVar8 = *piVar3;
            iVar6 = iVar8;
            piVar9 = local_44;
          }
          local_54 = local_54 + -1;
          puVar5[iVar8] = ((int)piVar9 - local_48 >> 2) + -1;
        } while (local_54 != 0);
        local_54 = 0;
        piVar3 = local_34;
      }
      iVar6 = 0;
      iVar8 = *(int *)(iVar7 + 0xc0) - *(int *)(iVar7 + 0xbc) >> 2;
      if (0 < iVar8) {
        do {
          iVar2 = iVar6 * 4;
          iVar1 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0xbc) + iVar1) =
               puVar5[*(int *)(*(int *)(iVar7 + 0xbc) + iVar2)];
          piVar3 = local_34;
        } while (iVar6 < iVar8);
      }
      if (*(int *)(iVar7 + 8) != *(int *)(iVar7 + 0xc)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 8));
      }
      if (*(int *)(iVar7 + 0x1c) != *(int *)(iVar7 + 0x20)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 0x1c));
      }
      if (*(int *)(iVar7 + 0xa8) != *(int *)(iVar7 + 0xac)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 0xa8));
      }
      *(int *)(iVar7 + 4) = (int)piVar9 - local_48 >> 2;
      if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
        FUN_00f47380((int)puVar5);
      }
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        FUN_00f47380(local_48);
      }
      local_4 = 0xffffffff;
      if (piVar3[-1] != 0) {
        FUN_00f47380((int)piVar3);
      }
      local_58 = local_58 + 0xd0;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00718050 @ 0x00718050 (SporeApp(V2).c:461832) [ci_lift, code_label, frame, regvars]
void FUN_00718050_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_01210550();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01210550;
  local_c = ExceptionList;
  piVar4 = (int *)0x0;
  local_20 = 0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  iVar2 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  local_4 = 0;
  local_5c = 0;
  ExceptionList = &local_c;
  if (0 < iVar2) {
    local_58 = 0;
    ExceptionList = &local_c;
    do {
      local_34 = 0;
      local_30 = (void *)0x0;
      local_2c = 0;
      local_44 = local_5c;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      local_48 = 4;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_64 = 0;
      piVar5 = piVar4;
      do {
        local_60 = 0;
        iVar6 = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 3;
        piVar4 = piVar5;
        if (0 < iVar6) {
          do {
            local_38 = local_60;
            local_54 = (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) / 0x14;
            iVar8 = (int)((int)local_30 - local_34) >> 2;
            local_40 = iVar8;
            if (0 < local_54) {
              iVar7 = 0;
              piVar4 = piVar5;
              do {
                piVar1 = (int *)(*(int *)(param_1 + 0xe4) + iVar7);
                piVar5 = piVar4;
                if ((((*(int *)(*(int *)(param_1 + 0xe4) + 4 + iVar7) == local_5c) &&
                     (*piVar1 == local_64)) && (piVar1[4] == local_60)) &&
                   ((iVar3 = *(int *)(local_58 + 0xbc + *(int *)(param_1 + 0xd0)),
                    FUN_0042b9e0(&local_34,local_30,
                                 (void *)(iVar3 + *(int *)(*(int *)(param_1 + 0xe4) + iVar7 + 8) * 4
                                         ),
                                 (void *)(iVar3 + *(int *)(*(int *)(param_1 + 0xe4) + 0xc + iVar7) *
                                                  4)), local_64 != 4 &&
                    (iVar3 = (int)((int)local_30 - local_34) >> 2, iVar8 < iVar3)))) {
                  local_48 = local_64;
                  local_3c = iVar3;
                  if (piVar4 < local_18) {
                    local_1c = piVar4 + 5;
                    piVar5 = local_1c;
                    if (piVar4 != (int *)0x0) {
                      *piVar4 = local_64;
                      piVar4[1] = local_44;
                      piVar4[2] = iVar8;
                      piVar4[3] = iVar3;
                      piVar4[4] = local_38;
                    }
                  }
                  else {
                    FUN_00428900(&local_20,piVar4,&local_48);
                    piVar5 = local_1c;
                    iVar8 = local_40;
                  }
                }
                iVar7 = iVar7 + 0x14;
                local_54 = local_54 + -1;
                piVar4 = piVar5;
              } while (local_54 != 0);
            }
            piVar4 = piVar5;
            if ((local_64 == 4) && (iVar7 = (int)((int)local_30 - local_34) >> 2, iVar8 < iVar7)) {
              local_48 = local_64;
              local_3c = iVar7;
              if (piVar5 < local_18) {
                local_1c = piVar5 + 5;
                piVar4 = local_1c;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = 4;
                  piVar5[1] = local_44;
                  piVar5[2] = iVar8;
                  piVar5[3] = iVar7;
                  piVar5[4] = local_38;
                }
              }
              else {
                FUN_00428900(&local_20,piVar5,&local_48);
                piVar4 = local_1c;
              }
            }
            local_60 = local_60 + 1;
            piVar5 = piVar4;
          } while (local_60 < iVar6);
        }
        local_64 = local_64 + 1;
        piVar5 = piVar4;
      } while (local_64 < 10);
      FUN_0050d4e0((void *)(local_58 + 0xbc + *(int *)(param_1 + 0xd0)),&local_34);
      local_4 = local_4 & 0xffffff00;
      if ((local_34 != 0) && (*(int *)(local_34 - 4) != 0)) {
        FUN_00f47380(local_34);
      }
      local_58 = local_58 + 0xd0;
      local_5c = local_5c + 1;
    } while (local_5c < iVar2);
  }
  iVar2 = local_20;
  FUN_00715120((void *)(param_1 + 0xe4),&local_20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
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
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00718370 @ 0x00718370 (SporeApp(V2).c:461984) [code_label, regvars]
undefined4 * FUN_00718370(void *this, int *param_1)
{
  extern uint LAB_01210568();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210568;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004aa350(this,param_1[1] - *param_1 >> 2);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x14),param_1[6] - param_1[5] >> 2);
  sVar2 = param_1[6] - param_1[5];
  pvVar1 = memcpy(*(void **)((int)this + 0x14),(void *)param_1[5],sVar2);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00718420 @ 0x00718420 (SporeApp(V2).c:462012) [code_label, regvars]
int * FUN_00718420(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 10) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00718370((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x28;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007184a0 @ 0x007184a0 (SporeApp(V2).c:462036) [code_label, frame, regvars]
void FUN_007184a0(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00718370(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x28);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00718520 @ 0x00718520 (SporeApp(V2).c:462061)
void FUN_00718520(void *param_1, void *param_2, uint *param_3)
{
  if (param_1 != param_2) {
    do {
      FUN_0050d4e0(param_1,param_3);
      FUN_00473500((void *)((int)param_1 + 0x14),param_3 + 5);
      FUN_0050d4e0((void *)((int)param_1 + 0x28),param_3 + 10);
      FUN_00473500((void *)((int)param_1 + 0x3c),param_3 + 0xf);
      param_1 = (void *)((int)param_1 + 0x50);
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00718570 @ 0x00718570 (SporeApp(V2).c:462078) [code_label, frame, regvars]
void * FUN_00718570(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00718370(param_3,param_1);
    }
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4
