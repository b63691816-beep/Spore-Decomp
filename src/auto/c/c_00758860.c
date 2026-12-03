/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00758860 @ 0x00758860 (SporeApp(V2).c:511389) [code_label, regvars]
int * FUN_00758860(int *param_1, int *param_2, int *param_3, int param_4)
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
      iVar3 = param_2[1] - *param_2 >> 2;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Graphics",0);
      }
      *puVar1 = pvVar2;
      puVar1[1] = pvVar2;
      puVar1[2] = (void *)((int)pvVar2 + iVar3 * 4);
      _Size = param_2[1] - *param_2;
      pvVar2 = memcpy(pvVar2,(void *)*param_2,_Size);
      puVar1[1] = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00758950 @ 0x00758950 (SporeApp(V2).c:511430) [code_label, frame, regvars]
void FUN_00758950(undefined4 *param_1, int param_2, int *param_3)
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
      iVar3 = param_3[1] - *param_3 >> 2;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Graphics",0);
      }
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((int)pvVar2 + iVar3 * 4);
      _Size = param_3[1] - *param_3;
      pvVar2 = memcpy(pvVar2,(void *)*param_3,_Size);
      param_1[1] = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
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

// FUN_00758a10 @ 0x00758a10 (SporeApp(V2).c:511470)
int * FUN_00758a10(void *this, int *param_1)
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
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00758630(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00758ae0 @ 0x00758ae0 (SporeApp(V2).c:511511)
void * FUN_00758ae0(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050d4e0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00758b20 @ 0x00758b20 (SporeApp(V2).c:511527)
void * FUN_00758b20(uint *param_1, uint *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_0050d4e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00758b60 @ 0x00758b60 (SporeApp(V2).c:511543) [code_label, regvars]
undefined4 * FUN_00758b60(void *this, int *param_1)
{
  extern uint LAB_0121738e();
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121738e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00733070(this,param_1[1] - *param_1 >> 2);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_00733070((undefined4 *)((int)this + 0x14),param_1[6] - param_1[5] >> 2);
  sVar2 = param_1[6] - param_1[5];
  pvVar1 = memcpy(*(void **)((int)this + 0x14),(void *)param_1[5],sVar2);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00733070((undefined4 *)((int)this + 0x28),param_1[0xb] - param_1[10] >> 2);
  sVar2 = param_1[0xb] - param_1[10];
  pvVar1 = memcpy(*(void **)((int)this + 0x28),(void *)param_1[10],sVar2);
  *(void **)((int)this + 0x2c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_004aa350((undefined4 *)((int)this + 0x3c),param_1[0x10] - param_1[0xf] >> 2);
  sVar2 = param_1[0x10] - param_1[0xf];
  pvVar1 = memcpy(*(void **)((int)this + 0x3c),(void *)param_1[0xf],sVar2);
  *(void **)((int)this + 0x40) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00758c90 @ 0x00758c90 (SporeApp(V2).c:511581) [code_label, regvars]
int * FUN_00758c90(int *param_1, int *param_2, int *param_3, int param_4)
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
      FUN_00758b60((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x50;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00758d10 @ 0x00758d10 (SporeApp(V2).c:511605) [code_label, frame, regvars]
void FUN_00758d10(void *param_1, int param_2, int *param_3)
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
      FUN_00758b60(param_1,param_3);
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

// FUN_00758d90 @ 0x00758d90 (SporeApp(V2).c:511630) [code_label, frame, regvars]
void * FUN_00758d90(int *param_1, int *param_2, void *param_3)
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
      FUN_00758b60(param_3,param_1);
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

// FUN_00758e20 @ 0x00758e20 (SporeApp(V2).c:511660)
void * FUN_00758e20(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00758a10(param_3,param_1);
    FUN_00758a10((void *)((int)param_3 + 0x14),param_1 + 5);
    FUN_00758a10((void *)((int)param_3 + 0x28),param_1 + 10);
    FUN_0050d4e0((void *)((int)param_3 + 0x3c),(uint *)(param_1 + 0xf));
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00758e80 @ 0x00758e80 (SporeApp(V2).c:511679)
void * FUN_00758e80(int *param_1, int *param_2, void *param_3)
{
  int *piVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = param_2 + -0x14;
    this = (void *)((int)param_3 + -0x50);
    FUN_00758a10(this,piVar1);
    FUN_00758a10((void *)((int)param_3 + -0x3c),param_2 + -0xf);
    FUN_00758a10((void *)((int)param_3 + -0x28),param_2 + -10);
    FUN_0050d4e0((void *)((int)param_3 + -0x14),(uint *)(param_2 + -5));
    param_2 = piVar1;
    param_3 = this;
  } while (piVar1 != param_1);
  return this;
}

// FUN_00758ee0 @ 0x00758ee0 (SporeApp(V2).c:511703)
void FUN_00758ee0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00758680(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00758f40 @ 0x00758f40 (SporeApp(V2).c:511726)
void FUN_00758f40(void *param_1, void *param_2, uint *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_0050d4e0(param_1,param_3);
  }
  return;
}

// FUN_00758f70 @ 0x00758f70 (SporeApp(V2).c:511737)
void FUN_00758f70(void *param_1, void *param_2, int *param_3)
{
  if (param_1 != param_2) {
    do {
      FUN_00758a10(param_1,param_3);
      FUN_00758a10((void *)((int)param_1 + 0x14),param_3 + 5);
      FUN_00758a10((void *)((int)param_1 + 0x28),param_3 + 10);
      FUN_0050d4e0((void *)((int)param_1 + 0x3c),(uint *)(param_3 + 0xf));
      param_1 = (void *)((int)param_1 + 0x50);
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00758fc0 @ 0x00758fc0 (SporeApp(V2).c:511756)
#undef _DAT_0162f0e8
#define _DAT_0162f0e8 (*(undefined4 *)GIMG(0x162f0e8))
char FUN_00758fc0(uint *param_1, int *param_2, int param_3, int param_4)
{
  undefined4 *_Src;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  char local_5;
  float *local_4;
  
  piVar8 = param_2;
  uVar5 = 0;
  local_4 = (float *)0x0;
  local_5 = '\0';
  if (param_1 != (uint *)0x0) {
    local_4 = (float *)param_1[1];
    uVar5 = *param_1;
  }
  _Src = (undefined4 *)param_2[1];
  iVar1 = *param_2;
  uVar2 = (int)_Src - iVar1 >> 2;
  if ((int)uVar2 < (int)uVar5) {
    FUN_004afc80(param_2,uVar5);
    local_5 = '\x01';
  }
  else {
    iVar6 = 0;
    if (0 < (int)uVar5) {
      param_1 = (uint *)(iVar1 - (int)local_4);
      pfVar3 = local_4;
      do {
        if (_DAT_0162f0e8 < ABS(*(float *)((int)param_1 + (int)pfVar3) - *pfVar3)) {
          local_5 = '\x01';
          break;
        }
        iVar6 = iVar6 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar6 < (int)uVar5);
    }
    if ((int)uVar5 < (int)uVar2) {
      pfVar3 = (float *)(iVar1 + uVar5 * 4);
      uVar4 = uVar5;
      pfVar7 = pfVar3;
      do {
        if (*pfVar7 != 0.0) {
          local_5 = '\x01';
          break;
        }
        uVar4 = uVar4 + 1;
        pfVar7 = pfVar7 + 1;
      } while ((int)uVar4 < (int)uVar2);
      if (uVar2 < uVar5) {
        param_1 = (uint *)0x0;
        FUN_004b0a10(param_2,_Src,uVar5 - uVar2,&param_1);
      }
      else {
        memcpy(pfVar3,_Src,0);
        param_2[1] = param_2[1] + ((int)_Src - (int)pfVar3 >> 2) * -4;
      }
    }
    piVar8 = param_2;
    if (local_5 == '\0') {
      return '\0';
    }
  }
  FUN_00738e90(uVar5,(int)local_4,param_3,param_4);
  memcpy((void *)*piVar8,local_4,uVar5 * 4);
  return local_5;
}
#undef _DAT_0162f0e8

// FUN_00759100 @ 0x00759100 (SporeApp(V2).c:511833) [ci_lift, unknown_ret]
undefined4 FUN_00759100_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  void *this;
  uint *puVar7;
  int iVar8;
  undefined4 *this_00;
  int local_14;
  int local_10;
  
  iVar6 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  iVar8 = 0;
  if (0 < iVar6) {
    local_10 = 0;
    local_14 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4);
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar8 * 4);
      this = (void *)FUN_007580a0(iVar1);
      iVar3 = *(int *)(param_1 + 0x34);
      if ((*(byte *)((int)this + 8) & 8) == 0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = (uint *)D3D9GetShaderData(this,0x200);
      }
      cVar5 = FUN_00758fc0(puVar7,(int *)(iVar3 + local_14),iVar1,iVar2);
      if (cVar5 != '\0') {
        this_00 = (undefined4 *)(*(int *)(param_1 + 0x48) + local_10);
        piVar4 = (int *)*this_00;
        if (piVar4 != (int *)this_00[1]) {
          FUN_00762d70((int)this_00[1] - (int)piVar4 >> 2,piVar4);
          FUN_00758ee0(this_00,0);
          FUN_00758ee0(this_00 + 10,0);
          FUN_00758ee0(this_00 + 5,0);
          FUN_004cd3c0(this_00 + 0xf,0);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar8 * 4) = 0;
      }
      local_14 = local_14 + 0x14;
      local_10 = local_10 + 0x50;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007591f0 @ 0x007591f0 (SporeApp(V2).c:511888)
undefined4 FUN_007591f0(void *this, void *param_1)
{
  int *piVar1;
  
  FUN_00759100(*(int *)((int)this + 0xc));
  piVar1 = FUN_00758240(param_1,(int *)((int)this + 0x10));
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00759280 @ 0x00759280 (SporeApp(V2).c:511900) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
int FUN_00759280_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_012128a3();
  undefined4 stack0xffffff20;
  int *piVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
#define local_d8 GHIDRA_FARR(int, [4], 0xd8)
#define uStack_c8 GHIDRA_FVAR(undefined2, 0xc8)
#define uStack_c6 GHIDRA_FVAR(undefined2, 0xc6)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define auStack_90 GHIDRA_FARR(undefined1, [124], 0x90)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_8 = &LAB_012128a3;
  pvStack_c = ExceptionList;
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  FUN_0072fff0(param_1);
  local_c4 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"Graphics",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (local_c4 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007004d0(local_c4);
  }
  local_4 = (undefined4 *)((uint)GHIDRA_PART(uint3, local_4, 1) << 8);
  piVar3 = FUN_007585c0(local_d8);
  piVar1 = *(int **)(iVar2 + 0x138);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(iVar2 + 0x138) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(iVar2 + 0x138) + 0x14))((void *)(*(int *)(iVar2 + 0x138)), iVar2 + 0x11c,iVar2 + 0x134);
  local_c4 = (undefined4 *)DAT_0162f028;
  uStack_c0 = DAT_0162f02c;
  uStack_c8 = 0;
  uStack_bc = DAT_0162f030;
  uStack_c6 = 0;
  uStack_b8 = 0x3f800000;
  FUN_0041cb40(auStack_b4,&DAT_0162f16c);
  puVar4 = FUN_00757e20(auStack_90,&uStack_c8,local_4,0);
  GHIDRA_PART(uchar, pvStack_c, 0) = 2;
  FUN_0041f650((void *)(iVar2 + 0x108),puVar4);
  pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
  FUN_0041f2d0((int)auStack_90);
  pvStack_c = (void *)0xffffffff;
  FUN_0041eb80((int *)&stack0xffffff20);
  ExceptionList = pvStack_14;
  return iVar2;
}
#undef local_d8
#undef uStack_c8
#undef uStack_c6
#undef local_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef auStack_b4
#undef auStack_90
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00759420 @ 0x00759420 (SporeApp(V2).c:511970) [code_label, regvars]
void FUN_00759420(int *param_1)
{
  extern uint LAB_012128d9();
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012128d9;
  local_c = ExceptionList;
  piVar1 = (int *)*param_1;
  local_4 = 3;
  ExceptionList = &local_c;
  if (piVar1 != (int *)param_1[1]) {
    ExceptionList = &local_c;
    FUN_00762d70(param_1[1] - (int)piVar1 >> 2,piVar1);
    FUN_00758ee0(param_1,0);
    FUN_00758ee0(param_1 + 10,0);
    FUN_00758ee0(param_1 + 5,0);
    FUN_004cd3c0(param_1 + 0xf,0);
  }
  iVar2 = param_1[0xf];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007594f0 @ 0x007594f0 (SporeApp(V2).c:512014)
void * FUN_007594f0(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00758ae0(param_2,*(uint **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00759540 @ 0x00759540 (SporeApp(V2).c:512029) [code_label, frame, regvars]
void FUN_00759540(void *this, uint *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211718();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  size_t sVar9;
#define local_20 GHIDRA_FARR(uint, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar7 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211718;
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
    puVar4 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar9);
    puVar1 = (undefined4 *)((int)pvVar6 + ((int)sVar9 / 0x14) * 0x14);
    FUN_00758950(puVar1,(int)pvVar7,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)puVar4;
    pvVar7 = memcpy(puVar1 + (int)pvVar7 * 5,puVar4,sVar9);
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
    FUN_0050d440(local_20,param_3);
    piVar2 = *(int **)((int)this + 4);
    pvVar6 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    local_4 = 0;
    if (pvVar7 < pvVar6) {
      FUN_00758860((int *)&param_3,piVar2 + (int)pvVar7 * -5,piVar2,(int)piVar2);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 0x14;
      FUN_00758b20(param_1,(uint *)(piVar2 + (int)pvVar7 * -5),piVar2);
      FUN_00758f40(puVar4,puVar4 + (int)pvVar7 * 5,local_20);
    }
    else {
      FUN_00758950(piVar2,(int)pvVar7 - (int)pvVar6,(int *)local_20);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar7 - (int)pvVar6) * 0x14;
      FUN_00758860((int *)&param_1,(int *)param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_00758f40(puVar4,piVar2,local_20);
    }
    if ((local_20[0] != 0) && (*(int *)(local_20[0] - 4) != 0)) {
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

// FUN_00759790 @ 0x00759790 (SporeApp(V2).c:512116)
int FUN_00759790(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00759420(param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007597d0 @ 0x007597d0 (SporeApp(V2).c:512132) [code_label, frame, regvars]
void FUN_007597d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211718();
  uint *puVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00759540(this,puVar1,(void *)(param_1 - ((int)puVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007594f0(this,(void *)(iVar2 + param_1 * 0x14),puVar1);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00759880 @ 0x00759880 (SporeApp(V2).c:512165) [code_label, frame, regvars]
void FUN_00759880(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x14) {
    FUN_00759420(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007598f0 @ 0x007598f0 (SporeApp(V2).c:512196)
void * FUN_007598f0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00758e20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14) {
    FUN_00759420(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x50;
  return param_1;
}

// FUN_00759950 @ 0x00759950 (SporeApp(V2).c:512215) [code_label, frame, regvars]
void FUN_00759950(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_012128f8();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
#define local_5c GHIDRA_FARR(int, [20], 0x5c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012128f8;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x50) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x50;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar6 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar6 * 0x50,"Graphics",0);
    }
    piVar4 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_00758d90(piVar1,param_1,param_2);
    FUN_00759790(piVar1,piVar4,(int)param_2);
    FUN_00758d10(param_1,(int)pvVar5,param_3);
    piVar1 = *(int **)((int)this + 4);
    piVar8 = param_1 + (int)pvVar5 * 0x14;
    param_1 = FUN_00758d90(piVar4,piVar1,piVar8);
    FUN_00759790(piVar4,piVar1,(int)piVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(int **)((int)this + 4) = param_1;
    *(void **)this = param_2;
    *(void **)((int)this + 8) = (void *)(uVar6 * 0x50 + (int)param_2);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_00758b60(local_5c,param_3);
    piVar1 = *(int **)((int)this + 4);
    pvVar3 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x50);
    local_4 = 0;
    if (pvVar5 < pvVar3) {
      FUN_00758c90((int *)&param_3,piVar1 + (int)pvVar5 * -0x14,piVar1,(int)piVar1);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x50;
      FUN_00758e80(param_1,piVar1 + (int)pvVar5 * -0x14,piVar1);
      FUN_00758f70(piVar4,piVar4 + (int)pvVar5 * 0x14,local_5c);
    }
    else {
      FUN_00758d10(piVar1,(int)pvVar5 - (int)pvVar3,local_5c);
      piVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar3) * 0x50;
      FUN_00758c90((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar3 * 0x50;
      FUN_00758f70(piVar4,piVar1,local_5c);
    }
    local_4 = 0xffffffff;
    FUN_00759420(local_5c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_5c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00759ba0 @ 0x00759ba0 (SporeApp(V2).c:512302) [code_label, frame, regvars]
void FUN_00759ba0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_012128f8();
  int iVar1;
  int *piVar2;
#define local_5c GHIDRA_FARR(int, [5], 0x5c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012128f8;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x50) < param_1) {
    local_5c[0] = 0;
    local_5c[1] = 0;
    local_5c[2] = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00759950(this,piVar2,(void *)(param_1 - ((int)piVar2 - iVar1) / 0x50),local_5c);
    local_4 = 0xffffffff;
    FUN_00759420(local_5c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007598f0(this,(void *)(param_1 * 0x50 + iVar1),piVar2);
  ExceptionList = local_c;
  return;
}
#undef local_5c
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

// FUN_00759c80 @ 0x00759c80 (SporeApp(V2).c:512355) [code_label, regvars, vcall_this]
undefined4 * FUN_00759c80(void *this, int *param_1)
{
  extern uint LAB_0121294f();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_0121294f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140dab0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140daac;
  local_4 = 0;
  FUN_00733070((undefined4 *)((int)this + 0xc),param_1[1] - *param_1 >> 2);
  uninitialized_copy_impl(&param_1,(int *)*piVar1,(int *)piVar1[1],*(int **)((int)this + 0xc));
  *(int **)((int)this + 0x10) = param_1;
  piVar1 = (int *)((int)this + 0x20);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  uVar6 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  FUN_0041ee90(piVar1,uVar6);
  FUN_007597d0((void *)((int)this + 0x34),uVar6);
  FUN_00759ba0((void *)((int)this + 0x48),uVar6);
  FUN_004cd3c0((void *)((int)this + 0x5c),uVar6);
  param_1 = (int *)0x0;
  if (0 < (int)uVar6) {
    do {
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
      piVar5 = (int *)(*piVar1 + (int)param_1 * 4);
      puVar3 = (undefined4 *)*piVar5;
      if (puVar4 != puVar3) {
        if (puVar4 != (undefined4 *)0x0) {
          LOCK();
          puVar4[1] = puVar4[1] + 1;
          UNLOCK();
        }
        *piVar5 = (int)puVar4;
        if (puVar3 != (undefined4 *)0x0) {
          piVar5 = puVar3 + 1;
          LOCK();
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            LOCK();
            puVar3[1] = 1;
            UNLOCK();
            (**(code **)*puVar3)((void *)(puVar3), 1);
          }
        }
      }
      FUN_00738e90(0,0,*(int *)((int)param_1 * 4 + *(int *)((int)this + 0xc)),
                   *(int *)(*piVar1 + (int)param_1 * 4));
      *(undefined4 *)((int)param_1 * 4 + *(int *)((int)this + 0x5c)) = 0;
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < (int)uVar6);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00759e80 @ 0x00759e80 (SporeApp(V2).c:512460)
int FUN_00759e80(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_0071dcc0(*(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4));
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar4 < iVar3);
  }
  return iVar2;
}

// FUN_00759ec0 @ 0x00759ec0 (SporeApp(V2).c:512483) [frame]
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00759ec0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = 0;
  local_4 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (0 < local_4) {
    do {
      local_8 = *(void **)(*(int *)this + iVar5 * 4);
      local_c = *(int *)(*(int *)((int)this + 0x28) + iVar5 * 4);
      iVar1 = *(int *)(*(int *)((int)this + 0x3c) + iVar5 * 4);
      iVar4 = *(int *)(*(int *)((int)this + 0x14) + iVar5 * 4);
      local_14 = 0;
      local_10 = iVar1;
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)param_1[1];
        piVar3 = (int *)FUN_00b41ea0(*param_1,(int)piVar2,&local_10);
        if (((piVar3 == piVar2) || (iVar1 < *piVar3)) || (piVar3 == piVar3 + 2)) {
          piVar3 = piVar2;
        }
        if (piVar3 != piVar2) {
          local_14 = piVar3[1];
        }
      }
      FUN_00777bf0();
      if (iVar4 != 0) {
        FUN_00777b50(*(int *)(iVar4 + 4));
        FUN_011ee580(*(void **)(iVar4 + 4));
      }
      if (local_14 != 0) {
        FUN_007789d0(local_14);
      }
      if (param_2 != 0) {
        FUN_007789d0(param_2);
      }
      iVar1 = local_c;
      if (local_c != 0) {
        if ((DAT_016f65a0 == 0) || (iVar4 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,local_c), iVar4 == 0)) {
          DAT_016f9110 = DAT_016f9110 | 0x100000;
        }
        DAT_016f65a0 = iVar1;
        rw_graphics_VertexDescriptor_D3D9Set(iVar1);
      }
      if (local_8 != (void *)0x0) {
        FUN_011f9710(local_8);
      }
      FUN_00777c10();
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_4);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_00759ff0 @ 0x00759ff0 (SporeApp(V2).c:512548) [code_label, regvars, vcall_this]
undefined4 FUN_00759ff0(void *this, void *param_1)
{
  extern uint LAB_0120ee28();
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_0067dd70();
  this_00 = param_1;
  iVar8 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar5 = 0;
  local_28 = 0;
  if (0 < iVar8) {
    do {
      iVar5 = *(int *)(*(int *)((int)this + 0xc) + local_28 * 4);
      iVar6 = FUN_0071ddc0(iVar5,0x15,0,6,0xe);
      if (-1 < iVar6) {
        iVar5 = *(int *)(iVar5 + 8);
        iVar6 = iVar6 * 0x20;
        iVar9 = *(int *)(iVar6 + 0x10 + iVar5);
        puVar7 = *(undefined4 **)(iVar6 + 0x14 + iVar5);
        uVar1 = *(ushort *)(iVar6 + 0x1a + iVar5);
        piVar2 = *(int **)(iVar6 + iVar5 + 0x1c);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        local_4 = 0;
        if (0 < iVar9) {
          do {
            param_1 = (void *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4), *puVar7);
            puVar3 = *(undefined4 **)((int)this_00 + 4);
            if (puVar3 < *(undefined4 **)((int)this_00 + 8)) {
              *(undefined4 **)((int)this_00 + 4) = puVar3 + 1;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = param_1;
              }
            }
            else {
              FUN_006ec4a0(this_00,puVar3,&param_1);
            }
            puVar7 = (undefined4 *)((int)puVar7 + (uint)uVar1);
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        local_4 = 0xffffffff;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar5 = local_28 + 1;
      local_28 = iVar5;
    } while (iVar5 < iVar8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_0075a140 @ 0x0075a140 (SporeApp(V2).c:512622) [frame]
void FUN_0075a140(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *pvVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar4 = *(int **)this;
  local_4 = this;
  if (piVar4 != *(int **)((int)this + 4)) {
    FUN_00762d70((int)*(int **)((int)this + 4) - (int)piVar4 >> 2,piVar4);
    FUN_00758ee0(this,0);
    FUN_00758ee0((void *)((int)this + 0x28),0);
    FUN_00758ee0((void *)((int)this + 0x14),0);
    FUN_004cd3c0((void *)((int)this + 0x3c),0);
  }
  FUN_0072b630(param_1,(int *)0x0,this,(void *)((int)this + 0x14),(void *)0x0,(void *)0x0,
               (void *)0x0,(void *)0x0,-1);
  iVar5 = *(int *)((int)this + 4) - *(int *)this >> 2;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x14) + iVar6 * 4);
      pvVar2 = (void *)**(undefined4 **)(*(int *)(*(int *)this + iVar6 * 4) + 0x24);
      param_1 = -1;
      local_4 = pvVar2;
      if ((((iVar1 != 0) && (this_00 = *(void **)(iVar1 + 4), this_00 != (void *)0x0)) &&
          ((*(byte *)((int)this_00 + 8) & 8) != 0)) &&
         (piVar4 = (int *)D3D9GetShaderData(this_00,0x20f), piVar4 != (int *)0x0)) {
        param_1 = *piVar4;
      }
      puVar3 = *(undefined4 **)((int)this + 0x2c);
      if (puVar3 < *(undefined4 **)((int)this + 0x30)) {
        *(undefined4 **)((int)this + 0x2c) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = pvVar2;
        }
      }
      else {
        FUN_006ec4a0((void *)((int)this + 0x28),puVar3,&local_4);
      }
      piVar4 = *(int **)((int)this + 0x40);
      if (piVar4 < *(int **)((int)this + 0x44)) {
        *(int **)((int)this + 0x40) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x3c),piVar4,&param_1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_4

// FUN_0075a260 @ 0x0075a260 (SporeApp(V2).c:512686)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0075a260(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x26edb8f);
  if (bVar2) {
    FUN_00777bf0();
    iVar1 = *(int *)(param_2 + 0x44);
    iVar8 = 0;
    iVar4 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    if (0 < iVar4) {
      param_2 = 0;
      iVar9 = 0;
      do {
        this_00 = (void *)FUN_007580a0(*(int *)(*(int *)((int)this + 0xc) + iVar9 * 4));
        puVar5 = (uint *)0x0;
        if ((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) {
          puVar5 = (uint *)D3D9GetShaderData(this_00,0x200);
        }
        cVar3 = FUN_00758fc0(puVar5,(int *)(*(int *)((int)this + 0x34) + iVar8),
                             *(int *)(*(int *)((int)this + 0xc) + iVar9 * 4),
                             *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
        if (cVar3 == '\0') {
          iVar10 = *(int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          if (iVar10 < 10) {
            *piVar6 = *piVar6 + 1;
            goto LAB_0075a3a7;
          }
          if (iVar10 == 10) {
            FUN_0075a140((void *)(*(int *)((int)this + 0x48) + param_2),
                         *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
            piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
            *piVar6 = *piVar6 + 1;
          }
          if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x48)) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(param_1 + 0x58);
          }
          FUN_00759ec0((void *)(*(int *)((int)this + 0x48) + param_2),piVar6,iVar1);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)((int)this + 0x48) + param_2);
          piVar6 = (int *)*puVar7;
          if (piVar6 != (int *)puVar7[1]) {
            FUN_00762d70((int)puVar7[1] - (int)piVar6 >> 2,piVar6);
            FUN_00758ee0(puVar7,0);
            FUN_00758ee0(puVar7 + 10,0);
            FUN_00758ee0(puVar7 + 5,0);
            FUN_004cd3c0(puVar7 + 0xf,0);
          }
          *(undefined4 *)(*(int *)((int)this + 0x5c) + iVar9 * 4) = 0;
LAB_0075a3a7: ;
          if ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) & 0xfffffffcU) == 0) {
            puVar7 = (undefined4 *)0x0;
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          else {
            puVar7 = (undefined4 *)(param_1 + 0x58);
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          FUN_0072ace0(iVar10,param_3,iVar1,puVar7,0,(void *)0x0);
        }
        param_2 = param_2 + 0x50;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar9 < iVar4);
    }
    FUN_00777c10();
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075a420 @ 0x0075a420 (SporeApp(V2).c:512774)
undefined4 FUN_0075a420(void *this, float *param_1, float *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (float *)0x0) {
    *param_1 = 3.4028235e+38;
    param_1[1] = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = -3.4028235e+38;
    param_1[4] = -3.4028235e+38;
    param_1[5] = -3.4028235e+38;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  uVar1 = FUN_00759100((int)this);
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_00729c60(*(int *)(*(int *)((int)this + 0x20) + iVar2 * 4),param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0075a550 @ 0x0075a550 (SporeApp(V2).c:512806) [code_label, regvars]
void FUN_0075a550(undefined4 *param_1)
{
  extern uint LAB_01212989();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01212989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140dab0;
  param_1[1] = &PTR_LAB_0140daac;
  iVar1 = param_1[0x17];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00759880(param_1 + 0x12);
  FUN_01023030((int *)param_1[0xd],(int *)param_1[0xe]);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_0041eb80(param_1 + 8);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_0075a600 @ 0x0075a600 (SporeApp(V2).c:512841)
undefined4 * FUN_0075a600(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0075a550(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0075a620 @ 0x0075a620 (SporeApp(V2).c:512853) [code_label, regvars]
undefined4 * FUN_0075a620(int param_1)
{
  extern uint LAB_01212aea();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x70,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00759c80(this,(int *)(param_1 + 0xc));
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_0075a690 @ 0x0075a690 (SporeApp(V2).c:512879)
void FUN_0075a690(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x40);
  iVar2 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  do {
    FUN_011fe600((void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),param_1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < iVar1);
  *(undefined4 *)((int)this + 0x18) = 0;
  return;
}

// AreAnyAnimating @ 0x0075a6e0 (SporeApp(V2).c:512901)
uint AreAnyAnimating(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      if (*(char *)(*(int *)(param_1 + 0x28) + uVar1) != '\0') {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x40));
  }
  return uVar1 & 0xffffff00;
}

// SP_cMultiBlender_InsertAnimIndex @ 0x0075a710 (SporeApp(V2).c:512920)
int SP_cMultiBlender_InsertAnimIndex(int param_1)
{
  int iVar1;
  int iVar2;
  float *pfVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = 0;
  if (0 < iVar1) {
    pfVar3 = *(float **)(param_1 + 0x24);
    do {
      if (*pfVar3 == 0.0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar1 < *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x40) = iVar1 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 4) = 0x3f800000;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x28)) = 0;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x2c)) = 1;
    return iVar1;
  }
  return -1;
}

// FUN_0075a770 @ 0x0075a770 (SporeApp(V2).c:512951)
void FUN_0075a770(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}

// FUN_0075a880 @ 0x0075a880 (SporeApp(V2).c:512960) [vcall_this]
void FUN_0075a880(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x40);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(*(int *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30) + 4) +
                  0x14))((void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30) + 4), param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_0075a980 @ 0x0075a980 (SporeApp(V2).c:512980)
void FUN_0075a980(undefined4 *param_1, byte *param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (param_3 == 0) {
      return;
    }
    param_3 = param_3 + -1;
    puVar1 = param_1;
    for (uVar2 = (uint)*param_2; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0x3f800000;
      puVar1 = puVar1 + 4;
    }
    uVar2 = (uint)param_2[1];
    switch(uVar2) {
    default: ;
      do {
        uVar2 = uVar2 - 1;
        puVar1[uVar2] = 0;
      } while (6 < uVar2);
    case 6: ;
      puVar1[5] = 0x3f800000;
    case 5: ;
      puVar1[4] = 0x3f800000;
    case 4: ;
      puVar1[3] = 0x3f800000;
    case 3: ;
      puVar1[2] = 0;
    case 2: ;
      puVar1[1] = 0;
    case 1: ;
      *puVar1 = 0;
    case 0: ;
      param_1 = (undefined4 *)((int)param_1 + param_4);
    }
  } while( true );
}

// FUN_0075aa30 @ 0x0075aa30 (SporeApp(V2).c:513026)
void FUN_0075aa30(int param_1)
{
  float fVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  float *pfVar6;
  size_t _Size;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float *local_20;
  uint local_1c;
  float local_18;
  
  iVar7 = *(int *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x14);
  local_18 = 0.0;
  if (iVar7 == *(int *)(param_1 + 0x38)) {
    iVar4 = *(int *)(param_1 + 0x10);
    pvVar5 = *(void **)(param_1 + 8);
  }
  else {
    if (1.0 <= *(float *)(param_1 + 0x44)) {
      _Size = *(int *)(param_1 + 0x10) * uVar3;
      local_18 = *(float *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
      pvVar5 = (void *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar7 +
                                            *(int *)(param_1 + 0x30)),0);
      memcpy(*(void **)(param_1 + 8),pvVar5,_Size);
      iVar7 = iVar7 + 1;
      goto LAB_0075aacf;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    pvVar5 = *(void **)(param_1 + 8);
    local_18 = 1.0 - *(float *)(param_1 + 0x44);
  }
  memset(pvVar5,0,iVar4 * uVar3);
LAB_0075aacf: ;
  local_20 = *(float **)(param_1 + 8);
  local_1c = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x40);
      fVar11 = local_18;
      for (iVar9 = iVar7; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x2c) + iVar9) != '\0') {
          fVar1 = *(float *)(*(int *)(param_1 + 0x24) + iVar9 * 4);
          fVar11 = fVar1 + fVar11;
          if (0.0 < fVar1) {
            uVar8 = (uint)*(byte *)(param_1 + 0xd);
            pfVar6 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar9 +
                                                   *(int *)(param_1 + 0x30)),local_1c);
            if (uVar8 != 0) {
              pfVar10 = local_20;
              do {
                uVar8 = uVar8 - 1;
                *pfVar10 = (*pfVar6 - *pfVar10) * (fVar1 / fVar11) + *pfVar10;
                pfVar10 = pfVar10 + 1;
                pfVar6 = pfVar6 + 1;
              } while (uVar8 != 0);
            }
          }
        }
      }
      iVar4 = *(int *)(param_1 + 0x40);
      for (iVar9 = *(int *)(param_1 + 0x4c); iVar9 < iVar4; iVar9 = iVar9 + 1) {
        if (*(char *)(*(int *)(param_1 + 0x2c) + iVar9) == '\0') {
          bVar2 = *(byte *)(param_1 + 0xd);
          pfVar6 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar9 +
                                                 *(int *)(param_1 + 0x30)),local_1c);
          pfVar10 = local_20;
          for (uVar8 = (uint)bVar2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pfVar10 = *pfVar6 + *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar6 = pfVar6 + 1;
          }
        }
      }
      local_20 = (float *)((int)local_20 + *(int *)(param_1 + 0x10));
      local_1c = local_1c + 1;
    } while (local_1c < uVar3);
  }
  return;
}

// FUN_0075ac40 @ 0x0075ac40 (SporeApp(V2).c:513117) [ci_lift, unknown_ret]
undefined4 FUN_0075ac40_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x38);
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if ((*(char *)(*(int *)(param_1 + 0x2c) + iVar2) != '\0') &&
         (0.0 < *(float *)(*(int *)(param_1 + 0x24) + iVar2 * 4))) {
        *(int *)(param_1 + 0x48) = iVar2;
        *(float *)(param_1 + 0x44) =
             *(float *)(*(int *)(param_1 + 0x24) + iVar2 * 4) + *(float *)(param_1 + 0x44);
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (3 < iVar3) {
    pcVar4 = (char *)(*(int *)(param_1 + 0x2c) + 2);
    do {
      if ((pcVar4[-2] != '\0') &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + iVar2 * 4), 0.0 < fVar1)) {
        *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + fVar1;
      }
      if ((pcVar4[-1] != '\0') &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2 * 4), 0.0 < fVar1)) {
        *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + fVar1;
      }
      if ((*pcVar4 != '\0') &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 8 + iVar2 * 4), 0.0 < fVar1)) {
        *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x44);
      }
      if ((pcVar4[1] != '\0') &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0xc + iVar2 * 4), 0.0 < fVar1)) {
        *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x44);
      }
      iVar2 = iVar2 + 4;
      pcVar4 = pcVar4 + 4;
    } while (iVar2 < iVar3 + -3);
  }
  if (iVar2 < iVar3) {
    do {
      if ((*(char *)(*(int *)(param_1 + 0x2c) + iVar2) != '\0') &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + iVar2 * 4), 0.0 < fVar1)) {
        *(float *)(param_1 + 0x44) = fVar1 + *(float *)(param_1 + 0x44);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x38);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    while (*(char *)(*(int *)(param_1 + 0x2c) + iVar3) != '\0') {
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1 + 0x40) <= iVar3) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    *(int *)(param_1 + 0x4c) = iVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0075ad80 @ 0x0075ad80
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar17 = rsqrtps(in_XMM4,auVar13); */
void FUN_0075ad80_ghidra(float *param_1, float *param_2, float *param_3)
{
  ghidra_unimplemented("FUN_0075ad80_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar5 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  fVar4 = *param_2;
  fVar6 = param_2[5];
  fVar3 = param_2[10];
  fVar1 = fVar6 + fVar4 + fVar3;
  if (fVar1 <= *param_3) {
    if (param_2[5] < *param_2) {
      if (param_2[10] < *param_2) {
        fVar6 = param_2[5];
        fVar3 = param_2[10];
        fVar1 = (fVar4 - (fVar6 + fVar3)) + 1.0;
        fVar9 = (fVar4 - (fVar6 + fVar3)) + 1.0;
        fVar2 = (fVar4 - (fVar6 + fVar3)) + 1.0;
        fVar6 = (fVar4 - (fVar6 + fVar3)) + 1.0;
        auVar13._4_4_ = fVar9;
        auVar13._0_4_ = fVar1;
        auVar13._8_4_ = fVar2;
        auVar13._12_4_ = fVar6;
        auVar17 = rsqrtps(in_XMM4,auVar13);
        fVar3 = auVar17._0_4_;
        fVar7 = auVar17._4_4_;
        fVar8 = auVar17._8_4_;
        fVar10 = auVar17._12_4_;
        fVar3 = (1.0 - fVar3 * fVar3 * fVar1) * fVar3 * 0.5 + fVar3;
        fVar7 = (1.0 - fVar7 * fVar7 * fVar9) * fVar7 * 0.5 + fVar7;
        fVar8 = (1.0 - fVar8 * fVar8 * fVar2) * fVar8 * 0.5 + fVar8;
        fVar10 = (1.0 - fVar10 * fVar10 * fVar6) * fVar10 * 0.5 + fVar10;
        fVar4 = param_2[4];
        auVar18._0_4_ =
             (float)(~-(uint)(fVar1 == 0.0) &
                    (uint)(((1.0 - fVar3 * fVar3 * fVar1) * fVar3 * 0.5 + fVar3) * fVar1));
        auVar18._4_4_ =
             ~-(uint)(fVar9 == 0.0) &
             (uint)(((1.0 - fVar7 * fVar7 * fVar9) * fVar7 * 0.5 + fVar7) * fVar9);
        auVar18._8_4_ =
             ~-(uint)(fVar2 == 0.0) &
             (uint)(((1.0 - fVar8 * fVar8 * fVar2) * fVar8 * 0.5 + fVar8) * fVar2);
        auVar18._12_4_ =
             ~-(uint)(fVar6 == 0.0) &
             (uint)(((1.0 - fVar10 * fVar10 * fVar6) * fVar10 * 0.5 + fVar10) * fVar6);
        fVar6 = param_2[1];
        fVar3 = param_2[8];
        auVar14._8_4_ = 0x3f000000;
        auVar14._0_8_ = 0x3f0000003f000000;
        auVar14._12_4_ = 0x3f000000;
        auVar17 = divps(auVar14,auVar18);
        fVar1 = param_2[9];
        fVar9 = param_2[2];
        fVar2 = param_2[6];
        *param_1 = auVar18._0_4_ * 0.5;
        param_1[1] = (fVar6 + fVar4) * auVar17._4_4_;
        param_1[2] = (fVar9 + fVar3) * auVar17._8_4_;
        param_1[3] = (fVar2 - fVar1) * auVar17._12_4_;
        return;
      }
    }
    if (param_2[10] < param_2[5]) {
      fVar6 = param_2[10];
      fVar3 = param_2[5];
      fVar1 = (fVar3 - (fVar6 + fVar4)) + 1.0;
      fVar9 = (fVar3 - (fVar6 + fVar4)) + 1.0;
      fVar2 = (fVar3 - (fVar6 + fVar4)) + 1.0;
      fVar4 = (fVar3 - (fVar6 + fVar4)) + 1.0;
      auVar15._4_4_ = fVar9;
      auVar15._0_4_ = fVar1;
      auVar15._8_4_ = fVar2;
      auVar15._12_4_ = fVar4;
      auVar17 = rsqrtps(in_XMM4,auVar15);
      fVar6 = auVar17._0_4_;
      fVar3 = auVar17._4_4_;
      fVar7 = auVar17._8_4_;
      fVar8 = auVar17._12_4_;
      fVar6 = (1.0 - fVar6 * fVar6 * fVar1) * fVar6 * 0.5 + fVar6;
      fVar3 = (1.0 - fVar3 * fVar3 * fVar9) * fVar3 * 0.5 + fVar3;
      fVar7 = (1.0 - fVar7 * fVar7 * fVar2) * fVar7 * 0.5 + fVar7;
      fVar8 = (1.0 - fVar8 * fVar8 * fVar4) * fVar8 * 0.5 + fVar8;
      auVar19._0_4_ =
           ~-(uint)(fVar1 == 0.0) &
           (uint)(((1.0 - fVar6 * fVar6 * fVar1) * fVar6 * 0.5 + fVar6) * fVar1);
      auVar19._4_4_ =
           (float)(~-(uint)(fVar9 == 0.0) &
                  (uint)(((1.0 - fVar3 * fVar3 * fVar9) * fVar3 * 0.5 + fVar3) * fVar9));
      auVar19._8_4_ =
           ~-(uint)(fVar2 == 0.0) &
           (uint)(((1.0 - fVar7 * fVar7 * fVar2) * fVar7 * 0.5 + fVar7) * fVar2);
      auVar19._12_4_ =
           ~-(uint)(fVar4 == 0.0) &
           (uint)(((1.0 - fVar8 * fVar8 * fVar4) * fVar8 * 0.5 + fVar8) * fVar4);
      auVar16._8_4_ = 0x3f000000;
      auVar16._0_8_ = 0x3f0000003f000000;
      auVar16._12_4_ = 0x3f000000;
      auVar17 = divps(auVar16,auVar19);
      fVar4 = param_2[2];
      fVar6 = param_2[6];
      fVar3 = param_2[9];
      fVar1 = param_2[8];
      *param_1 = (param_2[1] + param_2[4]) * auVar17._0_4_;
      param_1[1] = auVar19._4_4_ * 0.5;
      param_1[2] = (fVar3 + fVar6) * auVar17._8_4_;
      param_1[3] = (fVar1 - fVar4) * auVar17._12_4_;
      return;
    }
    fVar6 = param_2[5];
    auVar17._0_4_ = fVar6 + fVar4;
    auVar17._4_4_ = fVar6 + fVar4;
    auVar17._8_4_ = fVar6 + fVar4;
    auVar17._12_4_ = fVar6 + fVar4;
    fVar4 = param_2[10];
    fVar6 = (fVar4 - auVar17._0_4_) + 1.0;
    fVar3 = (fVar4 - auVar17._4_4_) + 1.0;
    fVar9 = (fVar4 - auVar17._8_4_) + 1.0;
    fVar7 = (fVar4 - auVar17._12_4_) + 1.0;
    auVar20._4_4_ = fVar3;
    auVar20._0_4_ = fVar6;
    auVar20._8_4_ = fVar9;
    auVar20._12_4_ = fVar7;
    auVar17 = rsqrtps(auVar17,auVar20);
    fVar4 = auVar17._0_4_;
    fVar1 = auVar17._4_4_;
    fVar2 = auVar17._8_4_;
    fVar8 = auVar17._12_4_;
    fVar4 = (1.0 - fVar4 * fVar4 * fVar6) * fVar4 * 0.5 + fVar4;
    fVar1 = (1.0 - fVar1 * fVar1 * fVar3) * fVar1 * 0.5 + fVar1;
    fVar2 = (1.0 - fVar2 * fVar2 * fVar9) * fVar2 * 0.5 + fVar2;
    fVar8 = (1.0 - fVar8 * fVar8 * fVar7) * fVar8 * 0.5 + fVar8;
    auVar5._0_4_ = ~-(uint)(fVar6 == 0.0) &
                   (uint)(((1.0 - fVar4 * fVar4 * fVar6) * fVar4 * 0.5 + fVar4) * fVar6);
    auVar5._4_4_ = ~-(uint)(fVar3 == 0.0) &
                   (uint)(((1.0 - fVar1 * fVar1 * fVar3) * fVar1 * 0.5 + fVar1) * fVar3);
    auVar5._8_4_ = (float)(~-(uint)(fVar9 == 0.0) &
                          (uint)(((1.0 - fVar2 * fVar2 * fVar9) * fVar2 * 0.5 + fVar2) * fVar9));
    auVar5._12_4_ =
         ~-(uint)(fVar7 == 0.0) &
         (uint)(((1.0 - fVar8 * fVar8 * fVar7) * fVar8 * 0.5 + fVar8) * fVar7);
    auVar21._8_4_ = 0x3f000000;
    auVar21._0_8_ = 0x3f0000003f000000;
    auVar21._12_4_ = 0x3f000000;
    auVar22 = divps(auVar21,auVar5);
    fVar4 = (param_2[9] + param_2[6]) * auVar22._4_4_;
    fVar6 = (param_2[2] + param_2[8]) * auVar22._0_4_;
    fVar1 = auVar5._8_4_ * 0.5;
    fVar3 = param_2[1] - param_2[4];
  }
  else {
    auVar11._0_4_ = fVar1 + 1.0;
    auVar11._4_4_ = fVar6 + fVar4 + fVar3 + 1.0;
    auVar11._8_4_ = fVar6 + fVar4 + fVar3 + 1.0;
    auVar11._12_4_ = fVar6 + fVar4 + fVar3 + 1.0;
    auVar17 = rsqrtps(in_XMM4,auVar11);
    fVar4 = auVar17._0_4_;
    fVar6 = auVar17._4_4_;
    fVar1 = auVar17._8_4_;
    fVar9 = auVar17._12_4_;
    fVar3 = 0.5;
    fVar4 = (1.0 - fVar4 * fVar4 * auVar11._0_4_) * fVar4 * 0.5 + fVar4;
    fVar6 = (1.0 - fVar6 * fVar6 * auVar11._4_4_) * fVar6 * 0.5 + fVar6;
    fVar1 = (1.0 - fVar1 * fVar1 * auVar11._8_4_) * fVar1 * 0.5 + fVar1;
    fVar9 = (1.0 - fVar9 * fVar9 * auVar11._12_4_) * fVar9 * 0.5 + fVar9;
    auVar22._0_4_ =
         ~-(uint)(auVar11._0_4_ == 0.0) &
         (uint)(((1.0 - fVar4 * fVar4 * auVar11._0_4_) * fVar4 * 0.5 + fVar4) * auVar11._0_4_);
    auVar22._4_4_ =
         ~-(uint)(auVar11._4_4_ == 0.0) &
         (uint)(((1.0 - fVar6 * fVar6 * auVar11._4_4_) * fVar6 * 0.5 + fVar6) * auVar11._4_4_);
    auVar22._8_4_ =
         ~-(uint)(auVar11._8_4_ == 0.0) &
         (uint)(((1.0 - fVar1 * fVar1 * auVar11._8_4_) * fVar1 * 0.5 + fVar1) * auVar11._8_4_);
    auVar22._12_4_ =
         ~-(uint)(auVar11._12_4_ == 0.0) &
         (uint)(((1.0 - fVar9 * fVar9 * auVar11._12_4_) * fVar9 * 0.5 + fVar9) * auVar11._12_4_);
    auVar12._8_4_ = 0x3f000000;
    auVar12._0_8_ = 0x3f0000003f000000;
    auVar12._12_4_ = 0x3f000000;
    auVar17 = divps(auVar12,auVar22);
    fVar4 = (param_2[8] - param_2[2]) * auVar17._4_4_;
    fVar6 = (param_2[6] - param_2[9]) * auVar17._0_4_;
    fVar1 = (param_2[1] - param_2[4]) * auVar17._8_4_;
  }
  *param_1 = fVar6;
  param_1[1] = fVar4;
  param_1[2] = fVar1;
  param_1[3] = fVar3 * auVar22._12_4_;
  return;
#endif

// FUN_0075b190 @ 0x0075b190 (SporeApp(V2).c:513403) [code_label, frame, regvars]
int * FUN_0075b190(int *param_1, int param_2, uint param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012129c1();
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012129c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_oldanimation_Interpolator_GetResourceDescriptor(&local_2c,param_2,param_3,0);
  uVar4 = (param_4 * 3 + 0x2a) * 2;
  local_4 = 1;
  if (1 < local_28) {
    uVar4 = uVar4 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar1 = ((param_3 >> 8 & 0xff) + (param_3 & 0xff) * 4 + (param_3 >> 0x10 & 0xff)) * 4 + 4;
  iVar2 = 4;
  if ((char)param_3 != '\0') {
    iVar2 = 0x10;
  }
  iVar2 = uVar4 + local_2c * param_4 + ((iVar2 - 1U) + iVar1 & ~(iVar2 - 1U)) * param_2;
  if (param_5 != 0) {
    iVar3 = 4;
    if ((char)param_3 != '\0') {
      iVar3 = 0x10;
    }
    iVar2 = iVar2 + ((iVar3 - 1U) + iVar1 & ~(iVar3 - 1U)) * param_2;
  }
  if (param_6 != 0) {
    iVar2 = (iVar2 + 3U & 0xfffffffc) + 0x10 + param_2 * 8;
  }
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = iVar2;
  param_1[1] = local_28;
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return param_1;
}
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0075b2c0 @ 0x0075b2c0 (SporeApp(V2).c:513454) [code_label, frame, regvars]
void * FUN_0075b2c0(void *this, int param_1, uint param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01212c68();
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)((int)this + 0x1c) = param_2 & 0xff;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 0x38) = param_3;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0153813c;
  rw_oldanimation_Interpolator_GetResourceDescriptor(&local_2c,param_1,param_2,0);
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  iVar1 = param_3 * 4 + 0x54;
  iVar2 = iVar1 + param_3;
  *(int *)((int)this + 0x28) = iVar1 + (int)this;
  *(int *)((int)this + 0x2c) = iVar2 + (int)this;
  uVar3 = iVar2 + param_3;
  local_4 = 0;
  *(int *)((int)this + 0x3c) = local_2c;
  if (1 < local_28) {
    uVar3 = uVar3 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar2 = uVar3 + local_2c * param_3;
  *(uint *)((int)this + 0x30) = uVar3 + (int)this;
  *(int *)((int)this + 8) = iVar2 + (int)this;
  iVar1 = ((param_2 >> 0x10 & 0xff) + (param_2 & 0xff) * 4 + (param_2 >> 8 & 0xff)) * 4 + 4;
  iVar4 = 4;
  if ((char)param_2 != '\0') {
    iVar4 = 0x10;
  }
  iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  if (param_4 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  else {
    *(int *)((int)this + 0x34) = iVar2 + (int)this;
    iVar4 = 4;
    if ((char)param_2 != '\0') {
      iVar4 = 0x10;
    }
    iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  }
  rw_oldanimation_Controller_Initialize(this,iVar2,2,param_1,param_2,param_5);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return this;
}
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0075b410 @ 0x0075b410 (SporeApp(V2).c:513517)
void FUN_0075b410(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      FUN_011fb220();
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}

// FUN_0075b4d0 @ 0x0075b4d0 (SporeApp(V2).c:513536) [frame]
int FUN_0075b4d0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  piVar2 = FUN_0075b190(local_20,param_1[5],param_1[3],param_1[0xe],(uint)(param_1[0xd] != 0),
                        (uint)(*param_1 != 0));
  iVar1 = *piVar2;
  _eh_vector_destructor_iterator_(local_20,8,4,sys_gui);
  return iVar1;
}
#undef local_20

// FUN_0075b540 @ 0x0075b540 (SporeApp(V2).c:513552) [vcall_this]
void FUN_0075b540(void *this, void *param_1, void *param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_011fdff0(param_1,**(int **)((int)param_2 + 0x28));
  FUN_011fe100(param_1,param_2);
  if ((**(int **)((int)param_2 + 0x28) == 1) && (3 < *(byte *)((int)this + 0xd))) {
    (**(code **)(*(int *)((int)param_1 + 4) + 0xc))((void *)((int)param_1 + 4));
    uVar2 = 0;
    if (*(int *)((int)this + 0x14) != 0) {
      puVar1 = (undefined4 *)(*(int *)((int)param_1 + 8) + 0x1c);
      do {
        *puVar1 = 0x3f800000;
        puVar1[1] = 0x3f800000;
        puVar1[2] = 0x3f800000;
        uVar2 = uVar2 + 1;
        puVar1 = puVar1 + 0xc;
      } while (uVar2 < *(uint *)((int)this + 0x14));
    }
  }
  return;
}

// FUN_0075b5d0 @ 0x0075b5d0 (SporeApp(V2).c:513579)
void FUN_0075b5d0(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar2 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    while (*piVar2 != param_1) {
      uVar1 = uVar1 + 1;
      piVar2 = (int *)((int)piVar2 + *(int *)((int)this + 0x3c));
      if (*(uint *)((int)this + 0x40) <= uVar1) {
        return;
      }
    }
    if (-1 < (int)uVar1) {
      FUN_011fe600((void *)(*(int *)((int)this + 0x3c) * uVar1 + *(int *)((int)this + 0x30)),param_2
                  );
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  return;
}

// FUN_0075b630 @ 0x0075b630 (SporeApp(V2).c:513606)
void FUN_0075b630(void *this, void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar3 == param_1) {
        if (-1 < (int)uVar1) {
          if (*(char *)(uVar1 + *(int *)((int)this + 0x2c)) == '\0') {
            return;
          }
          if (*(float *)(*(int *)((int)this + 0x24) + uVar1 * 4) == param_2) {
            return;
          }
          *(float *)(*(int *)((int)this + 0x24) + uVar1 * 4) = param_2;
          *(undefined4 *)((int)this + 0x18) = 0;
          FUN_0075ac40((int)this);
          return;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = (int *)((int)piVar3 + *(int *)((int)this + 0x3c));
    } while (uVar1 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(float *)(*(int *)((int)this + 0x24) + iVar2 * 4) = param_2;
    FUN_0075ac40((int)this);
  }
  return;
}

// FUN_0075b6e0 @ 0x0075b6e0 (SporeApp(V2).c:513649)
void FUN_0075b6e0(void *this, void *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar1 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar1 == param_1) {
        if (-1 < (int)uVar3) {
          if (*(float *)(*(int *)((int)this + 0x24) + uVar3 * 4) == 0.0) {
            *(undefined4 *)(*(int *)((int)this + 0x24) + uVar3 * 4) = 0x3f800000;
            FUN_0075ac40((int)this);
          }
          *(undefined1 *)(uVar3 + *(int *)((int)this + 0x28)) = param_2;
          return;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar1 = (int *)((int)piVar1 + *(int *)((int)this + 0x3c));
    } while (uVar3 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined1 *)(iVar2 + *(int *)((int)this + 0x28)) = param_2;
    FUN_0075ac40((int)this);
  }
  return;
}

// FUN_0075b790 @ 0x0075b790 (SporeApp(V2).c:513688)
void FUN_0075b790(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar3 == param_1) {
        if (-1 < (int)uVar1) {
          *(char *)(uVar1 + *(int *)((int)this + 0x2c)) = param_2;
          *(undefined4 *)((int)this + 0x18) = 0;
          if (param_2 == '\0') {
            *(undefined4 *)(*(int *)((int)this + 0x24) + uVar1 * 4) = 0x3f800000;
            FUN_0075ac40((int)this);
            return;
          }
          goto LAB_0075b7eb;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = (int *)((int)piVar3 + *(int *)((int)this + 0x3c));
    } while (uVar1 < *(uint *)((int)this + 0x40));
  }
  iVar2 = SP_cMultiBlender_InsertAnimIndex((int)this);
  if (-1 < iVar2) {
    FUN_0075b540(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(char *)(iVar2 + *(int *)((int)this + 0x2c)) = param_2;
LAB_0075b7eb: ;
    FUN_0075ac40((int)this);
  }
  return;
}

// FUN_0075b830 @ 0x0075b830
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ pfVar5 = (float *)param_2[1]; */
float * FUN_0075b830_ghidra(float *param_1, float *param_2, int param_3, double param_4_, int *param_5, int param_6)
{
  ghidra_unimplemented("FUN_0075b830_ghidra");
  return (float *)0;
}
#if 0
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_118;
  undefined4 local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_114 = *(undefined4 *)(param_6 + 8);
  pfVar5 = (float *)param_2[1];
  pfVar6 = (float *)*param_2;
  local_118 = (param_4 - *(float *)((int)pfVar6 + param_3)) /
              (*(float *)((int)pfVar5 + param_3) - *(float *)((int)pfVar6 + param_3));
  if (*param_5 == 0) {
    if ((char)local_114 != '\0') {
      local_100 = *pfVar6;
      fStack_fc = pfVar6[1];
      fStack_f8 = pfVar6[2];
      fStack_f4 = pfVar6[3];
      local_a0 = *pfVar5;
      fStack_9c = pfVar5[1];
      fStack_98 = pfVar5[2];
      fStack_94 = pfVar5[3];
      local_140 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                  fStack_f4 * fStack_94;
      fStack_13c = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_138 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_134 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      if (local_140 < 0.0) {
        local_100 = local_100 * -1.0;
        fStack_fc = fStack_fc * -1.0;
        fStack_f8 = fStack_f8 * -1.0;
        fStack_f4 = fStack_f4 * -1.0;
        local_140 = 0.0 - local_140;
        fStack_13c = 0.0 - fStack_13c;
        fStack_138 = 0.0 - fStack_138;
        fStack_134 = 0.0 - fStack_134;
      }
      fVar7 = (float10)fcos((float10)DAT_01538360);
      if (local_140 <= (float)fVar7) {
        local_130 = local_140;
        fStack_12c = fStack_13c;
        fStack_128 = fStack_138;
        fStack_124 = fStack_134;
        local_e0 = local_118;
        fStack_dc = local_118;
        fStack_d8 = local_118;
        fStack_d4 = local_118;
        fVar7 = (float10)_CIacos();
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_e0) * fVar19));
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar14._4_4_ = fVar20;
        auVar14._0_4_ = fVar20;
        auVar14._8_4_ = fVar20;
        auVar14._12_4_ = fVar20;
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)(fVar19 * local_e0));
        auVar24._4_4_ = fVar20;
        auVar24._0_4_ = fVar20;
        auVar24._8_4_ = fVar20;
        auVar24._12_4_ = fVar20;
        auVar14 = divps(auVar14,auVar24);
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar10._4_4_ = fVar20;
        auVar10._0_4_ = fVar20;
        auVar10._8_4_ = fVar20;
        auVar10._12_4_ = fVar20;
        fVar19 = (float)fVar7;
        auVar15._4_4_ = fVar19;
        auVar15._0_4_ = fVar19;
        auVar15._8_4_ = fVar19;
        auVar15._12_4_ = fVar19;
        auVar24 = divps(auVar10,auVar15);
        fVar21 = auVar24._0_4_ * local_a0 + auVar14._0_4_ * local_100;
        fVar22 = auVar24._4_4_ * fStack_9c + auVar14._4_4_ * fStack_fc;
        fVar20 = auVar24._8_4_ * fStack_98 + auVar14._8_4_ * fStack_f8;
        fVar19 = auVar24._12_4_ * fStack_94 + auVar14._12_4_ * fStack_f4;
      }
      else {
        auVar25._0_4_ = fStack_f4 * fStack_94;
        auVar25._4_4_ = fStack_f4 * fStack_94;
        auVar25._8_4_ = fStack_f4 * fStack_94;
        auVar25._12_4_ = fStack_f4 * fStack_94;
        if (local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 + auVar25._0_4_ <=
            0.0) {
          fVar21 = (local_100 + local_a0) * (0.0 - local_118);
          fVar22 = (fStack_fc + fStack_9c) * (0.0 - local_118);
          fVar20 = (fStack_f8 + fStack_98) * (0.0 - local_118);
          fVar19 = (fStack_f4 + fStack_94) * (0.0 - local_118);
        }
        else {
          fVar21 = (local_a0 - local_100) * local_118;
          fVar22 = (fStack_9c - fStack_fc) * local_118;
          fVar20 = (fStack_98 - fStack_f8) * local_118;
          fVar19 = (fStack_94 - fStack_f4) * local_118;
        }
        fVar22 = fVar22 + fStack_fc;
        fVar21 = fVar21 + local_100;
        fVar20 = fVar20 + fStack_f8;
        fVar19 = fVar19 + fStack_f4;
        fVar8 = fVar19 * fVar19 + fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21;
        auVar4._4_4_ = fVar8;
        auVar4._0_4_ = fVar8;
        auVar4._8_4_ = fVar8;
        auVar4._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar25,auVar4);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar21 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar21;
        fVar22 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar22;
        fVar20 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar20;
        fVar19 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar19;
      }
      *param_1 = fVar21;
      param_1[1] = fVar22;
      param_1[2] = fVar20;
      param_1[3] = fVar19;
      pfVar6 = pfVar6 + 4;
      pfVar5 = pfVar5 + 4;
      param_1 = param_1 + 4;
    }
    param_2 = param_1;
    if ((char)((uint)local_114 >> 8) != '\0') {
      fVar19 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar21 = pfVar5[1];
      fVar22 = pfVar5[2];
      *param_1 = (*pfVar5 - *pfVar6) * local_118 + *pfVar6;
      param_1[1] = (fVar21 - fVar19) * local_118 + fVar19;
      param_1[2] = (fVar22 - fVar20) * local_118 + fVar20;
      param_1[3] = param_1[3];
    }
  }
  else {
    if ((char)local_114 != '\0') {
      (*(code *)param_5[8])(&local_20,pfVar6);
      (*(code *)param_5[8])(&fStack_c0,pfVar5);
      auVar23._4_4_ = fStack_bc;
      auVar23._0_4_ = fStack_bc;
      auVar23._8_4_ = fStack_bc;
      auVar23._12_4_ = fStack_bc;
      fStack_b0 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_ac = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a8 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a4 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      local_140 = local_118;
      fStack_13c = local_118;
      fStack_138 = local_118;
      fStack_134 = local_118;
      fStack_d0 = local_20;
      fStack_cc = fStack_1c;
      fStack_c8 = fStack_18;
      fStack_c4 = fStack_14;
      local_130 = fStack_b0;
      fStack_12c = fStack_ac;
      fStack_128 = fStack_a8;
      fStack_124 = fStack_a4;
      if (fStack_b0 < 0.0) {
        fStack_d0 = local_20 * -1.0;
        fStack_cc = fStack_1c * -1.0;
        fStack_c8 = fStack_18 * -1.0;
        fStack_c4 = fStack_14 * -1.0;
        local_130 = 0.0 - fStack_b0;
        fStack_12c = 0.0 - fStack_ac;
        fStack_128 = 0.0 - fStack_a8;
        fStack_124 = 0.0 - fStack_a4;
      }
      fStack_110 = DAT_01538360;
      fStack_10c = DAT_01538360;
      fStack_108 = DAT_01538360;
      fStack_104 = DAT_01538360;
      fVar7 = (float10)fcos((float10)DAT_01538360);
      local_f0 = (float)fVar7;
      local_e0 = local_130;
      fStack_dc = fStack_12c;
      fStack_d8 = fStack_128;
      fStack_d4 = fStack_124;
      if (local_130 <= local_f0) {
        fStack_ec = local_f0;
        fStack_e8 = local_f0;
        fStack_e4 = local_f0;
        fVar7 = (float10)_CIacos();
        local_130 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_140) * local_130));
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        local_140 = local_130 * local_140;
        fStack_13c = local_130 * fStack_13c;
        fStack_138 = local_130 * fStack_138;
        fStack_134 = local_130 * fStack_134;
        auVar12._4_4_ = fVar19;
        auVar12._0_4_ = fVar19;
        auVar12._8_4_ = fVar19;
        auVar12._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_140);
        auVar2._4_4_ = fVar19;
        auVar2._0_4_ = fVar19;
        auVar2._8_4_ = fVar19;
        auVar2._12_4_ = fVar19;
        auVar24 = divps(auVar12,auVar2);
        fStack_d0 = auVar24._0_4_ * fStack_d0;
        fStack_cc = auVar24._4_4_ * fStack_cc;
        fStack_c8 = auVar24._8_4_ * fStack_c8;
        fStack_c4 = auVar24._12_4_ * fStack_c4;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        auVar9._4_4_ = fVar19;
        auVar9._0_4_ = fVar19;
        auVar9._8_4_ = fVar19;
        auVar9._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        auVar13._4_4_ = fVar19;
        auVar13._0_4_ = fVar19;
        auVar13._8_4_ = fVar19;
        auVar13._12_4_ = fVar19;
        auVar24 = divps(auVar9,auVar13);
        fVar19 = auVar24._0_4_ * fStack_c0 + fStack_d0;
        fVar20 = auVar24._4_4_ * fStack_bc + fStack_cc;
        fVar21 = auVar24._8_4_ * fStack_b8 + fStack_c8;
        fVar22 = auVar24._12_4_ * fStack_b4 + fStack_c4;
        fStack_12c = local_130;
        fStack_128 = local_130;
        fStack_124 = local_130;
      }
      else {
        local_130 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                    fStack_c4 * fStack_b4;
        local_f0 = 0.0;
        fStack_ec = 0.0;
        fStack_e8 = 0.0;
        fStack_e4 = 0.0;
        if (local_130 <= 0.0) {
          fVar19 = (fStack_c0 + fStack_d0) * (0.0 - local_118);
          fVar20 = (fStack_bc + fStack_cc) * (0.0 - local_118);
          fVar21 = (fStack_b8 + fStack_c8) * (0.0 - local_118);
          fVar22 = (fStack_b4 + fStack_c4) * (0.0 - local_118);
        }
        else {
          fVar19 = (fStack_c0 - fStack_d0) * local_118;
          fVar20 = (fStack_bc - fStack_cc) * local_118;
          fVar21 = (fStack_b8 - fStack_c8) * local_118;
          fVar22 = (fStack_b4 - fStack_c4) * local_118;
        }
        fVar19 = fVar19 + fStack_d0;
        fVar20 = fVar20 + fStack_cc;
        fVar21 = fVar21 + fStack_c8;
        fVar22 = fVar22 + fStack_c4;
        fVar8 = fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21 + fVar19 * fVar19;
        auVar3._4_4_ = fVar8;
        auVar3._0_4_ = fVar8;
        auVar3._8_4_ = fVar8;
        auVar3._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar23,auVar3);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar19 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar19;
        fVar20 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar20;
        fVar21 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar21;
        fVar22 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar22;
        fStack_12c = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_128 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_124 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
      }
      *param_1 = fVar19;
      param_1[1] = fVar20;
      param_1[2] = fVar21;
      param_1[3] = fVar22;
      param_2 = (float *)param_5[2];
      pfVar6 = (float *)((int)pfVar6 + (int)param_2);
      pfVar5 = (float *)((int)pfVar5 + (int)param_2);
      param_1 = param_1 + 4;
    }
    if ((char)((uint)local_114 >> 8) != '\0') {
      (*(code *)param_5[6])(&local_144,pfVar6);
      iVar1 = param_5[1];
      uStack_4c = fStack_9c;
      uStack_48 = fStack_98;
      uStack_44 = fStack_94;
      fStack_50 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar6 + iVar1);
      fStack_70 = fStack_50;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      fStack_6c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar6 + iVar1);
      fStack_30 = fStack_70;
      fStack_2c = fStack_6c;
      uStack_24 = uStack_64;
      fStack_28 = local_144;
      (*(code *)param_5[6])(&local_144,pfVar5);
      iVar1 = param_5[1];
      uStack_8c = fStack_9c;
      uStack_88 = fStack_98;
      uStack_84 = fStack_94;
      fStack_90 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar5 + iVar1);
      fStack_80 = fStack_90;
      uStack_78 = uStack_88;
      uStack_74 = uStack_84;
      fStack_7c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar5 + iVar1);
      fVar19 = param_1[2];
      fVar21 = param_1[3];
      fVar22 = *(float *)(param_6 + 0x10) * ((fStack_80 - fStack_30) * local_118 + fStack_30) +
               *(float *)(param_6 + 0xc);
      *param_1 = fVar22;
      param_1[1] = param_1[1];
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar8 = *(float *)(param_6 + 0x18) * ((fStack_7c - fStack_2c) * local_118 + fStack_2c) +
              *(float *)(param_6 + 0x14);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar19 = *(float *)(param_6 + 0x20);
      fVar20 = *(float *)(param_6 + 0x1c);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19 * ((local_144 - fStack_28) * local_118 + fStack_28) + fVar20;
      param_1[3] = fVar21;
      return (float *)(param_6 + 0x1c);
    }
  }
  return param_2;
#endif

// FUN_0075c070 @ 0x0075c070 (SporeApp(V2).c:514180) [ci_lift, frame]
void FUN_0075c070_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x11e8);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_11e4 GHIDRA_FVAR(float *, 0x11e4)
#define local_11e0 GHIDRA_FVAR(int, 0x11e0)
#define local_11c0 GHIDRA_FARR(float, [23], 0x11c0)
#define local_1164 GHIDRA_FVAR(int, 0x1164)
#define local_1160 GHIDRA_FVAR(float, 0x1160)
#define fStack_115c GHIDRA_FVAR(float, 0x115c)
#define fStack_1158 GHIDRA_FVAR(float, 0x1158)
#define fStack_1154 GHIDRA_FVAR(float, 0x1154)
#define local_1150 GHIDRA_FVAR(float, 0x1150)
#define fStack_114c GHIDRA_FVAR(float, 0x114c)
#define fStack_1148 GHIDRA_FVAR(float, 0x1148)
#define fStack_1144 GHIDRA_FVAR(float, 0x1144)
#define local_1140 GHIDRA_FVAR(float, 0x1140)
#define fStack_113c GHIDRA_FVAR(float, 0x113c)
#define fStack_1138 GHIDRA_FVAR(float, 0x1138)
#define fStack_1134 GHIDRA_FVAR(float, 0x1134)
#define local_1130 GHIDRA_FVAR(float, 0x1130)
#define fStack_112c GHIDRA_FVAR(float, 0x112c)
#define fStack_1128 GHIDRA_FVAR(float, 0x1128)
#define fStack_1124 GHIDRA_FVAR(float, 0x1124)
#define local_1120 GHIDRA_FVAR(float, 0x1120)
#define fStack_111c GHIDRA_FVAR(float, 0x111c)
#define fStack_1118 GHIDRA_FVAR(float, 0x1118)
#define fStack_1114 GHIDRA_FVAR(float, 0x1114)
#define local_1110 GHIDRA_FVAR(float, 0x1110)
#define fStack_110c GHIDRA_FVAR(float, 0x110c)
#define fStack_1108 GHIDRA_FVAR(float, 0x1108)
#define fStack_1104 GHIDRA_FVAR(float, 0x1104)
#define local_1100 GHIDRA_FVAR(float, 0x1100)
#define fStack_10fc GHIDRA_FVAR(float, 0x10fc)
#define fStack_10f8 GHIDRA_FVAR(float, 0x10f8)
#define fStack_10f4 GHIDRA_FVAR(float, 0x10f4)
#define local_10f0 GHIDRA_FVAR(float, 0x10f0)
#define fStack_10ec GHIDRA_FVAR(float, 0x10ec)
#define fStack_10e8 GHIDRA_FVAR(float, 0x10e8)
#define fStack_10e4 GHIDRA_FVAR(float, 0x10e4)
#define local_10e0 GHIDRA_FVAR(float, 0x10e0)
#define fStack_10dc GHIDRA_FVAR(float, 0x10dc)
#define fStack_10d8 GHIDRA_FVAR(float, 0x10d8)
#define fStack_10d4 GHIDRA_FVAR(float, 0x10d4)
#define local_10d0 GHIDRA_FVAR(float, 0x10d0)
#define fStack_10cc GHIDRA_FVAR(float, 0x10cc)
#define fStack_10c8 GHIDRA_FVAR(float, 0x10c8)
#define fStack_10c4 GHIDRA_FVAR(float, 0x10c4)
#define local_10c0 GHIDRA_FVAR(float, 0x10c0)
#define fStack_10bc GHIDRA_FVAR(float, 0x10bc)
#define fStack_10b8 GHIDRA_FVAR(float, 0x10b8)
#define fStack_10b4 GHIDRA_FVAR(float, 0x10b4)
#define local_10b0 GHIDRA_FVAR(float, 0x10b0)
#define fStack_10ac GHIDRA_FVAR(float, 0x10ac)
#define fStack_10a8 GHIDRA_FVAR(float, 0x10a8)
#define fStack_10a4 GHIDRA_FVAR(float, 0x10a4)
#define local_10a0 GHIDRA_FVAR(float, 0x10a0)
#define fStack_109c GHIDRA_FVAR(float, 0x109c)
#define fStack_1098 GHIDRA_FVAR(float, 0x1098)
#define fStack_1094 GHIDRA_FVAR(float, 0x1094)
#define local_1090 GHIDRA_FVAR(float, 0x1090)
#define fStack_108c GHIDRA_FVAR(float, 0x108c)
#define fStack_1088 GHIDRA_FVAR(float, 0x1088)
#define fStack_1084 GHIDRA_FVAR(float, 0x1084)
#define local_1080 GHIDRA_FVAR(float, 0x1080)
#define fStack_107c GHIDRA_FVAR(float, 0x107c)
#define fStack_1078 GHIDRA_FVAR(float, 0x1078)
#define fStack_1074 GHIDRA_FVAR(float, 0x1074)
#define local_1070 GHIDRA_FVAR(float, 0x1070)
#define fStack_106c GHIDRA_FVAR(float, 0x106c)
#define fStack_1068 GHIDRA_FVAR(float, 0x1068)
#define fStack_1064 GHIDRA_FVAR(float, 0x1064)
#define local_1060 GHIDRA_FVAR(float, 0x1060)
#define fStack_105c GHIDRA_FVAR(float, 0x105c)
#define fStack_1058 GHIDRA_FVAR(float, 0x1058)
#define fStack_1054 GHIDRA_FVAR(float, 0x1054)
#define local_1020 GHIDRA_FVAR(float, 0x1020)
#define fStack_101c GHIDRA_FVAR(float, 0x101c)
#define fStack_1018 GHIDRA_FVAR(float, 0x1018)
#define fStack_1014 GHIDRA_FVAR(float, 0x1014)
#define local_fd0 GHIDRA_FARR(float, [1007], 0xfd0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x75c080;
  iVar1 = *(int *)((int)this + 0x38);
  iVar12 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x48) = iVar1;
  *(int *)((int)this + 0x4c) = iVar1;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (0 < iVar1) {
    do {
      local_11c0[0] = (float)(*(int *)((int)this + 0x3c) * iVar12 + *(int *)((int)this + 0x30));
      local_11c0[1] = 0.0;
      local_11c0[2] = 0.0;
      local_11c0[3] = 0.0;
      FUN_011fe0d0(local_11c0,*(int *)((int)this + 0x14),*(uint *)((int)this + 0xc),0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)((int)this + 0x38));
  }
  if ((*(int *)((int)this + 0x34) != 0) && (param_1 != 0)) {
    local_1164 = *(int *)((int)this + 0x14);
    local_11e4 = local_fd0;
    local_11e0 = 0;
    local_11c0[4] = 1.0;
    local_11c0[5] = 0.0;
    local_11c0[6] = 0.0;
    local_11c0[7] = 0.0;
    local_11c0[8] = 0.0;
    local_11c0[9] = 1.0;
    local_11c0[10] = 0.0;
    local_11c0[0xb] = 0.0;
    local_11c0[0xc] = 0.0;
    local_11c0[0xd] = 0.0;
    local_11c0[0xe] = 1.0;
    local_11c0[0xf] = 0.0;
    local_11c0[0] = 0.0;
    local_11c0[1] = 0.0;
    local_11c0[2] = 0.0;
    local_11c0[3] = 0.0;
    local_11c0[0x10] = 0.0;
    local_11c0[0x11] = 0.0;
    local_11c0[0x12] = 0.0;
    local_11c0[0x13] = 0.0;
    if (*(byte *)((int)this + 0xd) < 6) {
      if (0 < local_1164) {
        local_10d0 = 1.0;
        fStack_10cc = 1.0;
        fStack_10c8 = 1.0;
        fStack_10c4 = 1.0;
        local_1090 = 0.0;
        fStack_108c = 0.0;
        fStack_1088 = 0.0;
        fStack_1084 = 0.0;
        pfVar11 = (float *)(param_1 + 0x20);
        do {
          fVar2 = pfVar11[-8];
          fVar3 = pfVar11[-7];
          fVar4 = pfVar11[-6];
          fVar5 = pfVar11[-4];
          fVar6 = pfVar11[-3];
          fVar7 = pfVar11[-2];
          fVar8 = *pfVar11;
          fVar9 = pfVar11[1];
          local_1140 = pfVar11[2];
          fVar15 = pfVar11[4];
          local_1130 = pfVar11[5];
          local_1160 = pfVar11[6];
          fVar16 = local_11c0[0] - (fVar3 * local_1130 + fVar2 * fVar15 + fVar4 * local_1160);
          pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
          fVar14 = local_11c0[0] - (fVar6 * local_1130 + fVar5 * fVar15 + fVar7 * local_1160);
          fVar15 = local_11c0[0] - (fVar9 * local_1130 + fVar8 * fVar15 + local_1140 * local_1160);
          local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
          fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
          fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
          fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
          local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
          fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
          fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
          fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
          local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1140 * local_11c0[0xc];
          fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1140 * local_11c0[0xd]
          ;
          fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] +
                        local_1140 * local_11c0[0xe];
          fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] +
                        local_1140 * local_11c0[0xf];
          local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                       local_10d0 * local_11c0[0x10];
          fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                        fStack_10cc * local_11c0[0x11];
          fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe]
                        + fStack_10c8 * local_11c0[0x12];
          fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf]
                        + fStack_10c4 * local_11c0[0x13];
          fStack_115c = local_1160;
          fStack_1158 = local_1160;
          fStack_1154 = local_1160;
          fStack_113c = local_1140;
          fStack_1138 = local_1140;
          fStack_1134 = local_1140;
          fStack_112c = local_1130;
          fStack_1128 = local_1130;
          fStack_1124 = local_1130;
          local_1020 = local_10f0;
          fStack_101c = fStack_10ec;
          fStack_1018 = fStack_10e8;
          fStack_1014 = fStack_10e4;
          FUN_0075ad80(&local_1070,&local_1120,&local_1090);
          local_10b0 = local_1070;
          fStack_10ac = fStack_106c;
          fStack_10a8 = fStack_1068;
          fStack_10a4 = fStack_1064;
          local_1060 = local_1070;
          fStack_105c = fStack_106c;
          fStack_1058 = fStack_1068;
          fStack_1054 = fStack_1064;
          local_1080 = local_1070;
          fStack_107c = fStack_106c;
          fStack_1078 = fStack_1068;
          fStack_1074 = fStack_1064;
          *pfVar13 = local_1070;
          local_10e0 = local_1070;
          fStack_10dc = fStack_106c;
          fStack_10d8 = fStack_1068;
          fStack_10d4 = fStack_1064;
          pfVar13[1] = fStack_106c;
          pfVar13[2] = fStack_1068;
          local_10c0 = local_1020;
          fStack_10bc = fStack_101c;
          fStack_10b8 = fStack_1018;
          fStack_10b4 = fStack_1014;
          local_10a0 = local_1020;
          fStack_109c = fStack_101c;
          fStack_1098 = fStack_1018;
          fStack_1094 = fStack_1014;
          pfVar13[3] = fStack_1064;
          local_1150 = local_1020;
          fStack_114c = fStack_101c;
          fStack_1148 = fStack_1018;
          fStack_1144 = fStack_1014;
          pfVar13[4] = local_1020;
          pfVar13[5] = fStack_101c;
          pfVar13[6] = fStack_1018;
          uVar10 = *(uint *)(*param_2 + local_11e0 * 4) & 3;
          if (uVar10 == 0) {
LAB_0075c963: ;
            local_11c0[4] = pfVar11[-8];
            local_11c0[5] = pfVar11[-7];
            local_11c0[6] = pfVar11[-6];
            local_11c0[7] = pfVar11[-5];
            local_11c0[8] = pfVar11[-4];
            local_11c0[9] = pfVar11[-3];
            local_11c0[10] = pfVar11[-2];
            local_11c0[0xb] = pfVar11[-1];
            local_11c0[0xc] = *pfVar11;
            local_11c0[0xd] = pfVar11[1];
            local_11c0[0xe] = pfVar11[2];
            local_11c0[0xf] = pfVar11[3];
            local_11c0[0x10] = pfVar11[4];
            local_11c0[0x11] = pfVar11[5];
            local_11c0[0x12] = pfVar11[6];
            local_11c0[0x13] = pfVar11[7];
          }
          else if (uVar10 == 1) {
            local_11c0[4] = local_11e4[-0x10];
            local_11c0[5] = local_11e4[-0xf];
            local_11c0[6] = local_11e4[-0xe];
            local_11c0[7] = local_11e4[-0xd];
            local_11c0[8] = local_11e4[-0xc];
            local_11c0[9] = local_11e4[-0xb];
            local_11c0[10] = local_11e4[-10];
            local_11c0[0xb] = local_11e4[-9];
            local_11c0[0xc] = local_11e4[-8];
            local_11c0[0xd] = local_11e4[-7];
            local_11c0[0xe] = local_11e4[-6];
            local_11c0[0xf] = local_11e4[-5];
            local_11c0[0x10] = local_11e4[-4];
            local_11c0[0x11] = local_11e4[-3];
            local_11c0[0x12] = local_11e4[-2];
            local_11c0[0x13] = local_11e4[-1];
            local_11e4 = local_11e4 + -0x10;
          }
          else if (uVar10 == 2) {
            *local_11e4 = local_11c0[4];
            local_11e4[1] = local_11c0[5];
            local_11e4[2] = local_11c0[6];
            local_11e4[3] = local_11c0[7];
            local_11e4[4] = local_11c0[8];
            local_11e4[5] = local_11c0[9];
            local_11e4[6] = local_11c0[10];
            local_11e4[7] = local_11c0[0xb];
            local_11e4[8] = local_11c0[0xc];
            local_11e4[9] = local_11c0[0xd];
            local_11e4[10] = local_11c0[0xe];
            local_11e4[0xb] = local_11c0[0xf];
            local_11e4[0xc] = local_11c0[0x10];
            local_11e4[0xd] = local_11c0[0x11];
            local_11e4[0xe] = local_11c0[0x12];
            local_11e4[0xf] = local_11c0[0x13];
            local_11e4 = local_11e4 + 0x10;
            goto LAB_0075c963;
          }
          local_11e0 = local_11e0 + 1;
          pfVar11 = pfVar11 + 0x10;
        } while (local_11e0 < local_1164);
      }
    }
    else if (0 < local_1164) {
      local_10a0 = 1.0;
      fStack_109c = 1.0;
      fStack_1098 = 1.0;
      fStack_1094 = 1.0;
      local_10c0 = 0.0;
      fStack_10bc = 0.0;
      fStack_10b8 = 0.0;
      fStack_10b4 = 0.0;
      pfVar11 = (float *)(param_1 + 0x20);
      do {
        fVar2 = pfVar11[-8];
        fVar3 = pfVar11[-7];
        fVar4 = pfVar11[-6];
        fVar5 = pfVar11[-4];
        fVar6 = pfVar11[-3];
        fVar7 = pfVar11[-2];
        fVar8 = *pfVar11;
        fVar9 = pfVar11[1];
        local_1150 = pfVar11[2];
        local_1130 = pfVar11[4];
        fVar15 = pfVar11[5];
        local_1160 = pfVar11[6];
        fVar16 = local_11c0[0] - (fVar2 * local_1130 + fVar3 * fVar15 + fVar4 * local_1160);
        pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
        fVar14 = local_11c0[0] - (fVar5 * local_1130 + fVar6 * fVar15 + fVar7 * local_1160);
        fVar15 = local_11c0[0] - (fVar8 * local_1130 + fVar9 * fVar15 + local_1150 * local_1160);
        local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
        fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
        fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
        fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
        local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
        fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
        fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
        fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
        local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1150 * local_11c0[0xc];
        fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1150 * local_11c0[0xd];
        fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] + local_1150 * local_11c0[0xe];
        fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] + local_1150 * local_11c0[0xf]
        ;
        local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                     local_10a0 * local_11c0[0x10];
        fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                      fStack_109c * local_11c0[0x11];
        fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe] +
                      fStack_1098 * local_11c0[0x12];
        fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf] +
                      fStack_1094 * local_11c0[0x13];
        fStack_115c = local_1160;
        fStack_1158 = local_1160;
        fStack_1154 = local_1160;
        fStack_114c = local_1150;
        fStack_1148 = local_1150;
        fStack_1144 = local_1150;
        fStack_112c = local_1130;
        fStack_1128 = local_1130;
        fStack_1124 = local_1130;
        local_1020 = local_10f0;
        fStack_101c = fStack_10ec;
        fStack_1018 = fStack_10e8;
        fStack_1014 = fStack_10e4;
        FUN_0075ad80(&local_10e0,&local_1120,&local_10c0);
        local_1080 = local_10e0;
        fStack_107c = fStack_10dc;
        fStack_1078 = fStack_10d8;
        fStack_1074 = fStack_10d4;
        local_1060 = local_10e0;
        fStack_105c = fStack_10dc;
        fStack_1058 = fStack_10d8;
        fStack_1054 = fStack_10d4;
        local_10b0 = local_10e0;
        fStack_10ac = fStack_10dc;
        fStack_10a8 = fStack_10d8;
        fStack_10a4 = fStack_10d4;
        *pfVar13 = local_10e0;
        local_1070 = local_10e0;
        fStack_106c = fStack_10dc;
        fStack_1068 = fStack_10d8;
        fStack_1064 = fStack_10d4;
        pfVar13[1] = fStack_10dc;
        pfVar13[2] = fStack_10d8;
        pfVar13[3] = fStack_10d4;
        local_1090 = local_1020;
        fStack_108c = fStack_101c;
        fStack_1088 = fStack_1018;
        fStack_1084 = fStack_1014;
        local_10d0 = local_1020;
        fStack_10cc = fStack_101c;
        fStack_10c8 = fStack_1018;
        fStack_10c4 = fStack_1014;
        pfVar13[4] = local_1020;
        local_1140 = local_1020;
        fStack_113c = fStack_101c;
        fStack_1138 = fStack_1018;
        fStack_1134 = fStack_1014;
        pfVar13[5] = fStack_101c;
        pfVar13[6] = fStack_1018;
        iVar1 = *param_2;
        pfVar13[7] = 1.0;
        pfVar13[8] = 1.0;
        pfVar13[9] = 1.0;
        uVar10 = *(uint *)(iVar1 + local_11e0 * 4) & 3;
        if (uVar10 == 0) {
LAB_0075c546: ;
          local_11c0[4] = pfVar11[-8];
          local_11c0[5] = pfVar11[-7];
          local_11c0[6] = pfVar11[-6];
          local_11c0[7] = pfVar11[-5];
          local_11c0[8] = pfVar11[-4];
          local_11c0[9] = pfVar11[-3];
          local_11c0[10] = pfVar11[-2];
          local_11c0[0xb] = pfVar11[-1];
          local_11c0[0xc] = *pfVar11;
          local_11c0[0xd] = pfVar11[1];
          local_11c0[0xe] = pfVar11[2];
          local_11c0[0xf] = pfVar11[3];
          local_11c0[0x10] = pfVar11[4];
          local_11c0[0x11] = pfVar11[5];
          local_11c0[0x12] = pfVar11[6];
          local_11c0[0x13] = pfVar11[7];
        }
        else if (uVar10 == 1) {
          local_11c0[4] = local_11e4[-0x10];
          local_11c0[5] = local_11e4[-0xf];
          local_11c0[6] = local_11e4[-0xe];
          local_11c0[7] = local_11e4[-0xd];
          local_11c0[8] = local_11e4[-0xc];
          local_11c0[9] = local_11e4[-0xb];
          local_11c0[10] = local_11e4[-10];
          local_11c0[0xb] = local_11e4[-9];
          local_11c0[0xc] = local_11e4[-8];
          local_11c0[0xd] = local_11e4[-7];
          local_11c0[0xe] = local_11e4[-6];
          local_11c0[0xf] = local_11e4[-5];
          local_11c0[0x10] = local_11e4[-4];
          local_11c0[0x11] = local_11e4[-3];
          local_11c0[0x12] = local_11e4[-2];
          local_11c0[0x13] = local_11e4[-1];
          local_11e4 = local_11e4 + -0x10;
        }
        else if (uVar10 == 2) {
          *local_11e4 = local_11c0[4];
          local_11e4[1] = local_11c0[5];
          local_11e4[2] = local_11c0[6];
          local_11e4[3] = local_11c0[7];
          local_11e4[4] = local_11c0[8];
          local_11e4[5] = local_11c0[9];
          local_11e4[6] = local_11c0[10];
          local_11e4[7] = local_11c0[0xb];
          local_11e4[8] = local_11c0[0xc];
          local_11e4[9] = local_11c0[0xd];
          local_11e4[10] = local_11c0[0xe];
          local_11e4[0xb] = local_11c0[0xf];
          local_11e4[0xc] = local_11c0[0x10];
          local_11e4[0xd] = local_11c0[0x11];
          local_11e4[0xe] = local_11c0[0x12];
          local_11e4[0xf] = local_11c0[0x13];
          local_11e4 = local_11e4 + 0x10;
          goto LAB_0075c546;
        }
        local_11e0 = local_11e0 + 1;
        pfVar11 = pfVar11 + 0x10;
        if (local_1164 <= local_11e0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef local_11e4
#undef local_11e0
#undef local_11c0
#undef local_1164
#undef local_1160
#undef fStack_115c
#undef fStack_1158
#undef fStack_1154
#undef local_1150
#undef fStack_114c
#undef fStack_1148
#undef fStack_1144
#undef local_1140
#undef fStack_113c
#undef fStack_1138
#undef fStack_1134
#undef local_1130
#undef fStack_112c
#undef fStack_1128
#undef fStack_1124
#undef local_1120
#undef fStack_111c
#undef fStack_1118
#undef fStack_1114
#undef local_1110
#undef fStack_110c
#undef fStack_1108
#undef fStack_1104
#undef local_1100
#undef fStack_10fc
#undef fStack_10f8
#undef fStack_10f4
#undef local_10f0
#undef fStack_10ec
#undef fStack_10e8
#undef fStack_10e4
#undef local_10e0
#undef fStack_10dc
#undef fStack_10d8
#undef fStack_10d4
#undef local_10d0
#undef fStack_10cc
#undef fStack_10c8
#undef fStack_10c4
#undef local_10c0
#undef fStack_10bc
#undef fStack_10b8
#undef fStack_10b4
#undef local_10b0
#undef fStack_10ac
#undef fStack_10a8
#undef fStack_10a4
#undef local_10a0
#undef fStack_109c
#undef fStack_1098
#undef fStack_1094
#undef local_1090
#undef fStack_108c
#undef fStack_1088
#undef fStack_1084
#undef local_1080
#undef fStack_107c
#undef fStack_1078
#undef fStack_1074
#undef local_1070
#undef fStack_106c
#undef fStack_1068
#undef fStack_1064
#undef local_1060
#undef fStack_105c
#undef fStack_1058
#undef fStack_1054
#undef local_1020
#undef fStack_101c
#undef fStack_1018
#undef fStack_1014
#undef local_fd0
#undef uStack_14

// FUN_0075ca60 @ 0x0075ca60 (SporeApp(V2).c:514685)
void FUN_0075ca60(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  void *_Src;
  float *pfVar5;
  size_t _Size;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint local_ac;
  float local_a8;
  int local_a4;
  
  local_a4 = *(int *)(param_1 + 0x48);
  uVar4 = *(uint *)(param_1 + 0x14);
  local_a8 = 0.0;
  if (local_a4 != *(int *)(param_1 + 0x38)) {
    if (1.0 <= *(float *)(param_1 + 0x44)) {
      _Size = *(int *)(param_1 + 0x10) * uVar4;
      local_a8 = *(float *)(*(int *)(param_1 + 0x24) + local_a4 * 4);
      _Src = (void *)GetNode((void *)(*(int *)(param_1 + 0x3c) * local_a4 +
                                          *(int *)(param_1 + 0x30)),0);
      memcpy(*(void **)(param_1 + 8),_Src,_Size);
      local_a4 = local_a4 + 1;
      goto LAB_0075cb13;
    }
    local_a8 = 1.0 - *(float *)(param_1 + 0x44);
  }
  if (*(void **)(param_1 + 0x34) == (void *)0x0) {
    FUN_0075a980(*(undefined4 **)(param_1 + 8),(byte *)(param_1 + 0xc),uVar4,
                 *(int *)(param_1 + 0x10));
  }
  else {
    memcpy(*(undefined4 **)(param_1 + 8),*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x10) * uVar4
          );
  }
LAB_0075cb13: ;
  pfVar7 = *(float **)(param_1 + 8);
  local_ac = 0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)(param_1 + 0x40);
      fVar14 = local_a8;
      for (iVar8 = local_a4; iVar8 < iVar6; iVar8 = iVar8 + 1) {
        if (*(char *)(iVar8 + *(int *)(param_1 + 0x2c)) != '\0') {
          fVar10 = *(float *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
          fVar14 = fVar10 + fVar14;
          if (0.0 < fVar10) {
            uVar18 = *(uint *)(param_1 + 0xc);
            fVar10 = fVar10 / fVar14;
            pfVar5 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar8 +
                                                   *(int *)(param_1 + 0x30)),local_ac);
            FUN_011ff680(pfVar7,pfVar7,pfVar5,uVar18,fVar10);
          }
        }
      }
      iVar8 = *(int *)(param_1 + 0x40);
      for (iVar6 = *(int *)(param_1 + 0x4c); iVar6 < iVar8; iVar6 = iVar6 + 1) {
        if (*(char *)(iVar6 + *(int *)(param_1 + 0x2c)) == '\0') {
          pfVar9 = (float *)(*(int *)(param_1 + 0x10) * local_ac + *(int *)(param_1 + 0x34));
          pfVar5 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar6 +
                                                 *(int *)(param_1 + 0x30)),local_ac);
          fVar14 = pfVar5[1];
          fVar10 = *pfVar5;
          fVar15 = -*pfVar9;
          fVar16 = -pfVar9[1];
          fVar17 = -pfVar9[2];
          fVar1 = pfVar5[2];
          fVar2 = pfVar5[3];
          fVar3 = pfVar9[3];
          fVar11 = fVar3 * fVar10 + fVar2 * fVar15 + (fVar1 * fVar16 - fVar14 * fVar17);
          fVar12 = fVar14 * fVar3 + fVar2 * fVar16 + (fVar17 * fVar10 - fVar1 * fVar15);
          fVar13 = fVar1 * fVar3 + fVar2 * fVar17 + (fVar14 * fVar15 - fVar10 * fVar16);
          fVar2 = pfVar5[6];
          fVar3 = pfVar9[6];
          fVar15 = pfVar5[3] * pfVar9[3] - (fVar1 * fVar17 + fVar10 * fVar15 + fVar14 * fVar16);
          fVar14 = pfVar5[5];
          fVar10 = pfVar9[5];
          pfVar7[4] = pfVar7[4] + (pfVar5[4] - pfVar9[4]);
          pfVar7[5] = (fVar14 - fVar10) + pfVar7[5];
          pfVar7[6] = (fVar2 - fVar3) + pfVar7[6];
          fVar14 = pfVar7[1];
          fVar10 = pfVar7[2];
          fVar1 = *pfVar7;
          fVar2 = pfVar7[3];
          *pfVar7 = fVar2 * fVar11 + fVar15 * fVar1 + (fVar14 * fVar13 - fVar10 * fVar12);
          pfVar7[1] = fVar2 * fVar12 + fVar14 * fVar15 + (fVar10 * fVar11 - fVar1 * fVar13);
          pfVar7[2] = fVar2 * fVar13 + fVar10 * fVar15 + (fVar1 * fVar12 - fVar14 * fVar11);
          pfVar7[3] = pfVar7[3] * fVar15 - (fVar14 * fVar12 + fVar10 * fVar13 + fVar1 * fVar11);
        }
      }
      pfVar7 = (float *)((int)pfVar7 + *(int *)(param_1 + 0x10));
      local_ac = local_ac + 1;
    } while (local_ac < uVar4);
  }
  return;
}

// FUN_0075cf20 @ 0x0075cf20 (SporeApp(V2).c:514799)
void FUN_0075cf20(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  void *_Src;
  float *pfVar7;
  size_t _Size;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  uint local_c0;
  int local_b8;
  float local_b4;
  
  local_b8 = *(int *)(param_1 + 0x48);
  uVar6 = *(uint *)(param_1 + 0x14);
  local_b4 = 0.0;
  if (local_b8 != *(int *)(param_1 + 0x38)) {
    if (1.0 <= *(float *)(param_1 + 0x44)) {
      _Size = *(int *)(param_1 + 0x10) * uVar6;
      local_b4 = *(float *)(*(int *)(param_1 + 0x24) + local_b8 * 4);
      _Src = (void *)GetNode((void *)(*(int *)(param_1 + 0x3c) * local_b8 +
                                          *(int *)(param_1 + 0x30)),0);
      memcpy(*(void **)(param_1 + 8),_Src,_Size);
      local_b8 = local_b8 + 1;
      goto LAB_0075cfd3;
    }
    local_b4 = 1.0 - *(float *)(param_1 + 0x44);
  }
  if (*(void **)(param_1 + 0x34) == (void *)0x0) {
    FUN_0075a980(*(undefined4 **)(param_1 + 8),(byte *)(param_1 + 0xc),uVar6,
                 *(int *)(param_1 + 0x10));
  }
  else {
    memcpy(*(undefined4 **)(param_1 + 8),*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x10) * uVar6
          );
  }
LAB_0075cfd3: ;
  pfVar9 = *(float **)(param_1 + 8);
  local_c0 = 0;
  if (uVar6 != 0) {
    do {
      iVar8 = *(int *)(param_1 + 0x40);
      fVar16 = local_b4;
      for (iVar10 = local_b8; iVar10 < iVar8; iVar10 = iVar10 + 1) {
        if (*(char *)(iVar10 + *(int *)(param_1 + 0x2c)) != '\0') {
          fVar12 = *(float *)(*(int *)(param_1 + 0x24) + iVar10 * 4);
          fVar16 = fVar12 + fVar16;
          if (0.0 < fVar12) {
            uVar20 = *(uint *)(param_1 + 0xc);
            fVar12 = fVar12 / fVar16;
            pfVar7 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar10 +
                                                   *(int *)(param_1 + 0x30)),local_c0);
            FUN_011fed20(pfVar9,pfVar9,pfVar7,uVar20,fVar12);
          }
        }
      }
      iVar10 = *(int *)(param_1 + 0x40);
      for (iVar8 = *(int *)(param_1 + 0x4c); iVar8 < iVar10; iVar8 = iVar8 + 1) {
        if (*(char *)(iVar8 + *(int *)(param_1 + 0x2c)) == '\0') {
          pfVar11 = (float *)(*(int *)(param_1 + 0x10) * local_c0 + *(int *)(param_1 + 0x34));
          pfVar7 = (float *)GetNode((void *)(*(int *)(param_1 + 0x3c) * iVar8 +
                                                 *(int *)(param_1 + 0x30)),local_c0);
          fVar16 = pfVar7[1];
          fVar12 = pfVar7[2];
          fVar1 = *pfVar7;
          fVar17 = -*pfVar11;
          fVar18 = -pfVar11[1];
          fVar19 = -pfVar11[2];
          fVar2 = pfVar7[3];
          fVar3 = pfVar11[3];
          fVar13 = fVar3 * fVar1 + fVar2 * fVar17 + (fVar12 * fVar18 - fVar16 * fVar19);
          fVar14 = fVar16 * fVar3 + fVar2 * fVar18 + (fVar19 * fVar1 - fVar12 * fVar17);
          fVar15 = fVar12 * fVar3 + fVar2 * fVar19 + (fVar16 * fVar17 - fVar1 * fVar18);
          fVar2 = pfVar7[5];
          fVar3 = pfVar11[5];
          fVar4 = pfVar7[6];
          fVar5 = pfVar11[6];
          fVar17 = pfVar7[3] * pfVar11[3] - (fVar12 * fVar19 + fVar16 * fVar18 + fVar1 * fVar17);
          fVar16 = pfVar7[7];
          fVar12 = pfVar7[8];
          fVar1 = pfVar7[9];
          pfVar9[4] = pfVar9[4] + (pfVar7[4] - pfVar11[4]);
          pfVar9[5] = pfVar9[5] + (fVar2 - fVar3);
          pfVar9[6] = pfVar9[6] + (fVar4 - fVar5);
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          fVar4 = *pfVar9;
          fVar5 = pfVar9[3];
          pfVar9[7] = pfVar9[7] * fVar16;
          *pfVar9 = fVar5 * fVar13 + fVar17 * fVar4 + (fVar2 * fVar15 - fVar3 * fVar14);
          pfVar9[1] = fVar5 * fVar14 + fVar2 * fVar17 + (fVar3 * fVar13 - fVar4 * fVar15);
          pfVar9[8] = pfVar9[8] * fVar12;
          pfVar9[2] = fVar5 * fVar15 + fVar3 * fVar17 + (fVar4 * fVar14 - fVar2 * fVar13);
          pfVar9[3] = fVar17 * pfVar9[3] - (fVar2 * fVar14 + fVar3 * fVar15 + fVar4 * fVar13);
          pfVar9[9] = pfVar9[9] * fVar1;
        }
      }
      pfVar9 = (float *)((int)pfVar9 + *(int *)(param_1 + 0x10));
      local_c0 = local_c0 + 1;
    } while (local_c0 < uVar6);
  }
  return;
}

// FUN_0075d440 @ 0x0075d440 (SporeApp(V2).c:514921) [ci_lift, vcall_unknown_this]
void FUN_0075d440_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) * iVar2 + *(int *)(param_1 + 0x30) + 4) + 0xc
                    ))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (3 < *(byte *)(param_1 + 0xd)) {
      FUN_0075cf20(param_1);
      *(undefined4 *)(param_1 + 0x18) = 1;
      return;
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      FUN_0075ca60(param_1);
      *(undefined4 *)(param_1 + 0x18) = 1;
      return;
    }
    FUN_0075aa30(param_1);
  }
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}

// FUN_0075d4b0 @ 0x0075d4b0 (SporeApp(V2).c:514957) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_0075d4b0_ghidra(LPCSTR param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x2a98);
  char param_3 = (char)param_3_;
  extern uint LAB_012129f8();
  undefined4 stack0xffffd55c;
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *_Dst;
#define local_2a94 GHIDRA_FARR(undefined4, [2], 0x2a94)
#define auStack_2a8c GHIDRA_FARR(undefined1, [12], 0x2a8c)
#define local_2a80 GHIDRA_FVAR(void *, 0x2a80)
#define local_2a7c GHIDRA_FVAR(int, 0x2a7c)
#define iStack_2a78 GHIDRA_FVAR(int, 0x2a78)
#define iStack_2a74 GHIDRA_FVAR(int, 0x2a74)
#define local_2a6c GHIDRA_FVAR(uint, 0x2a6c)
#define local_2a68 GHIDRA_FVAR(uint, 0x2a68)
#define local_2a64 GHIDRA_FVAR(uint, 0x2a64)
#define local_2644 GHIDRA_FVAR(undefined4, 0x2644)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012129f8;
  local_c = ExceptionList;
  uStack_10 = 0x75d4cf;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_c;
    local_2a80 = (void *)DoAllocateBuckets_e68c90(0x22c,"Graphics/PNGUtils",0);
    local_4 = 0;
    if (local_2a80 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00931da0(local_2a80,param_1);
    }
    local_4 = 0xffffffff;
    FUN_0087cf40(local_2a94);
    local_4 = 1;
    memset(&local_2a7c,0,0x2a70);
    local_2a6c = (uint)*(ushort *)(param_2 + 3);
    local_2a64 = (uint)*(byte *)(param_2 + 4);
    local_2a68 = (uint)*(ushort *)((int)param_2 + 0xe);
    if (param_3 == '\0') {
      local_2644 = 0;
    }
    else if (*param_2 == 0x15) {
      local_2644 = 8;
    }
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 3,2,1,0);
    EA_Gimex_Writer_SetOutput(&stack0xffffd55c,piVar2);
    uVar3 = FUN_0087d2a0(&stack0xffffd55c,4,1);
    if ((char)uVar3 == '\0') {
      uStack_14 = 0xffffffff;
      FUN_0087d260((undefined4 *)&stack0xffffd55c);
      uVar1 = 1;
    }
    else {
      iVar4 = iStack_2a74 * iStack_2a78 * local_2a7c;
      uVar3 = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(uVar3,"Graphics/PNGTemp",0);
      memset(_Dst,0,uVar3);
      FUN_011f0440(param_2,_Dst,uVar3,0);
      uVar3 = FUN_0087d030(&stack0xffffd55c,auStack_2a8c,_Dst,
                           (int)(iStack_2a74 * local_2a7c + (iStack_2a74 * local_2a7c >> 0x1f & 7U))
                           >> 3);
      uVar1 = (undefined1)uVar3;
      FUN_00f47380((int)_Dst);
      FUN_0087cff0((int)&stack0xffffd55c);
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      uStack_14 = 0xffffffff;
      FUN_0087d260((undefined4 *)&stack0xffffd55c);
    }
    ExceptionList = pvStack_1c;
    return uVar1;
  }
  return 0;
}
#undef local_2a94
#undef auStack_2a8c
#undef local_2a80
#undef local_2a7c
#undef iStack_2a78
#undef iStack_2a74
#undef local_2a6c
#undef local_2a68
#undef local_2a64
#undef local_2644
#undef pvStack_1c
#undef uStack_14
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4

// swap_06d270 @ 0x0075d8d0 (SporeApp(V2).c:515118)
void swap_06d270(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_2[1] = iVar2;
  *param_2 = iVar1;
  if ((int *)*param_1 == param_2) {
    param_1[1] = (int)param_1;
    *param_1 = (int)param_1;
  }
  else {
    *(int **)param_1[1] = param_1;
    *(int **)(*param_1 + 4) = param_1;
  }
  if ((int *)*param_2 == param_1) {
    param_2[1] = (int)param_2;
    *param_2 = (int)param_2;
    return;
  }
  *(int **)param_2[1] = param_2;
  *(int **)(*param_2 + 4) = param_2;
  return;
}

// FUN_0075d9e0 @ 0x0075d9e0 (SporeApp(V2).c:515150) [ci_lift, frame, vcall_this_explicit]
float10 FUN_0075d9e0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  HMONITOR hMonitor;
  HDC hdc;
  int iVar1;
  int iVar2;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(tagMONITORINFO, 0x50)
  CHAR aCStack_28 [40];
  
  fStack_58 = param_1;
  local_50.cbSize = 0;
  hMonitor = (HMONITOR)(**(code **)(*DAT_016f89c8 + 0x3c))(DAT_016f89c8);
  local_50.cbSize = 0x48;
  GetMonitorInfoA(hMonitor,&local_50);
  hdc = CreateDCA(aCStack_28,aCStack_28,(LPCSTR)0x0,(DEVMODEA *)0x0);
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,4);
    iVar2 = GetDeviceCaps(hdc,6);
    fStack_58 = (float)iVar1 / (float)iVar2;
    DeleteDC(hdc);
  }
  return (float10)fStack_58;
}
#undef fStack_58
#undef local_50

// FUN_0075daa0 @ 0x0075daa0 (SporeApp(V2).c:515178)
void FUN_0075daa0(void *this, int param_1, undefined4 param_2)
{
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + param_1 * 4 + 0x7c) = param_2;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dad0 @ 0x0075dad0 (SporeApp(V2).c:515189)
undefined4 FUN_0075dad0(void *this, int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x7c);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return uVar1;
}

// FUN_0075db70 @ 0x0075db70 (SporeApp(V2).c:515202)
void FUN_0075db70(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  puVar2 = (undefined4 *)((int)this + 0x608);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dbb0 @ 0x0075dbb0 (SporeApp(V2).c:515221)
void FUN_0075dbb0(void *this, undefined4 param_1)
{
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}

// FUN_0075dbe0 @ 0x0075dbe0 (SporeApp(V2).c:515232) [regvars]
undefined4 FUN_0075dbe0(int param_1)
{
  bool bVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined3 extraout_var;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  if (*(char *)(param_1 + 0x1b) == '\0') {
    bVar1 = FUN_011f8160();
    uVar2 = CONCAT31(extraout_var,CONCAT31(extraout_var,bVar1) != 0);
    if (*(char *)(param_1 + 0x1c) != '\0') {
      *(undefined1 *)(param_1 + 0x1b) = 1;
    }
  }
  return uVar2;
}

// FUN_0075dc20 @ 0x0075dc20 (SporeApp(V2).c:515253) [ci_lift, frame, vcall_this_explicit]
void FUN_0075dc20_ghidra(void)
{
  GHIDRA_FRAME(0x600);
  undefined2 uVar1;
  int iVar2;
  float10 fVar3;
#define auStack_600 GHIDRA_FARR(undefined2, [256], 0x600)
#define auStack_400 GHIDRA_FARR(undefined2, [256], 0x400)
#define auStack_200 GHIDRA_FARR(undefined2, [256], 0x200)
  
  iVar2 = 0;
  do {
    fVar3 = (float10)ghidra_CIpow();
    uVar1 = (undefined2)(int)ROUND((float)(fVar3 * (float10)65535.0));
    auStack_600[iVar2] = uVar1;
    auStack_200[iVar2] = uVar1;
    auStack_400[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  (**(code **)(*DAT_016f89d0 + 0x54))(DAT_016f89d0,0,0,auStack_600);
  return;
}
#undef auStack_600
#undef auStack_400
#undef auStack_200

// FUN_0075dca0 @ 0x0075dca0 (SporeApp(V2).c:515280) [code_label, vcall_this_explicit]
#undef DAT_015fd918
#undef _DAT_016f9448
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016f9448 (*(undefined4 *)GIMG(0x16f9448))
bool FUN_0075dca0(void)
{
  extern uint LAB_0075dcf3();
  undefined *puVar1;
  int iVar2;
  byte local_4;
  
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  local_4 = 0;
  if (*(uint *)(puVar1 + 0xc4) < 0xfffe0300) {
    iVar2 = (**(code **)(*DAT_016f89c8 + 0x28))(DAT_016f89c8,0,1,0x16,0,1,&DAT_54534e49);
    if (iVar2 != 0) goto LAB_0075dcf3;
    DAT_016fa39c = DAT_016fa39c | 0x80000;
    _DAT_016f9448 = &DAT_54534e49;
  }
  local_4 = 1;
LAB_0075dcf3: ;
  if ((puVar1[0xd4] & 1) == 0) {
    local_4 = 0;
  }
  FUN_006a17e0(DAT_015fd918,0x668d4fa1,local_4);
  iVar2 = FUN_011fd770();
  return iVar2 != 0;
}
#undef DAT_015fd918
#undef _DAT_016f9448
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075dd30 @ 0x0075dd30 (SporeApp(V2).c:515307) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_0075dd30(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_011f8300();
  if ((param_1 < 0) || (iVar2 <= param_1)) {
    ExceptionList = local_c;
    return 0;
  }
  FUN_011f8a40((int *)&local_2c,iVar2);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar3 = FUN_011f88c0(&local_3c,iVar2);
  local_40 = puVar3[param_1 * 0x11 + 4];
  param_1 = 0;
  GHIDRA_PART(uchar, param_1, 0) = 0;
  if (local_40 != 0) {
    piVar6 = puVar3 + iVar1 * 0x11 + 5;
    do {
      iVar1 = *piVar6;
      if (((iVar1 == 0x15) || (iVar1 == 0x16)) || (iVar1 == 0x21)) {
        uVar5 = 0;
        if (piVar6[1] != 0) {
          piVar4 = (int *)piVar6[2];
          do {
            if (((*piVar4 == param_2) && (piVar4[1] == param_3)) && (piVar4[2] == param_4)) {
              param_1 = 1;
              break;
            }
            uVar5 = uVar5 + 1;
            piVar4 = piVar4 + 4;
          } while (uVar5 < (uint)piVar6[1]);
        }
      }
      piVar6 = piVar6 + 3;
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  FUN_009276c0(DAT_016c8b44,(int)local_3c);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return (undefined1)param_1;
}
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
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0075de80 @ 0x0075de80 (SporeApp(V2).c:515378) [ci_lift, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0075de80_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  float *pfVar3;
  char *pcVar4;
  undefined4 *unaff_ESI;
  float10 fVar5;
  
  piVar1 = DAT_015fd918;
  if ((char)param_1 != '\0') {
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xc3b4b152,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
        pfVar3 = (float *)FUN_0041ea70(param_1);
        if (0.0 < *pfVar3) {
          *(float *)((int)this + 0x74) = *pfVar3;
          goto LAB_0075dedf;
        }
      }
    }
    fVar5 = FUN_0075d9e0(*(float *)((int)this + 0x70));
    *(float *)((int)this + 0x74) = (float)fVar5;
  }
LAB_0075dedf: ;
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x54d9bc3,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(unaff_ESI);
      if ((*pcVar4 != '\0') &&
         ((*(char *)((int)this + 0x6c) != '\0' && (0.0 < *(float *)((int)this + 0x74))))) {
        *(float *)((int)this + 0x78) =
             *(float *)((int)this + 0x74) /
             ((float)*(int *)((int)this + 0x5c) / (float)*(int *)((int)this + 0x60));
        return;
      }
    }
  }
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075df60 @ 0x0075df60 (SporeApp(V2).c:515423) [ci_lift, frame, regvars, vcall_this]
void FUN_0075df60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int unaff_EBX;
#define local_18 GHIDRA_FVAR(LONG, 0x18)
#define local_14 GHIDRA_FVAR(LONG, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_18 = 0;
  local_14 = 0;
  FUN_008d2f30(&local_18,&local_14);
  piVar1 = (int *)FUN_0067dcf0();
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &local_10);
  if ((0 < iStack_c - local_14) && (0 < iStack_8 - local_10)) {
    *(int *)(param_1 + 100) = (DAT_0171244c * (unaff_EBX - local_14)) / (iStack_c - local_14);
    *(int *)(param_1 + 0x68) = (DAT_01712450 * (local_18 - local_10)) / (iStack_8 - local_10);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef iStack_c
#undef iStack_8

// FUN_0075e090 @ 0x0075e090 (SporeApp(V2).c:515448) [code_label, regvars]
undefined4 FUN_0075e090(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  puVar3 = *(undefined4 **)((int)this + 0x8c);
  puVar1 = *(undefined4 **)((int)this + 0x90);
  if (puVar3 != puVar1) {
    do {
      if (param_1 <= (uint)puVar3[1]) break;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar1);
    if ((puVar3 != puVar1) && (param_1 == puVar3[1])) {
      uVar2 = *puVar3;
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e130 @ 0x0075e130 (SporeApp(V2).c:515488) [code_label, regvars]
uint FUN_0075e130(void *this, uint param_1, uint param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      *(uint *)(iVar3 + 0xc) = uVar2 | param_2;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e1e0 @ 0x0075e1e0 (SporeApp(V2).c:515529) [code_label, regvars]
uint FUN_0075e1e0(void *this, uint param_1, uint param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 0xc) = ~param_2 & uVar2;
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e290 @ 0x0075e290 (SporeApp(V2).c:515570) [code_label, regvars]
undefined4 FUN_0075e290(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return 0;
}

// FUN_0075e330 @ 0x0075e330 (SporeApp(V2).c:515610)
int FUN_0075e330(int param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  iVar1 = *(int *)(param_1 + 0x90);
  iVar2 = *(int *)(param_1 + 0x8c);
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x28));
  return (iVar1 - iVar2) / 0x14;
}

// FUN_0075e370 @ 0x0075e370 (SporeApp(V2).c:515625)
undefined4 FUN_0075e370(void *this, int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x8c) + param_1 * 0x14);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return uVar1;
}

// FUN_0075e3b0 @ 0x0075e3b0 (SporeApp(V2).c:515638)
int FUN_0075e3b0(void *this, int param_1)
{
  int iVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  iVar1 = *(int *)((int)this + 0x8c);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  return iVar1 + param_1 * 0x14;
}

// FUN_0075e3f0 @ 0x0075e3f0 (SporeApp(V2).c:515651) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0075e3f0_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)((int)this + 0x58) != 0)) {
    if (*(char *)(param_1 + 5) == '\0') {
      (**(code **)(**(int **)((int)this + 0x58) + 0x14))((void *)(*(int *)((int)this + 0x58)), iVar1,param_1[7],0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x58) + 0x18))((void *)(*(int *)((int)this + 0x58)), iVar1,param_1[7],0);
    }
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  local_10 = param_1[10];
  if (local_10 == 0) {
    local_10 = *(int *)((int)this + 0x33c);
  }
  iStack_c = param_1[0xb];
  if (iStack_c == 0) {
    iStack_c = *(int *)((int)this + 0x340);
  }
  iStack_8 = param_1[0xc];
  if (iStack_8 == 0) {
    iStack_8 = *(int *)((int)this + 0x344);
  }
  iStack_4 = param_1[0xd];
  if (iStack_4 == 0) {
    iStack_4 = *(int *)((int)this + 0x348);
  }
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[4],0x80000000,&local_10,param_2);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)((int)this + 0x58) != 0)) {
    if (*(char *)(param_1 + 5) == '\0') {
      (**(code **)(**(int **)((int)this + 0x58) + 0x14))((void *)(*(int *)((int)this + 0x58)), iVar1,param_1[9],0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x58) + 0x18))((void *)(*(int *)((int)this + 0x58)), iVar1,param_1[9],0);
    }
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
  return;
}
#undef local_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_0075e4f0 @ 0x0075e4f0 (SporeApp(V2).c:515703)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_0075e4f0(int param_1)
{
  uint *puVar1;
  undefined **ppuVar2;
  int iVar3;
  
  puVar1 = FUN_00928a30(DAT_016c8b44,0x400,0x10,0,0);
  *(uint **)(param_1 + 0x20) = puVar1;
  ppuVar2 = (undefined **)FUN_011e3100();
  FUN_011e4130(*(int *)(param_1 + 0x20),0x400,ppuVar2);
  FUN_011f0820();
  FUN_011ed9e0();
  FUN_011fa2a0();
  FUN_011f4250();
  FUN_006c12a0();
  FUN_011fa280();
  FUN_011f3480();
  FUN_011f38c0();
  FUN_011f4e70();
  FUN_011f51b0();
  FUN_011f9540();
  FUN_011fa210();
  FUN_01205800();
  FUN_01205800();
  iVar3 = FUN_011e22c0(0x80003);
  *(code **)(iVar3 + 0xc) = FUN_01205740;
  FUN_01200900();
  FUN_012010a0();
  FUN_011fd950();
  FUN_01201010();
  FUN_01200f60();
  FUN_01200a70();
  FUN_011fe710();
  RegisterInterpolationScheme((int *)&DAT_015d09c4);
  RegisterInterpolationScheme((int *)&DAT_015d09ac);
  iVar3 = GetInterpolatorInfo(1);
  *(code **)(iVar3 + 4) = FUN_0075b830;
  FUN_007c56e0();
  FUN_007c5720();
  FUN_007c57c0();
  FUN_01200920();
  FUN_012010c0();
  FUN_011fd970();
  FUN_01200a90();
  FUN_007c5700();
  FUN_007c5740();
  FUN_01201030();
  iVar3 = FUN_011e22c0(0x80003);
  *(code **)(iVar3 + 4) = FUN_012056a0;
  *(code **)(iVar3 + 8) = FUN_012056f0;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0075e620 @ 0x0075e620 (SporeApp(V2).c:515759) [ci_lift, frame, regvars, vcall_this]
uint FUN_0075e620_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  float fVar2;
  int *piVar3;
  uint3 uVar4;
  uint in_EAX;
  int iVar5;
  float *pfVar6;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  piVar3 = (int *)ghidra_f2p(param_1[1]);
  if (piVar3 != (int *)0x0) {
    local_4 = param_1;
    if (piVar3[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = FUN_006237a0(piVar3[0xc]);
    }
    if (param_1[3] != (float)(piVar3[0xd] + in_EAX)) {
      if (piVar3[0xc] == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_006237a0(piVar3[0xc]);
      }
      param_1[3] = (float)(piVar3[0xd] + iVar5);
      in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_1[2],&local_4);
      if ((char)in_EAX != '\0') {
        pfVar6 = (float *)FUN_004e4230(unaff_EDI);
        fVar1 = *pfVar6;
        fVar2 = *param_1;
        uVar4 = CONCAT21((short)((uint)pfVar6 >> 0x10),
                         (fVar2 == fVar1) << 6 | (NAN(fVar2) || NAN(fVar1)) << 2 | 2U |
                         fVar2 < fVar1);
        in_EAX = (uint)uVar4 << 8;
        if (fVar2 != fVar1) {
          *param_1 = fVar1;
          return CONCAT31(uVar4,1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_4

// FUN_0075e6a0 @ 0x0075e6a0 (SporeApp(V2).c:515810) [vcall_this]
void FUN_0075e6a0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_0075e6d0 @ 0x0075e6d0 (SporeApp(V2).c:515823) [ci_lift, regvars, vcall_this]
void FUN_0075e6d0_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c6c;
    }
    *(undefined4 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = FUN_006237a0(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}

// FUN_0075e750 @ 0x0075e750 (SporeApp(V2).c:515861) [code_label, regvars, vcall_this]
int FUN_0075e750(int *param_1)
{
  extern uint LAB_0120de94();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = DoAllocateBuckets_e68c90(0x40,"Graphics",0);
  local_4 = 0;
  if ((int *)(iVar2 + 8) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 8) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(int *)(iVar2 + 0xc) = param_1[1];
    *(int *)(iVar2 + 0x10) = param_1[2];
    piVar4 = param_1 + 3;
    piVar5 = (int *)(iVar2 + 0x14);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// FUN_0075e7f0 @ 0x0075e7f0 (SporeApp(V2).c:515901) [vcall_this]
int FUN_0075e7f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0075e830 @ 0x0075e830 (SporeApp(V2).c:515921) [code_label, regvars]
#undef DAT_015fd918
#undef DAT_016c8b44
#undef DAT_016f4ae4
#undef _DAT_016f4ae8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
#define DAT_016f4ae4 (*(undefined * *)GIMG(0x16f4ae4))
#define _DAT_016f4ae8 (*(undefined4 *)GIMG(0x16f4ae8))
undefined4 FUN_0075e830(int param_1)
{
  extern uint LAB_005d60f0();
  extern uint LAB_0075d920();
  extern uint LAB_00900b10();
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    DAT_016f4ae4 = &LAB_005d60f0;
    _DAT_016f4ae8 = &LAB_00900b10;
    DAT_016f4aec = FUN_00f47410;
    in_EAX = FUN_0075e4f0(param_1);
    if ((char)in_EAX != '\0') {
      FUN_011f8ae0(&LAB_0075d920);
      iVar1 = FUN_011f84b0();
      if (iVar1 != 0) {
        FUN_012057a0();
        *(undefined1 *)(param_1 + 0xc) = 1;
        FUN_00410370(DAT_015fd918,0x2a82464,(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
        uVar2 = SP_MessageServer();
        *(undefined4 *)(param_1 + 0x58) = uVar2;
        FUN_006926f0(&ExceptionList);
        timeBeginPeriod(1);
        uVar2 = FUN_00435480((DWORD *)(param_1 + 0x5e8));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      in_EAX = 0;
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_011e43c0();
        in_EAX = FUN_009276c0(DAT_016c8b44,*(int *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015fd918
#undef DAT_016c8b44
#undef DAT_016f4ae4
#undef _DAT_016f4ae8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))
#define DAT_016f4ae4 (*(undefined1 * *)GIMG(0x16f4ae4))

// FUN_0075e900 @ 0x0075e900 (SporeApp(V2).c:515963) [ci_lift, frame, partial_var, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0075e900_ghidra(void *this, int param_1_, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10068);
  char param_1 = (char)param_1_;
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar9;
  int *piVar10;
  float fVar11;
  uint3 in_stack_00000005;
  undefined4 uVar12;
  undefined4 uVar13;
#define uStack_10064 GHIDRA_FVAR(undefined4, 0x10064)
#define pcStack_10060 GHIDRA_FVAR(char *, 0x10060)
#define iStack_1005c GHIDRA_FVAR(int, 0x1005c)
#define iStack_10058 GHIDRA_FVAR(int, 0x10058)
#define iStack_10054 GHIDRA_FVAR(int, 0x10054)
#define iStack_10050 GHIDRA_FVAR(int, 0x10050)
#define aiStack_1004c GHIDRA_FARR(int, [4], 0x1004c)
#define iStack_1003c GHIDRA_FVAR(int, 0x1003c)
#define uStack_10028 GHIDRA_FVAR(uint, 0x10028)
#define auStack_10010 GHIDRA_FARR(undefined4, [5], 0x10010)
#define auStack_fffc GHIDRA_FARR(undefined4, [16381], 0xfffc)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x75e90a;
  piVar3 = &DAT_01712444;
  piVar9 = aiStack_1004c;
  for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar9 = piVar9 + 1;
  }
  if (param_2 < 0) {
    param_2 = aiStack_1004c[2];
  }
  if (param_3 < 0) {
    param_3 = aiStack_1004c[3];
  }
  if (param_4 < 0) {
    param_4 = aiStack_1004c[0];
  }
  pcStack_10060 = this;
  iVar6 = FUN_006a2660(DAT_015fd918,0xd77e98);
  bVar1 = FUN_006a25a0(DAT_015fd918,0x5dd4647);
  if ((bVar1) || (bVar1 = param_1 != '\0', param_1 = (uint)in_stack_00000005 << 8, bVar1)) {
    param_1 = CONCAT31(in_stack_00000005,1);
  }
  piVar3 = (int *)FUN_011f8270(auStack_10010);
  iStack_10058 = piVar3[1];
  iStack_1005c = *piVar3;
  iStack_10054 = piVar3[2];
  iStack_10050 = piVar3[3];
  if (param_1 == '\0') {
    bVar1 = uStack_10028 == 0;
    if (!bVar1) {
      if (iStack_1005c < param_2) {
        return;
      }
      if (iStack_10058 < param_3) {
        return;
      }
      goto LAB_0075ea08;
    }
  }
  else {
    cVar2 = FUN_0075dd30(param_4,param_2,param_3,iVar6);
    if (cVar2 == '\0') {
      param_1 = param_1 & 0xffffff00;
    }
LAB_0075ea08: ;
    bVar1 = uStack_10028 == 0;
  }
  uStack_10064 = CONCAT13(!bVar1,(undefined3)uStack_10064);
  if ((aiStack_1004c[2] != param_2) ||
     (uStack_10064 = CONCAT13(!bVar1,(undefined3)uStack_10064) & 0xff00ffff,
     aiStack_1004c[3] != param_3)) {
    GHIDRA_PART(uint3, uStack_10064, 0) = CONCAT12(1,(undefined2)uStack_10064);
  }
  uStack_10028 = param_1 & 0xff;
  aiStack_1004c[2] = param_2;
  aiStack_1004c[3] = param_3;
  iStack_1003c = iVar6;
  if (((*(char *)((int)this + 0x636) == '\0') && (-1 < param_4)) && (aiStack_1004c[0] != param_4)) {
    aiStack_1004c[0] = param_4;
    piVar3 = (int *)FUN_0067dd70();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
      uVar8 = 0;
      puVar7 = auStack_fffc + 2;
      do {
        uVar4 = uVar8 & 0xffff;
        puVar7[-2] = (&DAT_016fa5ec)[uVar4 * 8];
        *puVar7 = (&DAT_016fa5f4)[uVar4 * 8];
        puVar7[1] = (&DAT_016fa5f8)[uVar4 * 8];
        puVar7[2] = (&DAT_016fa5fc)[uVar4 * 8];
        uVar12 = (&DAT_016fa604)[uVar4 * 8];
        puVar7[3] = (&DAT_016fa600)[uVar4 * 8];
        puVar7[4] = uVar12;
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 8;
      } while (uVar8 < 0x800);
    }
    FUN_011f7f10();
    piVar9 = aiStack_1004c;
    piVar10 = &DAT_01712444;
    for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    }
    FUN_011f8680(aiStack_1004c);
    this = pcStack_10060;
    if (piVar3 != (int *)0x0) {
      uVar8 = 0;
      puVar7 = auStack_fffc + 6;
      do {
        uVar4 = uVar8 & 0xffff;
        *(short *)(&DAT_016fa5e8 + uVar4 * 8) = (short)uVar8;
        (&DAT_016fa5ec)[uVar4 * 8] = puVar7[-6];
        (&DAT_016fa604)[uVar4 * 8] = *puVar7;
        (&DAT_016fa5f8)[uVar4 * 8] = puVar7[-3];
        (&DAT_016fa5fc)[uVar4 * 8] = puVar7[-2];
        uVar12 = puVar7[-1];
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 8;
        (&DAT_016fa5f0)[uVar4 * 0x20] = 0;
        (&DAT_016fa5f1)[uVar4 * 0x20] = 0;
        (&DAT_016fa600)[uVar4 * 8] = uVar12;
      } while (uVar8 < 0x800);
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      this = pcStack_10060;
    }
  }
  else {
    FUN_00689590();
    FUN_011f7fd0(aiStack_1004c);
    FUN_00689560();
  }
  *(int *)((int)this + 0x5c) = param_2;
  *(int *)((int)this + 0x60) = param_3;
  *(char *)((int)this + 0x6c) = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x54d9bc3,&pcStack_10060), cVar2 != '\0')) &&
     (*(short *)(pcStack_10060 + 0x12) == 1)) {
    pcVar5 = pcStack_10060;
    if ((pcStack_10060[0x10] & 0x30U) != 0) {
      pcVar5 = *(char **)pcStack_10060;
    }
    if (((*pcVar5 != '\0') && (*(char *)((int)this + 0x6c) != '\0')) &&
       (0.0 < *(float *)((int)this + 0x74))) {
      fVar11 = *(float *)((int)this + 0x74) /
               ((float)*(int *)((int)this + 0x5c) / (float)*(int *)((int)this + 0x60));
      goto LAB_0075ec07;
    }
  }
  fVar11 = 1.0;
LAB_0075ec07: ;
  *(float *)((int)this + 0x78) = fVar11;
  piVar3 = (int *)FUN_0067dcf0();
  (**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1,aiStack_1004c[2],aiStack_1004c[3]);
  if (cStack_8 == '\0') {
    if (((char)((uint)unaff_ESI >> 0x18) == '\0') && ((char)((uint)unaff_ESI >> 0x10) == '\0')) {
      return;
    }
    if ((param_2 < unaff_EBX) && (param_3 < (int)uStack_10064)) {
      uVar13 = 0x7fffffff;
      uVar12 = 0x7fffffff;
    }
    else {
      uVar13 = 0x28;
      uVar12 = 10;
    }
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
  }
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3), uVar12,uVar13,param_2,param_3,param_1);
  return;
}
#undef uStack_10064
#undef pcStack_10060
#undef iStack_1005c
#undef iStack_10058
#undef iStack_10054
#undef iStack_10050
#undef aiStack_1004c
#undef iStack_1003c
#undef uStack_10028
#undef auStack_10010
#undef auStack_fffc
#undef cStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075eca0 @ 0x0075eca0 (SporeApp(V2).c:516157) [ci_lift, frame, reloc_const, vcall_this_var]
#undef DAT_015fd918
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f9248
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f9248 (*(undefined4 *)GIMG(0x16f9248))
void FUN_0075eca0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  iVar1 = *param_1;
  piVar6 = &DAT_01712444;
  piVar7 = local_3c;
  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  param_1[0x17] = local_3c[2];
  pcVar2 = *(code **)(iVar1 + 0x38);
  param_1[0x18] = local_3c[3];
  (*pcVar2)((void *)(param_1));
  uVar3 = FUN_0075e620((float *)(param_1 + 0x18e));
  if ((char)uVar3 != '\0') {
    FUN_0075dc20();
  }
  DAT_016fa3bd = FUN_006a25a0(DAT_015fd918,0x5c9621f);
  uVar3 = (uint)(byte)DAT_016fa3bd;
  piVar6 = &DAT_016f9ff0;
  puVar4 = &DAT_016f9530;
  do {
    *puVar4 = *puVar4 | 0x200;
    *piVar6 = (-uVar3 & 7) + 1;
    puVar4 = puVar4 + 1;
    piVar6 = piVar6 + 0xe;
  } while ((int)puVar4 < ((int)GIMG(0x16f9574)));
  DAT_016fa38c = DAT_016fa38c | 0x80000;
  _DAT_016f9248 = 0;
  return;
}
#undef local_3c
#undef DAT_015fd918
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f9248
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_0075ed50 @ 0x0075ed50 (SporeApp(V2).c:516202) [vcall_this]
int * FUN_0075ed50(void *this, int *param_1)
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
  return this;
}

// FUN_0075eda0 @ 0x0075eda0 (SporeApp(V2).c:516228) [code_label, frame, regvars, vcall_this]
void FUN_0075eda0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 5) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0075ee10 @ 0x0075ee10 (SporeApp(V2).c:516261) [ci_lift, code_label, regvars, vcall_this]
undefined4 * FUN_0075ee10_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_01216a7b();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = param_3;
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0075e6d0(this,param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_0075ee90 @ 0x0075ee90 (SporeApp(V2).c:516289) [vcall_this]
int * FUN_0075ee90(void *this, int *param_1)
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
  return this;
}

// FUN_0075eed0 @ 0x0075eed0 (SporeApp(V2).c:516308) [code_label, frame, regvars, vcall_this]
int * FUN_0075eed0(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0075ef80 @ 0x0075ef80 (SporeApp(V2).c:516347) [code_label, regvars, vcall_this]
int * FUN_0075ef80(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
      piVar1[4] = param_2[4];
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0075f020 @ 0x0075f020 (SporeApp(V2).c:516382) [code_label, frame, regvars, vcall_this]
void FUN_0075f020(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  uStack_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 5) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0075f030 @ 0x0075f030
/* GHIDRA-STUB: body failed to compile as C: 'LAB_00d77e98_1' undeclared (first use in this function); did you mean 'LAB_00d77e97'? @@ cVar2 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &LAB_00d77e98_1); */
bool FUN_0075f030_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_0075f030_ghidra");
  return (bool)0;
}
#if 0
  float *pfVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_ESI;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_EDI;
  uint *puVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  char cVar14;
  undefined2 uVar15;
  uint uVar16;
  ushort uVar17;
  uint local_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_64;
  undefined4 auStack_60 [15];
  void *pvStack_24;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar6 = DAT_015fd918;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212a3b;
  pvStack_c = ExceptionList;
  uVar16 = 0xc8ba45aa;
  local_9c[0] = 0;
  uVar5 = 0x3c;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*DAT_015fd918 + 0x1c))(0xc8ba45aa);
  if (cVar2 != '\0') {
    DAT_015d07c0 = FUN_006a2660(piVar6,0xc8ba45aa);
  }
  cVar14 = -0x69;
  cVar2 = (**(code **)(*piVar6 + 0x1c))();
  if (cVar2 != '\0') {
    DAT_015d07c4 = FUN_006a2660(piVar6,0x97541329);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(0x1d48bf8f);
  if (cVar2 != '\0') {
    DAT_015d07c0 = FUN_006a2660(piVar6,0x1d48bf8f);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(0x53c20f30);
  if (cVar2 != '\0') {
    DAT_015d07c4 = FUN_006a2660(piVar6,0x53c20f30);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(&LAB_00d77e97);
  if (cVar2 == '\0') {
    uVar16 = uVar16 & 0xffffff;
    local_9c[0] = 0;
    FUN_00422e20(&stack0xffffff54,&stack0xffffff47);
    uStack_18 = 0;
    (**(code **)(*piVar6 + 0x14))(&LAB_00d77e97,&stack0xffffff54);
    uStack_18 = 0xffffffff;
    if ((local_9c[0] & 4) != 0) {
      FUN_0093db80(&stack0xffffff54,'\0');
    }
  }
  else {
    FUN_006a25a0(piVar6,0xd77e97);
    uVar16 = uVar16 & 0xffffff;
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(&LAB_00d77e98_1);
  if (cVar2 != '\0') {
    uVar5 = FUN_006a2660(piVar6,0xd77e98);
    unaff_ESI = FUN_006a2660(piVar6,0xd77e99);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9a);
    uVar13 = !bVar3;
    bVar3 = FUN_006a25a0(piVar6,0xd77e9b);
    uVar15 = CONCAT11(bVar3,uVar13);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9c);
    uVar16 = (uint)CONCAT12(bVar3,uVar15);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9d);
    bVar4 = FUN_006a25a0(piVar6,0xd77e9e);
    uVar16 = CONCAT13(bVar4,(int3)uVar16);
    unaff_EDI = FUN_006a2660(piVar6,0x5c97448);
    cVar2 = (char)(uVar16 >> 0x18);
    if ((bVar3) || (cVar2 != '\0')) {
      uVar17 = (ushort)(uVar16 >> 0x10);
      uVar16 = CONCAT22(uVar17,(ushort)(byte)uVar16);
      if (cVar2 != '\0') {
        uVar16 = (uint)uVar17 << 0x10;
      }
    }
  }
  piVar6 = (int *)FUN_0067dcf0();
  uVar7 = (**(code **)(*piVar6 + 0x94))();
  FUN_011f8110(uVar7);
  FUN_011f8340(local_9c,2);
  local_9c[2] = uStack_14;
  local_9c[3] = uStack_10;
  uStack_78 = (uint)pvStack_c & 0xff;
  local_9c[1] = ((char)uVar16 == '\0') + 1;
  uStack_88 = 0x16;
  uStack_84 = 0x15;
  uStack_80 = 0x4b;
  uStack_7c = (uint)(cVar14 != '\0');
  uStack_6c = (uint)((char)(uVar16 >> 0x10) == '\0');
  uStack_70 = (uint)((char)(uVar16 >> 8) == '\0');
  local_9c[0] = unaff_ESI;
  uStack_8c = uVar5;
  uStack_64 = unaff_EDI;
  FUN_011f8240(&LAB_0075d930);
  FUN_011f8250(&LAB_0075d950);
  FUN_011f8260(&LAB_0075d990);
  FUN_00689590();
  puVar9 = local_9c;
  puVar11 = &DAT_01712444;
  for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar8 = FUN_011f8680(local_9c);
  *(bool *)((int)param_1 + 0xd) = iVar8 != 0;
  FUN_00689560();
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    FUN_011f7fa0();
    bVar3 = false;
  }
  else {
    puVar10 = &DAT_01712444;
    puVar12 = auStack_60;
    for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined1 *)((int)param_1 + 0x6c) = pvStack_c._0_1_;
    *(undefined4 *)((int)param_1 + 0x5c) = auStack_60[2];
    *(undefined4 *)((int)param_1 + 0x60) = auStack_60[3];
    FUN_0075de80(param_1,(undefined4 *)&DAT_00000001);
    pfVar1 = (float *)((int)param_1 + 0x638);
    FUN_0075e620(pfVar1);
    if (*pfVar1 != 1.0) {
      FUN_0075e620(pfVar1);
      FUN_0075dc20();
    }
    bVar3 = FUN_0075dca0();
  }
  ExceptionList = pvStack_24;
  return bVar3;
#endif

// FUN_0075f3f0 @ 0x0075f3f0 (SporeApp(V2).c:516581) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0075f3f0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0075f430 @ 0x0075f430 (SporeApp(V2).c:516601) [vcall_this]
int * FUN_0075f430(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x14);
    piVar2 = (int *)param_3[-5];
    iVar4 = param_2 + -0x14;
    piVar3 = param_3 + -5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// do_copy_586540 @ 0x0075f4a0 (SporeApp(V2).c:516638) [vcall_this]
int * do_copy_586540(int *param_1, int *param_2, int *param_3)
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
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0075f510 @ 0x0075f510 (SporeApp(V2).c:516671) [code_label, frame, regvars, vcall_this]
int FUN_0075f510(void *this, int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212a60();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01212a60;
  pvStack_c = ExceptionList;
  local_44 = (int *)0x0;
  local_38[0] = 1;
  local_38[1] = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
    local_44 = param_1;
  }
  local_40 = param_2;
  local_3c = DAT_0162fc64;
  puVar3 = local_38;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0162fc64 = DAT_0162fc64 + 1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar1 = (int *)FUN_0075e750((int *)&local_44);
  *piVar1 = (int)this + 0x324;
  piVar1[1] = *(int *)((int)this + 0x328);
  **(undefined4 **)((int)this + 0x328) = piVar1;
  *(int **)((int)this + 0x328) = piVar1;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  local_4 = 0xffffffff;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))((void *)(local_44));
  }
  ExceptionList = pvStack_c;
  return local_3c;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0075f640 @ 0x0075f640 (SporeApp(V2).c:516749) [code_label, frame, regvars, vcall_this]
int FUN_0075f640(void *this, int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01212a60();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01212a60;
  pvStack_c = ExceptionList;
  local_44 = (int *)0x0;
  local_38[0] = 1;
  local_38[1] = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
    local_44 = param_1;
  }
  local_40 = param_2;
  local_3c = DAT_0162fc64;
  puVar3 = local_38;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0162fc64 = DAT_0162fc64 + 1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar1 = (int *)FUN_0075e750((int *)&local_44);
  *piVar1 = (int)this + 0x330;
  piVar1[1] = *(int *)((int)this + 0x334);
  **(undefined4 **)((int)this + 0x334) = piVar1;
  *(int **)((int)this + 0x334) = piVar1;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  local_4 = 0xffffffff;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))((void *)(local_44));
  }
  ExceptionList = pvStack_c;
  return local_3c;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0075f770 @ 0x0075f770 (SporeApp(V2).c:516827)
int FUN_0075f770(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x14,"Graphics",0);
  }
  FUN_0075ef80(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_0075f7d0 @ 0x0075f7d0 (SporeApp(V2).c:516844) [ci_lift, vcall_unknown_this]
void FUN_0075f7d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_0075f7e0 @ 0x0075f7e0 (SporeApp(V2).c:516864) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0075f7e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212ac6();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ac6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140dce8;
  param_1[1] = &PTR_LAB_0140dce4;
  local_4 = 6;
  if ((int *)param_1[399] != (int *)0x0) {
    (**(code **)(*(int *)param_1[399] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_0075eda0(param_1 + 0xd3);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_0075f3f0(param_1 + 0xcc);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_0075f3f0(param_1 + 0xc9);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0075eda0(param_1 + 0x23);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 10));
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0075f960 @ 0x0075f960 (SporeApp(V2).c:516898) [code_label, partial_var, regvars]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_0075f960(undefined4 *param_1)
{
  extern uint LAB_01212ac6();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212ac6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_0140dce8;
  param_1[1] = &PTR_LAB_0140dce4;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 5;
  param_1[5] = 5;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = param_1 + 0x29;
  param_1[0x27] = puVar1;
  param_1[0x24] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x25] = param_1 + 0xc9;
  puVar1 = param_1 + 0xc9;
  *puVar1 = puVar1;
  param_1[0xca] = puVar1;
  puVar1 = param_1 + 0xcc;
  *puVar1 = puVar1;
  param_1[0xcd] = puVar1;
  puVar1 = param_1 + 0xd9;
  param_1[0xd7] = puVar1;
  param_1[0xd4] = puVar1;
  param_1[0xd3] = puVar1;
  param_1[0xd5] = param_1 + 0x179;
  local_4 = CONCAT31(uStack_3,6);
  FUN_0093a560(param_1 + 0x17a,4,'\0');
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  *(undefined1 *)(param_1 + 0x18d) = 0;
  *(undefined1 *)((int)param_1 + 0x635) = 0;
  *(undefined1 *)((int)param_1 + 0x636) = 0;
  FUN_0075ee10(param_1 + 0x18e,DAT_015fd918,0x48e2cb7,0x3f800000);
  param_1[0x193] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x194] = 0xbf800000;
  param_1[0x192] = 0;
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
  param_1[0x22] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0075fb70 @ 0x0075fb70 (SporeApp(V2).c:516999)
undefined4 * FUN_0075fb70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0075f7e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0075fb90 @ 0x0075fb90 (SporeApp(V2).c:517011) [code_label, regvars]
undefined4 * FUN_0075fb90(void)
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
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x660,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_0075f960(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_0075fc00 @ 0x0075fc00 (SporeApp(V2).c:517036) [vcall_this]
int * FUN_0075fc00(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = do_copy_586540(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_0075fc70 @ 0x0075fc70 (SporeApp(V2).c:517057) [code_label, regvars, vcall_this]
void FUN_0075fc70(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_18;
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
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-5];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-4];
      piVar1[2] = piVar1[-3];
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_0075f430((int)param_1,(int)(*(int **)((int)this + 4) + -5),*(int **)((int)this + 4));
    FUN_0075ed50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_0075fd82;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 0x14,"Graphics",0);
LAB_0075fd82: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_0075eed0(piVar1,param_1,local_18);
  FUN_0075e7f0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
    piVar4[3] = param_2[3];
    piVar4[4] = param_2[4];
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar5 = FUN_0075eed0(param_1,piVar1,piVar4 + 5);
  FUN_0075e7f0(param_1,piVar1,(int)(piVar4 + 5));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 5;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0075fe50 @ 0x0075fe50 (SporeApp(V2).c:517147)
void FUN_0075fe50(void *this, int *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x14;
  if ((uint)((*(int *)((int)this + 8) - (int)piVar5) / 0x14) < uVar2) {
    iVar4 = FUN_0075f770(uVar2,param_1,param_2);
    FUN_0075e6a0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x14;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)piVar5) / 0x14;
  if (uVar2 <= uVar3) {
    piVar5 = do_copy_586540(param_1,param_2,piVar5);
    FUN_0075e6a0(piVar5,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
    return;
  }
  do_copy_586540(param_1,param_1 + uVar3 * 5,piVar5);
  FUN_0075ef80((int *)&param_2,param_1 + uVar3 * 5,param_2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_0075ff50 @ 0x0075ff50 (SporeApp(V2).c:517186) [ci_lift, code_label, regvars, vcall_unknown_this]
undefined4 FUN_0075ff50_ghidra(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  piVar2 = *(int **)((int)this + 0x8c);
  piVar1 = *(int **)((int)this + 0x90);
  local_4 = 0;
  if (piVar2 != piVar1) {
    do {
      if (param_1 <= (uint)piVar2[1]) break;
      piVar2 = piVar2 + 5;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (param_1 == piVar2[1])) {
      if (piVar2 + 5 < *(int **)((int)this + 0x90)) {
        do_copy_586540(piVar2 + 5,*(int **)((int)this + 0x90),piVar2);
      }
      *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + -0x14;
      if ((int *)**(int **)((int)this + 0x90) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x90) + 4))();
      }
      local_4 = 0xffffffff;
      LVar3 = FUN_00922270(this_00);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar3 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  uVar4 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}

// FUN_00760030 @ 0x00760030 (SporeApp(V2).c:517234) [code_label, regvars]
int FUN_00760030(void *this, int *param_1, int *param_2)
{
  extern uint LAB_0120f991();
  int iVar1;
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  this_00 = *(int **)((int)this + 4);
  if ((param_1 == this_00) && (this_00 != *(int **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 5;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0075ee90(this_00,param_2);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0075fc70(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return *(int *)this + (((int)param_1 - iVar1) / 0x14) * 0x14;
}

// FUN_007600d0 @ 0x007600d0 (SporeApp(V2).c:517266) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_007600d0_ghidra(int param_1)
{
  extern uint LAB_0120cf58();
  int *piVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0xc) == '\0') {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  local_4 = 0;
  FUN_0075fc00((undefined4 *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  FUN_0075fc00((undefined4 *)(param_1 + 0x34c),*(int **)(param_1 + 0x34c),*(int **)(param_1 + 0x350)
              );
  piVar1 = (int *)(param_1 + 0x330);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = *piVar1;
    if (*(int *)(iVar3 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 8))((void *)(*(int *)(iVar3 + 0x24)));
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x2c) + 8))((void *)(*(int *)(iVar3 + 0x2c)));
    }
    piVar2 = (int *)*piVar1;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    if ((int *)piVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[2] + 4))();
    }
    FUN_00f47380((int)piVar2);
    piVar2 = (int *)*piVar1;
  }
  piVar1 = (int *)(param_1 + 0x324);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = *piVar1;
    if (*(int *)(iVar3 + 0x24) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 8))((void *)(*(int *)(iVar3 + 0x24)));
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x2c) + 8))((void *)(*(int *)(iVar3 + 0x2c)));
    }
    piVar2 = (int *)*piVar1;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    if ((int *)piVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[2] + 4))();
    }
    FUN_00f47380((int)piVar2);
    piVar2 = (int *)*piVar1;
  }
  if ((*(char *)(param_1 + 0xd) != '\0') && (FUN_011fb220(), *(char *)(param_1 + 0xd) != '\0')) {
    FUN_011f7f10();
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_011f7fa0();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_011e43c0();
    FUN_009276c0(DAT_016c8b44,*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  timeEndPeriod(1);
  local_4 = 0xffffffff;
  LVar4 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x28));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007602a0 @ 0x007602a0 (SporeApp(V2).c:517356) [code_label, frame, regvars, vcall_this]
void FUN_007602a0(void *this, int *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01212b18();
  int *piVar1;
  int *this_00;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212b18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  this_00 = *(int **)((int)this + 0x8c);
  piVar1 = *(int **)((int)this + 0x90);
  local_4 = 0;
  if (this_00 != piVar1) {
    do {
      if (param_2 <= (uint)this_00[1]) break;
      this_00 = this_00 + 5;
    } while (this_00 != piVar1);
    if ((this_00 != piVar1) && (param_2 == this_00[1])) {
      local_20 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      local_18 = param_3;
      local_1c = param_2;
      local_14 = 1;
      local_10 = 0;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_0075ed50(this_00,(int *)&local_20);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      goto LAB_007603b1;
    }
  }
  local_20 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  local_1c = param_2;
  local_18 = param_3;
  local_14 = 1;
  local_10 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00760030((void *)((int)this + 0x8c),this_00,(int *)&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
LAB_007603b1: ;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x28));
  ExceptionList = pvStack_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007603e0 @ 0x007603e0 (SporeApp(V2).c:517424) [code_label, regvars]
void FUN_007603e0(int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  local_4 = 0;
  FUN_0075fc00((void *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x28));
  ExceptionList = local_c;
  return;
}

// SP_JobList_Dispatch @ 0x00760ad0 (SporeApp(V2).c:517446) [vcall_this]
void SP_JobList_Dispatch(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc))((void *)(*puVar1), puVar1[2],puVar1[1],param_3,param_4);
      puVar1 = puVar1 + 3;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}

// do_move_commit_fbd200 @ 0x00760b10 (SporeApp(V2).c:517464) [vcall_this]
int do_move_commit_fbd200(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// SP_RefTriple_operator_assign @ 0x00760b50 (SporeApp(V2).c:517482) [vcall_this]
int * SP_RefTriple_operator_assign(void *this, int *param_1)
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
  return this;
}

// SP_copy_triples @ 0x00760ba0 (SporeApp(V2).c:517506) [vcall_this]
int * SP_copy_triples(int *param_1, int *param_2, int *param_3)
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
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// SP_Poly2_Poly2 @ 0x00760c00 (SporeApp(V2).c:517537) [ci_lift, unknown_ret]
undefined4 FUN_00760c00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140ddf4;
  param_1[1] = &PTR_LAB_0140ddf0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00760c40 @ 0x00760c40 (SporeApp(V2).c:517552)
int * FUN_00760c40(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_006f43e0(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if (**(int **)((int)this + 4) != 0) {
    piVar2 = (int *)(**(int **)((int)this + 4) + 8);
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
      return param_1;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return param_1;
}

// FUN_00760ca0 @ 0x00760ca0 (SporeApp(V2).c:517586) [code_label, regvars, vcall_this]
void FUN_00760ca0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_18;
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
      param_2 = param_2 + 3;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-3];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_00780a50((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00760ddc;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 0xc,"Graphics",0);
LAB_00760ddc: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_0077fb10(piVar1,param_1,local_18);
  do_move_commit_fbd200(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar5 = FUN_0077fb10(param_1,piVar1,piVar4 + 3);
  do_move_commit_fbd200(param_1,piVar1,(int)(piVar4 + 3));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 3;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00760ea0 @ 0x00760ea0 (SporeApp(V2).c:517684) [ci_lift, code_label, regvars, vcall_this]
int FUN_00760ea0_ghidra(void *this, int *param_1, int *param_2)
{
  extern uint LAB_0120f991();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((param_1 == piVar2) && (piVar2 != *(int **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar2 + 3;
    local_4 = 0;
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)*param_2;
      *piVar2 = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
      piVar2[1] = param_2[1];
      piVar2[2] = param_2[2];
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00760ca0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return *(int *)this + (((int)param_1 - iVar1) / 0xc) * 0xc;
}

// FUN_00760f50 @ 0x00760f50 (SporeApp(V2).c:517723) [code_label, regvars]
void FUN_00760f50(undefined4 *param_1)
{
  extern uint LAB_01212b7e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212b7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140ddf4;
  param_1[1] = &PTR_LAB_0140ddf0;
  local_4 = 2;
  if ((int *)param_1[3] != (int *)param_1[4]) {
    FUN_007823b0(param_1 + 3,(int *)param_1[3],(int *)param_1[4]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00781b10(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_00760fd0 @ 0x00760fd0 (SporeApp(V2).c:517749) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00760fd0_ghidra(void *this, int *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01212ba0();
  int *piVar1;
  int *this_00;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212ba0;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 0x10);
  this_00 = *(int **)((int)this + 0xc);
  if (this_00 != piVar1) {
    do {
      if (param_2 <= (uint)this_00[1]) break;
      this_00 = this_00 + 3;
    } while (this_00 != piVar1);
    if ((this_00 != piVar1) && (param_2 == this_00[1])) {
      local_18 = param_1;
      ExceptionList = &pvStack_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &pvStack_c;
        (**(code **)*param_1)((void *)(param_1));
      }
      local_14 = param_2;
      local_10 = param_3;
      local_4 = 0;
      SP_RefTriple_operator_assign(this_00,(int *)&local_18);
      local_4 = 0xffffffff;
      if (param_1 == (int *)0x0) {
        ExceptionList = pvStack_c;
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(*param_1 + 4))((void *)(param_1));
      ExceptionList = pvStack_c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  local_18 = param_1;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_14 = param_2;
  local_10 = param_3;
  local_4 = 1;
  FUN_00760ea0((void *)((int)this + 0xc),this_00,(int *)&local_18);
  local_4 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007610d0 @ 0x007610d0 (SporeApp(V2).c:517812)
undefined4 * FUN_007610d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00760f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007610f0 @ 0x007610f0 (SporeApp(V2).c:517824)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_007610f0(undefined4 *param_1)
{
  FUN_011fa2c0(param_1);
  FUN_009276c0(DAT_016c8b44,(int)param_1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761110 @ 0x00761110 (SporeApp(V2).c:517834) [ci_lift, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00761110_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_011eff60(param_1);
    FUN_009276c0(DAT_016c8b44,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761130 @ 0x00761130 (SporeApp(V2).c:517846)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00761130(undefined4 *param_1)
{
  FUN_011f3130(param_1);
  FUN_009276c0(DAT_016c8b44,(int)param_1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761150 @ 0x00761150 (SporeApp(V2).c:517856)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00761150(int param_1)
{
  Release_60e380(param_1);
  FUN_009276c0(DAT_016c8b44,param_1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761170 @ 0x00761170 (SporeApp(V2).c:517866)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00761170(int param_1)
{
  FUN_011ed910(param_1);
  FUN_009276c0(DAT_016c8b44,param_1);
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761190 @ 0x00761190 (SporeApp(V2).c:517876)
void FUN_00761190(void)
{
  FUN_011e5860(&PTR_PTR_01539030);
  return;
}

// FUN_007611a0 @ 0x007611a0 (SporeApp(V2).c:517885) [reloc_const]
void FUN_007611a0(int param_1)
{
  uint uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
    uVar1 = 0;
    if (*(ushort *)(param_1 + 0xc) != 0) {
      iVar2 = param_1 + 0x18;
      while (*(int *)(iVar2 + 8) != 2) {
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0xc;
        if (*(ushort *)(param_1 + 0xc) <= uVar1) {
          return;
        }
      }
      if ((*(char *)(iVar2 + 4) == '\x05') && (DAT_01539034 != '\0')) {
        FUN_00777ae0(0x22c,((int)GIMG(0x1539034)),'\0');
      }
    }
  }
  return;
}

// FUN_007611f0 @ 0x007611f0 (SporeApp(V2).c:517912)
void FUN_007611f0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// rw_IResourceAllocator_DoFreeDisposable @ 0x00761240 (SporeApp(V2).c:517937) [frame, vcall_this]
void rw_IResourceAllocator_DoFreeDisposable(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(undefined4 *)(param_1 + 4);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  local_10 = 0;
  (**(code **)(*(int *)this + 8))((void *)(this), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00761280 @ 0x00761280 (SporeApp(V2).c:517957)
int * FUN_00761280(int *param_1, int param_2)
{
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = (param_2 * 3 + 6) * 4;
  param_1[1] = 4;
  return param_1;
}

// FUN_007612c0 @ 0x007612c0 (SporeApp(V2).c:517968)
int * FUN_007612c0(int *param_1, int param_2)
{
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = param_2 * 4 + 0x24;
  param_1[1] = 4;
  return param_1;
}

// FUN_00761300 @ 0x00761300 (SporeApp(V2).c:517979)
undefined4 * FUN_00761300(undefined4 *param_1)
{
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = 0x40;
  param_1[1] = 0x10;
  return param_1;
}

// FUN_00761340 @ 0x00761340 (SporeApp(V2).c:517990)
undefined4 * FUN_00761340(undefined4 *param_1)
{
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = 0xa0;
  param_1[1] = 0x10;
  return param_1;
}

// FUN_00761380 @ 0x00761380 (SporeApp(V2).c:518001) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00761380(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  undefined4 uVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00761340(&local_2c);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  uVar1 = rw_graphics_Camera_Initialize(&local_3c);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return uVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761420 @ 0x00761420 (SporeApp(V2).c:518034) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761420(uint param_1_, uint param_2_, int param_3_, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_01212c68();
  undefined *puVar1;
  int *piVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((*(uint *)(puVar1 + 0xc) & 0x40000000) == 0) {
    param_4 = param_4 & 0xfffffdff;
  }
  rw_graphics_Raster_GetResourceDescriptor(&local_2c);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar2 = FUN_011efeb0(&local_3c,param_1,param_2,param_3,param_4,param_5);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar2;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761500 @ 0x00761500 (SporeApp(V2).c:518072) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 FUN_00761500(int param_1, uint param_2, uint param_3, uint *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01212bb8();
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint **ppuVar4;
  uint *puVar5;
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(uint, [8], 0x64)
#define local_44 GHIDRA_FARR(uint *, [4], 0x44)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(uint, [8], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212bb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_collision_TriangleKDTreeProcedural_GetResourceDescriptor((int *)local_64,param_1,param_2,param_3);
  local_4 = 0;
  local_74 = FUN_00928a30(DAT_016c8b44,local_64[0],local_64[1],0,0);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  uVar1 = m012046f0(&local_74,param_1,param_2,param_3,param_4,&DAT_015d0a7c,0x50);
  if (param_5 != (undefined4 *)0x0) {
    local_44[2] = local_74;
    local_44[3] = (uint *)local_70;
    local_34 = local_6c;
    local_44[0] = (uint *)0x80003;
    local_44[1] = (uint *)uVar1;
    local_30 = local_68;
    puVar3 = local_64;
    puVar5 = local_2c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    ppuVar4 = local_44;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      param_5 = param_5 + 1;
    }
    _eh_vector_destructor_iterator_(local_2c,8,4,sys_gui);
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_64,8,4,sys_gui);
  ExceptionList = local_c;
  return uVar1;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_44
#undef local_34
#undef local_30
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761650 @ 0x00761650 (SporeApp(V2).c:518135) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761650(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int *piVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00761280((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = rw_graphics_VertexDescriptor_Initialize(&local_3c,param_1,0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007616f0 @ 0x007616f0 (SporeApp(V2).c:518168) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
uint * FUN_007616f0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  uint *puVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  rw_graphics_BuildState_GetResourceDescriptor((int *)&local_2c,param_1,param_2);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar1 = FUN_011f9eb0(&local_3c,param_1,param_2);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return puVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007617a0 @ 0x007617a0 (SporeApp(V2).c:518201) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 * FUN_007617a0(uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  undefined4 *puVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011eec00((int *)&local_2c,param_1,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar1 = FUN_011eef30((int *)&local_3c,param_1,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return puVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00761840 @ 0x00761840 (SporeApp(V2).c:518234) [code_label, frame, regvars]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_00761840(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int *piVar1;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007612c0((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = rw_graphics_Mesh_Initialize(&local_3c,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return piVar1;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007618e0 @ 0x007618e0 (SporeApp(V2).c:518269) [ramvar]
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f965c
#undef _DAT_016f9660
#undef _DAT_016f9664
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016fa04c
#undef _DAT_016fa050
#undef _DAT_016fa054
#undef _DAT_016fa084
#undef _DAT_016fa088
#undef _DAT_016fa08c
#undef _DAT_016fa0bc
#undef _DAT_016fa0c0
#undef _DAT_016fa0c4
#undef _DAT_016fa0f4
#undef _DAT_016fa0f8
#undef _DAT_016fa0fc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
#define _DAT_016f965c (*(undefined4 *)GIMG(0x16f965c))
#define _DAT_016f9660 (*(undefined4 *)GIMG(0x16f9660))
#define _DAT_016f9664 (*(undefined4 *)GIMG(0x16f9664))
#define _DAT_016f9fdc (*(undefined4 *)GIMG(0x16f9fdc))
#define _DAT_016f9fe0 (*(undefined4 *)GIMG(0x16f9fe0))
#define _DAT_016fa04c (*(undefined4 *)GIMG(0x16fa04c))
#define _DAT_016fa050 (*(undefined4 *)GIMG(0x16fa050))
#define _DAT_016fa054 (*(undefined4 *)GIMG(0x16fa054))
#define _DAT_016fa084 (*(undefined4 *)GIMG(0x16fa084))
#define _DAT_016fa088 (*(undefined4 *)GIMG(0x16fa088))
#define _DAT_016fa08c (*(undefined4 *)GIMG(0x16fa08c))
#define _DAT_016fa0bc (*(undefined4 *)GIMG(0x16fa0bc))
#define _DAT_016fa0c0 (*(undefined4 *)GIMG(0x16fa0c0))
#define _DAT_016fa0c4 (*(undefined4 *)GIMG(0x16fa0c4))
#define _DAT_016fa0f4 (*(undefined4 *)GIMG(0x16fa0f4))
#define _DAT_016fa0f8 (*(undefined4 *)GIMG(0x16fa0f8))
#define _DAT_016fa0fc (*(undefined4 *)GIMG(0x16fa0fc))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_007618e0(void)
{
  DAT_016fa38c = DAT_016fa38c | 0x10080;
  DAT_016f9218 = 1;
  DAT_016f923c = 2;
  FUN_011f1340(0x10002);
  DAT_016f9530 = DAT_016f9530 | 0x70;
  DAT_016f9534 = DAT_016f9534 | 0x70;
  DAT_016fa38c = DAT_016fa38c | 0x63100;
  DAT_016f9538 = DAT_016f9538 | 0x70;
  DAT_016f953c = DAT_016f953c | 0x70;
  DAT_016fa3a8 = DAT_016fa3a8 | 0x3f;
  DAT_016f922c = 5;
  DAT_016f9230 = 6;
  _DAT_016f921c = 0;
  DAT_016f9244 = 8;
  _DAT_016f9240 = 0;
  DAT_016f9650 = 0;
  _DAT_016f9fe0 = 2;
  _DAT_016f9fdc = 2;
  DAT_016f9fe4 = 2;
  DAT_016f9654 = 0;
  DAT_016fa018 = 2;
  DAT_016fa014 = 2;
  DAT_016fa01c = 2;
  DAT_016f9658 = 0;
  _DAT_016fa050 = 2;
  _DAT_016fa04c = 2;
  _DAT_016fa054 = 2;
  _DAT_016f965c = 0;
  _DAT_016fa088 = 2;
  _DAT_016fa084 = 2;
  _DAT_016fa08c = 2;
  _DAT_016f9660 = 0;
  _DAT_016fa0c0 = 2;
  _DAT_016fa0bc = 2;
  DAT_016f9540 = DAT_016f9540 | 0x70;
  _DAT_016fa0c4 = 2;
  _DAT_016f9664 = 0;
  _DAT_016fa0f8 = 2;
  _DAT_016fa0f4 = 2;
  DAT_016f9544 = DAT_016f9544 | 0x70;
  _DAT_016fa0fc = 2;
  DAT_016f9528 = DAT_016f9528 | 0x11;
  DAT_016f96a8 = 0x3f800000;
  DAT_016f96a0 = 4;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = 0x3f800000;
  uRam016fa4f4 = 0;
  uRam016fa4f8 = 0;
  uRam016fa4fc = 0;
  _DAT_016fa500 = 0;
  uRam016fa504 = 0x3f800000;
  uRam016fa508 = 0;
  uRam016fa50c = 0;
  _DAT_016fa510 = 0;
  uRam016fa514 = 0;
  uRam016fa518 = 0x3f800000;
  uRam016fa51c = 0;
  _DAT_016fa520 = 0;
  uRam016fa524 = 0;
  uRam016fa528 = 0;
  uRam016fa52c = 0;
  DAT_016f96ac = 0x3f800000;
  DAT_016f96b0 = 0x3f800000;
  DAT_016f96b4 = 0x3f800000;
  return;
}
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f965c
#undef _DAT_016f9660
#undef _DAT_016f9664
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016fa04c
#undef _DAT_016fa050
#undef _DAT_016fa054
#undef _DAT_016fa084
#undef _DAT_016fa088
#undef _DAT_016fa08c
#undef _DAT_016fa0bc
#undef _DAT_016fa0c0
#undef _DAT_016fa0c4
#undef _DAT_016fa0f4
#undef _DAT_016fa0f8
#undef _DAT_016fa0fc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_00761b40 @ 0x00761b40 (SporeApp(V2).c:518341)
int * FUN_00761b40(void)
{
  uint uVar1;
  int *this;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  this = FUN_00761420(0x100,0x100,'\x01',8,0x15);
  if (this == (int *)0x0) {
    return (int *)0x0;
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"Graphics",0);
  iVar6 = 0;
  uVar5 = 0;
  puVar7 = puVar2;
  do {
    iVar3 = 0;
    uVar8 = uVar5;
    do {
      if (((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < 8) ||
         (uVar1 = iVar3 + -0x100 + iVar6, uVar4 = (int)uVar1 >> 0x1f,
         (int)((uVar1 ^ uVar4) - uVar4) < 8)) {
        puVar7[iVar3] = 0xffff0000;
      }
      else {
        puVar7[iVar3] = 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      uVar8 = uVar8 + 1;
    } while (iVar3 < 0x100);
    uVar5 = uVar5 - 1;
    puVar7 = puVar7 + 0x100;
    iVar6 = iVar6 + 1;
  } while (-0x100 < (int)uVar5);
  FUN_011f0270(this,puVar2,0);
  FUN_00f47380((int)puVar2);
  return this;
}
