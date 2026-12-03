/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0079ae00 @ 0x0079ae00 (SporeApp(V2).c:549632)
int FUN_0079ae00(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x14,"Graphics",0);
  }
  FUN_0079a710(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_0079ae60 @ 0x0079ae60 (SporeApp(V2).c:549649)
void * FUN_0079ae60(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"Graphics",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_0079aeb0 @ 0x0079aeb0 (SporeApp(V2).c:549666) [code_label, regvars, vcall_this]
void FUN_0079aeb0(int *param_1)
{
  extern uint LAB_01213b43();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01213b43;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_01023030((int *)param_1[0x12],(int *)param_1[0x13]);
  iVar2 = param_1[0x12];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_0079ac70(param_1 + 2);
  puVar3 = (undefined4 *)param_1[1];
  local_4 = local_4 & 0xffffff00;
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
  puVar3 = (undefined4 *)*param_1;
  local_4 = 0xffffffff;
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
  ExceptionList = pvStack_c;
  return;
}

// FUN_0079af80 @ 0x0079af80 (SporeApp(V2).c:549726)
void FUN_0079af80(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_007992e0(piVar2,piVar1,piVar4);
    int_056400(piVar2,piVar1,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + (*(int *)((int)this + 4) - iVar3 >> 3) * 2;
    *(int **)((int)this + 8) = piVar4 + param_1 * 2;
  }
  return;
}

// FUN_0079b020 @ 0x0079b020 (SporeApp(V2).c:549759) [code_label, regvars]
int * FUN_0079b020(void *this, int *param_1)
{
  extern uint LAB_01213b58();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b58;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x14,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x14;
  local_4 = 0;
  FUN_0079a710((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_0079b0d0 @ 0x0079b0d0 (SporeApp(V2).c:549794) [code_label, frame, regvars]
void FUN_0079b0d0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01213b78();
  int iVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213b78;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, param_1 < param_2; param_1 = param_1 + 5) {
    local_4 = 0;
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0((int *)*param_1,(int *)param_1[1]);
    iVar1 = *param_1;
    local_4 = 0xffffffff;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079b150 @ 0x0079b150 (SporeApp(V2).c:549822)
undefined4 * FUN_0079b150(void *this, int *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  FUN_00799840(this,param_1[1] - *param_1 >> 1);
  _Size = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,_Size);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)_Size >> 1) * 2);
  return this;
}

// FUN_0079b190 @ 0x0079b190 (SporeApp(V2).c:549837)
void FUN_0079b190(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_007552e0(param_1,param_3);
  }
  return;
}

// FUN_0079b1c0 @ 0x0079b1c0 (SporeApp(V2).c:549848) [code_label, regvars]
int * FUN_0079b1c0(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 1;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar3 * 2,"Graphics",0);
      }
      *puVar1 = pvVar2;
      puVar1[1] = pvVar2;
      puVar1[2] = (void *)((int)pvVar2 + iVar3 * 2);
      _Size = param_2[1] - *param_2;
      pvVar2 = memcpy(pvVar2,(void *)*param_2,_Size);
      puVar1[1] = (void *)((int)pvVar2 + ((int)_Size >> 1) * 2);
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0079b2a0 @ 0x0079b2a0 (SporeApp(V2).c:549889) [code_label, frame, regvars]
void FUN_0079b2a0(undefined4 *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
  void *pvVar2;
  int iVar3;
  size_t _Size;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = param_3[1] - *param_3 >> 1;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar3 * 2,"Graphics",0);
      }
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((int)pvVar2 + iVar3 * 2);
      _Size = param_3[1] - *param_3;
      pvVar2 = memcpy(pvVar2,(void *)*param_3,_Size);
      param_1[1] = (void *)((int)pvVar2 + ((int)_Size >> 1) * 2);
    }
    param_1 = param_1 + 5;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079b360 @ 0x0079b360 (SporeApp(V2).c:549929)
int * FUN_0079b360(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 1;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 1) < uVar4) {
      pvVar2 = FUN_0079ae60(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 2);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 2);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 1;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 2);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 1) * 2);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
  }
  return this;
}

// FUN_0079b430 @ 0x0079b430 (SporeApp(V2).c:549970)
void * FUN_0079b430(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0079b360(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0079b470 @ 0x0079b470 (SporeApp(V2).c:549986)
void * FUN_0079b470(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_0079b360(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0079b4b0 @ 0x0079b4b0 (SporeApp(V2).c:550002) [ci_lift, frame, unknown_ret]
undefined4 FUN_0079b4b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 8);
  local_10 = param_1;
  local_c = param_2;
  local_8 = 0;
  local_4 = 0;
  if (puVar1 < *(undefined4 **)((int)this + 0xc)) {
    *(undefined4 **)((int)this + 8) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_0079ace0((void *)((int)this + 4),puVar1,&local_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0079b520 @ 0x0079b520 (SporeApp(V2).c:550034) [frame]
void FUN_0079b520(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 8);
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  if (puVar1 < *(undefined4 **)((int)this + 0xc)) {
    *(undefined4 **)((int)this + 8) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      puVar1[3] = param_4;
      return;
    }
  }
  else {
    FUN_0079ace0((void *)((int)this + 4),puVar1,&local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0079b590 @ 0x0079b590 (SporeApp(V2).c:550067)
void FUN_0079b590(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  void *this_00;
  undefined2 *puVar1;
  
  this_00 = (void *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x30) * 0x14);
  puVar1 = *(undefined2 **)((int)this_00 + 4);
  if (puVar1 < *(undefined2 **)((int)this_00 + 8)) {
    *(undefined2 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_006f5bc0(this_00,puVar1,&param_1);
  }
  return;
}

// FUN_0079b5d0 @ 0x0079b5d0 (SporeApp(V2).c:550090)
void FUN_0079b5d0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1[6] + param_1[0xc] * 0x14);
  iVar2 = piVar1[1] - *piVar1 >> 1;
  param_1[0xe] = iVar2;
  if (param_1[0xd] < iVar2) {
    iVar2 = *param_1;
    piVar1 = *(int **)(iVar2 + 0x34);
    if (piVar1 < *(int **)(iVar2 + 0x38)) {
      *(int **)(iVar2 + 0x34) = piVar1 + 5;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1[0xb];
        piVar1[1] = param_1[0xc];
        piVar1[2] = param_1[0xd];
        piVar1[3] = param_1[0xe];
        piVar1[4] = param_1[0xf];
        return;
      }
    }
    else {
      FUN_00428900((void *)(iVar2 + 0x30),piVar1,param_1 + 0xb);
    }
  }
  return;
}

// FUN_0079b630 @ 0x0079b630 (SporeApp(V2).c:550122)
void FUN_0079b630(void *this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0079b5d0((int *)((int)this + 8));
  piVar1 = (int *)(*(int *)((int)this + 0x48) + param_2 * 0x14);
  iVar3 = piVar1[1] - *piVar1 >> 1;
  *(int *)((int)this + 0x68) = iVar3;
  if (*(int *)((int)this + 100) < iVar3) {
    *(int *)((int)this + 0x60) = param_2;
    *(int *)((int)this + 0x6c) = param_5;
    iVar3 = *(int *)this;
    piVar1 = (int *)((int)this + 0x5c);
    *piVar1 = param_1;
    piVar2 = *(int **)(iVar3 + 0x34);
    if (piVar2 < *(int **)(iVar3 + 0x38)) {
      *(int **)(iVar3 + 0x34) = piVar2 + 5;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar1;
        piVar2[1] = *(int *)((int)this + 0x60);
        piVar2[2] = *(int *)((int)this + 100);
        piVar2[3] = *(int *)((int)this + 0x68);
        piVar2[4] = *(int *)((int)this + 0x6c);
        return;
      }
    }
    else {
      FUN_00428900((void *)(iVar3 + 0x30),piVar2,piVar1);
    }
  }
  return;
}

// FUN_0079b6b0 @ 0x0079b6b0 (SporeApp(V2).c:550161) [code_label, frame, regvars]
void FUN_0079b6b0(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120c068();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007658f0(&local_20,(*(int *)(*param_2 + 0x34) - *(int *)(*param_2 + 0x30)) / 0x14);
  FUN_0072b630(*param_2,(int *)0x0,&local_20,(void *)0x0,(void *)0x0,(void *)0x0,(void *)0x0,
               (void *)0x0,-1);
  iVar4 = local_1c - local_20 >> 2;
  iVar3 = 0;
  iVar2 = local_20;
  if (0 < iVar4) {
    do {
      local_24 = param_2[1];
      local_28 = *(undefined4 *)(iVar2 + iVar3 * 4);
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_28;
          puVar1[1] = local_24;
          iVar2 = local_20;
        }
      }
      else {
        FUN_006ec390(param_1,puVar1,&local_28);
        iVar2 = local_20;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079b7b0 @ 0x0079b7b0 (SporeApp(V2).c:550219)
void FUN_0079b7b0(void *this, int param_1, int param_2, void *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined2 *puVar4;
  float *this_00;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  void *pvVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  undefined2 uVar19;
  float *pfVar20;
  float10 fVar21;
  float fVar22;
  undefined4 uVar23;
  
  iVar5 = FUN_0071ddc0(param_1,1,0,3,0xe);
  this_00 = param_4;
  iVar1 = iVar5 * 0x20 + 0x10 + *(int *)(param_1 + 8);
  iVar18 = *(int *)(param_2 + 4) * 0x8c + *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)(param_2 + 8);
  if (iVar9 < *(int *)(param_2 + 0xc)) {
    do {
      iVar2 = *(int *)(iVar18 + 4);
      if (*(int *)(iVar18 + 0x44) == *(int *)(iVar18 + 0x48)) {
        uVar14 = (uint)*(ushort *)(iVar18 + 10);
        uVar7 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4);
        uVar10 = *(uint *)(uVar14 * iVar9 + iVar2) & uVar7;
        uVar15 = *(uint *)(uVar14 * (iVar9 + 1) + iVar2) & uVar7;
        uVar7 = *(uint *)(uVar14 * (iVar9 + 2) + iVar2) & uVar7;
      }
      else {
        uVar7 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4);
        iVar6 = *(short *)(*(int *)(iVar18 + 0x14) + 2 + iVar5 * 4) * 0x10 + *(int *)(iVar18 + 0x44)
        ;
        uVar14 = (uint)*(ushort *)(iVar18 + 10);
        uVar10 = *(uint *)((*(uint *)(uVar14 * iVar9 + iVar2) & uVar7) *
                           (uint)*(ushort *)(iVar6 + 10) + *(int *)(iVar6 + 4)) &
                 *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar6 + 8) * 4);
        uVar15 = *(uint *)((*(uint *)(uVar14 * (iVar9 + 1) + *(int *)(iVar18 + 4)) & uVar7) *
                           (uint)*(ushort *)(iVar6 + 10) + *(int *)(iVar6 + 4)) &
                 *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar6 + 8) * 4);
        uVar7 = *(uint *)((*(uint *)(uVar14 * (iVar9 + 2) + *(int *)(iVar18 + 4)) & uVar7) *
                          (uint)*(ushort *)(iVar6 + 10) + *(int *)(iVar6 + 4)) &
                *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar6 + 8) * 4);
      }
      uVar14 = (uint)*(ushort *)(iVar1 + 10);
      iVar2 = *(int *)(iVar1 + 4);
      pfVar20 = (float *)(uVar14 * uVar10 + iVar2);
      param_4 = (float *)(uVar14 * uVar7 + iVar2);
      pfVar17 = (float *)(uVar14 * uVar15 + iVar2);
      fVar22 = *(float *)((int)this + 0x14) * pfVar20[2] + *(float *)((int)this + 0x10) * pfVar20[1]
               + *(float *)((int)this + 0xc) * *pfVar20;
      uVar7 = *(uint *)((int)this + 0x1c);
      uVar14 = (uint)((*(float *)((int)this + 0x18) <= fVar22 &&
                      fVar22 != *(float *)((int)this + 0x18)) == uVar7);
      fVar22 = *(float *)((int)this + 0x14) * pfVar17[2] + *(float *)((int)this + 0x10) * pfVar17[1]
               + *(float *)((int)this + 0xc) * *pfVar17;
      uVar10 = (uint)((*(float *)((int)this + 0x18) <= fVar22 &&
                      fVar22 != *(float *)((int)this + 0x18)) == uVar7);
      fVar22 = *(float *)((int)this + 0x14) * param_4[2] + *(float *)((int)this + 0x10) * param_4[1]
               + *param_4 * *(float *)((int)this + 0xc);
      uVar15 = (uint)((*(float *)((int)this + 0x18) <= fVar22 &&
                      fVar22 != *(float *)((int)this + 0x18)) == uVar7);
      uVar7 = uVar10 + uVar15 + uVar14;
      if (uVar7 == (uVar7 / 3) * 3) {
        if (uVar14 == uVar7 % 3) goto LAB_0079bf72;
        param_4 = (float *)(uint)(*(ushort *)
                                   ((uint)*(ushort *)(iVar18 + 10) * iVar9 + *(int *)(iVar18 + 4)) &
                                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4));
LAB_0079beb6: ;
        puVar4 = *(undefined2 **)((int)param_3 + 4);
        if (puVar4 < *(undefined2 **)((int)param_3 + 8)) {
          *(undefined2 **)((int)param_3 + 4) = puVar4 + 1;
          if (puVar4 != (undefined2 *)0x0) {
            *puVar4 = (short)param_4;
          }
        }
        else {
          FUN_006f5bc0(param_3,puVar4,(undefined2 *)&param_4);
        }
        uVar13 = *(ushort *)((uint)*(ushort *)(iVar18 + 10) * (iVar9 + 1) + *(int *)(iVar18 + 4)) &
                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4);
        puVar8 = *(ushort **)((int)param_3 + 4);
        param_4 = (float *)(uint)uVar13;
        if (puVar8 < *(ushort **)((int)param_3 + 8)) {
          *(ushort **)((int)param_3 + 4) = puVar8 + 1;
          if (puVar8 != (ushort *)0x0) {
            *puVar8 = uVar13;
          }
        }
        else {
          FUN_006f5bc0(param_3,puVar8,(undefined2 *)&param_4);
        }
        uVar13 = *(ushort *)((uint)*(ushort *)(iVar18 + 10) * (iVar9 + 2) + *(int *)(iVar18 + 4)) &
                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4);
        puVar8 = *(ushort **)((int)param_3 + 4);
        param_4 = (float *)(uint)uVar13;
        pvVar12 = param_3;
        if (puVar8 < *(ushort **)((int)param_3 + 8)) {
          *(ushort **)((int)param_3 + 4) = puVar8 + 1;
          if (puVar8 != (ushort *)0x0) {
            *puVar8 = uVar13;
          }
        }
        else {
LAB_0079bf6c: ;
          FUN_006f5bc0(pvVar12,puVar8,(undefined2 *)&param_4);
        }
      }
      else {
        iVar2 = *(int *)((int)this + 8);
        if (iVar2 == 0) {
          param_4 = (float *)(uint)(*(ushort *)
                                     ((uint)*(ushort *)(iVar18 + 10) * iVar9 + *(int *)(iVar18 + 4))
                                   & *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4))
          ;
          goto LAB_0079beb6;
        }
        if (iVar2 != 2) {
          if (iVar2 != 3) goto LAB_0079bf72;
          uVar16 = (int)this_00[2] - (int)this_00[1] >> 4;
          pfVar11 = (float *)(uVar16 & 0xffff);
          if (uVar14 == 0) {
            if (uVar10 == 0) {
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),param_4,pfVar20);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 2,iVar9,(float)fVar21);
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),param_4,pfVar17);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 2,iVar9 + 1,(float)fVar21);
              uVar23 = *(undefined4 *)(param_2 + 4);
LAB_0079bcfd: ;
              FUN_0079b4b0(this_00,uVar23,iVar9 + 2);
            }
            else {
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar17,pfVar20);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 1,iVar9,(float)fVar21);
              FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 1);
              if (uVar15 == 0) {
                fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar17,param_4);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 1,iVar9 + 2,(float)fVar21)
                ;
              }
              else {
                FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 2);
                fVar21 = FUN_007998a0((float *)((int)this + 0xc),param_4,pfVar20);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 2,iVar9,(float)fVar21);
              }
            }
          }
          else {
            FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar9);
            if (uVar10 == 0) {
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar20,pfVar17);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9,iVar9 + 1,(float)fVar21);
              if (uVar15 != 0) {
                fVar21 = FUN_007998a0((float *)((int)this + 0xc),param_4,pfVar17);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 2,iVar9 + 1,(float)fVar21)
                ;
                uVar23 = *(undefined4 *)(param_2 + 4);
                goto LAB_0079bcfd;
              }
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar20,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9,iVar9 + 2,(float)fVar21);
            }
            else {
              FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 1);
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar17,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9 + 1,iVar9 + 2,(float)fVar21);
              fVar21 = FUN_007998a0((float *)((int)this + 0xc),pfVar20,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar9,iVar9 + 2,(float)fVar21);
            }
          }
          pvVar12 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar4 = *(undefined2 **)((int)pvVar12 + 4);
          uVar19 = (undefined2)uVar16;
          if (puVar4 < *(undefined2 **)((int)pvVar12 + 8)) {
            *(undefined2 **)((int)pvVar12 + 4) = puVar4 + 1;
            if (puVar4 != (undefined2 *)0x0) {
              *puVar4 = uVar19;
            }
          }
          else {
            param_4 = pfVar11;
            FUN_006f5bc0(pvVar12,puVar4,(undefined2 *)&param_4);
          }
          param_4 = (float *)((int)pfVar11 + 1U & 0xffff);
          pvVar12 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar4 = *(undefined2 **)((int)pvVar12 + 4);
          if (puVar4 < *(undefined2 **)((int)pvVar12 + 8)) {
            *(undefined2 **)((int)pvVar12 + 4) = puVar4 + 1;
            if (puVar4 != (undefined2 *)0x0) {
              *puVar4 = (short)((int)pfVar11 + 1U);
            }
          }
          else {
            FUN_006f5bc0(pvVar12,puVar4,(undefined2 *)&param_4);
          }
          fVar22 = this_00[6];
          uVar14 = (int)pfVar11 + 2;
          param_4 = (float *)(uVar14 & 0xffff);
          fVar3 = this_00[0xc];
          puVar4 = *(undefined2 **)((int)fVar22 + 4 + (int)fVar3 * 0x14);
          pvVar12 = (void *)((int)fVar22 + (int)fVar3 * 0x14);
          if (puVar4 < *(undefined2 **)((int)fVar22 + 8 + (int)fVar3 * 0x14)) {
            *(undefined2 **)((int)pvVar12 + 4) = puVar4 + 1;
            if (puVar4 != (undefined2 *)0x0) {
              *puVar4 = (short)uVar14;
            }
          }
          else {
            FUN_006f5bc0(pvVar12,puVar4,(undefined2 *)&param_4);
          }
          if (uVar7 < 2) goto LAB_0079bf72;
          fVar22 = this_00[6];
          fVar3 = this_00[0xc];
          puVar4 = *(undefined2 **)((int)fVar22 + 4 + (int)fVar3 * 0x14);
          pvVar12 = (void *)((int)fVar22 + (int)fVar3 * 0x14);
          if (puVar4 < *(undefined2 **)((int)fVar22 + 8 + (int)fVar3 * 0x14)) {
            *(undefined2 **)((int)pvVar12 + 4) = puVar4 + 1;
            if (puVar4 != (undefined2 *)0x0) {
              *puVar4 = uVar19;
            }
          }
          else {
            param_4 = pfVar11;
            FUN_006f5bc0(pvVar12,puVar4,(undefined2 *)&param_4);
          }
          pvVar12 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar4 = *(undefined2 **)((int)pvVar12 + 4);
          param_4 = (float *)(uVar14 & 0xffff);
          if (puVar4 < *(undefined2 **)((int)pvVar12 + 8)) {
            *(undefined2 **)((int)pvVar12 + 4) = puVar4 + 1;
            if (puVar4 != (undefined2 *)0x0) {
              *puVar4 = (short)uVar14;
            }
          }
          else {
            FUN_006f5bc0(pvVar12,puVar4,(undefined2 *)&param_4);
          }
          pvVar12 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar8 = *(ushort **)((int)pvVar12 + 4);
          param_4 = (float *)((int)pfVar11 + 3U & 0xffff);
          if (puVar8 < *(ushort **)((int)pvVar12 + 8)) {
            *(ushort **)((int)pvVar12 + 4) = puVar8 + 1;
            if (puVar8 != (ushort *)0x0) {
              *puVar8 = (ushort)((int)pfVar11 + 3U);
            }
            goto LAB_0079bf72;
          }
          goto LAB_0079bf6c;
        }
        if (1 < uVar7) {
          param_4 = (float *)(uint)(*(ushort *)
                                     ((uint)*(ushort *)(iVar18 + 10) * iVar9 + *(int *)(iVar18 + 4))
                                   & *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar18 + 8) * 4))
          ;
          goto LAB_0079beb6;
        }
      }
LAB_0079bf72: ;
      iVar9 = iVar9 + 3;
    } while (iVar9 < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_0079bfa0 @ 0x0079bfa0 (SporeApp(V2).c:550499) [frame]
void FUN_0079bfa0(void *this, int param_1, int param_2, void *param_3, void *param_4)
{
  GHIDRA_FRAME(0x18);
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  float *pfVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  undefined4 uVar24;
  uint *puVar25;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = FUN_0071ddc0(param_1,1,0,3,0xe);
  local_c = local_10 * 0x20 + 0x10 + *(int *)(param_1 + 8);
  iVar16 = *(int *)(param_2 + 4) * 0x8c + *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 < *(int *)(param_2 + 0xc)) {
    pfVar15 = (float *)((int)this + 0xc);
    do {
      iVar23 = *(int *)(iVar16 + 4);
      if (*(int *)(iVar16 + 0x44) == *(int *)(iVar16 + 0x48)) {
        uVar10 = (uint)*(ushort *)(iVar16 + 10);
        uVar3 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
        uVar7 = *(uint *)(iVar23 + uVar10 * iVar5) & uVar3;
        uVar11 = *(uint *)(uVar10 * (iVar5 + 1) + iVar23) & uVar3;
        uVar3 = *(uint *)(uVar10 * (iVar5 + 2) + iVar23) & uVar3;
      }
      else {
        uVar3 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
        iVar2 = *(short *)(*(int *)(iVar16 + 0x14) + 2 + local_10 * 4) * 0x10 +
                *(int *)(iVar16 + 0x44);
        uVar10 = (uint)*(ushort *)(iVar16 + 10);
        uVar7 = *(uint *)((*(uint *)(iVar23 + uVar10 * iVar5) & uVar3) *
                          (uint)*(ushort *)(iVar2 + 10) + *(int *)(iVar2 + 4)) &
                *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar2 + 8) * 4);
        uVar11 = *(uint *)((*(uint *)(uVar10 * (iVar5 + 1) + *(int *)(iVar16 + 4)) & uVar3) *
                           (uint)*(ushort *)(iVar2 + 10) + *(int *)(iVar2 + 4)) &
                 *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar2 + 8) * 4);
        uVar3 = *(uint *)((*(uint *)(uVar10 * (iVar5 + 2) + *(int *)(iVar16 + 4)) & uVar3) *
                          (uint)*(ushort *)(iVar2 + 10) + *(int *)(iVar2 + 4)) &
                *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar2 + 8) * 4);
      }
      uVar10 = (uint)*(ushort *)(local_c + 10);
      iVar23 = *(int *)(local_c + 4);
      pfVar13 = (float *)(uVar10 * uVar7 + iVar23);
      fVar19 = pfVar13[1] - *(float *)((int)this + 0x10);
      fVar21 = pfVar13[2] - *(float *)((int)this + 0x14);
      fVar18 = *(float *)((int)this + 0x20) * fVar21 + *(float *)((int)this + 0x1c) * fVar19 +
               *(float *)((int)this + 0x18) * (*pfVar13 - *pfVar15);
      fVar21 = *(float *)((int)this + 0x20) * fVar18 - fVar21;
      fVar19 = *(float *)((int)this + 0x1c) * fVar18 - fVar19;
      fVar18 = *(float *)((int)this + 0x18) * fVar18 - (*pfVar13 - *pfVar15);
      pfVar8 = (float *)(uVar10 * uVar3 + iVar23);
      pfVar14 = (float *)(uVar10 * uVar11 + iVar23);
      fVar18 = fVar21 * fVar21 + fVar19 * fVar19 + fVar18 * fVar18;
      fVar20 = pfVar14[1] - *(float *)((int)this + 0x10);
      fVar22 = pfVar14[2] - *(float *)((int)this + 0x14);
      uVar3 = *(uint *)((int)this + 0x28);
      fVar19 = *(float *)((int)this + 0x20) * fVar22 + *(float *)((int)this + 0x1c) * fVar20 +
               (*pfVar14 - *pfVar15) * *(float *)((int)this + 0x18);
      fVar21 = fVar19 * *(float *)((int)this + 0x18) - (*pfVar14 - *pfVar15);
      uVar10 = (uint)((*(float *)((int)this + 0x24) <= fVar18 &&
                      fVar18 != *(float *)((int)this + 0x24)) == uVar3);
      fVar22 = *(float *)((int)this + 0x20) * fVar19 - fVar22;
      fVar20 = *(float *)((int)this + 0x1c) * fVar19 - fVar20;
      fVar18 = fVar21 * fVar21 + fVar22 * fVar22 + fVar20 * fVar20;
      fVar20 = pfVar8[1] - *(float *)((int)this + 0x10);
      fVar22 = pfVar8[2] - *(float *)((int)this + 0x14);
      fVar19 = *(float *)((int)this + 0x20) * fVar22 + *(float *)((int)this + 0x1c) * fVar20 +
               (*pfVar8 - *pfVar15) * *(float *)((int)this + 0x18);
      fVar21 = fVar19 * *(float *)((int)this + 0x18) - (*pfVar8 - *pfVar15);
      uVar7 = (uint)((*(float *)((int)this + 0x24) <= fVar18 &&
                     fVar18 != *(float *)((int)this + 0x24)) == uVar3);
      fVar22 = *(float *)((int)this + 0x20) * fVar19 - fVar22;
      fVar20 = *(float *)((int)this + 0x1c) * fVar19 - fVar20;
      fVar18 = fVar21 * fVar21 + fVar22 * fVar22 + fVar20 * fVar20;
      local_14 = (uint)((*(float *)((int)this + 0x24) <= fVar18 &&
                        fVar18 != *(float *)((int)this + 0x24)) == uVar3);
      local_4 = uVar7 + local_14 + uVar10;
      pvVar9 = param_3;
      if (local_4 == (local_4 / 3) * 3) {
        if (uVar10 != local_4 % 3) {
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * iVar5 + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
          puVar4 = *(ushort **)((int)param_3 + 4);
          local_14 = (uint)uVar6;
          if (puVar4 < *(ushort **)((int)param_3 + 8)) {
            *(ushort **)((int)param_3 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar6;
            }
          }
          else {
            FUN_006f5bc0(param_3,puVar4,(undefined2 *)&local_14);
          }
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * (iVar5 + 1) + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
          puVar4 = *(ushort **)((int)param_3 + 4);
          local_14 = (uint)uVar6;
          if (puVar4 < *(ushort **)((int)param_3 + 8)) {
            *(ushort **)((int)param_3 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar6;
            }
          }
          else {
            FUN_006f5bc0(param_3,puVar4,(undefined2 *)&local_14);
          }
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * (iVar5 + 2) + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
          puVar4 = *(ushort **)((int)param_3 + 4);
          local_14 = (uint)uVar6;
          if (puVar4 < *(ushort **)((int)param_3 + 8)) {
            *(ushort **)((int)param_3 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar6;
            }
          }
          else {
            puVar25 = &local_14;
LAB_0079c92f: ;
            FUN_006f5bc0(pvVar9,puVar4,(undefined2 *)puVar25);
          }
        }
      }
      else {
        iVar23 = *(int *)((int)this + 8);
        if (iVar23 == 0) {
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * iVar5 + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
LAB_0079c879: ;
          local_4 = (uint)uVar6;
          puVar4 = *(ushort **)((int)param_3 + 4);
          if (puVar4 < *(ushort **)((int)param_3 + 8)) {
            *(ushort **)((int)param_3 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar6;
            }
          }
          else {
            FUN_006f5bc0(param_3,puVar4,(undefined2 *)&local_4);
          }
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * (iVar5 + 1) + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
          puVar4 = *(ushort **)((int)param_3 + 4);
          local_4 = (uint)uVar6;
          if (puVar4 < *(ushort **)((int)param_3 + 8)) {
            *(ushort **)((int)param_3 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar6;
            }
          }
          else {
            FUN_006f5bc0(param_3,puVar4,(undefined2 *)&local_4);
          }
          uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * (iVar5 + 2) + *(int *)(iVar16 + 4)) &
                  *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
          puVar4 = *(ushort **)((int)param_3 + 4);
          local_4 = (uint)uVar6;
          if (*(ushort **)((int)param_3 + 8) <= puVar4) {
            puVar25 = &local_4;
            goto LAB_0079c92f;
          }
          *(ushort **)((int)param_3 + 4) = puVar4 + 1;
          if (puVar4 != (ushort *)0x0) {
            *puVar4 = uVar6;
          }
        }
        else if (iVar23 == 2) {
          if (1 < local_4) {
            uVar6 = *(ushort *)((uint)*(ushort *)(iVar16 + 10) * iVar5 + *(int *)(iVar16 + 4)) &
                    *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar16 + 8) * 4);
            goto LAB_0079c879;
          }
        }
        else if (iVar23 == 3) {
          local_8 = *(int *)((int)param_4 + 8) - *(int *)((int)param_4 + 4) >> 4 & 0xffff;
          if (uVar10 == 0) {
            if (uVar7 == 0) {
              fVar17 = FUN_007999a0(pfVar15,pfVar8,pfVar13);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 2,iVar5,(float)fVar17);
              fVar17 = FUN_007999a0(pfVar15,pfVar8,pfVar14);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 2,iVar5 + 1,(float)fVar17);
              uVar24 = *(undefined4 *)(param_2 + 4);
LAB_0079c6b1: ;
              FUN_0079b4b0(param_4,uVar24,iVar5 + 2);
            }
            else {
              fVar17 = FUN_007999a0(pfVar15,pfVar14,pfVar13);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 1,iVar5,(float)fVar17);
              FUN_0079b4b0(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 1);
              if (local_14 == 0) {
                fVar17 = FUN_007999a0(pfVar15,pfVar14,pfVar8);
                iVar23 = iVar5 + 2;
                iVar2 = iVar5 + 1;
              }
              else {
                iVar2 = iVar5 + 2;
                FUN_0079b4b0(param_4,*(undefined4 *)(param_2 + 4),iVar2);
                fVar17 = FUN_007999a0(pfVar15,pfVar8,pfVar13);
                iVar23 = iVar5;
              }
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar2,iVar23,(float)fVar17);
            }
          }
          else {
            FUN_0079b4b0(param_4,*(undefined4 *)(param_2 + 4),iVar5);
            if (uVar7 == 0) {
              fVar17 = FUN_007999a0(pfVar15,pfVar13,pfVar14);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5,iVar5 + 1,(float)fVar17);
              if (local_14 != 0) {
                fVar17 = FUN_007999a0(pfVar15,pfVar8,pfVar14);
                FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 2,iVar5 + 1,(float)fVar17)
                ;
                uVar24 = *(undefined4 *)(param_2 + 4);
                goto LAB_0079c6b1;
              }
              fVar17 = FUN_007999a0(pfVar15,pfVar13,pfVar8);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5,iVar5 + 2,(float)fVar17);
            }
            else {
              FUN_0079b4b0(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 1);
              fVar17 = FUN_007999a0(pfVar15,pfVar14,pfVar8);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5 + 1,iVar5 + 2,(float)fVar17);
              fVar17 = FUN_007999a0(pfVar15,pfVar13,pfVar8);
              FUN_0079b520(param_4,*(undefined4 *)(param_2 + 4),iVar5,iVar5 + 2,(float)fVar17);
            }
          }
          uVar3 = local_8;
          pvVar9 = (void *)(*(int *)((int)param_4 + 0x18) + *(int *)((int)param_4 + 0x30) * 0x14);
          puVar1 = *(undefined2 **)((int)pvVar9 + 4);
          uVar10 = local_8 & 0xffff;
          uVar12 = (undefined2)local_8;
          local_8 = uVar10;
          if (puVar1 < *(undefined2 **)((int)pvVar9 + 8)) {
            *(undefined2 **)((int)pvVar9 + 4) = puVar1 + 1;
            if (puVar1 != (undefined2 *)0x0) {
              *puVar1 = uVar12;
            }
          }
          else {
            FUN_006f5bc0(pvVar9,puVar1,(undefined2 *)&local_8);
          }
          local_14 = uVar3 + 1 & 0xffff;
          pvVar9 = (void *)(*(int *)((int)param_4 + 0x18) + *(int *)((int)param_4 + 0x30) * 0x14);
          puVar1 = *(undefined2 **)((int)pvVar9 + 4);
          if (puVar1 < *(undefined2 **)((int)pvVar9 + 8)) {
            *(undefined2 **)((int)pvVar9 + 4) = puVar1 + 1;
            if (puVar1 != (undefined2 *)0x0) {
              GHIDRA_PART(ushort, local_14, 0) = (undefined2)(uVar3 + 1);
              *puVar1 = (undefined2)local_14;
            }
          }
          else {
            FUN_006f5bc0(pvVar9,puVar1,(undefined2 *)&local_14);
          }
          iVar23 = *(int *)((int)param_4 + 0x18);
          local_14 = uVar3 + 2 & 0xffff;
          iVar2 = *(int *)((int)param_4 + 0x30);
          puVar1 = *(undefined2 **)(iVar23 + 4 + iVar2 * 0x14);
          pvVar9 = (void *)(iVar23 + iVar2 * 0x14);
          if (puVar1 < *(undefined2 **)(iVar23 + 8 + iVar2 * 0x14)) {
            *(undefined2 **)((int)pvVar9 + 4) = puVar1 + 1;
            if (puVar1 != (undefined2 *)0x0) {
              GHIDRA_PART(ushort, local_14, 0) = (undefined2)(uVar3 + 2);
              *puVar1 = (undefined2)local_14;
            }
          }
          else {
            FUN_006f5bc0(pvVar9,puVar1,(undefined2 *)&local_14);
          }
          if (1 < (int)local_4) {
            iVar23 = *(int *)((int)param_4 + 0x18);
            local_4 = uVar3 & 0xffff;
            iVar2 = *(int *)((int)param_4 + 0x30);
            puVar1 = *(undefined2 **)(iVar23 + 4 + iVar2 * 0x14);
            pvVar9 = (void *)(iVar23 + iVar2 * 0x14);
            if (puVar1 < *(undefined2 **)(iVar23 + 8 + iVar2 * 0x14)) {
              *(undefined2 **)((int)pvVar9 + 4) = puVar1 + 1;
              if (puVar1 != (undefined2 *)0x0) {
                *puVar1 = uVar12;
              }
            }
            else {
              FUN_006f5bc0(pvVar9,puVar1,(undefined2 *)&local_4);
            }
            iVar23 = *(int *)((int)param_4 + 0x18);
            local_14 = uVar3 + 2 & 0xffff;
            iVar2 = *(int *)((int)param_4 + 0x30);
            puVar1 = *(undefined2 **)(iVar23 + 4 + iVar2 * 0x14);
            pvVar9 = (void *)(iVar23 + iVar2 * 0x14);
            if (puVar1 < *(undefined2 **)(iVar23 + 8 + iVar2 * 0x14)) {
              *(undefined2 **)((int)pvVar9 + 4) = puVar1 + 1;
              if (puVar1 != (undefined2 *)0x0) {
                GHIDRA_PART(ushort, local_14, 0) = (undefined2)(uVar3 + 2);
                *puVar1 = (undefined2)local_14;
              }
            }
            else {
              FUN_006f5bc0(pvVar9,puVar1,(undefined2 *)&local_14);
            }
            pvVar9 = (void *)(*(int *)((int)param_4 + 0x18) + *(int *)((int)param_4 + 0x30) * 0x14);
            puVar4 = *(ushort **)((int)pvVar9 + 4);
            local_4 = uVar3 + 3 & 0xffff;
            if (*(ushort **)((int)pvVar9 + 8) <= puVar4) {
              puVar25 = &local_4;
              goto LAB_0079c92f;
            }
            *(ushort **)((int)pvVar9 + 4) = puVar4 + 1;
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = (ushort)(uVar3 + 3);
            }
          }
        }
      }
      iVar5 = iVar5 + 3;
    } while (iVar5 < *(int *)(param_2 + 0xc));
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0079c960 @ 0x0079c960 (SporeApp(V2).c:550844)
void FUN_0079c960(void *this, int param_1, int param_2, void *param_3, float *param_4)
{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  float *this_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  void *pvVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  undefined2 uVar18;
  float *pfVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  
  iVar4 = FUN_0071ddc0(param_1,1,0,3,0xe);
  this_00 = param_4;
  iVar1 = iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8);
  iVar17 = *(int *)(param_2 + 4) * 0x8c + *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_2 + 8);
  if (iVar8 < *(int *)(param_2 + 0xc)) {
    do {
      iVar2 = *(int *)(iVar17 + 4);
      if (*(int *)(iVar17 + 0x44) == *(int *)(iVar17 + 0x48)) {
        uVar13 = (uint)*(ushort *)(iVar17 + 10);
        uVar6 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4);
        uVar9 = *(uint *)(uVar13 * iVar8 + iVar2) & uVar6;
        uVar14 = *(uint *)(uVar13 * (iVar8 + 1) + iVar2) & uVar6;
        uVar6 = *(uint *)(uVar13 * (iVar8 + 2) + iVar2) & uVar6;
      }
      else {
        uVar6 = *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4);
        iVar5 = *(short *)(*(int *)(iVar17 + 0x14) + 2 + iVar4 * 4) * 0x10 + *(int *)(iVar17 + 0x44)
        ;
        uVar13 = (uint)*(ushort *)(iVar17 + 10);
        uVar9 = *(uint *)((*(uint *)(uVar13 * iVar8 + iVar2) & uVar6) *
                          (uint)*(ushort *)(iVar5 + 10) + *(int *)(iVar5 + 4)) &
                *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar5 + 8) * 4);
        uVar14 = *(uint *)((*(uint *)(uVar13 * (iVar8 + 1) + *(int *)(iVar17 + 4)) & uVar6) *
                           (uint)*(ushort *)(iVar5 + 10) + *(int *)(iVar5 + 4)) &
                 *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar5 + 8) * 4);
        uVar6 = *(uint *)((*(uint *)(uVar13 * (iVar8 + 2) + *(int *)(iVar17 + 4)) & uVar6) *
                          (uint)*(ushort *)(iVar5 + 10) + *(int *)(iVar5 + 4)) &
                *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar5 + 8) * 4);
      }
      uVar13 = (uint)*(ushort *)(iVar1 + 10);
      iVar2 = *(int *)(iVar1 + 4);
      pfVar19 = (float *)(uVar13 * uVar9 + iVar2);
      fVar23 = pfVar19[2] - *(float *)((int)this + 0x14);
      fVar22 = pfVar19[1] - *(float *)((int)this + 0x10);
      fVar21 = *pfVar19 - *(float *)((int)this + 0xc);
      param_4 = (float *)(uVar13 * uVar6 + iVar2);
      pfVar16 = (float *)(uVar13 * uVar14 + iVar2);
      fVar24 = fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
      uVar6 = *(uint *)((int)this + 0x1c);
      fVar23 = pfVar16[2] - *(float *)((int)this + 0x14);
      fVar22 = pfVar16[1] - *(float *)((int)this + 0x10);
      fVar21 = *pfVar16 - *(float *)((int)this + 0xc);
      uVar13 = (uint)((*(float *)((int)this + 0x18) <= fVar24 &&
                      fVar24 != *(float *)((int)this + 0x18)) == uVar6);
      fVar21 = fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
      uVar9 = (uint)((*(float *)((int)this + 0x18) <= fVar21 &&
                     fVar21 != *(float *)((int)this + 0x18)) == uVar6);
      fVar23 = param_4[2] - *(float *)((int)this + 0x14);
      fVar22 = param_4[1] - *(float *)((int)this + 0x10);
      fVar21 = *param_4 - *(float *)((int)this + 0xc);
      fVar21 = fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
      uVar14 = (uint)((*(float *)((int)this + 0x18) <= fVar21 &&
                      fVar21 != *(float *)((int)this + 0x18)) == uVar6);
      uVar6 = uVar9 + uVar14 + uVar13;
      if (uVar6 == (uVar6 / 3) * 3) {
        if (uVar13 == uVar6 % 3) goto LAB_0079d163;
        param_4 = (float *)(uint)(*(ushort *)
                                   ((uint)*(ushort *)(iVar17 + 10) * iVar8 + *(int *)(iVar17 + 4)) &
                                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4));
LAB_0079d0a7: ;
        puVar3 = *(undefined2 **)((int)param_3 + 4);
        if (puVar3 < *(undefined2 **)((int)param_3 + 8)) {
          *(undefined2 **)((int)param_3 + 4) = puVar3 + 1;
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = (short)param_4;
          }
        }
        else {
          FUN_006f5bc0(param_3,puVar3,(undefined2 *)&param_4);
        }
        uVar12 = *(ushort *)((uint)*(ushort *)(iVar17 + 10) * (iVar8 + 1) + *(int *)(iVar17 + 4)) &
                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4);
        puVar7 = *(ushort **)((int)param_3 + 4);
        param_4 = (float *)(uint)uVar12;
        if (puVar7 < *(ushort **)((int)param_3 + 8)) {
          *(ushort **)((int)param_3 + 4) = puVar7 + 1;
          if (puVar7 != (ushort *)0x0) {
            *puVar7 = uVar12;
          }
        }
        else {
          FUN_006f5bc0(param_3,puVar7,(undefined2 *)&param_4);
        }
        uVar12 = *(ushort *)((uint)*(ushort *)(iVar17 + 10) * (iVar8 + 2) + *(int *)(iVar17 + 4)) &
                 *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4);
        puVar7 = *(ushort **)((int)param_3 + 4);
        param_4 = (float *)(uint)uVar12;
        pvVar11 = param_3;
        if (puVar7 < *(ushort **)((int)param_3 + 8)) {
          *(ushort **)((int)param_3 + 4) = puVar7 + 1;
          if (puVar7 != (ushort *)0x0) {
            *puVar7 = uVar12;
          }
        }
        else {
LAB_0079d15d: ;
          FUN_006f5bc0(pvVar11,puVar7,(undefined2 *)&param_4);
        }
      }
      else {
        iVar2 = *(int *)((int)this + 8);
        if (iVar2 == 0) {
          param_4 = (float *)(uint)(*(ushort *)
                                     ((uint)*(ushort *)(iVar17 + 10) * iVar8 + *(int *)(iVar17 + 4))
                                   & *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4))
          ;
          goto LAB_0079d0a7;
        }
        if (iVar2 != 2) {
          if (iVar2 != 3) goto LAB_0079d163;
          uVar15 = (int)this_00[2] - (int)this_00[1] >> 4;
          pfVar10 = (float *)(uVar15 & 0xffff);
          if (uVar13 == 0) {
            if (uVar9 == 0) {
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),param_4,pfVar19);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 2,iVar8,(float)fVar20);
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),param_4,pfVar16);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 2,iVar8 + 1,(float)fVar20);
              uVar25 = *(undefined4 *)(param_2 + 4);
LAB_0079ceee: ;
              FUN_0079b4b0(this_00,uVar25,iVar8 + 2);
            }
            else {
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar16,pfVar19);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 1,iVar8,(float)fVar20);
              FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 1);
              if (uVar14 == 0) {
                fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar16,param_4);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 1,iVar8 + 2,(float)fVar20)
                ;
              }
              else {
                FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 2);
                fVar20 = FUN_00799b50((float *)((int)this + 0xc),param_4,pfVar19);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 2,iVar8,(float)fVar20);
              }
            }
          }
          else {
            FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar8);
            if (uVar9 == 0) {
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar19,pfVar16);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8,iVar8 + 1,(float)fVar20);
              if (uVar14 != 0) {
                fVar20 = FUN_00799b50((float *)((int)this + 0xc),param_4,pfVar16);
                FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 2,iVar8 + 1,(float)fVar20)
                ;
                uVar25 = *(undefined4 *)(param_2 + 4);
                goto LAB_0079ceee;
              }
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar19,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8,iVar8 + 2,(float)fVar20);
            }
            else {
              FUN_0079b4b0(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 1);
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar16,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8 + 1,iVar8 + 2,(float)fVar20);
              fVar20 = FUN_00799b50((float *)((int)this + 0xc),pfVar19,param_4);
              FUN_0079b520(this_00,*(undefined4 *)(param_2 + 4),iVar8,iVar8 + 2,(float)fVar20);
            }
          }
          pvVar11 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar3 = *(undefined2 **)((int)pvVar11 + 4);
          uVar18 = (undefined2)uVar15;
          if (puVar3 < *(undefined2 **)((int)pvVar11 + 8)) {
            *(undefined2 **)((int)pvVar11 + 4) = puVar3 + 1;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = uVar18;
            }
          }
          else {
            param_4 = pfVar10;
            FUN_006f5bc0(pvVar11,puVar3,(undefined2 *)&param_4);
          }
          param_4 = (float *)((int)pfVar10 + 1U & 0xffff);
          pvVar11 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar3 = *(undefined2 **)((int)pvVar11 + 4);
          if (puVar3 < *(undefined2 **)((int)pvVar11 + 8)) {
            *(undefined2 **)((int)pvVar11 + 4) = puVar3 + 1;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = (short)((int)pfVar10 + 1U);
            }
          }
          else {
            FUN_006f5bc0(pvVar11,puVar3,(undefined2 *)&param_4);
          }
          fVar21 = this_00[6];
          uVar13 = (int)pfVar10 + 2;
          param_4 = (float *)(uVar13 & 0xffff);
          fVar22 = this_00[0xc];
          puVar3 = *(undefined2 **)((int)fVar21 + 4 + (int)fVar22 * 0x14);
          pvVar11 = (void *)((int)fVar21 + (int)fVar22 * 0x14);
          if (puVar3 < *(undefined2 **)((int)fVar21 + 8 + (int)fVar22 * 0x14)) {
            *(undefined2 **)((int)pvVar11 + 4) = puVar3 + 1;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = (short)uVar13;
            }
          }
          else {
            FUN_006f5bc0(pvVar11,puVar3,(undefined2 *)&param_4);
          }
          if (uVar6 < 2) goto LAB_0079d163;
          fVar21 = this_00[6];
          fVar22 = this_00[0xc];
          puVar3 = *(undefined2 **)((int)fVar21 + 4 + (int)fVar22 * 0x14);
          pvVar11 = (void *)((int)fVar21 + (int)fVar22 * 0x14);
          if (puVar3 < *(undefined2 **)((int)fVar21 + 8 + (int)fVar22 * 0x14)) {
            *(undefined2 **)((int)pvVar11 + 4) = puVar3 + 1;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = uVar18;
            }
          }
          else {
            param_4 = pfVar10;
            FUN_006f5bc0(pvVar11,puVar3,(undefined2 *)&param_4);
          }
          pvVar11 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar3 = *(undefined2 **)((int)pvVar11 + 4);
          param_4 = (float *)(uVar13 & 0xffff);
          if (puVar3 < *(undefined2 **)((int)pvVar11 + 8)) {
            *(undefined2 **)((int)pvVar11 + 4) = puVar3 + 1;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = (short)uVar13;
            }
          }
          else {
            FUN_006f5bc0(pvVar11,puVar3,(undefined2 *)&param_4);
          }
          pvVar11 = (void *)((int)this_00[6] + (int)this_00[0xc] * 0x14);
          puVar7 = *(ushort **)((int)pvVar11 + 4);
          param_4 = (float *)((int)pfVar10 + 3U & 0xffff);
          if (puVar7 < *(ushort **)((int)pvVar11 + 8)) {
            *(ushort **)((int)pvVar11 + 4) = puVar7 + 1;
            if (puVar7 != (ushort *)0x0) {
              *puVar7 = (ushort)((int)pfVar10 + 3U);
            }
            goto LAB_0079d163;
          }
          goto LAB_0079d15d;
        }
        if (1 < uVar6) {
          param_4 = (float *)(uint)(*(ushort *)
                                     ((uint)*(ushort *)(iVar17 + 10) * iVar8 + *(int *)(iVar17 + 4))
                                   & *(ushort *)(&DAT_0140f544 + (uint)*(ushort *)(iVar17 + 8) * 4))
          ;
          goto LAB_0079d0a7;
        }
      }
LAB_0079d163: ;
      iVar8 = iVar8 + 3;
    } while (iVar8 < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_0079f4e0 @ 0x0079f4e0 (SporeApp(V2).c:552308)
void FUN_0079f4e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-2];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      piVar1[1] = piVar1[-1];
    }
    FUN_00799e00((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    sym_4cSplitModelElement(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_0079f59c;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Graphics",0);
LAB_0079f59c: ;
  piVar1 = *(int **)this;
  piVar3 = (int *)FUN_007992e0(piVar1,param_1,local_8);
  int_056400(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    piVar3[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  uVar4 = FUN_007992e0(param_1,piVar1,piVar3 + 2);
  int_056400(param_1,piVar1,(int)(piVar3 + 2));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_0079f640 @ 0x0079f640 (SporeApp(V2).c:552379)
int * FUN_0079f640(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 3) < uVar8) {
      iVar5 = FUN_00799d60(uVar8,piVar1,piVar3);
      EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 8;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 8;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 3;
    if (uVar7 < uVar8) {
      int_056460(piVar1,piVar1 + uVar7 * 2,piVar2);
      FUN_00799290((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
      return this;
    }
    piVar6 = int_056460(piVar1,piVar3,piVar2);
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
  }
  return this;
}

// FUN_0079f730 @ 0x0079f730 (SporeApp(V2).c:552427)
void * FUN_0079f730(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0079f640(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0079f770 @ 0x0079f770 (SporeApp(V2).c:552443)
void * FUN_0079f770(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_0079f640(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0079f7b0 @ 0x0079f7b0 (SporeApp(V2).c:552461) [code_label, frame, regvars]
void FUN_0079f7b0(int *param_1)
{
  GHIDRA_FRAME(0x128);
  extern uint LAB_01213b9b();
  undefined4 *puVar1;
  void **ppvVar2;
  void **ppvVar3;
  int iVar4;
  int iVar5;
#define local_124 GHIDRA_FVAR(void **, 0x124)
#define local_120 GHIDRA_FVAR(void **, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_114 GHIDRA_FVAR(void **, 0x114)
#define local_10c GHIDRA_FARR(void *, [64], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  ppvVar3 = local_10c;
  local_11c = &local_c;
  iVar4 = 0;
  iVar5 = param_1[1] - *param_1 >> 3;
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar2 = &local_c;
  local_124 = ppvVar3;
  local_120 = ppvVar3;
  local_114 = ppvVar3;
  if (0 < iVar5) {
    do {
      puVar1 = (undefined4 *)(*param_1 + iVar4 * 8);
      if (*(int *)(*param_1 + iVar4 * 8) != 0) {
        if (ppvVar3 < local_11c) {
          local_120 = ppvVar3 + 1;
          if (ppvVar3 != (void **)0x0) {
            *ppvVar3 = (void *)*puVar1;
          }
        }
        else {
          FUN_006c1570(&local_124,ppvVar3,puVar1);
        }
        *(undefined4 *)(*param_1 + iVar4 * 8) = 0;
        ppvVar3 = local_120;
      }
      iVar4 = iVar4 + 1;
      ppvVar2 = ExceptionList;
    } while (iVar4 < iVar5);
  }
  ExceptionList = ppvVar2;
  FUN_00762d70((int)ppvVar3 - (int)local_124 >> 2,(int *)local_124);
  param_1[1] = param_1[1] + (param_1[1] - *param_1 >> 3) * -8;
  if ((local_124 != (void **)0x0) && (local_124 != local_114)) {
    FUN_00f47380((int)local_124);
  }
  ExceptionList = local_c;
  return;
}
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079f8d0 @ 0x0079f8d0 (SporeApp(V2).c:552522)
void FUN_0079f8d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0x1e;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-0x1e];
      FUN_00799450(puVar2 + 1,(undefined1 *)(puVar2 + -0x1d));
    }
    FUN_0079aaa0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x1e),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    FUN_00537dc0(param_1 + 2,(ushort *)(param_2 + 2));
    FUN_00537dc0(param_1 + 0x10,(ushort *)(param_2 + 0x10));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x78;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x78;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_0079f9a4;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x78,"Graphics",0);
LAB_0079f9a4: ;
  puVar3 = do_move_start_f25bf0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00799450(puVar3 + 1,(undefined1 *)(param_2 + 1));
  }
  puVar3 = do_move_start_f25bf0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 0x1e);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 0x1e;
  return;
}

// FUN_0079fa20 @ 0x0079fa20 (SporeApp(V2).c:552579)
void * FUN_0079fa20(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0079ab00(param_2,*(int **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_0079fa70 @ 0x0079fa70 (SporeApp(V2).c:552594) [code_label, frame, regvars]
void FUN_0079fa70(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c068();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  size_t sVar9;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar7 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar8 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar8 = 1;
    }
    uVar5 = iVar3 + (int)param_2;
    if ((uint)(iVar3 + (int)param_2) < uVar8) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar5 * 0x14,"Graphics",0);
    }
    piVar2 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar9);
    puVar1 = (undefined4 *)((int)pvVar6 + ((int)sVar9 / 0x14) * 0x14);
    FUN_0079a8f0(puVar1,(int)pvVar7,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar7 = memcpy(puVar1 + (int)pvVar7 * 5,piVar2,sVar9);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar7 + ((int)sVar9 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar5 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_0079a6c0(local_20,param_3);
    piVar2 = *(int **)((int)this + 4);
    pvVar6 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    local_4 = 0;
    if (pvVar7 < pvVar6) {
      FUN_0079a800((int *)&param_3,piVar2 + (int)pvVar7 * -5,piVar2,(int)piVar2);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 0x14;
      FUN_0079ab40(param_1,piVar2 + (int)pvVar7 * -5,piVar2);
      FUN_0079b190(piVar4,piVar4 + (int)pvVar7 * 5,local_20);
    }
    else {
      FUN_0079a8f0(piVar2,(int)pvVar7 - (int)pvVar6,local_20);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar7 - (int)pvVar6) * 0x14;
      FUN_0079a800((int *)&param_1,param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_0079b190(piVar4,piVar2,local_20);
    }
    if ((local_20[0] != 0) && (*(int *)(local_20[0] + -4) != 0)) {
      FUN_00f47380(local_20[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079fcc0 @ 0x0079fcc0 (SporeApp(V2).c:552681)
void FUN_0079fcc0(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_0079b360(param_1,param_3);
  }
  return;
}

// FUN_0079fcf0 @ 0x0079fcf0 (SporeApp(V2).c:552692)
void FUN_0079fcf0(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_0079f640(param_1,param_3);
  }
  return;
}

// FUN_0079fd20 @ 0x0079fd20 (SporeApp(V2).c:552703) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_0079fd20(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01213bd1();
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01213bd1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = 0;
  uVar3 = param_2[1] - *param_2 >> 2;
  if (uVar3 != 0) {
    do {
      local_14 = *(undefined4 **)(*param_2 + uVar4 * 4);
      if (local_14 != (undefined4 *)0x0) {
        LOCK();
        local_14[1] = local_14[1] + 1;
        UNLOCK();
      }
      piVar2 = (int *)param_1[1];
      local_4 = 1;
      local_10 = uVar4;
      if (piVar2 < (int *)param_1[2]) {
        param_1[1] = piVar2 + 2;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)local_14;
          if (local_14 != (undefined4 *)0x0) {
            LOCK();
            local_14[1] = local_14[1] + 1;
            UNLOCK();
          }
          piVar2[1] = uVar4;
        }
      }
      else {
        FUN_0079f4e0(param_1,piVar2,(int *)&local_14);
      }
      local_4 = local_4 & 0xffffff00;
      if (local_14 != (undefined4 *)0x0) {
        piVar2 = local_14 + 1;
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          LOCK();
          *piVar2 = 1;
          UNLOCK();
          (**(code **)*local_14)((void *)(local_14), 1);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079fe20 @ 0x0079fe20 (SporeApp(V2).c:552773) [code_label, frame, regvars, vcall_this]
void FUN_0079fe20(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01213bf9();
  undefined4 *puVar1;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213bf9;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0xe;
      puVar1[4] = 0;
      puVar1[5] = 0;
      *(undefined2 *)(puVar1 + 6) = 0;
      *(undefined2 *)((int)puVar1 + 0x1a) = 0;
      puVar1[7] = 0;
      return;
    }
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xe;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = (int *)0x0;
    local_4 = 1;
    ExceptionList = &local_c;
    FUN_00424cf0(param_1,puVar1,&local_2c);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079fef0 @ 0x0079fef0 (SporeApp(V2).c:552832) [frame]
void FUN_0079fef0(void *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x1e;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xfffffffe;
      FUN_007993a0((undefined1 *)(puVar1 + 1));
      return;
    }
  }
  else {
    local_78 = 0xfffffffe;
    FUN_007993a0(local_74);
    FUN_0079f8d0(param_1,*(undefined4 **)((int)param_1 + 4),&local_78);
  }
  return;
}
#undef local_78
#undef local_74

// FUN_0079ff40 @ 0x0079ff40 (SporeApp(V2).c:552858) [frame]
int FUN_0079ff40(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0xe8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_e8 GHIDRA_FARR(undefined1, [4], 0xe8)
#define local_e4 GHIDRA_FARR(ushort, [28], 0xe4)
#define local_ac GHIDRA_FARR(ushort, [28], 0xac)
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  iVar3 = *(int *)this;
  piVar1 = (int *)((int)this + 4);
  if (iVar3 < 1) {
    iVar3 = (*(int *)((int)this + 8) - *piVar1) / 0x78;
    FUN_0079fef0(piVar1);
  }
  else {
    *(undefined4 *)this = *(undefined4 *)(*piVar1 + iVar3 * 0x78);
    *(undefined4 *)(*piVar1 + iVar3 * 0x78) = 0xfffffffe;
  }
  FUN_00799450(local_74,param_1);
  FUN_00799450(local_e8,local_74);
  puVar2 = (undefined4 *)(*piVar1 + iVar3 * 0x78);
  *puVar2 = 0xfffffffe;
  *(undefined1 *)(puVar2 + 1) = local_e8[0];
  FUN_00537dc0(puVar2 + 2,local_e4);
  FUN_00537dc0(puVar2 + 0x10,local_ac);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return iVar3;
}
#undef local_e8
#undef local_e4
#undef local_ac
#undef local_74

// FUN_007a0010 @ 0x007a0010 (SporeApp(V2).c:552892) [code_label, frame, regvars]
void FUN_007a0010(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c068();
  int *piVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0079fa70(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_0079fa20(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a00c0 @ 0x007a00c0 (SporeApp(V2).c:552925)
void * FUN_007a00c0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0079b430(param_2,*(int **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_007a0110 @ 0x007a0110 (SporeApp(V2).c:552940) [code_label, frame, regvars]
void FUN_007a0110(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c068();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  size_t sVar9;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar7 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar8 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar8 = 1;
    }
    uVar5 = iVar3 + (int)param_2;
    if ((uint)(iVar3 + (int)param_2) < uVar8) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar5 * 0x14,"Graphics",0);
    }
    piVar2 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar9);
    puVar1 = (undefined4 *)((int)pvVar6 + ((int)sVar9 / 0x14) * 0x14);
    FUN_0079b2a0(puVar1,(int)pvVar7,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar7 = memcpy(puVar1 + (int)pvVar7 * 5,piVar2,sVar9);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar7 + ((int)sVar9 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar5 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_0079b150(local_20,param_3);
    piVar2 = *(int **)((int)this + 4);
    pvVar6 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    local_4 = 0;
    if (pvVar7 < pvVar6) {
      FUN_0079b1c0((int *)&param_3,piVar2 + (int)pvVar7 * -5,piVar2,(int)piVar2);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 0x14;
      FUN_0079b470(param_1,piVar2 + (int)pvVar7 * -5,piVar2);
      FUN_0079fcc0(piVar4,piVar4 + (int)pvVar7 * 5,local_20);
    }
    else {
      FUN_0079b2a0(piVar2,(int)pvVar7 - (int)pvVar6,local_20);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar7 - (int)pvVar6) * 0x14;
      FUN_0079b1c0((int *)&param_1,param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_0079fcc0(piVar4,piVar2,local_20);
    }
    if ((local_20[0] != 0) && (*(int *)(local_20[0] + -4) != 0)) {
      FUN_00f47380(local_20[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a0360 @ 0x007a0360 (SporeApp(V2).c:553027)
void FUN_007a0360(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  int local_4;
  
  FUN_007a0010(param_2,(param_1[1] - *param_1) / 0x14);
  local_4 = (param_1[1] - *param_1) / 0x14;
  if (0 < local_4) {
    local_8 = 0;
    do {
      iVar1 = *param_2;
      piVar4 = (int *)(*param_1 + local_8);
      FUN_0079f7b0((int *)(iVar1 + local_8));
      iVar3 = piVar4[1] - *piVar4 >> 3;
      iVar2 = 0;
      if (0 < iVar3) {
        do {
          FUN_0079b6b0((int *)(iVar1 + local_8),(int *)(*piVar4 + iVar2 * 8));
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
      }
      local_8 = local_8 + 0x14;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_007a0410 @ 0x007a0410 (SporeApp(V2).c:553062)
void FUN_007a0410(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_0079f7b0((int *)(*param_1 + iVar2));
      iVar2 = iVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_007a0010(param_1,0);
  return;
}

// FUN_007a0460 @ 0x007a0460 (SporeApp(V2).c:553083)
int * FUN_007a0460(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0x14;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x14) < uVar4) {
      iVar6 = FUN_0079ae00(uVar4,piVar1,(int *)param_1[1]);
      FUN_0079b0d0(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x14;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0x14;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x14;
    if (uVar5 < uVar4) {
      FUN_0079f730(piVar1,piVar1 + uVar5 * 5,pvVar2);
      param_1 = (int *)piVar7[1];
      FUN_0079a710((int *)&param_1,
                   (int *)(*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
      return this;
    }
    piVar7 = FUN_0079f730(piVar1,(int *)param_1[1],pvVar2);
    FUN_0079b0d0(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
  }
  return this;
}

// FUN_007a05b0 @ 0x007a05b0 (SporeApp(V2).c:553130)
void * FUN_007a05b0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0079f730(param_2,*(int **)((int)this + 4),param_1);
  FUN_0079b0d0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_007a0600 @ 0x007a0600 (SporeApp(V2).c:553145) [code_label, regvars]
void FUN_007a0600(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (this_00 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_0079a4a0(this_00,this_00 + -5);
    }
    local_4 = 0xffffffff;
    FUN_0079f770(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_0079f640(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007a06f1;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x14,"Graphics",0);
LAB_007a06f1: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_18,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  local_4 = 1;
  if (pvVar2 != (void *)0x0) {
    FUN_0079a4a0(pvVar2,param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x14);
  ExceptionList = local_c;
  return;
}

// FUN_007a07b0 @ 0x007a07b0 (SporeApp(V2).c:553216) [code_label, frame, regvars]
void FUN_007a07b0(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c58();
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  size_t sVar8;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar6 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c58;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar4 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar4 = uVar7;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 0x14,"Graphics",0);
    }
    piVar3 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar5 + ((int)sVar8 / 0x14) * 0x14);
    FUN_0079a9d0(piVar1,(int)pvVar6,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar3;
    pvVar6 = memcpy(piVar1 + (int)pvVar6 * 5,piVar3,sVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_0079a4a0(local_20,param_3);
    piVar1 = *(int **)((int)this + 4);
    pvVar5 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    local_4 = 0;
    if (pvVar6 < pvVar5) {
      FUN_0079a710((int *)&param_3,piVar1 + (int)pvVar6 * -5,piVar1,(int)piVar1);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_0079f770(param_1,piVar1 + (int)pvVar6 * -5,piVar1);
      FUN_0079fcf0(piVar3,piVar3 + (int)pvVar6 * 5,local_20);
    }
    else {
      FUN_0079a9d0(piVar1,(int)pvVar6 - (int)pvVar5,local_20);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar6 - (int)pvVar5) * 0x14;
      FUN_0079a710((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x14;
      FUN_0079fcf0(piVar3,piVar1,local_20);
    }
    local_4 = 0xffffffff;
    TObjVec_dtor_TObjVec(local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a09f0 @ 0x007a09f0 (SporeApp(V2).c:553301) [code_label, regvars, vcall_this]
void FUN_007a09f0(undefined4 *param_1)
{
  extern uint LAB_01213c39();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01213c39;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140f58c;
  param_1[1] = &PTR_LAB_0140f588;
  piVar1 = param_1 + 4;
  local_4 = 3;
  FUN_007a0410(piVar1);
  puVar2 = (undefined4 *)param_1[9];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  FUN_01023030((int *)*piVar1,(int *)param_1[5]);
  iVar3 = *piVar1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar2 = (undefined4 *)param_1[3];
  local_4 = local_4 & 0xffffff00;
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007a0ac0 @ 0x007a0ac0 (SporeApp(V2).c:553345)
undefined4 * FUN_007a0ac0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007a09f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007a0ae0 @ 0x007a0ae0 (SporeApp(V2).c:553357) [code_label, frame, regvars]
void FUN_007a0ae0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c068();
  int *piVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007a0110(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007a00c0(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a0b90 @ 0x007a0b90 (SporeApp(V2).c:553390) [code_label, frame, regvars]
void FUN_007a0b90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c78();
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c78;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  ExceptionList = &local_c;
  FUN_0079b020(local_20,this);
  local_4 = 0;
  FUN_007a0460(this,param_1);
  FUN_007a0460(param_1,local_20);
  local_4 = 0xffffffff;
  TObjVecVec_dtor_TObjVecVec(local_20);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a0c50 @ 0x007a0c50 (SporeApp(V2).c:553429) [code_label, regvars]
void FUN_007a0c50(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 5;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0079a4a0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007a0600(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007a0cd0 @ 0x007a0cd0 (SporeApp(V2).c:553461) [vcall_this]
void FUN_007a0cd0(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_013ef094;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_FUN_013eb8d0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
  }
  puVar3 = *(undefined4 **)this;
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar4;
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
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  FUN_0079a3f0((void *)(*(int *)this + 0x30),param_1);
  puVar4 = *(undefined4 **)((int)this + 4);
  puVar3 = *(undefined4 **)((int)this + 8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + ((int)puVar3 - (int)puVar4 >> 4) * -0x10;
  FUN_007a0ae0((int *)((int)this + 0x18),param_2);
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != *(undefined4 **)((int)this + 0x1c)) {
    do {
      _Src = (void *)puVar4[1];
      _Dst = (void *)*puVar4;
      memcpy(_Dst,_Src,0);
      puVar4[1] = puVar4[1] + ((int)_Src - (int)_Dst >> 1) * -2;
      puVar4 = puVar4 + 5;
    } while (puVar4 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// FUN_007a0de0 @ 0x007a0de0 (SporeApp(V2).c:553537) [vcall_this]
void FUN_007a0de0(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_013ef094;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_FUN_013eb8d0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
  }
  puVar3 = *(undefined4 **)this;
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar4;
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
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  FUN_007a0cd0((void *)((int)this + 8),param_1,param_2);
  FUN_007a0ae0((int *)((int)this + 0x48),param_2);
  puVar4 = *(undefined4 **)((int)this + 0x48);
  if (puVar4 != *(undefined4 **)((int)this + 0x4c)) {
    do {
      _Src = (void *)puVar4[1];
      _Dst = (void *)*puVar4;
      memcpy(_Dst,_Src,0);
      puVar4[1] = puVar4[1] + ((int)_Src - (int)_Dst >> 1) * -2;
      puVar4 = puVar4 + 5;
    } while (puVar4 != *(undefined4 **)((int)this + 0x4c));
  }
  FUN_0079a3f0((void *)(*(int *)this + 0x30),param_1);
  return;
}

// FUN_007a0ee0 @ 0x007a0ee0 (SporeApp(V2).c:553610) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007a0ee0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c58();
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c58;
  pvStack_c = ExceptionList;
  pvVar1 = (void *)*param_2;
  piVar3 = (int *)param_2[1];
  ExceptionList = &pvStack_c;
  piVar2 = FUN_0079f730(piVar3,piVar3,pvVar1);
  FUN_0079b0d0(piVar2,(int *)param_2[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)piVar3 - (int)pvVar1) * -0x66666667) >> 0x20);
  param_2[1] = param_2[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  piVar3 = FUN_0079fd20(local_20,param_1);
  local_4 = 0;
  FUN_007a0c50(param_2,piVar3);
  local_4 = 0xffffffff;
  TObjVec_dtor_TObjVec(local_20);
  (**(code **)(*(int *)this + 4))((void *)(this), param_2);
  ExceptionList = pvStack_10;
  return;
}
#undef local_20
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007a0f90 @ 0x007a0f90 (SporeApp(V2).c:553645) [code_label, frame, regvars]
void FUN_007a0f90(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c78();
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213c78;
  local_c = ExceptionList;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007a0ee0(this,param_1,local_20);
  FUN_007a0360(local_20,param_2);
  local_4 = 0xffffffff;
  TObjVecVec_dtor_TObjVecVec(local_20);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a1000 @ 0x007a1000 (SporeApp(V2).c:553670) [code_label, frame, regvars]
void FUN_007a1000(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_007a109b();
  extern uint LAB_01213ca0();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213ca0;
  local_c = ExceptionList;
  uVar8 = 0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0079a4f0(&local_20,*(uint *)((int)this + 0x20));
  FUN_007a0b90(&local_20,param_1);
  iVar2 = (int)local_1c - (int)local_20 >> 0x1f;
  iVar7 = ((int)local_1c - (int)local_20) / 0x14 + iVar2;
  if (iVar7 != iVar2) {
    puVar1 = (undefined4 *)((int)this + 0x10);
    local_24 = local_20;
    do {
      puVar4 = *(undefined4 **)((int)this + 0x18);
      puVar6 = puVar1;
      if (puVar4 == (undefined4 *)0x0) {
LAB_007a109b: ;
        puVar6 = puVar1;
      }
      else {
        do {
          if ((int)puVar4[4] < (int)uVar8) {
            puVar5 = (undefined4 *)*puVar4;
          }
          else {
            puVar5 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
        if ((puVar6 == puVar1) || ((int)uVar8 < (int)puVar6[4])) goto LAB_007a109b;
      }
      if (puVar6 != (undefined4 *)((int)this + 0x10)) {
        FUN_007a0c50(param_1,local_24);
      }
      local_24 = local_24 + 5;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(iVar7 - iVar2));
  }
  piVar3 = local_20;
  local_4 = 1;
  FUN_0079b0d0(local_20,local_1c);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a1100 @ 0x007a1100 (SporeApp(V2).c:553743) [code_label, frame, regvars]
void FUN_007a1100(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c58();
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c58;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007a07b0(this,piVar2,(void *)(param_1 - ((int)piVar2 - iVar1) / 0x14),local_20);
    local_4 = 0xffffffff;
    TObjVec_dtor_TObjVec(local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007a05b0(this,(void *)(iVar1 + param_1 * 0x14),piVar2);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a11c0 @ 0x007a11c0 (SporeApp(V2).c:553782) [code_label, frame, regvars]
#undef DAT_016fa38c
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_007a11c0(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213cb8();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213cb8;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 0x10);
  ExceptionList = &local_c;
  if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0073eb90(param_1,&local_20);
    FUN_007a0f90(*(void **)((int)this + 0xc),&local_20,piVar1);
    local_4 = 0xffffffff;
    FUN_0041eb80(&local_20);
  }
  DAT_016fa38c = DAT_016fa38c | 0x8000;
  DAT_016f9238 = 1;
  iVar2 = *(int *)((int)this + 0x24);
  if (iVar2 == 0) {
    local_3c = (*(int *)((int)this + 0x14) - *piVar1) / 0x14;
    if (local_3c != 0) {
      local_40 = 0;
      do {
        piVar5 = (int *)(*piVar1 + local_40);
        uVar7 = 0;
        uVar6 = piVar5[1] - *piVar5 >> 3;
        if (uVar6 != 0) {
          do {
            FUN_0073ede0(param_1,*(void **)(*piVar5 + uVar7 * 8),
                         *(undefined4 **)(*piVar5 + 4 + uVar7 * 8),param_3,(int)param_2);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar6);
        }
        local_40 = local_40 + 0x14;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
  }
  else {
    local_3c = (*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40)) / 0x1c;
    if (local_3c != 0) {
      local_40 = 0;
      local_44 = 0;
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0x24) + 0x40) + local_40;
        piVar5 = *(int **)(iVar2 + 8);
        piVar4 = (int *)(*piVar1 + local_44);
        for (piVar3 = *(int **)(iVar2 + 4); (piVar3 != piVar5 && (*piVar3 != -2));
            piVar3 = piVar3 + 0x1e) {
        }
joined_r0x007a12c8: ;
        if (piVar3 != piVar5) {
          FUN_0073eca0(param_1,(byte *)(piVar3 + 0x10),param_2);
          uVar7 = 0;
          uVar6 = piVar4[1] - *piVar4 >> 3;
          if (uVar6 != 0) {
            do {
              FUN_0073ede0(param_1,*(void **)(*piVar4 + uVar7 * 8),
                           *(undefined4 **)(*piVar4 + 4 + uVar7 * 8),param_3,(int)param_2);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar6);
          }
          do {
            piVar3 = piVar3 + 0x1e;
            if (piVar3 == piVar5) break;
          } while (*piVar3 != -2);
          goto joined_r0x007a12c8;
        }
        local_44 = local_44 + 0x14;
        local_40 = local_40 + 0x1c;
        local_3c = local_3c + -1;
        if (local_3c == 0) {
          ExceptionList = local_c;
          return;
        }
      } while( true );
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016fa38c
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_007a1400 @ 0x007a1400 (SporeApp(V2).c:553887) [code_label, frame, regvars, vcall_this]
int FUN_007a1400(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120ee28();
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  if (*(int *)((int)this + 4) != *(int *)((int)this + 8)) {
    ExceptionList = &local_c;
    FUN_0071f7e0((void *)(*(int *)this + 0x1c),
                 (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
    local_38 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x14;
    iVar4 = 0;
    if (0 < local_38) {
      local_40 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x1c);
        piVar3 = (int *)(*(int *)((int)this + 0x18) + local_40);
        piVar5 = (int *)(*(int *)(*(int *)this + 0x1c) + iVar4);
        piVar5[4] = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
        FUN_00719170(piVar5 + 5,(int *)(iVar2 + iVar4 + 0x14));
        local_18 = *piVar3;
        local_1c = piVar3[1] - local_18 >> 1;
        local_14 = 2;
        local_12 = 2;
        local_10 = (int *)0x0;
        local_4 = 0;
        FUN_007201d0(&local_1c,piVar5);
        local_4 = 0xffffffff;
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 4))((void *)(local_10));
        }
        local_40 = local_40 + 0x14;
        iVar4 = iVar4 + 0x8c;
        local_38 = local_38 + -1;
      } while (local_38 != 0);
    }
    FUN_00475320((void *)(*(int *)this + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5);
    iStack_28 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
    if (iStack_28 != 0) {
      local_38 = 0;
      do {
        piVar3 = (int *)(*(int *)(param_1 + 8) + local_38);
        if (*(int *)(&DAT_0153b208 + *piVar3 * 4) != 0) {
          FUN_0079fe20((void *)(*(int *)this + 8));
          iVar4 = *(int *)(*(int *)this + 0xc);
          *(int *)(iVar4 + -0x14) = piVar3[3];
          *(int *)(iVar4 + -0x1c) = piVar3[1];
          *(int *)(iVar4 + -0x20) = *piVar3;
          *(int *)(iVar4 + -0x18) = piVar3[2];
          iVar2 = piVar3[3];
          if (-1 < iVar2) {
            if (iVar2 < 3) {
              Obj15_ctor(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4,(short)piVar3[6],
                           (int *)(iVar4 + -0x10));
              uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
              local_40 = 0;
              if (uVar1 != 0) {
                iStack_3c = 0;
                do {
                  piVar5 = (int *)(*(int *)((int)this + 4) + iStack_3c);
                  iVar2 = *piVar5 * 0x8c + *(int *)(param_1 + 0x1c);
                  if ((float)piVar5[3] == 0.0) {
                    memcpy((void *)(*(ushort *)(iVar4 + -6) * local_40 + *(int *)(iVar4 + -0xc)),
                           (void *)((*(uint *)((uint)*(ushort *)(iVar2 + 10) * piVar5[1] +
                                              *(int *)(iVar2 + 4)) &
                                    *(uint *)(&DAT_0140f544 + (uint)*(ushort *)(iVar2 + 8) * 4)) *
                                    (uint)*(ushort *)((int)piVar3 + 0x1a) + piVar3[5]),
                           (uint)*(ushort *)(piVar3 + 6));
                  }
                  else {
                    FUN_00799e70(*(int *)(iVar4 + -0x20),*(undefined4 *)(iVar4 + -0x18),
                                 (float)piVar5[3],
                                 (float *)((*(uint *)(piVar5[1] * (uint)*(ushort *)(iVar2 + 10) +
                                                     *(int *)(iVar2 + 4)) &
                                           *(uint *)(&DAT_0140f544 +
                                                    (uint)*(ushort *)(iVar2 + 8) * 4)) *
                                           (uint)*(ushort *)((int)piVar3 + 0x1a) + piVar3[5]),
                                 (float *)((*(uint *)(piVar5[2] * (uint)*(ushort *)(iVar2 + 10) +
                                                     *(int *)(iVar2 + 4)) &
                                           *(uint *)(&DAT_0140f544 +
                                                    (uint)*(ushort *)(iVar2 + 8) * 4)) *
                                           (uint)*(ushort *)((int)piVar3 + 0x1a) + piVar3[5]),
                                 (float *)(*(ushort *)(iVar4 + -6) * local_40 +
                                          *(int *)(iVar4 + -0xc)));
                  }
                  iStack_3c = iStack_3c + 0x10;
                  local_40 = local_40 + 1;
                } while (local_40 < uVar1);
              }
            }
            else if (iVar2 == 8) {
              FUN_00424f70((void *)(iVar4 + -0x10),piVar3 + 4);
            }
          }
        }
        local_38 = local_38 + 0x20;
        iStack_28 = iStack_28 + -1;
      } while (iStack_28 != 0);
    }
    ExceptionList = local_c;
    return *(int *)this;
  }
  return 0;
}
#undef local_40
#undef iStack_3c
#undef local_38
#undef iStack_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a1740 @ 0x007a1740 (SporeApp(V2).c:554012) [code_label, frame, regvars, vcall_this]
void FUN_007a1740(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120ee28();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  pvStack_c = ExceptionList;
  puVar2 = *(undefined4 **)this;
  if ((int)(puVar2[0xd] - puVar2[0xc]) / 0x14 < 1) {
    ExceptionList = &pvStack_c;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      ExceptionList = &pvStack_c;
      *(undefined4 *)this = 0;
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_00735dd0(puVar2 + 2,(uint *)(param_1 + 8));
    FUN_0071f7e0((void *)(*(int *)this + 0x1c),
                 (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
    local_24 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    if (0 < local_24) {
      local_28 = 0;
      local_2c = 0;
      do {
        piVar4 = (int *)(*(int *)((int)this + 0x48) + local_28);
        iVar7 = *(int *)(param_1 + 0x1c) + local_2c;
        piVar6 = (int *)(*(int *)(*(int *)this + 0x1c) + local_2c);
        piVar6[4] = *(int *)(iVar7 + 0x10);
        FUN_00719170(piVar6 + 5,(int *)(iVar7 + 0x14));
        piVar1 = piVar6 + 0x11;
        if (piVar1 != (int *)(iVar7 + 0x44)) {
          FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar6[0x12]);
          FUN_0042d020(piVar1,*(undefined4 **)(iVar7 + 0x44),*(undefined4 **)(iVar7 + 0x48));
        }
        iVar7 = *piVar4;
        iVar5 = piVar4[1] - iVar7 >> 1;
        if (iVar5 != 0) {
          local_14 = 2;
          local_12 = 2;
          local_10 = (int *)0x0;
          local_4 = 0;
          local_1c = iVar5;
          local_18 = iVar7;
          FUN_007201d0(&local_1c,piVar6);
          local_4 = 0xffffffff;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))((void *)(local_10));
          }
        }
        local_2c = local_2c + 0x8c;
        local_28 = local_28 + 0x14;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  puVar3 = (undefined4 *)FUN_007a1400((void *)((int)this + 8),param_1);
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007a1940 @ 0x007a1940 (SporeApp(V2).c:554126)
void FUN_007a1940(void *this, int param_1, void *param_2)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
  int local_1c;
  
  this_00 = param_2;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_1c = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_1c != 0) {
    pfVar1 = (float *)((int)param_2 + 8);
    param_2 = (void *)0x0;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 0x30) + (int)param_2);
      iVar2 = *piVar7;
      iVar3 = piVar7[4];
      iVar4 = piVar7[1];
      iVar5 = iVar4 * 0x14;
      *(int *)((int)this_00 + 100) =
           *(int *)(*(int *)((int)this_00 + 0x48) + 4 + iVar5) -
           *(int *)(*(int *)((int)this_00 + 0x48) + iVar5) >> 1;
      *(int *)((int)this_00 + 0x34) = iVar2;
      *(int *)((int)this_00 + 0x38) = iVar4;
      piVar6 = (int *)(*(int *)((int)this_00 + 0x20) + iVar5);
      *(int *)((int)this_00 + 0x44) = iVar3;
      *(int *)((int)this_00 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079b7b0(this,param_1,(int)piVar7,
                   (void *)(*(int *)((int)this_00 + 0x48) + piVar7[1] * 0x14),pfVar1);
      FUN_0079b630(this_00,*piVar7,piVar7[1],piVar7[2],piVar7[3],piVar7[4]);
      param_2 = (void *)((int)param_2 + 0x14);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_007a1740(this_00,param_1);
  return;
}

// FUN_007a1a80 @ 0x007a1a80 (SporeApp(V2).c:554173)
void FUN_007a1a80(void *this, int param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
  int local_1c;
  
  this_00 = param_2;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_1c = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_1c != 0) {
    pvVar1 = (void *)((int)param_2 + 8);
    param_2 = (void *)0x0;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 0x30) + (int)param_2);
      iVar2 = *piVar7;
      iVar3 = piVar7[4];
      iVar4 = piVar7[1];
      iVar5 = iVar4 * 0x14;
      *(int *)((int)this_00 + 100) =
           *(int *)(*(int *)((int)this_00 + 0x48) + 4 + iVar5) -
           *(int *)(*(int *)((int)this_00 + 0x48) + iVar5) >> 1;
      *(int *)((int)this_00 + 0x34) = iVar2;
      *(int *)((int)this_00 + 0x38) = iVar4;
      piVar6 = (int *)(*(int *)((int)this_00 + 0x20) + iVar5);
      *(int *)((int)this_00 + 0x44) = iVar3;
      *(int *)((int)this_00 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079bfa0(this,param_1,(int)piVar7,
                   (void *)(*(int *)((int)this_00 + 0x48) + piVar7[1] * 0x14),pvVar1);
      FUN_0079b630(this_00,*piVar7,piVar7[1],piVar7[2],piVar7[3],piVar7[4]);
      param_2 = (void *)((int)param_2 + 0x14);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_007a1740(this_00,param_1);
  return;
}

// FUN_007a1bc0 @ 0x007a1bc0 (SporeApp(V2).c:554220)
void FUN_007a1bc0(void *this, int param_1, void *param_2)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
  int local_1c;
  
  this_00 = param_2;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_1c = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_1c != 0) {
    pfVar1 = (float *)((int)param_2 + 8);
    param_2 = (void *)0x0;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 0x30) + (int)param_2);
      iVar2 = *piVar7;
      iVar3 = piVar7[4];
      iVar4 = piVar7[1];
      iVar5 = iVar4 * 0x14;
      *(int *)((int)this_00 + 100) =
           *(int *)(*(int *)((int)this_00 + 0x48) + 4 + iVar5) -
           *(int *)(*(int *)((int)this_00 + 0x48) + iVar5) >> 1;
      *(int *)((int)this_00 + 0x34) = iVar2;
      *(int *)((int)this_00 + 0x38) = iVar4;
      piVar6 = (int *)(*(int *)((int)this_00 + 0x20) + iVar5);
      *(int *)((int)this_00 + 0x44) = iVar3;
      *(int *)((int)this_00 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079c960(this,param_1,(int)piVar7,
                   (void *)(*(int *)((int)this_00 + 0x48) + piVar7[1] * 0x14),pfVar1);
      FUN_0079b630(this_00,*piVar7,piVar7[1],piVar7[2],piVar7[3],piVar7[4]);
      param_2 = (void *)((int)param_2 + 0x14);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_007a1740(this_00,param_1);
  return;
}

// FUN_007a1d00 @ 0x007a1d00 (SporeApp(V2).c:554267)
void FUN_007a1d00(void *this, int param_1, void *param_2, void *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int local_34;
  
  iVar5 = param_1;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  FUN_007a0de0(param_3,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_34 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_34 != 0) {
    param_1 = 0;
    do {
      pfVar7 = (float *)(*(int *)(iVar5 + 0x30) + param_1);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[4];
      iVar4 = (int)fVar2 * 0x14;
      *(int *)((int)param_2 + 100) =
           *(int *)(*(int *)((int)param_2 + 0x48) + 4 + iVar4) -
           *(int *)(*(int *)((int)param_2 + 0x48) + iVar4) >> 1;
      *(float *)((int)param_2 + 0x34) = fVar1;
      piVar6 = (int *)(*(int *)((int)param_2 + 0x20) + iVar4);
      *(float *)((int)param_2 + 0x38) = fVar2;
      *(float *)((int)param_2 + 0x44) = fVar3;
      *(int *)((int)param_2 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      iVar4 = (int)fVar2 * 0x14;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x48) + iVar4);
      fVar3 = pfVar7[4];
      *(int *)((int)param_3 + 100) = piVar6[1] - *piVar6 >> 1;
      *(float *)((int)param_3 + 0x38) = fVar2;
      *(float *)((int)param_3 + 0x34) = fVar1;
      *(float *)((int)param_3 + 0x44) = fVar3;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x20) + iVar4);
      *(int *)((int)param_3 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079d190(this,iVar5,pfVar7,(void *)(*(int *)((int)param_2 + 0x48) + (int)pfVar7[1] * 0x14)
                   ,(void *)(*(int *)((int)param_3 + 0x48) + (int)pfVar7[1] * 0x14),
                   (void *)((int)param_2 + 8),(void *)((int)param_3 + 8));
      FUN_0079b630(param_2,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      FUN_0079b630(param_3,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      param_1 = param_1 + 0x14;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_007a1740(param_2,iVar5);
  FUN_007a1740(param_3,iVar5);
  return;
}

// FUN_007a1f40 @ 0x007a1f40 (SporeApp(V2).c:554328)
void FUN_007a1f40(void *this, int param_1, void *param_2, void *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int local_34;
  
  iVar5 = param_1;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  FUN_007a0de0(param_3,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_34 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_34 != 0) {
    param_1 = 0;
    do {
      pfVar7 = (float *)(*(int *)(iVar5 + 0x30) + param_1);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[4];
      iVar4 = (int)fVar2 * 0x14;
      *(int *)((int)param_2 + 100) =
           *(int *)(*(int *)((int)param_2 + 0x48) + 4 + iVar4) -
           *(int *)(*(int *)((int)param_2 + 0x48) + iVar4) >> 1;
      *(float *)((int)param_2 + 0x34) = fVar1;
      piVar6 = (int *)(*(int *)((int)param_2 + 0x20) + iVar4);
      *(float *)((int)param_2 + 0x38) = fVar2;
      *(float *)((int)param_2 + 0x44) = fVar3;
      *(int *)((int)param_2 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      iVar4 = (int)fVar2 * 0x14;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x48) + iVar4);
      fVar3 = pfVar7[4];
      *(int *)((int)param_3 + 100) = piVar6[1] - *piVar6 >> 1;
      *(float *)((int)param_3 + 0x38) = fVar2;
      *(float *)((int)param_3 + 0x34) = fVar1;
      *(float *)((int)param_3 + 0x44) = fVar3;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x20) + iVar4);
      *(int *)((int)param_3 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079dce0(this,iVar5,pfVar7,(void *)(*(int *)((int)param_2 + 0x48) + (int)pfVar7[1] * 0x14)
                   ,(void *)(*(int *)((int)param_3 + 0x48) + (int)pfVar7[1] * 0x14),
                   (void *)((int)param_2 + 8),(void *)((int)param_3 + 8));
      FUN_0079b630(param_2,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      FUN_0079b630(param_3,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      param_1 = param_1 + 0x14;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_007a1740(param_2,iVar5);
  FUN_007a1740(param_3,iVar5);
  return;
}

// FUN_007a2180 @ 0x007a2180 (SporeApp(V2).c:554389)
void FUN_007a2180(void *this, int param_1, void *param_2, void *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int local_34;
  
  iVar5 = param_1;
  FUN_007a0de0(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  FUN_007a0de0(param_3,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_34 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_34 != 0) {
    param_1 = 0;
    do {
      pfVar7 = (float *)(*(int *)(iVar5 + 0x30) + param_1);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[4];
      iVar4 = (int)fVar2 * 0x14;
      *(int *)((int)param_2 + 100) =
           *(int *)(*(int *)((int)param_2 + 0x48) + 4 + iVar4) -
           *(int *)(*(int *)((int)param_2 + 0x48) + iVar4) >> 1;
      *(float *)((int)param_2 + 0x34) = fVar1;
      piVar6 = (int *)(*(int *)((int)param_2 + 0x20) + iVar4);
      *(float *)((int)param_2 + 0x38) = fVar2;
      *(float *)((int)param_2 + 0x44) = fVar3;
      *(int *)((int)param_2 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      iVar4 = (int)fVar2 * 0x14;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x48) + iVar4);
      fVar3 = pfVar7[4];
      *(int *)((int)param_3 + 100) = piVar6[1] - *piVar6 >> 1;
      *(float *)((int)param_3 + 0x38) = fVar2;
      *(float *)((int)param_3 + 0x34) = fVar1;
      *(float *)((int)param_3 + 0x44) = fVar3;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x20) + iVar4);
      *(int *)((int)param_3 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      FUN_0079e950(this,iVar5,pfVar7,(void *)(*(int *)((int)param_2 + 0x48) + (int)pfVar7[1] * 0x14)
                   ,(void *)(*(int *)((int)param_3 + 0x48) + (int)pfVar7[1] * 0x14),
                   (void *)((int)param_2 + 8),(void *)((int)param_3 + 8));
      FUN_0079b630(param_2,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      FUN_0079b630(param_3,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      param_1 = param_1 + 0x14;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_007a1740(param_2,iVar5);
  FUN_007a1740(param_3,iVar5);
  return;
}

// FUN_007a23c0 @ 0x007a23c0 (SporeApp(V2).c:554450) [code_label, frame, regvars, vcall_this]
void FUN_007a23c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_01213d04();
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01213d04;
  pvStack_c = ExceptionList;
  local_90 = (int *)0x0;
  local_8c = (int *)0x0;
  local_88 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_007a0b90(&local_90,param_1);
  piVar5 = local_90;
  local_ac = ((int)local_8c - (int)local_90) / 0x14;
  FUN_007a1100(param_1,local_ac);
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_48 = 4;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 4;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar6 = piVar5;
  if (local_ac != 0) {
    local_bc = 0;
    do {
      this_00 = (void *)(*param_1 + local_bc);
      FUN_0079af80(this_00,piVar5[1] - *piVar5 >> 3);
      local_b0 = 0;
      uVar4 = piVar5[1] - *piVar5 >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *piVar5 + local_b0 * 8;
          FUN_007a1940(this,*(int *)(*piVar5 + local_b0 * 8),&local_7c);
          if (local_7c != (undefined4 *)0x0) {
            local_94 = *(int *)(iVar1 + 4);
            piVar6 = local_7c + 1;
            local_98 = local_7c;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_7c;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_94;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_98);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_98 != (undefined4 *)0x0) {
              piVar6 = local_98 + 1;
              LOCK();
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_98)((void *)(local_98), 1);
              }
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            local_a0 = *(int *)(iVar1 + 4);
            piVar6 = local_78 + 1;
            local_a4 = local_78;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_78;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_a0;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_a4);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_a4 != (undefined4 *)0x0) {
              piVar6 = local_a4 + 1;
              LOCK();
              iVar1 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_a4)((void *)(local_a4), 1);
              }
            }
          }
          local_b0 = local_b0 + 1;
        } while (local_b0 < uVar4);
      }
      local_bc = local_bc + 0x14;
      piVar5 = piVar5 + 5;
      local_ac = local_ac - 1;
      piVar6 = local_90;
    } while (local_ac != 0);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0079aeb0((int *)&local_7c);
  local_4 = 4;
  FUN_0079b0d0(piVar6,local_8c);
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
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
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007a26e0 @ 0x007a26e0 (SporeApp(V2).c:554638) [code_label, frame, regvars, vcall_this]
void FUN_007a26e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_01213d04();
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01213d04;
  pvStack_c = ExceptionList;
  local_90 = (int *)0x0;
  local_8c = (int *)0x0;
  local_88 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_007a0b90(&local_90,param_1);
  piVar5 = local_90;
  local_ac = ((int)local_8c - (int)local_90) / 0x14;
  FUN_007a1100(param_1,local_ac);
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_48 = 4;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 4;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar6 = piVar5;
  if (local_ac != 0) {
    local_bc = 0;
    do {
      this_00 = (void *)(*param_1 + local_bc);
      FUN_0079af80(this_00,piVar5[1] - *piVar5 >> 3);
      local_b0 = 0;
      uVar4 = piVar5[1] - *piVar5 >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *piVar5 + local_b0 * 8;
          FUN_007a1a80(this,*(int *)(*piVar5 + local_b0 * 8),&local_7c);
          if (local_7c != (undefined4 *)0x0) {
            local_94 = *(int *)(iVar1 + 4);
            piVar6 = local_7c + 1;
            local_98 = local_7c;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_7c;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_94;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_98);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_98 != (undefined4 *)0x0) {
              piVar6 = local_98 + 1;
              LOCK();
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_98)((void *)(local_98), 1);
              }
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            local_a0 = *(int *)(iVar1 + 4);
            piVar6 = local_78 + 1;
            local_a4 = local_78;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_78;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_a0;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_a4);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_a4 != (undefined4 *)0x0) {
              piVar6 = local_a4 + 1;
              LOCK();
              iVar1 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_a4)((void *)(local_a4), 1);
              }
            }
          }
          local_b0 = local_b0 + 1;
        } while (local_b0 < uVar4);
      }
      local_bc = local_bc + 0x14;
      piVar5 = piVar5 + 5;
      local_ac = local_ac - 1;
      piVar6 = local_90;
    } while (local_ac != 0);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0079aeb0((int *)&local_7c);
  local_4 = 4;
  FUN_0079b0d0(piVar6,local_8c);
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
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
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007a2a00 @ 0x007a2a00 (SporeApp(V2).c:554826) [code_label, frame, regvars, vcall_this]
void FUN_007a2a00(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_01213d04();
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01213d04;
  pvStack_c = ExceptionList;
  local_90 = (int *)0x0;
  local_8c = (int *)0x0;
  local_88 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_007a0b90(&local_90,param_1);
  piVar5 = local_90;
  local_ac = ((int)local_8c - (int)local_90) / 0x14;
  FUN_007a1100(param_1,local_ac);
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_48 = 4;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 4;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar6 = piVar5;
  if (local_ac != 0) {
    local_bc = 0;
    do {
      this_00 = (void *)(*param_1 + local_bc);
      FUN_0079af80(this_00,piVar5[1] - *piVar5 >> 3);
      local_b0 = 0;
      uVar4 = piVar5[1] - *piVar5 >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *piVar5 + local_b0 * 8;
          FUN_007a1bc0(this,*(int *)(*piVar5 + local_b0 * 8),&local_7c);
          if (local_7c != (undefined4 *)0x0) {
            local_94 = *(int *)(iVar1 + 4);
            piVar6 = local_7c + 1;
            local_98 = local_7c;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_7c;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_94;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_98);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_98 != (undefined4 *)0x0) {
              piVar6 = local_98 + 1;
              LOCK();
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_98)((void *)(local_98), 1);
              }
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            local_a0 = *(int *)(iVar1 + 4);
            piVar6 = local_78 + 1;
            local_a4 = local_78;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_78;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_a0;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_a4);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_a4 != (undefined4 *)0x0) {
              piVar6 = local_a4 + 1;
              LOCK();
              iVar1 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_a4)((void *)(local_a4), 1);
              }
            }
          }
          local_b0 = local_b0 + 1;
        } while (local_b0 < uVar4);
      }
      local_bc = local_bc + 0x14;
      piVar5 = piVar5 + 5;
      local_ac = local_ac - 1;
      piVar6 = local_90;
    } while (local_ac != 0);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0079aeb0((int *)&local_7c);
  local_4 = 4;
  FUN_0079b0d0(piVar6,local_8c);
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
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
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007a2d20 @ 0x007a2d20 (SporeApp(V2).c:555014) [code_label, frame, regvars, vcall_this]
void FUN_007a2d20(int *param_1)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_01213d65();
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puStack_10 = &LAB_01213d65;
  pvStack_14 = ExceptionList;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_007a0b90(&local_118,param_1);
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 4;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 4;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_f8 = (undefined4 *)0x0;
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_c4 = 4;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_9c = 4;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_138 = ((int)local_114 - (int)local_118) / 0x14;
  GHIDRA_PART(uchar, local_c, 0) = 2;
  FUN_007a1100(param_1,local_138 * 2);
  if (local_138 != 0) {
    local_13c = 0;
    local_14c = local_118;
    do {
      this_00 = (void *)(local_13c + *param_1);
      this = (void *)((int)this_00 + 0x14);
      FUN_0079af80(this_00,local_14c[1] - *local_14c >> 3);
      FUN_0079af80(this,local_14c[1] - *local_14c >> 3);
      local_144 = 0;
      uVar4 = local_14c[1] - *local_14c >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *local_14c + local_144 * 8;
          FUN_007a1d00(local_104,*(int *)(*local_14c + local_144 * 8),&local_88,&local_f8);
          if (local_88 != (undefined4 *)0x0) {
            local_11c = *(int *)(iVar1 + 4);
            piVar5 = local_88 + 1;
            local_120 = local_88;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_88;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_11c;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_120);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_120 != (undefined4 *)0x0) {
              piVar3 = local_120 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_120)((void *)(local_120), 1);
              }
            }
          }
          if (local_84 != (undefined4 *)0x0) {
            local_fc = *(int *)(iVar1 + 4);
            piVar5 = local_84 + 1;
            local_100 = local_84;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 4;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_84;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_fc;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_100);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_100 != (undefined4 *)0x0) {
              piVar3 = local_100 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_100)((void *)(local_100), 1);
              }
            }
          }
          if (local_f8 != (undefined4 *)0x0) {
            iStack_12c = *(int *)(iVar1 + 4);
            piVar5 = local_f8 + 1;
            puStack_130 = local_f8;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 5;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f8;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_12c;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_130);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_130 != (undefined4 *)0x0) {
              piVar3 = puStack_130 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_130)((void *)(puStack_130), 1);
              }
            }
          }
          if (local_f4 != (undefined4 *)0x0) {
            iStack_124 = *(int *)(iVar1 + 4);
            piVar5 = local_f4 + 1;
            puStack_128 = local_f4;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 6;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f4;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_124;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_128);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_128 != (undefined4 *)0x0) {
              piVar3 = puStack_128 + 1;
              LOCK();
              iVar1 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_128)((void *)(puStack_128), 1);
              }
            }
          }
          local_144 = local_144 + 1;
        } while (local_144 < uVar4);
      }
      local_13c = local_13c + 0x28;
      local_14c = local_14c + 5;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  GHIDRA_PART(uchar, local_c, 0) = 1;
  FUN_0079aeb0((int *)&local_f8);
  local_c = (uint)GHIDRA_PART(uint3, local_c, 1) << 8;
  FUN_0079aeb0((int *)&local_88);
  piVar3 = local_118;
  local_c = 7;
  FUN_0079b0d0(local_118,local_114);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_14c
#undef local_144
#undef local_13c
#undef local_138
#undef puStack_130
#undef iStack_12c
#undef puStack_128
#undef iStack_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_14
#undef puStack_10
#undef local_c

// FUN_007a3260 @ 0x007a3260 (SporeApp(V2).c:555329) [code_label, frame, regvars, vcall_this]
void FUN_007a3260(int *param_1)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_01213d65();
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puStack_10 = &LAB_01213d65;
  pvStack_14 = ExceptionList;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_007a0b90(&local_118,param_1);
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 4;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 4;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_f8 = (undefined4 *)0x0;
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_c4 = 4;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_9c = 4;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_138 = ((int)local_114 - (int)local_118) / 0x14;
  GHIDRA_PART(uchar, local_c, 0) = 2;
  FUN_007a1100(param_1,local_138 * 2);
  if (local_138 != 0) {
    local_13c = 0;
    local_14c = local_118;
    do {
      this_00 = (void *)(local_13c + *param_1);
      this = (void *)((int)this_00 + 0x14);
      FUN_0079af80(this_00,local_14c[1] - *local_14c >> 3);
      FUN_0079af80(this,local_14c[1] - *local_14c >> 3);
      local_144 = 0;
      uVar4 = local_14c[1] - *local_14c >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *local_14c + local_144 * 8;
          FUN_007a1f40(local_104,*(int *)(*local_14c + local_144 * 8),&local_88,&local_f8);
          if (local_88 != (undefined4 *)0x0) {
            local_11c = *(int *)(iVar1 + 4);
            piVar5 = local_88 + 1;
            local_120 = local_88;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_88;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_11c;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_120);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_120 != (undefined4 *)0x0) {
              piVar3 = local_120 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_120)((void *)(local_120), 1);
              }
            }
          }
          if (local_84 != (undefined4 *)0x0) {
            local_fc = *(int *)(iVar1 + 4);
            piVar5 = local_84 + 1;
            local_100 = local_84;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 4;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_84;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_fc;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_100);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_100 != (undefined4 *)0x0) {
              piVar3 = local_100 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_100)((void *)(local_100), 1);
              }
            }
          }
          if (local_f8 != (undefined4 *)0x0) {
            iStack_12c = *(int *)(iVar1 + 4);
            piVar5 = local_f8 + 1;
            puStack_130 = local_f8;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 5;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f8;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_12c;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_130);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_130 != (undefined4 *)0x0) {
              piVar3 = puStack_130 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_130)((void *)(puStack_130), 1);
              }
            }
          }
          if (local_f4 != (undefined4 *)0x0) {
            iStack_124 = *(int *)(iVar1 + 4);
            piVar5 = local_f4 + 1;
            puStack_128 = local_f4;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 6;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f4;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_124;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_128);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_128 != (undefined4 *)0x0) {
              piVar3 = puStack_128 + 1;
              LOCK();
              iVar1 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_128)((void *)(puStack_128), 1);
              }
            }
          }
          local_144 = local_144 + 1;
        } while (local_144 < uVar4);
      }
      local_13c = local_13c + 0x28;
      local_14c = local_14c + 5;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  GHIDRA_PART(uchar, local_c, 0) = 1;
  FUN_0079aeb0((int *)&local_f8);
  local_c = (uint)GHIDRA_PART(uint3, local_c, 1) << 8;
  FUN_0079aeb0((int *)&local_88);
  piVar3 = local_118;
  local_c = 7;
  FUN_0079b0d0(local_118,local_114);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_14c
#undef local_144
#undef local_13c
#undef local_138
#undef puStack_130
#undef iStack_12c
#undef puStack_128
#undef iStack_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_14
#undef puStack_10
#undef local_c

// FUN_007a37a0 @ 0x007a37a0 (SporeApp(V2).c:555644) [code_label, frame, regvars, vcall_this]
void FUN_007a37a0(int *param_1)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_01213d65();
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puStack_10 = &LAB_01213d65;
  pvStack_14 = ExceptionList;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_007a0b90(&local_118,param_1);
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 4;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 4;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_f8 = (undefined4 *)0x0;
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_c4 = 4;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_9c = 4;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_138 = ((int)local_114 - (int)local_118) / 0x14;
  GHIDRA_PART(uchar, local_c, 0) = 2;
  FUN_007a1100(param_1,local_138 * 2);
  if (local_138 != 0) {
    local_13c = 0;
    local_14c = local_118;
    do {
      this_00 = (void *)(local_13c + *param_1);
      this = (void *)((int)this_00 + 0x14);
      FUN_0079af80(this_00,local_14c[1] - *local_14c >> 3);
      FUN_0079af80(this,local_14c[1] - *local_14c >> 3);
      local_144 = 0;
      uVar4 = local_14c[1] - *local_14c >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *local_14c + local_144 * 8;
          FUN_007a2180(local_104,*(int *)(*local_14c + local_144 * 8),&local_88,&local_f8);
          if (local_88 != (undefined4 *)0x0) {
            local_11c = *(int *)(iVar1 + 4);
            piVar5 = local_88 + 1;
            local_120 = local_88;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_88;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_11c;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_120);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_120 != (undefined4 *)0x0) {
              piVar3 = local_120 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_120)((void *)(local_120), 1);
              }
            }
          }
          if (local_84 != (undefined4 *)0x0) {
            local_fc = *(int *)(iVar1 + 4);
            piVar5 = local_84 + 1;
            local_100 = local_84;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            GHIDRA_PART(uchar, local_c, 0) = 4;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_84;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_fc;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_100);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (local_100 != (undefined4 *)0x0) {
              piVar3 = local_100 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_100)((void *)(local_100), 1);
              }
            }
          }
          if (local_f8 != (undefined4 *)0x0) {
            iStack_12c = *(int *)(iVar1 + 4);
            piVar5 = local_f8 + 1;
            puStack_130 = local_f8;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 5;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f8;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_12c;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_130);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_130 != (undefined4 *)0x0) {
              piVar3 = puStack_130 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_130)((void *)(puStack_130), 1);
              }
            }
          }
          if (local_f4 != (undefined4 *)0x0) {
            iStack_124 = *(int *)(iVar1 + 4);
            piVar5 = local_f4 + 1;
            puStack_128 = local_f4;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            GHIDRA_PART(uchar, local_c, 0) = 6;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f4;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_124;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_128);
            }
            GHIDRA_PART(uchar, local_c, 0) = 2;
            if (puStack_128 != (undefined4 *)0x0) {
              piVar3 = puStack_128 + 1;
              LOCK();
              iVar1 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_128)((void *)(puStack_128), 1);
              }
            }
          }
          local_144 = local_144 + 1;
        } while (local_144 < uVar4);
      }
      local_13c = local_13c + 0x28;
      local_14c = local_14c + 5;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  GHIDRA_PART(uchar, local_c, 0) = 1;
  FUN_0079aeb0((int *)&local_f8);
  local_c = (uint)GHIDRA_PART(uint3, local_c, 1) << 8;
  FUN_0079aeb0((int *)&local_88);
  piVar3 = local_118;
  local_c = 7;
  FUN_0079b0d0(local_118,local_114);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    FUN_00f47380((int)piVar3);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_14c
#undef local_144
#undef local_13c
#undef local_138
#undef puStack_130
#undef iStack_12c
#undef puStack_128
#undef iStack_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_14
#undef puStack_10
#undef local_c

// FUN_007a3ce0 @ 0x007a3ce0 (SporeApp(V2).c:555961)
#undef _DAT_01634770
#undef _DAT_01634774
#undef _DAT_01634778
#undef _DAT_0163477c
#undef _DAT_01634780
#undef _DAT_01634784
#undef _DAT_01634788
#undef _DAT_0163478c
#undef _DAT_01634790
#undef _DAT_01634794
#undef _DAT_01634798
#undef _DAT_0163479c
#define _DAT_01634770 (*(undefined4 *)GIMG(0x1634770))
#define _DAT_01634774 (*(undefined4 *)GIMG(0x1634774))
#define _DAT_01634778 (*(undefined4 *)GIMG(0x1634778))
#define _DAT_0163477c (*(undefined4 *)GIMG(0x163477c))
#define _DAT_01634780 (*(undefined4 *)GIMG(0x1634780))
#define _DAT_01634784 (*(undefined4 *)GIMG(0x1634784))
#define _DAT_01634788 (*(undefined4 *)GIMG(0x1634788))
#define _DAT_0163478c (*(undefined4 *)GIMG(0x163478c))
#define _DAT_01634790 (*(undefined4 *)GIMG(0x1634790))
#define _DAT_01634794 (*(undefined4 *)GIMG(0x1634794))
#define _DAT_01634798 (*(undefined4 *)GIMG(0x1634798))
#define _DAT_0163479c (*(undefined4 *)GIMG(0x163479c))
void FUN_007a3ce0(void *this, int param_1)
{
  if (DAT_0153b690 != '\0') {
    DAT_0153b690 = 0;
    _DAT_01634770 = FUN_007c3af0((byte *)"V3FC4B");
    _DAT_01634774 = FUN_007c3af0((byte *)"V3FT2F");
    _DAT_01634778 = FUN_007c3af0((byte *)"V3FC4BT2F");
    _DAT_0163477c = FUN_007c3af0((byte *)"V3FC4BT3F");
    _DAT_01634780 = FUN_007c3af0((byte *)"V3FN3FC4BT2F");
    _DAT_01634784 = FUN_007c3af0((byte *)"V3FC4BP1F");
    _DAT_01634788 = FUN_007c3af0((byte *)"V4FN4FC4BT2F");
    _DAT_0163478c = FUN_007c3af0((byte *)"V4FN4FC4BC4B");
    _DAT_01634790 = FUN_007c3af0((byte *)"V4FN4FG3FC4BC4B");
    _DAT_01634794 = FUN_007c3af0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F");
    _DAT_01634798 = FUN_007c3af0((byte *)"V3FC4BT2FT2FT2F");
    _DAT_0163479c = FUN_007c3af0((byte *)"V4FN4FC4BC4BT4B");
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(&DAT_01634770 + param_1 * 4);
    return;
  }
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(&DAT_01634770 + param_1 * 4);
  return;
}
#undef _DAT_01634770
#undef _DAT_01634774
#undef _DAT_01634778
#undef _DAT_0163477c
#undef _DAT_01634780
#undef _DAT_01634784
#undef _DAT_01634788
#undef _DAT_0163478c
#undef _DAT_01634790
#undef _DAT_01634794
#undef _DAT_01634798
#undef _DAT_0163479c

// FUN_007a3de0 @ 0x007a3de0 (SporeApp(V2).c:555987)
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a3de0(void)
{
  DAT_015ddc84 = 0;
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a3df0 @ 0x007a3df0 (SporeApp(V2).c:555996) [code_label, regvars]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
undefined4 * FUN_007a3df0(undefined4 *param_1)
{
  extern uint LAB_01213de8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213de8;
  local_c = ExceptionList;
  local_4 = 0;
  DAT_015ddc84 = param_1;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_006de2a0();
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a3e60 @ 0x007a3e60 (SporeApp(V2).c:556029) [ci_lift, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
void FUN_007a3e60_ghidra(void *this, int param_1, void *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iStack_14;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  if (param_2 != (void *)0x0) {
    FUN_00777bf0();
    FUN_00777b50((int)param_2);
    FUN_011ee580(param_2);
    FUN_011f21a0();
  }
  iVar3 = *(int *)((int)this + 0x44);
  if ((DAT_016f65a0 == 0) || (iVar2 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar3), iVar2 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar3;
  rw_graphics_VertexDescriptor_D3D9Set(iVar3);
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(DAT_016079a0);
  piVar1 = DAT_016f89d0;
  if (iVar3 != 0) {
    DAT_016f9110 = 0;
    iVar3 = 1;
    piVar7 = &DAT_016f9144;
    do {
      if (*piVar7 != 0) {
        (**(code **)(*piVar1 + 400))(piVar1,iVar3,0,0,0);
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
      }
      piVar7 = piVar7 + 3;
      iVar3 = iVar3 + 1;
    } while ((int)piVar7 < ((int)GIMG(0x16f9168)));
    iStack_4 = (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) / 0x18;
    if (0 < iStack_4) {
      iStack_c = 0;
      do {
        piVar8 = (int *)(*(int *)((int)this + 0x30) + iStack_c);
        piVar7 = *(int **)(*(int *)((int)this + 8) + *piVar8 * 4);
        iVar3 = piVar7[2];
        piStack_8 = (int *)0x0;
        if (-1 < piVar8[3]) {
          piStack_8 = *(int **)(*(int *)((int)this + 0x1c) + piVar8[3] * 4);
        }
        iVar2 = piVar7[1];
        uVar4 = (uint)*(byte *)(*piVar7 + 0xf);
        if (((DAT_016f9138 != iVar2) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
          (**(code **)(*piVar1 + 400))(piVar1,0,iVar2,0,uVar4);
          DAT_016f913c = 0;
          DAT_016f9138 = iVar2;
          DAT_016f9140 = uVar4;
        }
        iVar2 = 0;
        iStack_14 = 0;
        if (*(int *)((int)this + 0x48) == 3) {
          iStack_14 = *DAT_016079a4;
          iVar2 = DAT_016079a4[1];
        }
        else if (piStack_8 != (int *)0x0) {
          iStack_14 = *piStack_8;
          iVar2 = piStack_8[1] + piVar8[4];
        }
        if (DAT_016f8afc != iStack_14) {
          (**(code **)(*piVar1 + 0x1a0))(piVar1,iStack_14);
          DAT_016f8afc = iStack_14;
        }
        switch(*(undefined4 *)((int)this + 0x48)) {
        case 0: ;
          (**(code **)(*piVar1 + 0x144))(piVar1,1,piVar8[1] + iVar3,piVar8[2]);
          break;
        case 1: ;
          iVar2 = piVar8[1];
          iVar5 = piVar8[2] / 2;
          pcVar6 = *(code **)(*piVar1 + 0x144);
          uVar9 = 2;
LAB_007a413e: ;
          (*pcVar6)(piVar1,uVar9,iVar2 + iVar3,iVar5);
          break;
        case 2: ;
          if (iStack_14 == 0) {
            iVar5 = piVar8[2] / 3;
            pcVar6 = *(code **)(*piVar1 + 0x144);
            iVar2 = piVar8[1];
            uVar9 = 4;
            goto LAB_007a413e;
          }
          (**(code **)(*piVar1 + 0x148))(piVar1,4,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[5] / 3)
          ;
          break;
        case 3: ;
          (**(code **)(*piVar1 + 0x148))(piVar1,4,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[2] / 2)
          ;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (piVar8[2] * 3) / 2;
          break;
        case 4: ;
          if (iStack_14 == 0) {
            (**(code **)(*piVar1 + 0x144))(piVar1,5,piVar8[1] + iVar3,piVar8[2] + -2);
          }
          else {
            (**(code **)(*piVar1 + 0x148))
                      (piVar1,5,piVar8[1] + iVar3,0,piVar8[2],iVar2,piVar8[5] + -2);
          }
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + piVar8[2];
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + piVar8[5];
        iStack_c = iStack_c + 0x18;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
    if (param_2 != (void *)0x0) {
      FUN_00777c10();
    }
  }
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_007a41a0 @ 0x007a41a0 (SporeApp(V2).c:556160) [ci_lift, unknown_ret]
undefined4 FUN_007a41a0_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a41c0 @ 0x007a41c0 (SporeApp(V2).c:556174) [code_label, regvars]
void FUN_007a41c0(void)
{
  extern uint LAB_01213d8a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213d8a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,"Graphics/StaticBufferDraw",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_007a3df0(puVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007a4220 @ 0x007a4220 (SporeApp(V2).c:556197) [code_label, regvars]
void FUN_007a4220(undefined4 *param_1)
{
  extern uint LAB_01213dc9();
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140f644;
  param_1[0x11] = 0;
  iVar2 = 0;
  iVar1 = (int)(param_1[3] - param_1[2]) >> 2;
  local_4 = 3;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[2] + iVar2 * 4) != 0) {
        FUN_00762a00(*(uint *)(param_1[2] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[2] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = 0;
  iVar1 = (int)(param_1[8] - param_1[7]) >> 2;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[7] + iVar2 * 4) != 0) {
        FUN_00762a30(*(int **)(param_1[7] + iVar2 * 4));
      }
      *(undefined4 *)(param_1[7] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_007a4320 @ 0x007a4320 (SporeApp(V2).c:556253) [code_label, regvars]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a4320(void)
{
  extern uint LAB_01213de8();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_015ddc84;
  puStack_8 = &LAB_01213de8;
  local_c = ExceptionList;
  if (DAT_015ddc84 != 0) {
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006de350();
    DAT_015ddc84 = 0;
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a4380 @ 0x007a4380 (SporeApp(V2).c:556277) [code_label, regvars]
undefined4 * FUN_007a4380(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_01213dc9();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0140f644;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  local_4 = 3;
  *(undefined4 *)((int)this + 0x48) = param_1;
  FUN_007a3ce0(this,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_007a4400 @ 0x007a4400 (SporeApp(V2).c:556308)
undefined4 * FUN_007a4400(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007a4220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007a4420 @ 0x007a4420 (SporeApp(V2).c:556320) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_007a4420_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, uint param_4)
{
  extern uint LAB_01213e1a();
  void *this_00;
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213e1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)((int)this + 4) = ((int)param_4 < 1) - 1 & param_4;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics/StaticBufferDraw",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_007a4380(this_00,param_2,param_3);
  }
  *(int **)this = piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a44b0 @ 0x007a44b0 (SporeApp(V2).c:556352)
void FUN_007a44b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007a4586;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"Graphics",0);
LAB_007a4586: ;
  puVar3 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_007a4600 @ 0x007a4600 (SporeApp(V2).c:556419)
void FUN_007a4600(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    FUN_007a44b0(this,puVar1,param_1);
  }
  return;
}

// FUN_007a4650 @ 0x007a4650 (SporeApp(V2).c:556445) [frame]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a4650(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = DAT_015ddc84;
  local_14 = *(int *)(DAT_015ddc84 + 0x14);
  local_18 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_10 = *(int *)(DAT_015ddc84 + 0x10) - local_14;
  if (*(char *)(DAT_015ddc84 + 0x40) == '\0') {
    local_c = -1;
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_8 = *(int *)(DAT_015ddc84 + 0x30);
    local_c = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2;
    local_4 = *(int *)(DAT_015ddc84 + 0x2c) - local_8;
  }
  *(undefined1 *)(DAT_015ddc84 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x2c);
  if ((local_10 != 0) && ((local_c < 0 || (local_4 != 0)))) {
    if ((*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34)) &&
       (((local_c == -1 && (iVar1 = *(int *)(param_1 + 0x34), *(int *)(iVar1 + -0x18) == local_18))
        && (*(int *)(iVar1 + -0xc) == -1)))) {
      *(int *)(iVar1 + -0x10) = *(int *)(iVar1 + -0x10) + local_10;
      return;
    }
    FUN_007a4600((void *)(param_1 + 0x30),&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a4710 @ 0x007a4710 (SporeApp(V2).c:556488) [ci_lift]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_007a4710_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_015ddc84;
  if ((*(char *)(DAT_015ddc84 + 0x20) != '\0') || (*(char *)(DAT_015ddc84 + 0x40) != '\0')) {
    FUN_007a4650(param_1);
  }
  puVar1 = (undefined4 *)(iVar3 + 0xc);
  if (*(int *)(iVar3 + 0xc) != 0) {
    rw_graphics_VertexBuffer_Unlock(*(int *)(iVar3 + 0xc));
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 < *(undefined4 **)(param_1 + 0x10)) {
      *(undefined4 **)(param_1 + 0xc) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 8),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  puVar1 = (undefined4 *)(iVar3 + 0x28);
  if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
    FUN_011f4fd0(*(undefined4 **)(iVar3 + 0x28));
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    if (puVar2 < *(undefined4 **)(param_1 + 0x24)) {
      *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        return;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 0x1c),puVar2,puVar1);
    }
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
  }
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a47c0 @ 0x007a47c0 (SporeApp(V2).c:556545)
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
uint FUN_007a47c0(void *this, uint param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int *this_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_015ddc84;
  uVar4 = *(uint *)(DAT_015ddc84 + 4);
  uVar3 = param_1;
  if ((*(int *)(DAT_015ddc84 + 8) < (int)(*(int *)(DAT_015ddc84 + 0x10) + param_1)) &&
     (((int)uVar4 < 1 ||
      (uVar3 = *(int *)(DAT_015ddc84 + 8) - *(int *)(DAT_015ddc84 + 0x10), (int)uVar3 < 0x31)))) {
    FUN_007a4710((int)this);
    uVar3 = param_1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    if ((*(int *)((int)this + 0x48) == 3) && (0x1ff8 < (int)uVar3)) {
      uVar3 = 0x1ff8;
    }
    if ((int)uVar4 <= (int)uVar3) {
      uVar4 = uVar3;
    }
    *(uint *)(iVar1 + 8) = uVar4;
    this_00 = FUN_00762b70(*(int *)((int)this + 0x44),uVar4,0,(int *)0x0);
    iVar2 = *(int *)(iVar1 + 8);
    *(int **)(iVar1 + 0xc) = this_00;
    if (iVar2 == 0) {
      iVar2 = this_00[3];
    }
    iVar2 = FUN_011f3620(this_00,2,(uint)*(byte *)(*this_00 + 0xf) * this_00[2],
                         (uint)*(byte *)(*this_00 + 0xf) * iVar2);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(uint *)(iVar1 + 0x18) = (uint)*(byte *)(**(int **)(iVar1 + 0xc) + 0xf);
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
  }
  switch(*(undefined4 *)((int)this + 0x48)) {
  case 1: ;
    uVar4 = uVar3 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    uVar3 = uVar3 - uVar4;
    break;
  case 2: ;
    uVar3 = ((int)uVar3 / 3) * 3;
    break;
  case 3: ;
    uVar4 = uVar3 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    uVar3 = uVar3 - uVar4;
    break;
  case 4: ;
    uVar4 = uVar3 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    uVar3 = uVar3 - uVar4;
  }
  *param_3 = *(undefined4 *)(iVar1 + 0x18);
  *param_2 = *(int *)(iVar1 + 0x10) * *(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar3;
  *(undefined1 *)(iVar1 + 0x20) = 1;
  return uVar3;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_007a49e0 @ 0x007a49e0 (SporeApp(V2).c:556623) [ci_lift, vcall_unknown_this]
undefined4 FUN_007a49e0_ghidra(undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)rw_graphics_DevCapsManager_GetD3DCAPS9();
  uVar5 = *puVar2;
  iVar1 = *DAT_016f89c8;
  uVar9 = 3;
  uVar8 = 1;
  uVar6 = DAT_01712458;
  uVar7 = param_1;
  puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  uVar4 = (**(code **)(iVar1 + 0x28))
                    (DAT_016f89c8,*(undefined4 *)(puVar3 + 4),uVar5,uVar6,uVar8,uVar9,uVar7);
  if (-1 < (int)uVar4) {
    puVar2 = (undefined4 *)rw_graphics_DevCapsManager_GetD3DCAPS9();
    iVar1 = *DAT_016f89c8;
    uVar5 = *puVar2;
    uVar6 = DAT_01712458;
    uVar7 = DAT_016f8bc4;
    puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    uVar4 = (**(code **)(iVar1 + 0x30))
                      (DAT_016f89c8,*(undefined4 *)(puVar3 + 4),uVar5,uVar6,param_1,uVar7);
    if (-1 < (int)uVar4) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_007a4c80 @ 0x007a4c80 (SporeApp(V2).c:556664)
void FUN_007a4c80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16a) = param_1;
  return;
}

// FUN_007a4cb0 @ 0x007a4cb0 (SporeApp(V2).c:556687) [vcall_this]
undefined4 FUN_007a4cb0(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  piVar2 = FUN_0075fb90();
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)));
  if ((char)uVar3 != '\0') {
    uVar4 = FUN_0067df60(*(undefined4 *)(param_1 + 0x10));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return uVar3 & 0xffffff00;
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

// FUN_007a4e40 @ 0x007a4e40 (SporeApp(V2).c:556745) [frame, vcall_this]
void FUN_007a4e40(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  piVar1 = (int *)FUN_0067dd10();
  puVar6 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  pfVar3 = &local_1c;
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(this,pfVar3,puVar4,puVar5,puVar6);
  fVar2 = (SQRT(local_1c * local_1c + fStack_18 * fStack_18 + fStack_14 * fStack_14) -
          *(float *)(param_1 + 0x184)) / (*(float *)(param_1 + 0x180) - *(float *)(param_1 + 0x184))
  ;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  *(float *)(param_1 + 0x174) =
       (*(float *)(param_1 + 0x178) - *(float *)(param_1 + 0x17c)) * fVar2 +
       *(float *)(param_1 + 0x17c);
  return;
}
#undef local_1c
#undef fStack_18
#undef fStack_14

// FUN_007a4f50 @ 0x007a4f50 (SporeApp(V2).c:556783) [ci_lift, code_label, frame, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_007a4f50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007a4fb6();
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  if (param_1 == 0) {
    pcVar4 = *(code **)(*(int *)this + 0xb0);
  }
  else if (param_1 == 1) {
    pcVar4 = *(code **)(*(int *)this + 0xac);
  }
  else if (param_1 == 2) {
    pcVar4 = *(code **)(*(int *)this + 0xbc);
  }
  else if (param_1 == 4) {
    pcVar4 = *(code **)(*(int *)this + 0xb8);
  }
  else {
    if (param_1 != 3) goto LAB_007a4fb6;
    pcVar4 = *(code **)(*(int *)this + 0xb4);
  }
  (*pcVar4)((void *)(this), &local_14);
LAB_007a4fb6: ;
  iVar1 = **(int **)((int)this + 0x14);
  uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x1c))((void *)(*(int *)((int)this + 0x18)), local_14,local_10);
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x2c))(&local_14,uVar2);
  *puStack_8 = *puVar3;
  puStack_8[1] = puVar3[1];
  puStack_8[2] = puVar3[2];
  return;
}
#undef local_14
#undef local_10
#undef puStack_8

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

// FUN_007a51d0 @ 0x007a51d0 (SporeApp(V2).c:556959) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007a51d0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[0x16] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x38],param_1[0x39]);
    if (param_1[0x16] != 0) {
      piVar2 = (int *)(param_1[0x16] + 8);
      param_1[0x16] = 0;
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
  if (param_1[0x17] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x3a],param_1[0x3b]);
    if (param_1[0x17] != 0) {
      piVar2 = (int *)(param_1[0x17] + 8);
      param_1[0x17] = 0;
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
                    // WARNING: Could not recover jumptable at 0x007a5287. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x30))((void *)(param_1));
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

// FUN_007a5370 @ 0x007a5370 (SporeApp(V2).c:557074) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a5370(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  iVar2 = FUN_006a2660(DAT_015fd918,0x5893ed4);
  iVar3 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,iVar3 * iVar2,iVar3 * iVar2,0x15,0,0xffffffff,0);
  iVar2 = puVar4[1];
  uVar1 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar1,iVar2,"AnimGIFExportRTT");
  if (iVar2 != -1) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar1,iVar2);
    uVar6 = FUN_00576650((void *)(param_1 + 0x58),iVar3);
    *(int *)(param_1 + 0xe4) = iVar2;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a5410 @ 0x007a5410 (SporeApp(V2).c:557105) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a5410(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  iVar2 = FUN_006a2660(DAT_015fd918,0x5893ed4);
  iVar3 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     ((void *)(*(int *)(param_1 + 0x18)), local_8,iVar3 * iVar2,iVar3 * iVar2,0x15,0,0xffffffff,0);
  iVar2 = puVar4[1];
  uVar1 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)), uVar1,iVar2,"EditGIFExportRTT");
  if (iVar2 != -1) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))((void *)(*(int *)(param_1 + 0x18)), uVar1,iVar2);
    uVar6 = FUN_00576650((void *)(param_1 + 0x5c),iVar3);
    *(int *)(param_1 + 0xec) = iVar2;
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_007a5b90 @ 0x007a5b90 (SporeApp(V2).c:557567) [vcall_this]
undefined4 FUN_007a5b90(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    FUN_007a5370(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  return *puVar1;
}

// FUN_007a5bc0 @ 0x007a5bc0 (SporeApp(V2).c:557586) [vcall_this]
undefined4 FUN_007a5bc0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_007a5410(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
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

// FUN_007a5d70 @ 0x007a5d70 (SporeApp(V2).c:557722) [ci_lift, unknown_ret]
undefined4 FUN_007a5d70_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x58) == 0) {
    FUN_007a5370((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xe0);
  param_1[1] = *(undefined4 *)((int)this + 0xe4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a5da0 @ 0x007a5da0 (SporeApp(V2).c:557735) [ci_lift, unknown_ret]
undefined4 FUN_007a5da0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 0x5c) == 0) {
    FUN_007a5410((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xe8);
  param_1[1] = *(undefined4 *)((int)this + 0xec);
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

// FUN_007a6010 @ 0x007a6010 (SporeApp(V2).c:557872) [code_label, regvars]
undefined4 * FUN_007a6010(undefined4 *param_1)
{
  extern uint LAB_01213f46();
  uint uVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213f46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140f7c0;
  param_1[1] = &PTR_LAB_0140f7b0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  local_4 = 0x18;
  param_1[0x22] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x23,4,2,FUN_00743b50,FUN_00576620);
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0xffffffff;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0xffffffff;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0xffffffff;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  param_1[0x5d] = 0x43480000;
  param_1[0x5e] = 0x447a0000;
  param_1[0x5f] = 0x42480000;
  param_1[0x60] = 0x459c4000;
  param_1[0x5b] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5c) = 0x100;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *(undefined1 *)((int)param_1 + 0x16a) = 0;
  param_1[0x61] = 0x41200000;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  uVar1 = 0;
  puVar2 = param_1 + 0x27;
  do {
    *puVar2 = 0;
    *(undefined1 *)((int)param_1 + uVar1 + 0xcc) = 1;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar1 < 4);
  ExceptionList = local_c;
  return param_1;
}

// FUN_007a62c0 @ 0x007a62c0 (SporeApp(V2).c:557995) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_007a62c0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01213f46();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01213f46;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140f7c0;
  param_1[1] = &PTR_LAB_0140f7b0;
  local_4 = 0x18;
  if (param_1[0x26] != 0) {
    piVar2 = (int *)(param_1[0x26] + 8);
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
  if (param_1[0x25] != 0) {
    piVar2 = (int *)(param_1[0x25] + 8);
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
  _eh_vector_destructor_iterator_(param_1 + 0x23,4,2,FUN_00576620);
  if (param_1[0x21] != 0) {
    piVar2 = (int *)(param_1[0x21] + 8);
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
  if (param_1[0x1f] != 0) {
    piVar2 = (int *)(param_1[0x1f] + 8);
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
  if (param_1[0x1e] != 0) {
    piVar2 = (int *)(param_1[0x1e] + 8);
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
  if (param_1[0x1d] != 0) {
    piVar2 = (int *)(param_1[0x1d] + 8);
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
  if (param_1[0x1c] != 0) {
    piVar2 = (int *)(param_1[0x1c] + 8);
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
  if (param_1[0x1b] != 0) {
    piVar2 = (int *)(param_1[0x1b] + 8);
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
  if (param_1[0x1a] != 0) {
    piVar2 = (int *)(param_1[0x1a] + 8);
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
  if (param_1[0x19] != 0) {
    piVar2 = (int *)(param_1[0x19] + 8);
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
  if (param_1[0x18] != 0) {
    piVar2 = (int *)(param_1[0x18] + 8);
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
  if (param_1[0x17] != 0) {
    piVar2 = (int *)(param_1[0x17] + 8);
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
  if (param_1[0x16] != 0) {
    piVar2 = (int *)(param_1[0x16] + 8);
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
  if (param_1[0x15] != 0) {
    piVar2 = (int *)(param_1[0x15] + 8);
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
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  FUN_00a23920(param_1 + 0x10);
  GHIDRA_PART(uchar, local_4, 0) = 10;
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)(param_1[0xf] + 8) + 4))((void *)(param_1[0xf] + 8));
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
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

// FUN_007a6850 @ 0x007a6850 (SporeApp(V2).c:558421)
undefined4 * FUN_007a6850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007a62c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007a6910 @ 0x007a6910 (SporeApp(V2).c:558433) [code_label, regvars, vcall_this]
void FUN_007a6910(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007a6a1c;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"Graphics",0);
LAB_007a6a1c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007a6ac0 @ 0x007a6ac0 (SporeApp(V2).c:558524) [code_label, regvars, vcall_this]
void FUN_007a6ac0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007a6910(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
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

// FUN_007a82a0 @ 0x007a82a0 (SporeApp(V2).c:559858)
void FUN_007a82a0(void *this, undefined4 param_1)
{
  void *this_00;
  
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    FUN_00894670(this_00,param_1,*(undefined4 **)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x1c) = 1;
  }
  return;
}

// FUN_007a82d0 @ 0x007a82d0 (SporeApp(V2).c:559873)
void FUN_007a82d0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint *puVar1;
  
  *(undefined1 *)(*(int *)((int)this + 0x18) + 0x227) = 0;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1 * 255.0) << 0x18;
  return;
}

// FUN_007a8310 @ 0x007a8310 (SporeApp(V2).c:559886)
void FUN_007a8310(int *param_1)
{
  int iVar1;
  
  param_1[2] = 0;
  if (*param_1 == 0) {
    iVar1 = DoAllocateBuckets_e68c90(0x14000,"Graphics",0);
    *param_1 = iVar1;
    iVar1 = DoAllocateBuckets_e68c90(0x2000,"Graphics",0);
    param_1[1] = iVar1;
  }
  return;
}

// FUN_007a8360 @ 0x007a8360 (SporeApp(V2).c:559903) [vcall_this]
void FUN_007a8360(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067de10();
  if (piVar1 != (int *)0x0) {
    FUN_0067dfe0(0);
                    // WARNING: Could not recover jumptable at 0x007a837e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_007a8390 @ 0x007a8390 (SporeApp(V2).c:559921) [code_label, regvars, reloc_const_scaled]
undefined4 * FUN_007a8390(undefined4 *param_1)
{
  extern uint LAB_012133ee();
  wchar_t wVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  wchar_t *pwVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012133ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar2 = DoAllocateBuckets_e68c90(0xa384,"Graphics",0);
  local_4 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00890f50((undefined4 *)(iVar2 + 0xa000));
  }
  local_4 = 0xffffffff;
  param_1[4] = iVar2;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x37c,"Graphics",0);
  local_4 = 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00890f50(puVar3);
  }
  local_4 = 0xffffffff;
  param_1[5] = puVar3;
  puVar4 = (undefined2 *)DoAllocateBuckets_e68c90(0x278,"Graphics",0);
  local_4 = 2;
  if (puVar4 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    puVar4 = sym_0TextStyle(puVar4);
  }
  pwVar5 = L"nArial";
  param_1[6] = puVar4;
  *(undefined1 *)(param_1 + 7) = 1;
  do {
    pwVar5 = pwVar5 + 1;
    wVar1 = *pwVar5;
    *(wchar_t *)((int)(puVar4 + -(int)((uint)GIMG(0x140af84) / 2u)) + (int)pwVar5) = wVar1;
  } while (wVar1 != L'\0');
  *(undefined4 *)(param_1[6] + 0x200) = 0x41400000;
  *(undefined4 *)(param_1[6] + 0x214) = 1;
  *(undefined4 *)(param_1[6] + 0x224) = 0xffffffff;
  param_1[2] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007a84d0 @ 0x007a84d0 (SporeApp(V2).c:559986) [vcall_this]
void FUN_007a84d0(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar2 = (int *)FUN_0067dd70();
    uVar3 = EA_Hash_FNV1_String8((byte *)GIMG(0x140f95c),0x811c9dc5,1);
    uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), uVar3);
    *(undefined4 *)(iVar1 + 0xa380) = uVar4;
    uVar4 = FUN_0067de10();
    *(undefined4 *)(iVar1 + 0xa37c) = uVar4;
    puVar5 = (undefined4 *)GetDefaultLayout('\x01');
    FUN_0089d300(*(void **)(param_1 + 0x14),puVar5);
  }
  return;
}

// FUN_007a8530 @ 0x007a8530 (SporeApp(V2).c:560012)
void FUN_007a8530(int param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0xa380) = 0;
    *(undefined4 *)(iVar1 + 0xa37c) = 0;
  }
  return;
}
