/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0047e6c0 @ 0x0047e6c0 (SporeApp(V2).c:60201)
undefined4 FUN_0047e6c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_0047e6e0 @ 0x0047e6e0 (SporeApp(V2).c:60209) [frame, vcall_this]
float10 FUN_0047e6e0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  float *pfVar2;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 1.0;
  local_c = *(int *)(param_1 + 0xc);
  if (local_c != 0) {
    switch(param_2) {
    case 0: ;
      local_28 = *(int **)(param_1 + 0xc);
      if (((local_28 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x50fc1d4,&local_2c), cVar1 != '\0')) &&
         (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_2c);
        local_8 = *pfVar2;
      }
      break;
    case 1: ;
      local_8 = 0.0;
      break;
    case 2: ;
      local_1c = *(int **)(param_1 + 0xc);
      if (((local_1c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x50fc1d2,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3: ;
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x50fc1d0,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0047e830 @ 0x0047e830 (SporeApp(V2).c:60263) [frame, vcall_this]
float10 FUN_0047e830(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  float *pfVar2;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 1.0;
  local_c = *(int *)(param_1 + 0xc);
  if (local_c != 0) {
    switch(param_2) {
    case 0: ;
      local_28 = *(int **)(param_1 + 0xc);
      if (((local_28 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x50fc1d5,&local_2c), cVar1 != '\0')) &&
         (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_2c);
        local_8 = *pfVar2;
      }
      break;
    case 1: ;
      local_8 = 0.0;
      break;
    case 2: ;
      local_1c = *(int **)(param_1 + 0xc);
      if (((local_1c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x50fc1d3,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3: ;
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x50fc1d1,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0047e980 @ 0x0047e980 (SporeApp(V2).c:60317) [frame]
undefined4 * FUN_0047e980(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = DAT_015d443c;
  local_c = DAT_015d4440;
  local_8 = DAT_015d4444;
  if (*(int *)((int)this + 0xc) != 0) {
    switch(param_2) {
    case 0: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18b,&local_10,param_2,this);
      break;
    case 1: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc187,&local_10,param_2,this);
      break;
    case 2: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc189,&local_10,param_2,this);
      break;
    case 3: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc187,&local_10,param_2,this);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0047eaa0 @ 0x0047eaa0 (SporeApp(V2).c:60350) [frame]
undefined4 * FUN_0047eaa0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = DAT_015d443c;
  local_c = DAT_015d4440;
  local_8 = DAT_015d4444;
  if (*(int *)((int)this + 0xc) != 0) {
    switch(param_2) {
    case 0: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18c,&local_10,param_2,this);
      break;
    case 1: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc188,&local_10,param_2,this);
      break;
    case 2: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18a,&local_10,param_2,this);
      break;
    case 3: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc188,&local_10,param_2,this);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0047ebc0 @ 0x0047ebc0 (SporeApp(V2).c:60383)
float10 FUN_0047ebc0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x4c);
}

// FUN_0047ebe0 @ 0x0047ebe0 (SporeApp(V2).c:60391)
undefined4 * FUN_0047ebe0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// FUN_0047ec20 @ 0x0047ec20 (SporeApp(V2).c:60402)
undefined4 FUN_0047ec20(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c);
}

// FUN_0047ec40 @ 0x0047ec40 (SporeApp(V2).c:60412) [frame, vcall_this]
void FUN_0047ec40(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0xe8);
  char param_2 = (char)param_2_;
  int iVar1;
  uint uVar2;
  float10 fVar3;
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((param_1 != *(int *)((int)this + 0x1c)) && (*(int *)((int)this + 0x1c) == 1)) {
    if (*(int *)((int)this + 0x14) != 0) {
      FUN_00437f70(*(void **)((int)this + 0x14),'\x01');
    }
    if (*(int *)((int)this + 0x18) != 0) {
      FUN_00437f70(*(void **)((int)this + 0x18),'\x01');
    }
  }
  local_c = (int *)0x0;
  if (param_2 != '\0') {
    local_c = (int *)FUN_00401060();
  }
  if (param_1 == 1) {
    local_e4 = *(undefined4 *)((int)this + 0x24);
  }
  else {
    local_e4 = *(undefined4 *)((int)this + 0x20);
  }
  local_8 = local_e4;
  if (*(int *)((int)this + 0x14) != 0) {
    fVar3 = (float10)(**(code **)(*(int *)this + 0x38))((void *)(this));
    local_20 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)this + 0x38))((void *)(this));
    local_1c = (float)fVar3;
    if (local_20 != local_1c) {
      if (param_2 == '\0') {
        *(float *)(*(int *)((int)this + 0x14) + 0x58) = local_1c;
      }
      else {
        iVar1 = *(int *)((int)this + 0x14);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
      }
    }
    (**(code **)(*(int *)this + 0x40))((void *)(this));
    (**(code **)(*(int *)this + 0x40))((void *)(this));
    uVar2 = FUN_0041dd30(local_2c,&local_18);
    if ((uVar2 & 0xff) != 0) {
      if (param_2 == '\0') {
        iVar1 = *(int *)((int)this + 0x14);
        *(float *)(iVar1 + 0x4c) = local_18;
        *(undefined4 *)(iVar1 + 0x50) = local_14;
        *(undefined4 *)(iVar1 + 0x54) = local_10;
      }
      else {
        iVar1 = *(int *)((int)this + 0x14);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
        iVar1 = *(int *)((int)this + 0x14);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
        iVar1 = *(int *)((int)this + 0x14);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
      }
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    fVar3 = (float10)(**(code **)(*(int *)this + 0x3c))((void *)(this));
    local_40 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)this + 0x3c))((void *)(this));
    local_3c = (float)fVar3;
    if (local_40 != local_3c) {
      if (param_2 == '\0') {
        *(float *)(*(int *)((int)this + 0x18) + 0x58) = local_3c;
      }
      else {
        iVar1 = *(int *)((int)this + 0x18);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
      }
    }
    (**(code **)(*(int *)this + 0x44))((void *)(this));
    (**(code **)(*(int *)this + 0x44))((void *)(this));
    uVar2 = FUN_0041dd30(local_4c,&local_38);
    if ((uVar2 & 0xff) != 0) {
      if (param_2 == '\0') {
        iVar1 = *(int *)((int)this + 0x18);
        *(float *)(iVar1 + 0x4c) = local_38;
        *(undefined4 *)(iVar1 + 0x50) = local_34;
        *(undefined4 *)(iVar1 + 0x54) = local_30;
      }
      else {
        iVar1 = *(int *)((int)this + 0x18);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
        iVar1 = *(int *)((int)this + 0x18);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
        iVar1 = *(int *)((int)this + 0x18);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        (**(code **)(*local_c + 0x18))((void *)(local_c));
      }
    }
  }
  *(int *)((int)this + 0x1c) = param_1;
  return;
}
#undef local_e4
#undef local_4c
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
#undef local_c
#undef local_8

// FUN_0047f290 @ 0x0047f290 (SporeApp(V2).c:60555)
uint FUN_0047f290(uint param_1)
{
  uint uVar1;
  undefined1 local_38;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = param_1 & 0xffffff00;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = (uint)((*(uint *)(*(int *)(param_1 + 0x14) + 4) & 1) != 0);
  }
  else {
    if (((*(uint *)(*(int *)(param_1 + 0x14) + 4) & 1) == 0) &&
       ((*(uint *)(*(int *)(param_1 + 0x18) + 4) & 1) == 0)) {
      local_38 = 0;
    }
    else {
      local_38 = 1;
    }
    uVar1 = (uint)local_38;
  }
  return uVar1;
}

// SP_cSPEditorHandle_AnimateOn @ 0x0047f3b0 (SporeApp(V2).c:60582) [vcall_this]
void SP_cSPEditorHandle_AnimateOn(int *param_1)
{
  (**(code **)(*param_1 + 0x30))((void *)(param_1), 1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), 3,1);
  return;
}

// FUN_0047f3e0 @ 0x0047f3e0 (SporeApp(V2).c:60592)
void FUN_0047f3e0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = *(int *)((int)this + 0x14);
    *(float *)(iVar1 + 0x18) = param_1 * *(float *)((int)this + 0x4c);
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(iVar1 + 0x18) = param_1 * *(float *)((int)this + 0x4c);
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// FUN_0047f4b0 @ 0x0047f4b0 (SporeApp(V2).c:60612)
undefined4 * FUN_0047f4b0(undefined4 *param_1)
{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef1c0;
  param_1[1] = &PTR_LAB_013ef1ac;
  return param_1;
}

// FUN_0047f4e0 @ 0x0047f4e0 (SporeApp(V2).c:60623)
undefined4 FUN_0047f4e0(void)
{
  return 0x50e8e23;
}

// FUN_0047f4f0 @ 0x0047f4f0 (SporeApp(V2).c:60631)
undefined4 * FUN_0047f4f0(void *this, uint param_1)
{
  FUN_0047f520(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0047f520 @ 0x0047f520 (SporeApp(V2).c:60643)
void FUN_0047f520(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef1c0;
  param_1[1] = &PTR_LAB_013ef1ac;
  FUN_0047e2c0((int)param_1);
  FUN_0047d870(param_1);
  return;
}

// FUN_0047f550 @ 0x0047f550 (SporeApp(V2).c:60655)
void * FUN_0047f550(void *this, int param_1)
{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50e8e23)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_0047f5a0 @ 0x0047f5a0 (SporeApp(V2).c:60666) [frame, vcall_this]
void FUN_0047f5a0(int *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  (**(code **)(*param_1 + 0x24))((void *)(param_1), &local_34);
  FUN_0041cb40(local_28,(undefined4 *)(param_1[4] + 0x60));
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    *(undefined4 *)(iVar1 + 0xc) = local_34;
    *(undefined4 *)(iVar1 + 0x10) = local_30;
    *(undefined4 *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    puVar3 = local_28;
    puVar4 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  if (param_1[6] != 0) {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0xc) = local_34;
    *(undefined4 *)(iVar1 + 0x10) = local_30;
    *(undefined4 *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    puVar3 = local_28;
    puVar4 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_0047f720 @ 0x0047f720 (SporeApp(V2).c:60725) [vcall_this]
void FUN_0047f720(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0047db30(this,param_1,'\x01',0,0);
  if (*(int *)((int)this + 0x10) != 0) {
    if (*(int *)((int)this + 0x14) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x14);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x900c6cdd,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x22fff11,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x900c6cdd,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar4 % 0x20) | *puVar1;
      }
    }
  }
  return;
}

// FUN_0047f960 @ 0x0047f960 (SporeApp(V2).c:60766)
undefined4 * FUN_0047f960(void *this, undefined4 *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = DAT_015d4aa8;
    param_1[1] = DAT_015d4aac;
    param_1[2] = DAT_015d4ab0;
  }
  else {
    iVar1 = *(int *)((int)this + 0x10);
    *param_1 = *(undefined4 *)(iVar1 + 0x48);
    param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x50);
  }
  return param_1;
}

// FUN_0047f9e0 @ 0x0047f9e0 (SporeApp(V2).c:60787)
undefined4 * FUN_0047f9e0(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0x90);
  param_1[1] = *(undefined4 *)(iVar1 + 0x94);
  param_1[2] = *(undefined4 *)(iVar1 + 0x98);
  return param_1;
}

// FUN_0047fa30 @ 0x0047fa30 (SporeApp(V2).c:60801)
undefined4 * FUN_0047fa30(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef270;
  param_1[1] = &PTR_LAB_013ef25c;
  FUN_00409930((undefined2 *)(param_1 + 0x15));
  param_1[0x2b] = 0x95f07f3d;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  piVar1 = param_1 + 0x47;
  *piVar1 = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x48] = *piVar1;
  param_1[0x49] = *piVar1 + 1;
  param_1[0x4b] = DAT_015d4fd8;
  param_1[0x4c] = DAT_015d4fdc;
  param_1[0x4d] = DAT_015d4fe0;
  param_1[0x4e] = DAT_015d4fd8;
  param_1[0x4f] = DAT_015d4fdc;
  param_1[0x50] = DAT_015d4fe0;
  param_1[0x51] = DAT_015d4fd8;
  param_1[0x52] = DAT_015d4fdc;
  param_1[0x53] = DAT_015d4fe0;
  param_1[0x61] = 0x3f000000;
  FUN_004e8f70(param_1 + 0x62);
  *(undefined1 *)((int)param_1 + 0x1d5) = 0;
  return param_1;
}

// FUN_0047fbd0 @ 0x0047fbd0 (SporeApp(V2).c:60838)
undefined4 FUN_0047fbd0(void)
{
  return 0x50a993c;
}

// FUN_0047fbe0 @ 0x0047fbe0 (SporeApp(V2).c:60846)
undefined4 * FUN_0047fbe0(void *this, uint param_1)
{
  FUN_0047fc10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0047fc10 @ 0x0047fc10 (SporeApp(V2).c:60858) [ci_lift, vcall_unknown_this]
void FUN_0047fc10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013ef270;
  param_1[1] = &PTR_LAB_013ef25c;
  FUN_0047fcb0((int)param_1);
  if (param_1[99] != 0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if (1 < (int)(param_1[0x49] - param_1[0x47])) {
    iVar1 = param_1[0x47];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  FUN_0047d870(param_1);
  return;
}

// FUN_0047fcb0 @ 0x0047fcb0 (SporeApp(V2).c:60881)
void FUN_0047fcb0(int param_1)
{
  FUN_0047e2c0(param_1);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  FUN_004ae250();
  return;
}

// FUN_0047fce0 @ 0x0047fce0 (SporeApp(V2).c:60892)
void * FUN_0047fce0(void *this, int param_1)
{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a993c)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_0047fd30 @ 0x0047fd30 (SporeApp(V2).c:60903) [frame]
void FUN_0047fd30(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x40);
  char param_2 = (char)param_2_;
#define local_3c GHIDRA_FARR(undefined1, [56], 0x3c)
  
  FUN_0047fda0((void *)((int)this + 0x50),param_1);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_004362a0(*(void **)((int)this + 0x10),local_3c);
    FUN_0044d4f0(local_3c,(float *)((int)this + 0x90));
    FUN_0044d4f0(local_3c,(float *)((int)this + 0x9c));
  }
  FUN_0047fe20(this,param_2);
  return;
}
#undef local_3c

// FUN_0047fda0 @ 0x0047fda0 (SporeApp(V2).c:60920)
undefined4 * FUN_0047fda0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_00537dc0((void *)((int)this + 4),(ushort *)(param_1 + 1));
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  return this;
}

// FUN_0047fe20 @ 0x0047fe20 (SporeApp(V2).c:60938) [frame, vcall_this]
void FUN_0047fe20(void *this, int param_1_)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(undefined1, [36], 0x64)
#define local_40 GHIDRA_FARR(float, [9], 0x40)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 == '\0') {
    if ((*(float *)((int)this + 0xa8) < 0.0) || (1.0 < *(float *)((int)this + 0xa8))) {
      FUN_004809a0(this,0);
    }
    else {
      FUN_004809a0(this,*(undefined4 *)((int)this + 0xa8));
    }
  }
  pfVar1 = FUN_0041db10(local_1c,(float *)((int)this + 0x9c),(float *)((int)this + 0x90));
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = FUN_0041ded0(local_64,*(int *)(*(int *)((int)this + 0x10) + 0x10) + 0x1c);
  pfVar3 = local_40;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = FUN_0047ff90(local_70,local_40,&local_10);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = FUN_00436ce0(local_7c,&local_10);
  *(float *)((int)this + 300) = *pfVar1;
  *(float *)((int)this + 0x130) = pfVar1[1];
  *(float *)((int)this + 0x134) = pfVar1[2];
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  return;
}
#undef local_7c
#undef local_70
#undef local_64
#undef local_40
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0047ff90 @ 0x0047ff90 (SporeApp(V2).c:60986)
float * FUN_0047ff90(float *param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = FUN_00455cc0(param_3,param_2);
  fVar2 = FUN_00455cc0(param_3,param_2 + 3);
  fVar3 = FUN_00455cc0(param_3,param_2 + 6);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = (float)fVar3;
  return param_1;
}

// FUN_00480030 @ 0x00480030 (SporeApp(V2).c:61008) [vcall_this]
void FUN_00480030(void *this, int *param_1, int param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0047fda0((void *)((int)this + 0x50),param_3);
  FUN_0047db30(this,param_2,param_4,0,0);
  if (*(int *)((int)this + 0x14) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1ba53ea,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    iVar2 = *(int *)((int)this + 0x18);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1ba53eb,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
    iVar2 = *(int *)((int)this + 0x18);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x22fff11,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  *(undefined1 *)((int)this + 0x1d4) = 0;
  FUN_0047fd30(this,param_3,'\0');
  return;
}

// FUN_00480280 @ 0x00480280 (SporeApp(V2).c:61046)
undefined4 * FUN_00480280(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00401070();
  if (*(int *)((int)this + 0x8c) == 0x503283aa) {
    *param_1 = *(undefined4 *)(iVar1 + 0x78);
    param_1[1] = *(undefined4 *)(iVar1 + 0x7c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x80);
  }
  else if (*(int *)((int)this + 0x8c) == -0x1df1dfce) {
    *param_1 = *(undefined4 *)(iVar1 + 0x84);
    param_1[1] = *(undefined4 *)(iVar1 + 0x88);
    param_1[2] = *(undefined4 *)(iVar1 + 0x8c);
  }
  else {
    *param_1 = *(undefined4 *)(iVar1 + 0x6c);
    param_1[1] = *(undefined4 *)(iVar1 + 0x70);
    param_1[2] = *(undefined4 *)(iVar1 + 0x74);
  }
  return param_1;
}

// FUN_00480320 @ 0x00480320 (SporeApp(V2).c:61074) [frame, vcall_this]
void FUN_00480320(int *param_1)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(undefined4, [9], 0x58)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_68 = (int *)FUN_00401060();
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pfVar2 = FUN_0041db10(local_74,local_10,local_1c);
  local_64 = *pfVar2;
  local_60 = pfVar2[1];
  local_5c = pfVar2[2];
  FUN_004822d0(param_1,local_58);
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  local_78 = 0.1;
  pfVar2 = FUN_0041dca0(local_84,&local_64,&local_78);
  pfVar2 = FUN_0041db10(local_90,local_1c,pfVar2);
  local_34 = *pfVar2;
  local_30 = pfVar2[1];
  local_2c = pfVar2[2];
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    *(float *)(iVar1 + 0xc) = *pfVar2;
    *(float *)(iVar1 + 0x10) = local_30;
    *(float *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    puVar4 = local_58;
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    (**(code **)(*param_1 + 0x38))((void *)(param_1));
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
  }
  if (param_1[6] != 0) {
    iVar1 = param_1[6];
    *(float *)(iVar1 + 0xc) = local_34;
    *(float *)(iVar1 + 0x10) = local_30;
    *(float *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    puVar4 = local_58;
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
    (**(code **)(*param_1 + 0x3c))((void *)(param_1));
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))((void *)(local_68));
  }
  return;
}
#undef local_90
#undef local_84
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_10

// FUN_004809a0 @ 0x004809a0 (SporeApp(V2).c:61195)
void FUN_004809a0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x180) = param_1;
  return;
}

// FUN_004809c0 @ 0x004809c0 (SporeApp(V2).c:61206) [frame]
void FUN_004809c0(void *this, double param_1_)
{
  GHIDRA_FRAME(0xf0);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(ushort, [2], 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(undefined4, [9], 0x64)
#define local_40 GHIDRA_FARR(undefined1, [24], 0x40)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_0044ae00(*(void **)((int)this + 0x10),local_40,1,'\0','\0');
  FUN_00409930(local_78);
  puVar3 = &DAT_015d4ea8;
  puVar4 = local_64;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_68 = 0x3f800000;
  local_74 = DAT_015d4fd8;
  local_70 = DAT_015d4fdc;
  local_6c = DAT_015d4fe0;
  local_78[0] = 0;
  local_78[1] = 0;
  FUN_00409dd0(local_40,local_78);
  FUN_00409b90(local_40,local_1c);
  pfVar1 = FUN_0041db10(local_9c,local_1c,(float *)((int)this + 0xb8));
  local_90 = *pfVar1;
  local_8c = pfVar1[1];
  local_88 = pfVar1[2];
  FUN_00436ce0(&local_28,&local_90);
  if (ABS(*(float *)((int)this + 0xc4) * local_28 + *(float *)((int)this + 200) * local_24 +
          *(float *)((int)this + 0xcc) * local_20) <= 0.999) {
    pfVar1 = FUN_0041dca0(local_cc,&local_28,&param_1);
    FUN_004098a0(local_10,pfVar1);
  }
  else {
    FUN_004098a0(&local_84,&local_28);
    pfVar1 = FUN_00436ce0(local_a8,&local_84);
    local_84 = *pfVar1;
    local_80 = pfVar1[1];
    local_7c = pfVar1[2];
    fVar5 = FUN_00455cc0((float *)((int)this + 0xc4),&local_84);
    if (0.999 < ABS((float)fVar5)) {
      local_84 = local_28;
      local_7c = local_20;
      local_80 = param_1 * 5.0 + local_24;
      pfVar1 = FUN_00436ce0(local_b4,&local_84);
      local_84 = *pfVar1;
      local_80 = pfVar1[1];
      local_7c = pfVar1[2];
    }
    pfVar1 = FUN_0041dca0(local_c0,&local_84,&param_1);
    FUN_004098a0(local_10,pfVar1);
  }
  pfVar1 = FUN_0041dc10(local_e4,(float *)((int)this + 0xc4),local_10);
  FUN_004098a0(local_d8,pfVar1);
  pfVar1 = FUN_00436ce0(local_f0,local_d8);
  *(float *)((int)this + 0xc4) = *pfVar1;
  *(float *)((int)this + 200) = pfVar1[1];
  *(float *)((int)this + 0xcc) = pfVar1[2];
  return;
}
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_40
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10

// FUN_00480cf0 @ 0x00480cf0 (SporeApp(V2).c:61298) [frame]
void FUN_00480cf0(void *param_1)
{
  GHIDRA_FRAME(0x80);
  float *pfVar1;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(undefined2, [28], 0x3c)
  
  FUN_00436380(*(void **)((int)param_1 + 0x10),local_3c);
  pfVar1 = FUN_0041db10(local_54,(float *)((int)param_1 + 0x90),(float *)((int)param_1 + 0x9c));
  local_48 = *pfVar1;
  local_44 = pfVar1[1];
  local_40 = pfVar1[2];
  pfVar1 = FUN_00436ce0(local_60,&local_48);
  *(float *)((int)param_1 + 0xc4) = *pfVar1;
  *(float *)((int)param_1 + 200) = pfVar1[1];
  *(float *)((int)param_1 + 0xcc) = pfVar1[2];
  local_64 = 5.0;
  pfVar1 = FUN_0041de40(local_70,&local_64,(float *)((int)param_1 + 0xc4));
  pfVar1 = FUN_0041db10(local_7c,(float *)((int)param_1 + 0x9c),pfVar1);
  *(float *)((int)param_1 + 0xb8) = *pfVar1;
  *(float *)((int)param_1 + 0xbc) = pfVar1[1];
  *(float *)((int)param_1 + 0xc0) = pfVar1[2];
  *(undefined4 *)((int)param_1 + 0xe8) = *(undefined4 *)((int)param_1 + 0x90);
  *(undefined4 *)((int)param_1 + 0xec) = *(undefined4 *)((int)param_1 + 0x94);
  *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0x98);
  *(undefined4 *)((int)param_1 + 0x10c) = *(undefined4 *)((int)param_1 + 0x9c);
  *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0xa0);
  *(undefined4 *)((int)param_1 + 0x114) = *(undefined4 *)((int)param_1 + 0xa4);
  FUN_004809c0(param_1,0.01);
  *(undefined1 *)((int)param_1 + 0x118) = 1;
  return;
}
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c

// FUN_00480e90 @ 0x00480e90 (SporeApp(V2).c:61342) [ci_lift, dup_call_resolved, frame, vcall_this, vcall_unknown_this]
uint FUN_00480e90_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x4b0);
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  undefined2 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
#define local_4ac GHIDRA_FVAR(int, 0x4ac)
#define local_448 GHIDRA_FARR(float, [3], 0x448)
#define local_43c GHIDRA_FARR(float, [3], 0x43c)
#define local_430 GHIDRA_FARR(float, [3], 0x430)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FARR(float, [3], 0x418)
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FVAR(float, 0x408)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define local_400 GHIDRA_FARR(undefined1, [36], 0x400)
#define local_3dc GHIDRA_FARR(float, [9], 0x3dc)
#define local_3b8 GHIDRA_FARR(float, [3], 0x3b8)
#define local_3ac GHIDRA_FARR(float, [3], 0x3ac)
#define local_3a0 GHIDRA_FVAR(float, 0x3a0)
#define local_39c GHIDRA_FVAR(float, 0x39c)
#define local_398 GHIDRA_FVAR(float, 0x398)
#define local_394 GHIDRA_FARR(undefined1, [36], 0x394)
#define local_370 GHIDRA_FARR(float, [9], 0x370)
#define local_34c GHIDRA_FARR(float, [3], 0x34c)
#define local_340 GHIDRA_FARR(float, [3], 0x340)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FVAR(float, 0x330)
#define local_32c GHIDRA_FVAR(float, 0x32c)
#define local_328 GHIDRA_FARR(undefined1, [36], 0x328)
#define local_304 GHIDRA_FARR(float, [9], 0x304)
#define local_2e0 GHIDRA_FARR(float, [3], 0x2e0)
#define local_2d4 GHIDRA_FARR(float, [3], 0x2d4)
#define local_2c8 GHIDRA_FARR(float, [3], 0x2c8)
#define local_2bc GHIDRA_FARR(float, [3], 0x2bc)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FARR(undefined1, [36], 0x2a4)
#define local_280 GHIDRA_FARR(float, [9], 0x280)
#define local_25c GHIDRA_FARR(float, [3], 0x25c)
#define local_250 GHIDRA_FARR(float, [3], 0x250)
#define local_244 GHIDRA_FARR(float, [3], 0x244)
#define local_238 GHIDRA_FARR(float, [3], 0x238)
#define local_22c GHIDRA_FARR(float, [3], 0x22c)
#define local_220 GHIDRA_FARR(float, [3], 0x220)
#define local_214 GHIDRA_FARR(float, [3], 0x214)
#define local_208 GHIDRA_FARR(float, [3], 0x208)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FARR(float, [7], 0x1f0)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1bc GHIDRA_FARR(undefined2, [32], 0x1bc)
#define local_17c GHIDRA_FARR(int *, [2], 0x17c)
#define local_174 GHIDRA_FARR(float, [4], 0x174)
#define local_161 GHIDRA_FVAR(undefined1, 0x161)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [9], 0x120)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FARR(undefined4, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FARR(undefined1, [12], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(int, [3], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define local_90 GHIDRA_FARR(undefined1, [24], 0x90)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FARR(ushort, [29], 0x58)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_0040ce80(local_58,(undefined2 *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8));
  iVar10 = *(int *)(*(int *)((int)this + 0x10) + 0x10);
  puVar11 = &DAT_015d4ea8;
  puVar12 = (undefined4 *)(iVar10 + 0x1c);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  *(undefined4 *)(iVar10 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar10 + 0xc) = DAT_015d4fd8;
  *(undefined4 *)(iVar10 + 0x10) = DAT_015d4fdc;
  *(undefined4 *)(iVar10 + 0x14) = DAT_015d4fe0;
  *(undefined2 *)(iVar10 + 8) = 0;
  *(undefined2 *)(iVar10 + 10) = 0;
  FUN_00480cf0(this);
  local_c = 0xffffffff;
  local_1d = 0;
  uVar2 = FUN_00481f00((uint *)((int)this + 0xc4));
  if (((uVar2 & 0xff) != 0) ||
     (*(float *)((int)this + 0xc4) * *(float *)((int)this + 0xc4) +
      *(float *)((int)this + 200) * *(float *)((int)this + 200) +
      *(float *)((int)this + 0xcc) * *(float *)((int)this + 0xcc) < 0.9)) {
    param_1 = '\0';
  }
  local_5c = *(int **)(*(int *)((int)this + 0x10) + 0x18);
  local_10 = *(int *)(*(int *)((int)this + 0x10) + 0x10);
  if (param_1 != '\0') {
    local_a4[0] = 0;
    local_a4[1] = 0;
    local_a4[2] = 0;
    ByteFixedBuf_Identity(local_98);
    local_17c[0] = *(int **)((int)this + 0x10);
    if (local_17c[0] != (int *)0x0) {
      (**(code **)(*local_17c[0] + 4))();
    }
    FUN_004541f0(local_a4,(int *)local_17c);
    if (local_17c[0] != (int *)0x0) {
      (**(code **)(*local_17c[0] + 8))();
    }
    FUN_0044ae00(*(void **)((int)this + 0x10),local_90,0,'\0','\0');
    local_78 = 4;
    local_6c = 0.05;
    local_70 = 0;
    for (local_74 = 0; (local_70 == 0 && (local_74 < DAT_0150c4d0)); local_74 = local_74 + 1) {
      local_70 = FUN_004a4840(local_a4);
      if (local_70 == 0) {
        FUN_004809c0(this,local_6c);
      }
      local_6c = local_6c * 2.0;
    }
    if (((local_70 == 0) || (local_10 == 0)) || (local_5c == (int *)0x0)) {
      piVar9 = (int *)((int)this + 0x18c);
      if (*piVar9 != 0) {
        piVar1 = (int *)*piVar9;
        *piVar9 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    else {
      piVar9 = (int *)((int)this + 0x18c);
      if (*piVar9 != 0) {
        piVar1 = (int *)*piVar9;
        *piVar9 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*local_5c + 0x114))((void *)(local_5c));
    }
    FUN_00453eb0(local_a4);
  }
  local_8 = *(int **)((int)this + 0x18c);
  if (local_8 == (int *)0x0) {
    puVar7 = FUN_00537dc0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),local_58);
    uVar2 = (uint)puVar7 & 0xffffff00;
  }
  else {
    *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 0x10);
    local_4ac = 3;
    do {
      local_4ac = local_4ac + -1;
    } while (-1 < local_4ac);
    (**(code **)(*local_8 + 0xc))((void *)(local_8));
    pfVar4 = local_144;
    puVar3 = FUN_004363d0(*(void **)((int)this + 0x10),local_1bc);
    FUN_0049ef80(puVar3,(int)pfVar4);
    local_cc = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10);
    FUN_00499f10(local_f0);
    if (param_1 != '\0') {
      local_1d4 = local_e4;
      local_1d0 = local_e0;
      local_1cc = local_dc;
      fVar13 = FUN_00455cc0(local_144,&local_1d4);
      FUN_0044e410(local_174,local_1d4,local_1d0,local_1cc,(float)-fVar13);
      local_161 = FUN_0044e640((float *)((int)this + 0xb8),(float *)((int)this + 0xc4),local_174,
                               &local_148);
      FUN_00499b40(&local_154);
      pfVar4 = FUN_0041dca0(local_1f0,local_12c,&local_14c);
      pfVar5 = FUN_0041dca0(local_1fc,local_138,&local_150);
      pfVar6 = FUN_0041dca0(local_208,local_144,&local_154);
      pfVar5 = FUN_0041dc10(local_214,pfVar6,pfVar5);
      pfVar4 = FUN_0041dc10(local_220,pfVar5,pfVar4);
      local_160 = *pfVar4;
      local_15c = pfVar4[1];
      local_158 = pfVar4[2];
      *(float *)((int)this + 0x19c) = local_154;
      *(float *)((int)this + 0x1a0) = local_150;
      *(float *)((int)this + 0x1a4) = local_14c;
    }
    pfVar4 = FUN_0041dca0(local_22c,local_12c,(float *)((int)this + 0x1a4));
    pfVar5 = FUN_0041dca0(local_238,local_138,(float *)((int)this + 0x1a0));
    pfVar6 = FUN_0041dca0(local_244,local_144,(float *)((int)this + 0x19c));
    pfVar5 = FUN_0041dc10(local_250,pfVar6,pfVar5);
    pfVar4 = FUN_0041dc10(local_25c,pfVar5,pfVar4);
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_0041cb40(local_120,local_f0);
    local_c8 = local_1c;
    local_c4 = local_18;
    local_c0 = local_14;
    local_fc = *(undefined4 *)((int)this + 0x174);
    local_f8 = *(undefined4 *)((int)this + 0x178);
    local_f4 = *(undefined4 *)((int)this + 0x17c);
    *(undefined4 *)((int)this + 0x100) = local_fc;
    *(undefined4 *)((int)this + 0x104) = local_f8;
    *(undefined4 *)((int)this + 0x108) = local_f4;
    pfVar4 = FUN_0041ded0(local_2a4,(int)local_120);
    pfVar5 = local_280;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    pfVar4 = FUN_0041db10(local_2bc,(float *)((int)this + 0xe8),&local_c8);
    local_2b0 = *pfVar4;
    local_2ac = pfVar4[1];
    local_2a8 = pfVar4[2];
    pfVar4 = _Unchecked_idl0_T(local_2c8,&local_2b0,local_280);
    *(float *)((int)this + 0x15c) = *pfVar4;
    *(float *)((int)this + 0x160) = pfVar4[1];
    *(float *)((int)this + 0x164) = pfVar4[2];
    if ((*(int *)((int)this + 0xac) == 0x11f10cfa) || (*(int *)((int)this + 0xac) == -0x6191a9e4)) {
      pfVar4 = FUN_0041db10(local_2d4,(float *)((int)this + 0xe8),&local_c8);
      *(float *)((int)this + 0x144) = *pfVar4;
      *(float *)((int)this + 0x148) = pfVar4[1];
      *(float *)((int)this + 0x14c) = pfVar4[2];
      pfVar4 = FUN_0041db10(local_2e0,(float *)((int)this + 0x100),&local_c8);
      *(float *)((int)this + 0xf4) = *pfVar4;
      *(float *)((int)this + 0xf8) = pfVar4[1];
      *(float *)((int)this + 0xfc) = pfVar4[2];
    }
    else {
      pfVar4 = FUN_0041ded0(local_328,(int)local_120);
      pfVar5 = local_304;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar4 = FUN_0041db10(local_340,(float *)((int)this + 0xe8),&local_c8);
      local_334 = *pfVar4;
      local_330 = pfVar4[1];
      local_32c = pfVar4[2];
      pfVar4 = _Unchecked_idl0_T(local_34c,&local_334,local_304);
      *(float *)((int)this + 0x144) = *pfVar4;
      *(float *)((int)this + 0x148) = pfVar4[1];
      *(float *)((int)this + 0x14c) = pfVar4[2];
      pfVar4 = FUN_0041ded0(local_394,(int)local_120);
      pfVar5 = local_370;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar4 = FUN_0041db10(local_3ac,(float *)((int)this + 0x100),&local_c8);
      local_3a0 = *pfVar4;
      local_39c = pfVar4[1];
      local_398 = pfVar4[2];
      pfVar4 = _Unchecked_idl0_T(local_3b8,&local_3a0,local_370);
      *(float *)((int)this + 0xf4) = *pfVar4;
      *(float *)((int)this + 0xf8) = pfVar4[1];
      *(float *)((int)this + 0xfc) = pfVar4[2];
    }
    pfVar4 = FUN_0041ded0(local_400,(int)local_120);
    FUN_00402ab0(local_3dc);
    pfVar5 = local_3dc;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    pfVar4 = FUN_0041db10(local_418,(float *)((int)this + 0x10c),(float *)((int)this + 0xe8));
    local_40c = *pfVar4;
    local_408 = pfVar4[1];
    local_404 = pfVar4[2];
    pfVar4 = _Unchecked_idl0_T(local_424,&local_40c,local_3dc);
    local_b0 = *pfVar4;
    local_ac = pfVar4[1];
    local_a8 = pfVar4[2];
    pfVar4 = FUN_00436ce0(local_430,&local_b0);
    *(float *)((int)this + 0x150) = *pfVar4;
    *(float *)((int)this + 0x154) = pfVar4[1];
    *(float *)((int)this + 0x158) = pfVar4[2];
    *(float *)((int)this + 0x138) = local_c8;
    *(float *)((int)this + 0x13c) = local_c4;
    *(float *)((int)this + 0x140) = local_c0;
    pfVar4 = &local_c8;
    pfVar5 = _Unchecked_idl0_T(local_43c,(float *)((int)this + 0xf4),local_120);
    pfVar4 = FUN_0041dc10(local_448,pfVar5,pfVar4);
    FUN_004098a0(local_bc,pfVar4);
    puVar7 = FUN_00537dc0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),local_58);
    uVar2 = CONCAT31((int3)((uint)puVar7 >> 8),1);
  }
  return uVar2;
}
#undef local_4ac
#undef local_448
#undef local_43c
#undef local_430
#undef local_424
#undef local_418
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3dc
#undef local_3b8
#undef local_3ac
#undef local_3a0
#undef local_39c
#undef local_398
#undef local_394
#undef local_370
#undef local_34c
#undef local_340
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_304
#undef local_2e0
#undef local_2d4
#undef local_2c8
#undef local_2bc
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_280
#undef local_25c
#undef local_250
#undef local_244
#undef local_238
#undef local_22c
#undef local_220
#undef local_214
#undef local_208
#undef local_1fc
#undef local_1f0
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1bc
#undef local_17c
#undef local_174
#undef local_161
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_98
#undef local_90
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_5c
#undef local_58
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00481f00 @ 0x00481f00 (SporeApp(V2).c:61672)
undefined4 FUN_00481f00(uint *param_1)
{
  undefined3 uVar1;
  undefined1 local_14;
  
  uVar1 = 0;
  if ((*param_1 & 0x7fffffff) < 0x7f800001) {
    uVar1 = 0;
    if ((param_1[1] & 0x7fffffff) < 0x7f800001) {
      uVar1 = 0x7f8000;
      if ((param_1[2] & 0x7fffffff) < 0x7f800001) {
        local_14 = 0;
        goto LAB_00481f8c;
      }
    }
  }
  local_14 = 1;
LAB_00481f8c: ;
  return CONCAT31(uVar1,local_14);
}

// FUN_00481fa0 @ 0x00481fa0 (SporeApp(V2).c:61696) [ci_lift, frame]
float * FUN_00481fa0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00413cc0(&local_10,(float *)((int)this + 0x90),(float *)((int)this + 0x9c));
  FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00482040 @ 0x00482040 (SporeApp(V2).c:61713) [dup_call_resolved, frame]
float * FUN_00482040(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_0041db10(local_28,(float *)((int)this + 0x9c),(float *)((int)this + 0x90));
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  FUN_00436ce0(&local_10,&local_1c);
  if (param_2 != '\0') {
    pfVar1 = _Unchecked_idl0_T(local_34,&local_10,
                               (float *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 0x1c));
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00482130 @ 0x00482130 (SporeApp(V2).c:61746) [frame]
float * FUN_00482130(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x9c);
    param_1[1] = *(float *)((int)this + 0xa0);
    param_1[2] = *(float *)((int)this + 0xa4);
  }
  else {
    local_10 = *(float *)((int)this + 0x9c);
    local_c = *(float *)((int)this + 0xa0);
    local_8 = *(float *)((int)this + 0xa4);
    FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00482200 @ 0x00482200 (SporeApp(V2).c:61772) [frame]
float * FUN_00482200(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x90);
    param_1[1] = *(float *)((int)this + 0x94);
    param_1[2] = *(float *)((int)this + 0x98);
  }
  else {
    local_10 = *(float *)((int)this + 0x90);
    local_c = *(float *)((int)this + 0x94);
    local_8 = *(float *)((int)this + 0x98);
    FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_004822d0 @ 0x004822d0 (SporeApp(V2).c:61798) [dup_call_resolved, frame]
void * FUN_004822d0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  pfVar1 = FUN_0041db10(local_40,(float *)((int)this + 0x9c),(float *)((int)this + 0x90));
  local_34 = *pfVar1;
  local_30 = pfVar1[1];
  local_2c = pfVar1[2];
  pfVar1 = _Unchecked_idl0_T(local_58,&local_34,
                             (float *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 0x1c));
  local_4c = *pfVar1;
  local_48 = pfVar1[1];
  local_44 = pfVar1[2];
  FUN_004a89e0(local_28,(uint *)&local_4c,(undefined4 *)&DAT_015d4e28);
  FUN_0041cb40(param_1,local_28);
  return param_1;
}
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_004823b0 @ 0x004823b0 (SporeApp(V2).c:61828) [frame, vcall_this]
void FUN_004823b0(int *param_1)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_6c GHIDRA_FARR(undefined1, [12], 0x6c)
#define local_60 GHIDRA_FARR(undefined1, [56], 0x60)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  if (*(char *)((int)param_1 + 0x1d5) == '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1), local_6c,param_1[0x60]);
    param_1[0x5a] = *piVar2;
    param_1[0x5b] = piVar2[1];
    param_1[0x5c] = piVar2[2];
    FUN_0040ce80(local_60,(undefined2 *)(*(int *)(param_1[4] + 0x10) + 8));
    FUN_0040efa0((int)local_60);
    param_1[0x5d] = param_1[0x5a];
    param_1[0x5e] = param_1[0x5b];
    param_1[0x5f] = param_1[0x5c];
    FUN_0044d4f0(local_60,(float *)(param_1 + 0x5d));
    FUN_004822d0(param_1,local_28);
    if (param_1[5] != 0) {
      iVar1 = param_1[5];
      *(int *)(iVar1 + 0xc) = param_1[0x5a];
      *(int *)(iVar1 + 0x10) = param_1[0x5b];
      *(int *)(iVar1 + 0x14) = param_1[0x5c];
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[5];
      puVar4 = local_28;
      puVar5 = (undefined4 *)(iVar1 + 0x1c);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
    if (param_1[6] != 0) {
      iVar1 = param_1[6];
      *(int *)(iVar1 + 0xc) = param_1[0x5a];
      *(int *)(iVar1 + 0x10) = param_1[0x5b];
      *(int *)(iVar1 + 0x14) = param_1[0x5c];
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[6];
      puVar4 = local_28;
      puVar5 = (undefined4 *)(iVar1 + 0x1c);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
  }
  return;
}
#undef local_6c
#undef local_60
#undef local_28

// FUN_00482670 @ 0x00482670 (SporeApp(V2).c:61894) [ci_lift, dup_call_resolved, frame, vcall_this]
void FUN_00482670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x248);
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define local_248 GHIDRA_FARR(float, [3], 0x248)
#define local_23c GHIDRA_FARR(float, [3], 0x23c)
#define local_230 GHIDRA_FARR(float, [3], 0x230)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FARR(float, [3], 0x220)
#define local_214 GHIDRA_FARR(float, [3], 0x214)
#define local_208 GHIDRA_FARR(float, [3], 0x208)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FARR(float, [3], 0x1e4)
#define local_1d8 GHIDRA_FARR(float, [3], 0x1d8)
#define local_1cc GHIDRA_FARR(float, [3], 0x1cc)
#define local_1c0 GHIDRA_FARR(float, [3], 0x1c0)
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FARR(float, [3], 0x1a8)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [3], 0x184)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FARR(float, [3], 0x16c)
#define local_160 GHIDRA_FARR(float, [3], 0x160)
#define local_154 GHIDRA_FARR(float, [3], 0x154)
#define local_148 GHIDRA_FARR(undefined1, [36], 0x148)
#define local_124 GHIDRA_FARR(undefined1, [36], 0x124)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(float, [9], 0xc4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FARR(undefined4, [9], 0x94)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [56], 0x40)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((((param_1[4] != 0) && (param_1[0x2b] != -0x3cd4ecfe)) &&
      (local_8 = *(int *)(param_1[4] + 0x18), local_8 != 0)) &&
     ((*(int *)(param_1[4] + 0x10) != 0 && (param_1[99] != 0)))) {
    FUN_004e95e0(param_1 + 0x62,&local_70,local_94);
    FUN_0040ce80(local_40,(undefined2 *)(*(int *)(param_1[4] + 0x10) + 8));
    FUN_0040efa0((int)local_40);
    pfVar1 = FUN_0041ded0(local_124,*(int *)(param_1[4] + 0x10) + 0x1c);
    pfVar1 = _Unchecked_idl0_T_dup2(local_148,(int)local_94,pfVar1);
    pfVar2 = local_c4;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar2 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar2 = pfVar2 + 1;
    }
    local_58 = local_70;
    local_54 = local_6c;
    local_50 = local_68;
    FUN_0044d4f0(local_40,&local_58);
    pfVar1 = FUN_0041db10(local_154,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_e0 = *pfVar1;
    local_dc = pfVar1[1];
    local_d8 = pfVar1[2];
    fVar4 = FUN_0040ae50();
    local_e4 = (float)fVar4;
    pfVar1 = _Unchecked_idl0_T(local_160,(float *)(param_1 + 0x57),local_c4);
    local_d4 = *pfVar1;
    local_d0 = pfVar1[1];
    local_cc = pfVar1[2];
    pfVar1 = _Unchecked_idl0_T(local_16c,(float *)(param_1 + 0x3d),local_c4);
    local_a0 = *pfVar1;
    local_9c = pfVar1[1];
    local_98 = pfVar1[2];
    pfVar1 = FUN_0041db10(local_184,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_178 = *pfVar1;
    local_174 = pfVar1[1];
    local_170 = pfVar1[2];
    FUN_00436ce0(&local_64,&local_178);
    if ((param_1[0x2b] == 0x11f10cfa) || (param_1[0x2b] == -0x6191a9e4)) {
      pfVar1 = FUN_0041db10(local_190,&local_58,(float *)(param_1 + 0x4e));
      local_f0 = *pfVar1;
      local_ec = pfVar1[1];
      local_e8 = pfVar1[2];
      local_fc = param_1[0x3a];
      local_f8 = param_1[0x3b];
      local_f4 = param_1[0x3c];
      if (param_1[0x2b] == -0x6191a9e4) {
        iVar3 = param_1[0x2c];
        if (iVar3 == 0x1d369ee) {
          local_e8 = 0.0;
        }
        else if (iVar3 == 0x67489dc) {
          local_f0 = 0.0;
        }
        else if (iVar3 == 0x3bc16bcd) {
          local_ec = 0.0;
        }
        pfVar1 = FUN_0041dc10(local_19c,(float *)(param_1 + 0x40),&local_f0);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
      }
      else {
        local_100 = (float)param_1[0x4b] * local_f0 + (float)param_1[0x4c] * local_ec +
                    (float)param_1[0x4d] * local_e8;
        pfVar1 = FUN_0041dca0(local_1a8,(float *)(param_1 + 0x4b),&local_100);
        local_d4 = *pfVar1;
        local_d0 = pfVar1[1];
        local_cc = pfVar1[2];
        pfVar1 = FUN_0041dc10(local_1b4,(float *)(param_1 + 0x40),&local_d4);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
      }
    }
    else {
      pfVar1 = FUN_0041dc10(local_1c0,&local_58,&local_a0);
      local_4c = *pfVar1;
      local_48 = pfVar1[1];
      local_44 = pfVar1[2];
    }
    if (param_1[0x2b] == -0x9b80efe) {
      pfVar1 = _Unchecked_idl0_T(local_1cc,(float *)(param_1 + 0x54),local_c4);
      local_64 = *pfVar1;
      local_60 = pfVar1[1];
      local_5c = pfVar1[2];
      pfVar1 = &local_e4;
      pfVar2 = _Unchecked_idl0_T(local_1d8,(float *)(param_1 + 0x54),local_c4);
      pfVar1 = FUN_0041dca0(local_1e4,pfVar2,pfVar1);
      local_e0 = *pfVar1;
      local_dc = pfVar1[1];
      local_d8 = pfVar1[2];
    }
    pfVar1 = FUN_0041db10(local_1fc,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_1f0 = *pfVar1;
    local_1ec = pfVar1[1];
    local_1e8 = pfVar1[2];
    fVar4 = FUN_0040ae50();
    local_c8 = (float)fVar4;
    pfVar1 = &local_c8;
    pfVar2 = FUN_0041dca0(local_208,&local_64,(float *)(param_1 + 0x60));
    pfVar1 = FUN_0041dca0(local_214,pfVar2,pfVar1);
    pfVar1 = FUN_0041db10(local_220,&local_4c,pfVar1);
    param_1[0x24] = (int)*pfVar1;
    param_1[0x25] = (int)pfVar1[1];
    param_1[0x26] = (int)pfVar1[2];
    local_224 = 1.0 - (float)param_1[0x60];
    pfVar1 = &local_c8;
    pfVar2 = FUN_0041dca0(local_230,&local_64,&local_224);
    pfVar1 = FUN_0041dca0(local_23c,pfVar2,pfVar1);
    pfVar1 = FUN_0041dc10(local_248,&local_4c,pfVar1);
    param_1[0x27] = (int)*pfVar1;
    param_1[0x28] = (int)pfVar1[1];
    param_1[0x29] = (int)pfVar1[2];
    (**(code **)(*param_1 + 0x14))((void *)(param_1));
  }
  return;
}
#undef local_248
#undef local_23c
#undef local_230
#undef local_224
#undef local_220
#undef local_214
#undef local_208
#undef local_1fc
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d8
#undef local_1cc
#undef local_1c0
#undef local_1b4
#undef local_1a8
#undef local_19c
#undef local_190
#undef local_184
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_160
#undef local_154
#undef local_148
#undef local_124
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_8

// FUN_00482f90 @ 0x00482f90 (SporeApp(V2).c:62084)
#undef DAT_015d5508
#define DAT_015d5508 (*(float *)GIMG(0x15d5508))
undefined4 * FUN_00482f90(undefined4 *param_1)
{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef320;
  param_1[1] = &PTR_LAB_013ef30c;
  param_1[0x14] = DAT_015d5508;
  param_1[0x15] = DAT_015d550c;
  param_1[0x16] = DAT_015d5510;
  *(undefined1 *)(param_1 + 0x17) = 0;
  return param_1;
}
#undef DAT_015d5508
#define DAT_015d5508 (*(undefined4 *)GIMG(0x15d5508))

// FUN_00483000 @ 0x00483000 (SporeApp(V2).c:62099)
undefined4 FUN_00483000(void)
{
  return 0x50a510e;
}

// FUN_00483010 @ 0x00483010 (SporeApp(V2).c:62107)
undefined4 * FUN_00483010(void *this, uint param_1)
{
  FUN_00483040(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00483040 @ 0x00483040 (SporeApp(V2).c:62119)
void FUN_00483040(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef320;
  param_1[1] = &PTR_LAB_013ef30c;
  FUN_00483d10((int)param_1);
  FUN_0047d870(param_1);
  return;
}

// FUN_00483070 @ 0x00483070 (SporeApp(V2).c:62131)
void * FUN_00483070(void *this, int param_1)
{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a510e)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_004830c0 @ 0x004830c0 (SporeApp(V2).c:62142) [frame, vcall_this]
void FUN_004830c0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x24))((void *)(param_1), local_10);
    *(undefined4 *)(iVar1 + 0xc) = *puVar2;
    *(undefined4 *)(iVar1 + 0x10) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x14) = puVar2[2];
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}
#undef local_10

// FUN_00483140 @ 0x00483140 (SporeApp(V2).c:62163) [ci_lift, frame]
#undef DAT_015d5508
#define DAT_015d5508 (*(float *)GIMG(0x15d5508))
void FUN_00483140_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined1, [24], 0x6c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(short, 0x4a)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0044ae00(*(void **)(param_1 + 0x10),local_6c,2,'\0','\0');
    FUN_00409930(&local_4c);
    puVar4 = &DAT_015d53d8;
    puVar5 = local_38;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_48 = DAT_015d5508;
    local_44 = DAT_015d550c;
    local_40 = DAT_015d5510;
    local_4c = local_4c | 6;
    local_3c = 0x3f800000;
    local_4a = local_4a + 3;
    FUN_00409dd0(local_6c,&local_4c);
    fVar6 = FUN_0040ae50();
    local_8 = (float)fVar6;
    pfVar1 = FUN_00453880(local_90,(float *)(param_1 + 0x50),&local_8);
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_70 = pfVar1[2];
    local_50 = 100.0;
    local_84 = DAT_015d5508;
    local_80 = DAT_015d550c;
    local_7c = DAT_015d5510;
    pfVar1 = FUN_0041dca0(local_9c,&local_78,&local_50);
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    uVar2 = SP_LineIntersectsBox(&local_14,&local_84,(int)local_6c,&local_54);
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else {
      *(float *)(param_1 + 0x60) = local_8 - (1.0 - local_54) * local_50;
    }
  }
  return;
}
#undef local_9c
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d5508
#define DAT_015d5508 (*(undefined4 *)GIMG(0x15d5508))

// FUN_00483350 @ 0x00483350 (SporeApp(V2).c:62241) [vcall_this]
void FUN_00483350(void *this, int *param_1, int param_2, int param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0047db30(this,param_2,param_6,0,0);
  *(int *)((int)this + 0x50) = param_3;
  *(int *)((int)this + 0x54) = param_4;
  *(int *)((int)this + 0x58) = param_5;
  FUN_00483140((int)this);
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined1 *)((int)this + 0x5d) = 0;
  if (param_6 == '\0') {
    *(undefined1 *)((int)this + 0x5c) = 0;
  }
  else if (*(int *)((int)this + 0x14) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x31390733,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  if (*(char *)((int)this + 0x5c) == '\0') {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return;
}

// FUN_00483490 @ 0x00483490 (SporeApp(V2).c:62275)
undefined4 * FUN_00483490(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0x9c);
  param_1[1] = *(undefined4 *)(iVar1 + 0xa0);
  param_1[2] = *(undefined4 *)(iVar1 + 0xa4);
  return param_1;
}

// FUN_004834d0 @ 0x004834d0 (SporeApp(V2).c:62289) [ci_lift, dup_call_resolved, frame]
#undef DAT_015d5508
#define DAT_015d5508 (*(float *)GIMG(0x15d5508))
undefined4 * FUN_004834d0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xd8);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define local_d4 GHIDRA_FARR(float, [3], 0xd4)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [24], 0x7c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(ushort, 0x58)
#define local_56 GHIDRA_FVAR(short, 0x56)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [9], 0x44)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((*(int *)((int)this + 0x14) == 0) || (*(int *)((int)this + 0x10) == 0)) {
    *param_1 = DAT_015d5508;
    param_1[1] = DAT_015d550c;
    param_1[2] = DAT_015d5510;
  }
  else {
    FUN_0044ae00(*(void **)((int)this + 0x10),local_7c,2,'\0','\0');
    FUN_00409930(&local_58);
    puVar5 = &DAT_015d53d8;
    puVar6 = local_44;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_54 = DAT_015d5508;
    local_50 = DAT_015d550c;
    local_4c = DAT_015d5510;
    local_58 = local_58 | 6;
    local_48 = 0x3f800000;
    local_56 = local_56 + 3;
    FUN_00409dd0(local_7c,&local_58);
    fVar7 = FUN_0040ae50();
    local_98 = (float)fVar7;
    pfVar1 = FUN_00453880(local_a4,(float *)((int)this + 0x50),&local_98);
    local_88 = *pfVar1;
    local_84 = pfVar1[1];
    local_80 = pfVar1[2];
    FUN_004098a0(local_94,&DAT_015d5508);
    local_60 = 100.0;
    pfVar1 = FUN_0041dca0(local_b0,&local_88,&local_60);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_5c = local_98;
    uVar2 = SP_LineIntersectsBox(&local_20,local_94,(int)local_7c,&local_64);
    if ((uVar2 & 0xff) != 0) {
      local_5c = (1.0 - local_64) * local_60;
    }
    local_14 = (local_5c + *(float *)((int)this + 0x60)) *
               *(float *)(*(int *)((int)this + 0x10) + 0x1d8);
    pfVar4 = (float *)(*(int *)((int)this + 0x10) + 0x60);
    iVar3 = *(int *)((int)this + 0x10);
    pfVar1 = FUN_0041dca0(local_bc,&local_88,&local_14);
    pfVar1 = _Unchecked_idl0_T(local_c8,pfVar1,pfVar4);
    pfVar1 = FUN_0041dc10(local_d4,(float *)(iVar3 + 0x48),pfVar1);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    FUN_004098a0(param_1,&local_10);
  }
  return param_1;
}
#undef local_d4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_98
#undef local_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_56
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d5508
#define DAT_015d5508 (*(undefined4 *)GIMG(0x15d5508))

// FUN_004837f0 @ 0x004837f0 (SporeApp(V2).c:62386) [dup_call_resolved, frame, vcall_this]
void FUN_004837f0(int *param_1)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FARR(float, [3], 0xd4)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(float, [9], 0x88)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(undefined4, [12], 0x3c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1[5] != 0) {
    local_c = (int *)FUN_00401060();
    local_8 = *(int *)(param_1[4] + 0x18);
    if ((local_c != (int *)0x0) && (local_8 != 0)) {
      FUN_0041cb40(local_88,(undefined4 *)(param_1[4] + 0x60));
      local_58 = *(float *)(param_1[4] + 0x1d8);
      iVar1 = param_1[4];
      local_48 = *(float *)(iVar1 + 0x48);
      local_44 = *(undefined4 *)(iVar1 + 0x4c);
      local_40 = *(undefined4 *)(iVar1 + 0x50);
      FUN_00436ce0(local_64,(float *)(param_1 + 0x14));
      pfVar2 = _Unchecked_idl0_T(local_a0,local_64,local_88);
      local_94 = *pfVar2;
      local_90 = pfVar2[1];
      local_8c = pfVar2[2];
      FUN_004a89e0(local_3c,(uint *)&local_94,(undefined4 *)&DAT_015d5358);
      (**(code **)(*param_1 + 0x24))((void *)(param_1));
      local_a4 = 0.4;
      pfVar2 = &local_48;
      pfVar8 = local_88;
      pfVar4 = &local_58;
      pfVar3 = FUN_0041dca0(local_b0,local_64,&local_a4);
      pfVar3 = FUN_0041db10(local_bc,(float *)(param_1 + 0x14),pfVar3);
      pfVar4 = FUN_0041dca0(local_c8,pfVar3,pfVar4);
      pfVar4 = _Unchecked_idl0_T(local_d4,pfVar4,pfVar8);
      pfVar2 = FUN_0041dc10(local_e0,pfVar4,pfVar2);
      local_54 = *pfVar2;
      local_50 = pfVar2[1];
      local_4c = pfVar2[2];
      iVar1 = param_1[5];
      *(float *)(iVar1 + 0xc) = local_54;
      *(float *)(iVar1 + 0x10) = local_50;
      *(float *)(iVar1 + 0x14) = local_4c;
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[5];
      puVar6 = local_3c;
      puVar7 = (undefined4 *)(iVar1 + 0x1c);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[5];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
      iVar1 = param_1[5];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
      iVar1 = param_1[5];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
      (**(code **)(*param_1 + 0x38))((void *)(param_1));
      iVar1 = param_1[5];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
    }
  }
  return;
}
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_c
#undef local_8

// FUN_00483cc0 @ 0x00483cc0 (SporeApp(V2).c:62493)
void FUN_00483cc0(void *this, undefined4 param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = *(int *)((int)this + 0x14);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// FUN_00483d10 @ 0x00483d10 (SporeApp(V2).c:62508)
void FUN_00483d10(int param_1)
{
  FUN_0047e2c0(param_1);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}

// FUN_00483d40 @ 0x00483d40 (SporeApp(V2).c:62518)
undefined4 * FUN_00483d40(undefined4 *param_1)
{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef3d0;
  param_1[1] = &PTR_LAB_013ef3c0;
  param_1[0x14] = 0;
  param_1[0x15] = DAT_015d5888;
  param_1[0x16] = DAT_015d588c;
  param_1[0x17] = DAT_015d5890;
  param_1[0x18] = DAT_015d5954;
  param_1[0x19] = DAT_015d5958;
  param_1[0x1a] = DAT_015d595c;
  param_1[0x1b] = 0x3bc16bcd;
  param_1[0x1c] = 0xe864ba60;
  param_1[0x1e] = 0;
  param_1[0x22] = 0xbf800000;
  param_1[0x23] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  return param_1;
}

// FUN_00483e50 @ 0x00483e50 (SporeApp(V2).c:62543)
undefined4 FUN_00483e50(void)
{
  return 0x50a2ed2;
}

// FUN_00483e60 @ 0x00483e60 (SporeApp(V2).c:62551)
undefined4 * FUN_00483e60(void *this, uint param_1)
{
  FUN_00483e90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00483e90 @ 0x00483e90 (SporeApp(V2).c:62563)
void FUN_00483e90(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef3d0;
  param_1[1] = &PTR_LAB_013ef3c0;
  FUN_004858b0((int)param_1);
  FUN_0047d870(param_1);
  return;
}

// FUN_00483ec0 @ 0x00483ec0 (SporeApp(V2).c:62575)
void * FUN_00483ec0(void *this, int param_1)
{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a2ed2)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_00483f10 @ 0x00483f10 (SporeApp(V2).c:62586) [ci_lift, dup_call_resolved, frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
void FUN_00483f10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x148);
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(uint, [3], 0x12c)
#define local_120 GHIDRA_FARR(uint, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(float, [6], 0xe8)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FARR(undefined4, [9], 0xac)
#define local_88 GHIDRA_FARR(float, [4], 0x88)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(float, [4], 0x4c)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_0041cb40(&local_110,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x60));
    local_60 = *(float *)(*(int *)((int)param_1 + 0x10) + 0x1d8);
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_e8,2,'\0','\0');
    FUN_00409930(&local_c0);
    puVar4 = &DAT_015d5908;
    puVar5 = local_ac;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_bc = DAT_015d5a38;
    local_b8 = DAT_015d5a3c;
    local_b4 = DAT_015d5a40;
    local_c0 = local_c0 | 6;
    local_b0 = local_60;
    local_be = local_be + 3;
    FUN_00409dd0(local_e8,&local_c0);
    FUN_004098a0(&local_5c,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x48));
    FUN_004098a0(local_4c,&DAT_015d5a38);
    FUN_0041cb40(local_88,&local_110);
    local_50 = 0;
    iVar2 = *(int *)((int)param_1 + 0x6c);
    if (iVar2 == 0x1d369ee) {
      local_50 = 2;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_f8;
      local_78 = local_f4;
      local_74 = local_f0;
      pfVar1 = (float *)FUN_00422020(local_12c,(uint *)&local_104);
      local_70 = *pfVar1;
      local_6c = pfVar1[1];
      local_68 = pfVar1[2];
      local_4c[2] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x67489dc) {
      local_50 = 0;
      pfVar1 = (float *)FUN_00422020(local_120,(uint *)&local_104);
      local_88[0] = *pfVar1;
      local_88[1] = pfVar1[1];
      local_88[2] = pfVar1[2];
      local_88[3] = local_110;
      local_78 = local_10c;
      local_74 = local_108;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[0] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x3bc16bcd) {
      local_50 = 1;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_104;
      local_78 = local_100;
      local_74 = local_fc;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[1] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    local_c4 = local_e8[local_50];
    local_114 = local_e8[local_50 + 3];
    local_ec = *(float *)(*(int *)((int)param_1 + 0x14) + 0x74) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_64 = *(float *)(*(int *)((int)param_1 + 0x14) + 0x80) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_4c[3] = (local_ec + local_64) / 2.0;
    iVar2 = *(int *)((int)param_1 + 0x70);
    if (iVar2 == 0x406ccc4a) {
      local_4c[local_50] = (local_114 - local_64) + local_4c[local_50];
    }
    else if (iVar2 == 0x76822486) {
      local_4c[local_50] = ((local_114 + local_c4) / 2.0 - local_4c[3]) + local_4c[local_50];
    }
    else if (iVar2 == -0x179b45a0) {
      local_4c[local_50] = (local_c4 - local_ec) + local_4c[local_50];
    }
    pfVar1 = _Unchecked_idl0_T(local_138,local_4c,&local_110);
    local_d0 = *pfVar1;
    local_cc = pfVar1[1];
    local_c8 = pfVar1[2];
    FUN_0041ddb0(&local_5c,local_e8 + 6);
    FUN_00409930(&local_3c);
    pfVar1 = local_88;
    pfVar6 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_3c = local_3c | 2;
    local_3a = local_3a + 1;
    pfVar1 = FUN_00484e40(param_1,local_144,'\x01');
    FUN_006baba0(&local_3c,pfVar1);
    iVar2 = *(int *)((int)param_1 + 0x14);
    pfVar1 = local_28;
    pfVar6 = (float *)(iVar2 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    iVar2 = *(int *)((int)param_1 + 0x14);
    *(float *)(iVar2 + 0xc) = local_5c;
    *(undefined4 *)(iVar2 + 0x10) = local_58;
    *(undefined4 *)(iVar2 + 0x14) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
  }
  return;
}
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_88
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
#undef local_4c
#undef local_3c
#undef local_3a
#undef local_28
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_004845d0 @ 0x004845d0 (SporeApp(V2).c:62760) [frame]
float * FUN_004845d0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00484f80(this,(uint *)local_14,'\0');
  local_8 = *(float *)((int)this + 0x84);
  pfVar1 = FUN_0041dca0(local_20,local_14,&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_20
#undef local_14
#undef local_8

// FUN_00484640 @ 0x00484640 (SporeApp(V2).c:62779) [frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
float10 FUN_00484640(void *param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [24], 0x70)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(short, 0x4a)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)((int)param_1 + 0x14) == 0) || (*(int *)((int)param_1 + 0x10) == 0)) {
    fVar6 = (float10)0;
  }
  else {
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_70,2,'\0','\0');
    FUN_00409930(&local_4c);
    puVar4 = &DAT_015d5908;
    puVar5 = local_38;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_48 = DAT_015d5a38;
    local_44 = DAT_015d5a3c;
    local_40 = DAT_015d5a40;
    local_4c = local_4c | 6;
    local_3c = 0x3f800000;
    local_4a = local_4a + 3;
    FUN_00409dd0(local_70,&local_4c);
    FUN_00484f80(param_1,(uint *)local_7c,'\0');
    local_88 = DAT_015d5a38;
    local_84 = DAT_015d5a3c;
    local_80 = DAT_015d5a40;
    local_54 = 100.0;
    pfVar1 = FUN_0041dca0(local_94,local_7c,&local_54);
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    local_50 = *(float *)((int)param_1 + 0x84);
    uVar2 = SP_LineIntersectsBox(&local_14,&local_88,(int)local_70,&local_58);
    if ((uVar2 & 0xff) != 0) {
      local_50 = (1.0 - local_58) * local_54;
    }
    fVar6 = (float10)(local_50 + *(float *)((int)param_1 + 0x98));
  }
  return fVar6;
}
#undef local_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_00484820 @ 0x00484820 (SporeApp(V2).c:62849) [frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
void FUN_00484820(void *param_1)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(undefined1, [24], 0x68)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(ushort, 0x48)
#define local_46 GHIDRA_FVAR(short, 0x46)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FARR(undefined4, [9], 0x34)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_68,2,'\0','\0');
    FUN_00409930(&local_48);
    puVar4 = &DAT_015d5908;
    puVar5 = local_34;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_44 = DAT_015d5a38;
    local_40 = DAT_015d5a3c;
    local_3c = DAT_015d5a40;
    local_48 = local_48 | 6;
    local_38 = 0x3f800000;
    local_46 = local_46 + 3;
    FUN_00409dd0(local_68,&local_48);
    FUN_00484f80(param_1,(uint *)local_74,'\0');
    local_4c = 100.0;
    local_80 = DAT_015d5a38;
    local_7c = DAT_015d5a3c;
    local_78 = DAT_015d5a40;
    pfVar1 = FUN_0041dca0(local_8c,local_74,&local_4c);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    uVar2 = SP_LineIntersectsBox(&local_10,&local_80,(int)local_68,&local_50);
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)((int)param_1 + 0x98) = 0;
    }
    else {
      *(float *)((int)param_1 + 0x98) =
           *(float *)((int)param_1 + 0x84) - (1.0 - local_50) * local_4c;
    }
  }
  return;
}
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_50
#undef local_4c
#undef local_48
#undef local_46
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_00484e00 @ 0x00484e00 (SporeApp(V2).c:63020)
undefined4 * FUN_00484e00(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0xa8);
  param_1[1] = *(undefined4 *)(iVar1 + 0xac);
  param_1[2] = *(undefined4 *)(iVar1 + 0xb0);
  return param_1;
}

// FUN_00484e40 @ 0x00484e40 (SporeApp(V2).c:63034) [dup_call_resolved, frame]
float * FUN_00484e40(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if ((*(int *)((int)this + 0x10) == 0) || (param_2 == '\0')) {
    *param_1 = *(float *)((int)this + 0x54);
    param_1[1] = *(float *)((int)this + 0x58);
    param_1[2] = *(float *)((int)this + 0x5c);
  }
  else {
    pfVar1 = _Unchecked_idl0_T(local_10,(float *)((int)this + 0x54),
                               (float *)(*(int *)((int)this + 0x10) + 0x60));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}
#undef local_10

// FUN_00484ee0 @ 0x00484ee0 (SporeApp(V2).c:63057) [dup_call_resolved, frame]
float * FUN_00484ee0(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if ((*(int *)((int)this + 0x10) == 0) || (param_2 == '\0')) {
    *param_1 = *(float *)((int)this + 0x60);
    param_1[1] = *(float *)((int)this + 100);
    param_1[2] = *(float *)((int)this + 0x68);
  }
  else {
    pfVar1 = _Unchecked_idl0_T(local_10,(float *)((int)this + 0x60),
                               (float *)(*(int *)((int)this + 0x10) + 0x60));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}
#undef local_10

// FUN_00484f80 @ 0x00484f80 (SporeApp(V2).c:63080) [ci_lift, frame]
uint * FUN_00484f80_ghidra(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0x58);
  char param_2 = (char)param_2_;
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
#define local_54 GHIDRA_FARR(uint, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_28 GHIDRA_FARR(uint, [9], 0x28)
  
  FUN_00409930(&local_3c);
  if (param_2 == '\0') {
    puVar2 = &DAT_015d5908;
    puVar4 = local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    puVar2 = (uint *)(*(int *)((int)this + 0x10) + 0x60);
    puVar4 = local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  local_3a = local_3a + 1;
  local_3c = local_3c | 2;
  pfVar1 = FUN_00484e40(this,local_48,'\x01');
  FUN_006baba0(&local_3c,pfVar1);
  iVar3 = *(int *)((int)this + 0x6c);
  if (iVar3 == 0x1d369ee) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else if (iVar3 == 0x67489dc) {
    puVar2 = FUN_00422020(local_54,local_28 + 3);
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
  }
  else if (iVar3 == 0x3bc16bcd) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  return param_1;
}
#undef local_54
#undef local_48
#undef local_3c
#undef local_3a
#undef local_28

// FUN_00485110 @ 0x00485110 (SporeApp(V2).c:63143) [float_local]
float10 FUN_00485110(int param_1)
{
  float10 fVar1;
  float local_24;
  float local_8;
  
  if (*(char *)(param_1 + 0x91) == '\0') {
    local_8 = 1.0;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x28) != 0) {
      fVar1 = FUN_004adaa0(*(int *)(*(int *)(param_1 + 0x10) + 0x28));
      if (fVar1 == (float10)0) {
        local_24 = 1.0;
      }
      else {
        fVar1 = FUN_004adaa0(*(int *)(*(int *)(param_1 + 0x10) + 0x28));
        local_24 = (float)(fVar1 * (float10)0.5);
      }
      local_8 = local_24;
    }
    fVar1 = ((float10)0.05 * (float10)local_8 + (float10)*(float *)(param_1 + 0x78)) *
            (float10)*(float *)(*(int *)(param_1 + 0x10) + 0x1d8) *
            (float10)*(float *)(param_1 + 0x84);
  }
  else {
    fVar1 = (float10)*(float *)(param_1 + 0x94) *
            (float10)*(float *)(*(int *)(param_1 + 0x10) + 0x1d8);
  }
  return fVar1;
}

// FUN_00485200 @ 0x00485200 (SporeApp(V2).c:63176) [ci_lift, frame]
void FUN_00485200_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  float10 fVar3;
#define local_44 GHIDRA_FVAR(float *, 0x44)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*param_1 < param_1[3] || *param_1 == param_1[3]) {
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = param_1[3];
    local_c = param_1[4];
    local_8 = param_1[5];
    iVar1 = *(int *)((int)this + 0x6c);
    if (iVar1 == 0x1d369ee) {
      local_14 = 0.0;
      local_8 = 0.0;
    }
    else if (iVar1 == 0x67489dc) {
      local_1c = 0.0;
      local_10 = 0.0;
    }
    else if (iVar1 == 0x3bc16bcd) {
      local_18 = 0.0;
      local_c = 0.0;
    }
    fVar3 = FUN_0040ae50();
    local_20 = (float)fVar3;
    fVar3 = FUN_0040ae50();
    local_24 = (float)fVar3;
    if (local_20 <= local_24) {
      local_44 = &local_24;
    }
    else {
      local_44 = &local_20;
    }
    *(float *)((int)this + 0x78) = *local_44;
  }
  else {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  if ((*(float *)((int)this + 0x78) <= 0.0) || (100.0 < *(float *)((int)this + 0x78))) {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  fVar3 = FUN_00484640(this);
  *(float *)((int)this + 0x94) = (float)fVar3;
  FUN_00485650((int)this);
  uVar2 = FUN_0047f290((uint)this);
  if ((uVar2 & 0xff) == 0) {
    *(undefined4 *)((int)this + 0x88) = 0xbf800000;
  }
  else {
    FUN_00485550((uint)this);
  }
  return;
}
#undef local_44
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00485420 @ 0x00485420 (SporeApp(V2).c:63245) [frame, vcall_this]
float10 FUN_00485420(int param_1)
{
  GHIDRA_FRAME(0x38);
  float10 fVar1;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = 0.85714287;
  local_8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((local_8 == (int *)0x0) || (*(int *)(param_1 + 0x14) == 0)) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
    if (fVar1 == (float10)0) {
      local_34 = 1.0;
    }
    else {
      fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
      local_34 = (float)(fVar1 * (float10)0.5);
    }
    local_18[0] = 0.0;
    local_1c = 0.0;
    (**(code **)(*local_8 + 0x80))
              ((void *)(local_8), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),local_18,&local_1c,0)
    ;
    fVar1 = FUN_00485110(param_1);
    fVar1 = (float10)((local_1c - local_18[0]) * (float)fVar1 * 0.333 * (1.0 / local_34) * local_c +
                     local_18[0]);
  }
  return fVar1;
}
#undef local_34
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_00485550 @ 0x00485550 (SporeApp(V2).c:63283) [vcall_this]
void FUN_00485550(uint param_1)
{
  float fVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) {
    fVar1 = *(float *)(param_1 + 0x8c);
    if (1.5258789e-05 < ABS(fVar1 - *(float *)(param_1 + 0x88))) {
      uVar3 = FUN_0047f290(param_1);
      if ((uVar3 & 0xff) == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
      }
      else {
        *(float *)(param_1 + 0x88) = fVar1;
        (**(code **)(*piVar2 + 0x74))
                  ((void *)(piVar2), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),fVar1,0);
        (**(code **)(*piVar2 + 0x10c))((void *)(piVar2), *(undefined4 *)(param_1 + 0x14),0);
      }
    }
  }
  return;
}

// FUN_00485650 @ 0x00485650 (SporeApp(V2).c:63311)
void FUN_00485650(int param_1)
{
  float10 fVar1;
  
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x18) != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    fVar1 = FUN_00485420(param_1);
    *(float *)(param_1 + 0x8c) = (float)fVar1;
  }
  return;
}

// FUN_00485690 @ 0x00485690 (SporeApp(V2).c:63325)
void FUN_00485690(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  FUN_0047ec40(this,param_1,param_2);
  uVar1 = FUN_0047f290((uint)this);
  if ((uVar1 & 0xff) != 0) {
    FUN_00485550((uint)this);
  }
  return;
}

// FUN_004856d0 @ 0x004856d0 (SporeApp(V2).c:63343) [ci_lift, frame, vcall_this]
void FUN_004856d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  int **ppiVar1;
  float10 fVar2;
#define aiStack_8c GHIDRA_FARR(int, [2], 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_28 = param_1[5];
  if (local_28 != 0) {
    uStack_4c = 0x4856f2;
    local_48 = param_1;
    local_c = (int *)FUN_00401060();
    local_2c = *(int **)(local_48[4] + 0x18);
    if ((local_c != (int *)0x0) && (local_2c != (int *)0x0)) {
      uStack_4c = 0x485723;
      local_8 = local_2c;
      fVar2 = FUN_00485420((int)local_48);
      local_10 = (float)fVar2;
      local_14 = 0;
      local_18 = 0;
      iStack_5c = local_48[5];
      uStack_4c = 0;
      puStack_50 = &local_18;
      puStack_54 = &local_14;
      iStack_58 = local_48[0x1d];
      uStack_60 = 0x48576e;
      local_30 = iStack_5c;
      (**(code **)(*local_8 + 0x80))((void *)(local_8));
      uStack_60 = 0x485776;
      FUN_00485550((uint)local_48);
      uStack_60 = 3;
      fStack_64 = local_10;
      uStack_68 = local_14;
      iStack_6c = local_48[0x1d];
      local_34 = (undefined1 *)&piStack_70;
      piStack_70 = local_8;
      ppiVar1 = &piStack_70;
      if (local_8 != (int *)0x0) {
        iStack_74 = 0x4857b3;
        (**(code **)*local_8)((void *)(local_8));
        ppiVar1 = (int **)local_34;
      }
      local_34 = (undefined1 *)ppiVar1;
      local_3c = (undefined1 *)&iStack_74;
      iStack_74 = local_48[5];
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 0x40) = *(int *)(iStack_74 + 0x40) + 1;
        local_38 = iStack_74;
      }
      uStack_78 = 0x4857ee;
      (**(code **)(*local_c + 0x20))((void *)(local_c));
      uStack_78 = 1;
      iStack_7c = local_48[10];
      uStack_80 = 3;
      fStack_84 = 6.643737e-39;
      fVar2 = (float10)(**(code **)(*local_48 + 0x38))((void *)(local_48));
      fStack_84 = (float)fVar2;
      aiStack_8c[1] = 4;
      local_44 = (undefined1 *)aiStack_8c;
      if (aiStack_8c[0] != 0) {
        *(int *)(aiStack_8c[0] + 0x40) = *(int *)(aiStack_8c[0] + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
    }
  }
  return;
}
#undef aiStack_8c
#undef fStack_84
#undef uStack_80
#undef iStack_7c
#undef uStack_78
#undef iStack_74
#undef piStack_70
#undef iStack_6c
#undef uStack_68
#undef fStack_64
#undef uStack_60
#undef iStack_5c
#undef iStack_58
#undef puStack_54
#undef puStack_50
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00485850 @ 0x00485850 (SporeApp(V2).c:63441)
void FUN_00485850(void *this, undefined4 param_1)
{
  int iVar1;
  
  if ((*(int *)((int)this + 0x14) != 0) && (*(char *)((int)this + 0x90) != '\0')) {
    iVar1 = *(int *)((int)this + 0x14);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// FUN_004858b0 @ 0x004858b0 (SporeApp(V2).c:63456)
void FUN_004858b0(int param_1)
{
  FUN_0047e2c0(param_1);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  return;
}

// FUN_00485900 @ 0x00485900 (SporeApp(V2).c:63468)
undefined4 FUN_00485900(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  }
  return uVar1;
}

// FUN_00485930 @ 0x00485930 (SporeApp(V2).c:63484)
void FUN_00485930(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  return;
}

// FUN_00485960 @ 0x00485960 (SporeApp(V2).c:63495) [frame]
void FUN_00485960(void *this, double param_1_, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  float *pfVar1;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_4 == '\0') {
    pfVar1 = FUN_0041dc10(local_18,(float *)((int)this + 0x28),&param_1);
    *(float *)((int)this + 0x1c) = *pfVar1;
    *(float *)((int)this + 0x20) = pfVar1[1];
    *(float *)((int)this + 0x24) = pfVar1[2];
  }
  else {
    FUN_0041ddb0((float *)((int)this + 0x1c),&param_1);
  }
  local_c = 0;
  local_8 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    FUN_00485960(*(void **)(*(int *)((int)this + 8) + local_c * 4),param_1,param_2,param_3,param_4);
  }
  return;
}
#undef local_18
#undef local_c
#undef local_8

// FUN_00485a60 @ 0x00485a60 (SporeApp(V2).c:63523)
void FUN_00485a60(void *this, double param_1_, undefined4 param_2, undefined4 param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00485960(*(void **)(*(int *)((int)this + 8) + local_c * 4),param_1,param_2,param_3,'\x01');
  }
  return;
}

// FUN_00485af0 @ 0x00485af0 (SporeApp(V2).c:63541)
void FUN_00485af0(void *this, double param_1_, undefined4 param_2, undefined4 param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int local_c;
  
  FUN_0041ddb0((float *)((int)this + 0x28),&param_1);
  local_c = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00485af0(*(void **)(*(int *)((int)this + 8) + local_c * 4),param_1,param_2,param_3);
  }
  return;
}

// FUN_00485b90 @ 0x00485b90 (SporeApp(V2).c:63564) [frame]
int * FUN_00485b90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_18 = *(int *)(*(int *)this + 0x28);
  fVar3 = FUN_004adb00(local_18);
  local_14 = (float)fVar3;
  if (((*(uint *)(*(int *)this + 0xdc8) & 0x800) == 0) &&
     ((*(uint *)(*(int *)this + 0xdc8) & 0x100000) == 0)) {
    iVar1 = *(int *)this;
    local_24 = *(float *)(iVar1 + 0x48);
    local_20 = *(undefined4 *)(iVar1 + 0x4c);
    local_1c = *(undefined4 *)(iVar1 + 0x50);
    FUN_0044ae00(*(void **)this,&local_54,0,'\0','\0');
    local_3c = local_54;
    local_38 = local_50;
    local_34 = local_4c;
    pfVar2 = FUN_0041db10(local_7c,&local_24,&local_3c);
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    local_14 = local_28;
    if ((*(uint *)(*(int *)this + 0xdcc) & 0x1000) != 0) {
      FUN_0044ae00(*(void **)this,local_70,1,'\0','\0');
      local_14 = ABS(fStack_6c) * 0.8;
    }
  }
  else {
    fVar3 = FUN_0043f250(*(void **)this);
    fVar4 = FUN_004adb00(local_18);
    local_14 = (float)(fVar4 + (float10)(float)(fVar3 * (float10)1.2));
  }
  iVar1 = *(int *)((int)this + 0x20);
  *param_1 = *(int *)((int)this + 0x1c);
  param_1[1] = iVar1;
  param_1[2] = (int)local_14;
  return param_1;
}
#undef local_7c
#undef local_70
#undef fStack_6c
#undef local_54
#undef local_50
#undef local_4c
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

// FUN_00485eb0 @ 0x00485eb0 (SporeApp(V2).c:63628) [frame]
float10 FUN_00485eb0(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_c8 GHIDRA_FARR(undefined1, [36], 0xc8)
#define local_a4 GHIDRA_FARR(undefined1, [8], 0xa4)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_8c GHIDRA_FVAR(ushort, 0x8c)
#define local_8a GHIDRA_FVAR(short, 0x8a)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_78 GHIDRA_FARR(undefined4, [9], 0x78)
#define local_54 GHIDRA_FARR(undefined1, [8], 0x54)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  if ((*(uint *)(*param_1 + 0xdcc) & 0x2000) == 0) {
    FUN_0044ae00((void *)*param_1,local_a4,1,'\0','\0');
    FUN_00409930(&local_8c);
    local_88 = param_1[7];
    local_84 = param_1[8];
    local_80 = param_1[9];
    local_8c = local_8c | 4;
    local_8a = local_8a + 1;
    puVar1 = FUN_00488600(param_1,local_c8,0);
    puVar3 = local_78;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8c = local_8c | 2;
    local_8a = local_8a + 1;
    FUN_00409dd0(local_a4,&local_8c);
    fStack_4c = fStack_9c;
  }
  else {
    FUN_0044ae00((void *)*param_1,local_54,1,'\0','\0');
    FUN_00409930(&local_3c);
    local_38 = param_1[7];
    local_34 = param_1[8];
    local_30 = param_1[9];
    puVar1 = (undefined4 *)(*param_1 + 0x60);
    puVar3 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_3c = local_3c | 6;
    local_3a = local_3a + 2;
    FUN_00409dd0(local_54,&local_3c);
  }
  return (float10)fStack_4c;
}
#undef local_c8
#undef local_a4
#undef fStack_9c
#undef local_8c
#undef local_8a
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_54
#undef fStack_4c
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_28

// FUN_004860b0 @ 0x004860b0 (SporeApp(V2).c:63696) [ci_lift, frame]
void FUN_004860b0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x2a8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
#define auStack_2a8 GHIDRA_FARR(undefined1, [4], 0x2a8)
#define uStack_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define auStack_29c GHIDRA_FARR(undefined1, [20], 0x29c)
#define uStack_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_1f8 GHIDRA_FARR(float, [3], 0x1f8)
#define local_1ec GHIDRA_FARR(float, [3], 0x1ec)
#define local_1e0 GHIDRA_FARR(float, [3], 0x1e0)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FARR(float, [3], 0x1d0)
#define local_1c4 GHIDRA_FARR(float, [3], 0x1c4)
#define local_1b8 GHIDRA_FARR(float, [3], 0x1b8)
#define local_1ac GHIDRA_FARR(float, [3], 0x1ac)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [3], 0x184)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int *)this;
  local_8 = *(int *)**(undefined4 **)((int)this + 8);
  local_18 = *(float *)(local_c + 0x48);
  local_14 = *(undefined4 *)(local_c + 0x4c);
  local_10 = *(undefined4 *)(local_c + 0x50);
  local_28 = *(float *)(local_8 + 0x48);
  local_24 = *(undefined4 *)(local_8 + 0x4c);
  local_20 = *(undefined4 *)(local_8 + 0x50);
  fVar3 = FUN_0043eed0(local_c);
  local_4c = (float)fVar3;
  fVar3 = FUN_0043eed0(local_8);
  local_1c = (float)fVar3;
  pfVar1 = FUN_0041db10(local_fc,&local_28,&local_18);
  local_34 = *pfVar1;
  local_30 = pfVar1[1];
  local_2c = pfVar1[2];
  fVar3 = FUN_0040ae50();
  local_38 = (float)(fVar3 + (float10)1e-12);
  pfVar1 = FUN_00453880(local_108,&local_34,&local_38);
  local_44 = *pfVar1;
  local_40 = pfVar1[1];
  local_3c = pfVar1[2];
  local_48 = (int *)(*(int *)this + 0x340);
  local_54 = 0;
  local_50 = *(int *)(*(int *)this + 0x344) - *local_48 >> 2;
  for (; local_54 < local_50; local_54 = local_54 + 1) {
    local_58 = *(void **)(*local_48 + local_54 * 4);
    if (*(int *)((int)local_58 + 0x3ec) == 0) {
      local_7c = *(float *)((int)local_58 + 0x48);
      local_78 = *(float *)((int)local_58 + 0x4c);
      local_74 = *(float *)((int)local_58 + 0x50);
      local_68 = local_7c;
      local_64 = local_78;
      local_60 = local_74;
      pfVar1 = FUN_0041db10(local_120,&local_7c,&local_18);
      local_114 = *pfVar1;
      local_110 = pfVar1[1];
      local_10c = pfVar1[2];
      fVar3 = FUN_0040ae50();
      local_5c = (float)fVar3;
      pfVar1 = FUN_0041db10(local_138,&local_7c,&local_28);
      local_12c = *pfVar1;
      local_128 = pfVar1[1];
      local_124 = pfVar1[2];
      fVar3 = FUN_0040ae50();
      local_70 = (float)fVar3;
      pfVar1 = FUN_0041db10(local_150,&local_7c,&local_18);
      local_144 = *pfVar1;
      local_140 = pfVar1[1];
      local_13c = pfVar1[2];
      local_6c = local_44 * local_144 + local_40 * local_140 + local_3c * local_13c;
      pfVar1 = FUN_0041de40(local_15c,&local_6c,&local_44);
      local_88 = *pfVar1;
      local_84 = pfVar1[1];
      local_80 = pfVar1[2];
      pfVar1 = FUN_00449c20(local_168,&local_88);
      local_8c = local_44 * *pfVar1 + local_40 * pfVar1[1] + local_3c * pfVar1[2];
      if (0.0 <= local_8c) {
        if (local_6c <= local_38) {
          pfVar1 = FUN_0041dc10(local_1c4,&local_88,&local_18);
          pfVar1 = FUN_0041db10(local_1d0,&local_7c,pfVar1);
          FUN_004098a0(local_f0,pfVar1);
          local_d0 = local_6c / local_38;
          local_e0 = local_4c + (local_1c - local_4c) * local_d0;
          local_e4 = param_1 + (param_2 - param_1) * local_d0;
          local_1d4 = local_e4 / local_e0;
          pfVar1 = FUN_0041dca0(local_1e0,local_f0,&local_1d4);
          FUN_004098a0(local_dc,pfVar1);
          pfVar1 = local_dc;
          uStack_288 = 0x486846;
          pfVar2 = FUN_0041dc10(local_1ec,&local_88,&local_18);
          pfVar1 = FUN_0041dc10(local_1f8,pfVar2,pfVar1);
          FUN_004098a0(&local_68,pfVar1);
        }
        else {
          pfVar1 = FUN_0041db10(local_19c,&local_7c,&local_28);
          local_c0 = *pfVar1;
          local_bc = pfVar1[1];
          local_b8 = pfVar1[2];
          local_b0 = local_1c;
          local_b4 = param_2;
          local_1a0 = param_2 / local_1c;
          pfVar1 = FUN_0041dca0(local_1ac,&local_c0,&local_1a0);
          FUN_004098a0(local_cc,pfVar1);
          pfVar1 = FUN_0041dc10(local_1b8,&local_28,local_cc);
          FUN_004098a0(&local_68,pfVar1);
        }
      }
      else {
        pfVar1 = FUN_0041db10(local_174,&local_7c,&local_18);
        local_98 = *pfVar1;
        local_94 = pfVar1[1];
        local_90 = pfVar1[2];
        local_a8 = local_4c;
        local_ac = param_1;
        local_178 = param_1 / local_4c;
        pfVar1 = FUN_0041dca0(local_184,&local_98,&local_178);
        local_a4 = *pfVar1;
        local_a0 = pfVar1[1];
        local_9c = pfVar1[2];
        pfVar1 = FUN_0041dc10(local_190,&local_18,&local_a4);
        local_68 = *pfVar1;
        local_64 = pfVar1[1];
        local_60 = pfVar1[2];
      }
      if ((*(uint *)((int)local_58 + 0xdc8) & 0x8000) != 0) {
        local_68 = 0.0;
      }
      uStack_2a4 = 0x4868e9;
      FUN_00449cc0(auStack_29c,(undefined4 *)((int)local_58 + 0xa8));
      FUN_004098a0(auStack_2a8,&local_68);
      FUN_0049fbd0(local_58);
    }
  }
  return;
}
#undef auStack_2a8
#undef uStack_2a4
#undef auStack_29c
#undef uStack_288
#undef local_1f8
#undef local_1ec
#undef local_1e0
#undef local_1d4
#undef local_1d0
#undef local_1c4
#undef local_1b8
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_184
#undef local_178
#undef local_174
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d0
#undef local_cc
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00486910 @ 0x00486910 (SporeApp(V2).c:63911) [ci_lift, frame]
undefined1 FUN_00486910_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0xe0);
  char param_1 = (char)param_1_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)(*(int *)this + 0x28) != 0) {
    local_2c = 0.99;
    local_34 = *(int *)(*(int *)this + 0x28);
    fVar3 = FUN_004adaa0(local_34);
    local_38 = (float)(fVar3 * (float10)local_2c);
    if ((*(uint *)(*(int *)this + 0xdcc) & 0x2000) != 0) {
      fVar3 = FUN_007f9410(local_34);
      local_38 = (float)(fVar3 * (float10)local_2c);
    }
    fVar3 = FUN_004adb00(local_34);
    local_24 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_004adb40(local_34);
    local_30 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_0043f250(*(void **)this);
    local_28 = (float)fVar3;
    local_3c = 0.05;
    local_20 = *(float *)((int)this + 0x1c);
    local_1c = *(float *)((int)this + 0x20);
    local_18 = *(float *)((int)this + 0x24);
    if ((param_1 == '\0') && (*(int *)((int)this + 4) != 0)) {
      local_44 = *(int *)(*(int *)this + 0x28);
      local_40 = FUN_004ac480(local_44);
      if (local_40 != 0) {
        FUN_004a5d10(local_5c,local_40);
        pfVar1 = FUN_0041db10(local_90,&local_20,local_5c);
        local_84 = *pfVar1;
        local_80 = pfVar1[1];
        local_7c = pfVar1[2];
        FUN_00449c20(local_70,&local_84);
        fVar3 = (float10)FUN_004a5bd0(local_40);
        local_60 = (float)fVar3;
        pfVar1 = FUN_0041dca0(local_9c,local_70,&local_60);
        pfVar1 = FUN_0041dc10(local_a8,local_5c,pfVar1);
        local_50 = *pfVar1;
        local_4c = pfVar1[1];
        local_48 = pfVar1[2];
        pfVar1 = FUN_0041db10(local_c0,&local_20,&local_50);
        local_b4 = *pfVar1;
        local_b0 = pfVar1[1];
        local_ac = pfVar1[2];
        fVar3 = FUN_0040ae50();
        local_64 = (float)fVar3;
        if (local_64 < local_28 + local_3c) {
          local_c4 = local_28 + local_3c;
          pfVar1 = FUN_0041dca0(local_d0,local_70,&local_c4);
          pfVar1 = FUN_0041dc10(local_dc,&local_50,pfVar1);
          local_20 = *pfVar1;
          local_1c = pfVar1[1];
          local_18 = pfVar1[2];
          local_5 = 1;
        }
      }
    }
    FUN_00485b90(this,(int *)&local_14);
    if (local_18 < local_c) {
      local_20 = local_14;
      local_1c = local_10;
      local_18 = local_c;
      local_5 = 1;
    }
    if ((param_1 == '\0') &&
       (iVar2 = FUN_00493640(&local_20,local_38,local_24,local_30,(float *)0x0), iVar2 != 3)) {
      local_5 = 1;
    }
    *(float *)((int)this + 0x1c) = local_20;
    *(float *)((int)this + 0x20) = local_1c;
    *(float *)((int)this + 0x24) = local_18;
  }
  return local_5;
}
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_00486d40 @ 0x00486d40 (SporeApp(V2).c:64030) [frame, regvars]
char FUN_00486d40(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char extraout_AL;
  float10 fVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_6 = '\0';
  fVar1 = FUN_004873d0(param_1);
  local_c = (float)fVar1;
  FUN_004974e0((void *)*param_1,(float)param_1[7],(float)param_1[8],(float)param_1[9],&local_18,
               &local_5,1.0,'\0');
  if ((extraout_AL != '\0') &&
     ((param_1[1] == 0 || (fVar1 = FUN_004873d0((void *)param_1[1]), fVar1 == (float10)0)))) {
    param_1[7] = (int)local_18;
    param_1[8] = local_14;
    param_1[9] = local_10;
    FUN_00435a10((void *)*param_1,0xf,'\x01');
    local_6 = '\x01';
  }
  if ((local_6 == '\0') && ((*(uint *)(*param_1 + 0xdc8) & 0x8000) != 0)) {
    FUN_00435a10((void *)*param_1,0xf,'\0');
  }
  return local_6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_6
#undef local_5

// FUN_00486e70 @ 0x00486e70 (SporeApp(V2).c:64063) [frame]
undefined1 FUN_00486e70(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if ((param_1 != 0) && (*(int *)((int)this + 4) != 0)) {
    cVar1 = Summ_HasFlag3B3C(*(int *)this);
    if (cVar1 == '\0') {
      FUN_0043f5b0(*(void **)this,&local_14,*(float *)((int)this + 0x1c),
                   *(float *)((int)this + 0x20),*(float *)((int)this + 0x24),param_1);
      uVar2 = FUN_0041dd30(&local_14,(float *)((int)this + 0x1c));
      if ((uVar2 & 0xff) != 0) {
        FUN_00485930(this,local_14,local_10,local_c);
        local_5 = 1;
      }
    }
  }
  return local_5;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_00486f50 @ 0x00486f50 (SporeApp(V2).c:64091) [frame]
void FUN_00486f50(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  pfVar1 = FUN_0041db10(local_24,(float *)((int)this + 0x1c),(float *)((int)this + 0x28));
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  local_18 = 0;
  local_14 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  for (; local_18 < local_14; local_18 = local_18 + 1) {
    FUN_00485960(*(void **)(*(int *)((int)this + 8) + local_18 * 4),local_10,local_c,local_8,'\0');
  }
  return;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00487040 @ 0x00487040 (SporeApp(V2).c:64119)
void FUN_00487040(void *this, int *param_1)
{
  if (param_1[1] != 0) {
    FUN_00487090((void *)param_1[1],param_1);
  }
  push_back_0173a0((void *)((int)this + 8),&param_1);
  FUN_00438700(*(void **)this,(int *)*param_1);
  param_1[1] = (int)this;
  return;
}

// FUN_00487090 @ 0x00487090 (SporeApp(V2).c:64133)
void FUN_00487090(void *this, int *param_1)
{
  int *local_14;
  
  for (local_14 = *(int **)((int)this + 8);
      (local_14 != *(int **)((int)this + 0xc) && ((int *)*local_14 != param_1));
      local_14 = local_14 + 1) {
  }
  if (local_14 != *(int **)((int)this + 0xc)) {
    FUN_0048c720((void *)((int)this + 8),local_14);
    if (*(int *)(*param_1 + 0x33c) != 0) {
      FUN_00438a40(*(void **)(*param_1 + 0x33c),(void *)*param_1);
    }
    param_1[1] = 0;
  }
  return;
}

// FUN_00487140 @ 0x00487140 (SporeApp(V2).c:64154) [frame]
void FUN_00487140(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  for (local_38 = *(int **)((int)this + 8);
      (local_38 != *(int **)((int)this + 0xc) && (*local_38 != param_1)); local_38 = local_38 + 1) {
  }
  local_8 = local_38;
  if (local_38 != *(int **)((int)this + 0xc)) {
    pfVar1 = FUN_0041db10(local_14,(float *)(param_1 + 0x1c),(float *)((int)this + 0x1c));
    *(float *)(param_1 + 0x40) = *pfVar1;
    *(float *)(param_1 + 0x44) = pfVar1[1];
    *(float *)(param_1 + 0x48) = pfVar1[2];
    pfVar1 = FUN_0041db10(local_20,(float *)(param_1 + 0x28),(float *)((int)this + 0x28));
    *(float *)(param_1 + 0x4c) = *pfVar1;
    *(float *)(param_1 + 0x50) = pfVar1[1];
    *(float *)(param_1 + 0x54) = pfVar1[2];
    pfVar1 = FUN_0041db10(local_2c,(float *)(param_1 + 0x34),(float *)((int)this + 0x34));
    *(float *)(param_1 + 0x58) = *pfVar1;
    *(float *)(param_1 + 0x5c) = pfVar1[1];
    *(float *)(param_1 + 0x60) = pfVar1[2];
    FUN_0048c720((void *)((int)this + 8),local_8);
  }
  return;
}
#undef local_38
#undef local_2c
#undef local_20
#undef local_14
#undef local_8

// FUN_00487290 @ 0x00487290 (SporeApp(V2).c:64188) [frame]
void FUN_00487290(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  char cVar2;
#define local_54 GHIDRA_FARR(float, [4], 0x54)
#define local_44 GHIDRA_FARR(float, [4], 0x44)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00487040(this,param_1);
  pfVar1 = FUN_0041dc10(local_28,(float *)((int)this + 0x1c),(float *)(param_1 + 0x10));
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  pfVar1 = FUN_0041dc10(local_34,(float *)((int)this + 0x28),(float *)(param_1 + 0x13));
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  cVar2 = '\x01';
  pfVar1 = FUN_0041db10(local_44,&local_1c,(float *)(param_1 + 7));
  FUN_00485960(param_1,*pfVar1,pfVar1[1],pfVar1[2],cVar2);
  pfVar1 = FUN_0041db10(local_54,&local_10,(float *)(param_1 + 10));
  FUN_00485af0(param_1,*pfVar1,pfVar1[1],pfVar1[2]);
  return;
}
#undef local_54
#undef local_44
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004873d0 @ 0x004873d0 (SporeApp(V2).c:64223) [float_local, frame]
float10 FUN_004873d0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_c = *(void **)((int)param_1 + 4);
  if (local_c == (void *)0x0) {
    local_c = param_1;
  }
  iVar1 = FUN_004874c0(local_c,'\0');
  local_8 = (float)iVar1;
  if (ABS(*(float *)((int)local_c + 0x1c)) < 0.001) {
    local_8 = 0.0;
  }
  iVar1 = FUN_004874c0(param_1,'\0');
  local_10 = (float)iVar1;
  if (ABS(*(float *)((int)param_1 + 0x1c)) < 0.001) {
    local_10 = 0.0;
  }
  if ((local_8 != local_10) && (local_8 != 0.0)) {
    local_10 = local_8;
  }
  return (float10)local_10;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_004874c0 @ 0x004874c0 (SporeApp(V2).c:64253) [frame]
int FUN_004874c0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  bool bVar1;
  float *pfVar2;
  int iVar3;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (-0.001 <= *(float *)((int)this + 0x1c)) {
    if (*(float *)((int)this + 0x1c) <= 0.001) {
      local_54 = 0.0;
    }
    else {
      local_54 = 1.0;
    }
    local_50 = local_54;
  }
  else {
    local_50 = -1.0;
  }
  local_c = (int)local_50;
  iVar3 = local_c;
  if (((param_1 != '\0') && (local_c == 0)) &&
     (local_8 = local_c, bVar1 = FUN_00526430((int *)((int)this + 8)), iVar3 = local_c, !bVar1)) {
    pfVar2 = FUN_0041db10(local_30,(float *)(**(int **)((int)this + 8) + 0x1c),
                          (float *)((int)this + 0x1c));
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    if (-0.001 <= local_18) {
      if (local_18 <= 0.001) {
        local_5c = 0.0;
      }
      else {
        local_5c = 1.0;
      }
      local_58 = local_5c;
    }
    else {
      local_58 = -1.0;
    }
    local_c = (int)local_58;
    iVar3 = local_c;
    if (local_c == 0) {
      local_20 = 0;
      local_1c = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
      while ((iVar3 = local_c, local_20 < local_1c &&
             (iVar3 = FUN_004874c0(*(void **)(*(int *)((int)this + 8) + local_20 * 4),param_1),
             iVar3 == 0))) {
        local_20 = local_20 + 1;
        local_24 = 0;
      }
    }
  }
  return iVar3;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004876b0 @ 0x004876b0 (SporeApp(V2).c:64324) [frame]
int FUN_004876b0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  bool bVar1;
  float *pfVar2;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_24 GHIDRA_FARR(float, [6], 0x24)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (-0.001 <= *(float *)(*(int *)this + 0x48)) {
    if (*(float *)(*(int *)this + 0x48) <= 0.001) {
      local_4c = 0.0;
    }
    else {
      local_4c = 1.0;
    }
    local_48 = local_4c;
  }
  else {
    local_48 = -1.0;
  }
  local_c = (int)local_48;
  if (((param_1 != '\0') && (local_c == 0)) &&
     (local_8 = local_c, bVar1 = FUN_00526430((int *)((int)this + 8)), !bVar1)) {
    pfVar2 = FUN_0041db10(local_24,(float *)(*(int *)**(undefined4 **)((int)this + 8) + 0x48),
                          (float *)(*(int *)this + 0x48));
    if (-0.001 <= *pfVar2) {
      if (*pfVar2 <= 0.001) {
        local_54 = 0.0;
      }
      else {
        local_54 = 1.0;
      }
      local_50 = local_54;
    }
    else {
      local_50 = -1.0;
    }
    local_c = (int)local_50;
  }
  return local_c;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_24
#undef local_c
#undef local_8

// FUN_00487850 @ 0x00487850 (SporeApp(V2).c:64373)
undefined4 FUN_00487850(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int local_c;
  
  bVar3 = FUN_00526430((int *)(param_1 + 8));
  if (!bVar3) {
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar4 = FUN_0044c030(**(int **)(*(int *)(param_1 + 8) + local_c * 4));
      if (cVar4 != '\0') {
        return *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4);
      }
    }
  }
  return 0;
}

// FUN_004878e0 @ 0x004878e0 (SporeApp(V2).c:64401) [frame]
#undef DAT_015d5f68
#undef DAT_015d5f6c
#undef DAT_015d5f70
#define DAT_015d5f68 (*(undefined4 *)GIMG(0x15d5f68))
#define DAT_015d5f6c (*(undefined4 *)GIMG(0x15d5f6c))
#define DAT_015d5f70 (*(undefined4 *)GIMG(0x15d5f70))
float * FUN_004878e0(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  bool bVar2;
  float *pfVar3;
  int *piVar4;
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [4], 0x14)
  
  bVar2 = FUN_00526430((int *)((int)this + 8));
  if (bVar2) {
    if ((*(uint *)(*(int *)this + 0xdc8) & 0x800) != 0) {
      iVar1 = *(int *)this;
      pfVar3 = FUN_0043e080(*(void **)this,local_14);
      pfVar3 = FUN_0041dc10(local_20,(float *)(iVar1 + 0x48),pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      return param_1;
    }
    if (param_2 == 1) {
      local_24 = 0.1;
      pfVar3 = FUN_0041dca0(local_30,(float *)&DAT_015d5db8,&local_24);
      pfVar3 = FUN_0041dc10(local_3c,(float *)((int)this + 0x28),pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      return param_1;
    }
    if (param_2 == 3) {
      local_40 = 0.1;
      pfVar3 = FUN_0041dca0(local_4c,(float *)&DAT_015d5db8,&local_40);
      pfVar3 = FUN_0041dc10(local_58,(float *)((int)this + 0x34),pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      return param_1;
    }
    if (param_2 == 2) {
      local_5c = 0.1;
      iVar1 = *(int *)this;
      pfVar3 = FUN_0041dca0(local_68,(float *)&DAT_015d5db8,&local_5c);
      pfVar3 = FUN_0041dc10(local_74,(float *)(iVar1 + 0x48),pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      return param_1;
    }
    if (param_2 == 0) {
      local_78 = 0.1;
      pfVar3 = FUN_0041dca0(local_84,(float *)&DAT_015d5db8,&local_78);
      pfVar3 = FUN_0041dc10(local_90,(float *)((int)this + 0x1c),pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      return param_1;
    }
  }
  else {
    piVar4 = (int *)FUN_00487850((int)this);
    if (piVar4 != (int *)0x0) {
      if (param_2 == 1) {
        *param_1 = (float)piVar4[10];
        param_1[1] = (float)piVar4[0xb];
        param_1[2] = (float)piVar4[0xc];
        return param_1;
      }
      if (param_2 == 3) {
        *param_1 = (float)piVar4[0xd];
        param_1[1] = (float)piVar4[0xe];
        param_1[2] = (float)piVar4[0xf];
        return param_1;
      }
      if (param_2 == 2) {
        iVar1 = *piVar4;
        *param_1 = *(float *)(iVar1 + 0x48);
        param_1[1] = *(float *)(iVar1 + 0x4c);
        param_1[2] = *(float *)(iVar1 + 0x50);
        return param_1;
      }
      if (param_2 == 0) {
        *param_1 = (float)piVar4[7];
        param_1[1] = (float)piVar4[8];
        param_1[2] = (float)piVar4[9];
        return param_1;
      }
    }
  }
  if (param_2 == 1) {
    *param_1 = *(float *)((int)this + 0x28);
    param_1[1] = *(float *)((int)this + 0x2c);
    param_1[2] = *(float *)((int)this + 0x30);
  }
  else if (param_2 == 3) {
    *param_1 = *(float *)((int)this + 0x34);
    param_1[1] = *(float *)((int)this + 0x38);
    param_1[2] = *(float *)((int)this + 0x3c);
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)this;
    *param_1 = *(float *)(iVar1 + 0x48);
    param_1[1] = *(float *)(iVar1 + 0x4c);
    param_1[2] = *(float *)(iVar1 + 0x50);
  }
  else if (param_2 == 0) {
    *param_1 = *(float *)((int)this + 0x1c);
    param_1[1] = *(float *)((int)this + 0x20);
    param_1[2] = *(float *)((int)this + 0x24);
  }
  else {
    *param_1 = DAT_015d5f68;
    param_1[1] = DAT_015d5f6c;
    param_1[2] = DAT_015d5f70;
  }
  return param_1;
}
#undef local_90
#undef local_84
#undef local_78
#undef local_74
#undef local_68
#undef local_5c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_30
#undef local_24
#undef local_20
#undef local_14
#undef DAT_015d5f68
#undef DAT_015d5f6c
#undef DAT_015d5f70
#define DAT_015d5f68 (*(float *)GIMG(0x15d5f68))
#define DAT_015d5f6c (*(float *)GIMG(0x15d5f6c))
#define DAT_015d5f70 (*(float *)GIMG(0x15d5f70))

// FUN_00487e90 @ 0x00487e90 (SporeApp(V2).c:64535)
#undef DAT_015d5f68
#undef DAT_015d5f6c
#undef DAT_015d5f70
#define DAT_015d5f68 (*(undefined4 *)GIMG(0x15d5f68))
#define DAT_015d5f6c (*(undefined4 *)GIMG(0x15d5f6c))
#define DAT_015d5f70 (*(undefined4 *)GIMG(0x15d5f70))
undefined4 * FUN_00487e90(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    if (*(int *)(*(int *)this + 0x33c) == 0) {
      iVar1 = *(int *)this;
      *param_1 = *(undefined4 *)(iVar1 + 0x48);
      param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
      param_1[2] = *(undefined4 *)(iVar1 + 0x50);
    }
    else {
      iVar1 = *(int *)(*(int *)this + 0x33c);
      *param_1 = *(undefined4 *)(iVar1 + 0x48);
      param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
      param_1[2] = *(undefined4 *)(iVar1 + 0x50);
    }
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)((int)this + 4);
    *param_1 = *(undefined4 *)(iVar1 + 0x28);
    param_1[1] = *(undefined4 *)(iVar1 + 0x2c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x30);
  }
  else if (param_2 == 3) {
    iVar1 = *(int *)((int)this + 4);
    *param_1 = *(undefined4 *)(iVar1 + 0x34);
    param_1[1] = *(undefined4 *)(iVar1 + 0x38);
    param_1[2] = *(undefined4 *)(iVar1 + 0x3c);
  }
  else if (param_2 == 0) {
    iVar1 = *(int *)((int)this + 4);
    *param_1 = *(undefined4 *)(iVar1 + 0x1c);
    param_1[1] = *(undefined4 *)(iVar1 + 0x20);
    param_1[2] = *(undefined4 *)(iVar1 + 0x24);
  }
  else if (param_2 == 2) {
    if ((*(uint *)(**(int **)((int)this + 4) + 0xdc8) & 0x80000000) == 0) {
      iVar1 = *(int *)this;
      *param_1 = *(undefined4 *)(iVar1 + 0x48);
      param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
      param_1[2] = *(undefined4 *)(iVar1 + 0x50);
    }
    else {
      iVar1 = **(int **)((int)this + 4);
      *param_1 = *(undefined4 *)(iVar1 + 0x48);
      param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
      param_1[2] = *(undefined4 *)(iVar1 + 0x50);
    }
  }
  else {
    *param_1 = DAT_015d5f68;
    param_1[1] = DAT_015d5f6c;
    param_1[2] = DAT_015d5f70;
  }
  return param_1;
}
#undef DAT_015d5f68
#undef DAT_015d5f6c
#undef DAT_015d5f70
#define DAT_015d5f68 (*(float *)GIMG(0x15d5f68))
#define DAT_015d5f6c (*(float *)GIMG(0x15d5f6c))
#define DAT_015d5f70 (*(float *)GIMG(0x15d5f70))

// FUN_00488100 @ 0x00488100 (SporeApp(V2).c:64598) [frame]
float * FUN_00488100(int *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0xe0);
  char param_3 = (char)param_3_;
  bool bVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  float10 fVar5;
#define local_e0 GHIDRA_FARR(uint, [3], 0xe0)
#define local_d4 GHIDRA_FARR(uint, [3], 0xd4)
#define local_c8 GHIDRA_FARR(uint, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(uint, [3], 0x8c)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((param_1[1] == 0) && (bVar1 = FUN_00526430(param_1 + 2), bVar1)) {
    pfVar2 = (float *)FUN_00422020(local_8c,(uint *)(*param_1 + 0x60));
    *param_2 = *pfVar2;
    param_2[1] = pfVar2[1];
    param_2[2] = pfVar2[2];
    return param_2;
  }
  if ((param_1[1] != 0) && (bVar1 = FUN_00526430(param_1 + 2), !bVar1)) {
    iVar4 = param_1[1];
    local_40 = *(float *)(iVar4 + 0x1c);
    local_3c = *(undefined4 *)(iVar4 + 0x20);
    local_38 = *(undefined4 *)(iVar4 + 0x24);
    FUN_004098a0(local_4c,param_1 + 7);
    iVar4 = *(int *)param_1[2];
    local_1c = *(float *)(iVar4 + 0x1c);
    local_18 = *(undefined4 *)(iVar4 + 0x20);
    local_14 = *(undefined4 *)(iVar4 + 0x24);
    pfVar2 = FUN_0041db10(local_98,local_4c,&local_40);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    pfVar2 = FUN_0041db10(local_a4,&local_1c,local_4c);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_0044e460(&local_34,&local_10,&local_28);
    if (1.5258789e-05 < local_34 * local_34 + local_30 * local_30 + local_2c * local_2c) {
      FUN_00436ce0(param_2,&local_34);
      return param_2;
    }
  }
  if (param_1[1] != 0) {
    if (param_3 != '\0') {
      FUN_00488100((int *)param_1[1],param_2,'\x01');
      return param_2;
    }
    bVar1 = FUN_00526430(param_1 + 2);
    if (bVar1) {
      FUN_004098a0(local_70,(undefined4 *)(param_1[1] + 0x1c));
      FUN_004098a0(local_7c,param_1 + 7);
      pfVar2 = FUN_0041db10(local_b0,local_7c,local_70);
      local_58 = *pfVar2;
      local_54 = pfVar2[1];
      local_50 = pfVar2[2];
      FUN_0044e460(&local_64,&local_58,(float *)&DAT_015d5db8);
      if (local_64 * local_64 + local_60 * local_60 + local_5c * local_5c < 1.5258789e-05) {
        pfVar2 = FUN_0044e460(local_bc,&local_58,(float *)&DAT_015d5e00);
        local_64 = *pfVar2;
        local_60 = pfVar2[1];
        local_5c = pfVar2[2];
        fVar5 = FUN_004885d0(&local_64);
        if (fVar5 < (float10)1.5258789e-05) {
          puVar3 = FUN_00422020(local_c8,(uint *)&DAT_015d5e00);
          FUN_004098a0(param_2,puVar3);
          return param_2;
        }
      }
      FUN_00436ce0(param_2,&local_64);
      return param_2;
    }
  }
  iVar4 = FUN_004874c0(param_1,'\0');
  if (iVar4 == 0) {
    puVar3 = FUN_00422020(local_d4,(uint *)&DAT_015d5e00);
    FUN_004098a0(param_2,puVar3);
  }
  else {
    for (local_80 = 0; local_80 < (uint)(param_1[3] - param_1[2] >> 2); local_80 = local_80 + 1) {
      iVar4 = FUN_004874c0(*(void **)(param_1[2] + local_80 * 4),'\0');
      if (iVar4 == 0) {
        puVar3 = FUN_00422020(local_e0,(uint *)&DAT_015d5e00);
        FUN_004098a0(param_2,puVar3);
        return param_2;
      }
    }
    FUN_00488100(*(int **)param_1[2],param_2,'\0');
  }
  return param_2;
}
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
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

// FUN_004885d0 @ 0x004885d0 (SporeApp(V2).c:64722)
float10 FUN_004885d0(float *param_1)
{
  return (float10)param_1[2] * (float10)param_1[2] +
         (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1;
}

// FUN_00488600 @ 0x00488600 (SporeApp(V2).c:64731) [frame]
void * FUN_00488600(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x100);
  bool bVar1;
  float *pfVar2;
#define local_fc GHIDRA_FVAR(float *, 0xfc)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [9], 0x7c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 == 2) {
    local_fc = (float *)(*(int *)this + 0x48);
  }
  else {
    local_fc = (float *)((int)this + 0x1c);
  }
  local_80 = local_fc;
  local_1c = *local_fc;
  local_18 = local_fc[1];
  local_14 = local_fc[2];
  bVar1 = FUN_00526430((int *)((int)this + 8));
  if (bVar1) {
    FUN_00487e90(this,local_34,0);
    local_40 = local_1c;
    local_3c = local_18;
    local_38 = local_14;
    pfVar2 = FUN_0041db10(local_98,&local_40,local_34);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
  }
  else {
    FUN_004878e0(this,local_28,0);
    pfVar2 = FUN_0041db10(local_8c,local_28,&local_1c);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
  }
  if (local_10 * local_10 + local_c * local_c + local_8 * local_8 <= 1.5258789e-05) {
    FUN_00432c50(local_7c,0xbf800000,0,0,0,0xbf800000,0,0,0,0x3f800000);
    FUN_0041cb40(param_1,local_7c);
  }
  else {
    pfVar2 = FUN_00436ce0(local_a4,&local_10);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_00488100(this,local_58,'\x01');
    FUN_0044e460(local_4c,&local_10,local_58);
    FUN_004a89e0(param_1,(uint *)&local_10,local_4c);
  }
  return param_1;
}
#undef local_fc
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_7c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00488850 @ 0x00488850 (SporeApp(V2).c:64802)
undefined4 * FUN_00488850(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}

// FUN_00488900 @ 0x00488900 (SporeApp(V2).c:64823)
void FUN_00488900(int *param_1)
{
  uint local_1c;
  uint local_8;
  
  for (local_8 = param_1[0x10]; local_8 < (uint)param_1[0x11]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 0x10);
  for (local_1c = param_1[0xb]; local_1c < (uint)param_1[0xc]; local_1c = local_1c + 4) {
  }
  FUN_00425990(param_1 + 0xb);
  FUN_00453eb0(param_1);
  return;
}

// FUN_00488980 @ 0x00488980 (SporeApp(V2).c:64841)
void FUN_00488980(undefined4 *param_1)
{
  FUN_00488c30(param_1[6]);
  param_1[6] = 0;
  FUN_004769b0(param_1 + 0xb,(void *)param_1[0xb],(void *)param_1[0xc]);
  FUN_004769b0(param_1 + 0x10,(void *)param_1[0x10],(void *)param_1[0x11]);
  FUN_00454280(param_1,(int *)*param_1,(int *)param_1[1]);
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

// FUN_00488a20 @ 0x00488a20 (SporeApp(V2).c:64857)
int FUN_00488a20(int param_1)
{
  return *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
}

// FUN_00488a50 @ 0x00488a50 (SporeApp(V2).c:64865)
void FUN_00488a50(int *param_1)
{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  int local_c;
  
  FUN_0048c790(param_1[5],param_1,'\0');
  iVar2 = FUN_0044f240((void *)param_1[5]);
  FUN_0044e980((void *)param_1[5],iVar2);
  local_c = 0;
  iVar2 = param_1[1];
  iVar1 = *param_1;
  for (; local_c < iVar2 - iVar1 >> 2; local_c = local_c + 1) {
    this = *(void **)(*param_1 + local_c * 4);
    iVar3 = FUN_0044f240(*(void **)(*param_1 + local_c * 4));
    FUN_0044e980(this,iVar3);
  }
  if (param_1[8] == 0) {
    iVar2 = FUN_0044f220(param_1[5]);
    param_1[10] = (int)(float)iVar2;
  }
  else {
    iVar2 = FUN_0044f220(param_1[8]);
    param_1[10] = (int)(float)iVar2;
  }
  return;
}

// FUN_00488b30 @ 0x00488b30 (SporeApp(V2).c:64898) [frame]
int FUN_00488b30(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_004874c0(*(void **)(param_1 + 0x18),'\x01');
  if (iVar3 == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x2c);
    while ((local_8 = iVar3, local_10 < iVar1 - iVar2 >> 2 &&
           (local_8 = FUN_004874c0(*(void **)(*(int *)(param_1 + 0x2c) + local_10 * 4),'\x01'),
           local_8 == 0))) {
      local_10 = local_10 + 1;
    }
    iVar3 = local_8;
    if (local_8 == 0) {
      local_1c = 0;
      iVar1 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_1 + 0x40);
      while ((iVar3 = local_8, local_1c < iVar1 - iVar2 >> 2 &&
             (iVar3 = FUN_004874c0(*(void **)(*(int *)(param_1 + 0x40) + local_1c * 4),'\x01'),
             iVar3 == 0))) {
        local_1c = local_1c + 1;
      }
    }
  }
  local_8 = iVar3;
  return local_8;
}
#undef local_1c
#undef local_10
#undef local_8

// FUN_00488c30 @ 0x00488c30 (SporeApp(V2).c:64936)
void FUN_00488c30(int param_1)
{
  int iVar1;
  int iVar2;
  uint local_1c;
  int local_c;
  
  if (param_1 != 0) {
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      FUN_00488c30(*(int *)(*(int *)(param_1 + 8) + local_c * 4));
    }
    if (param_1 != 0) {
      for (local_1c = *(uint *)(param_1 + 8); local_1c < *(uint *)(param_1 + 0xc);
          local_1c = local_1c + 4) {
      }
      FUN_00425990((int *)(param_1 + 8));
      FUN_00f47380(param_1);
    }
  }
  return;
}

// FUN_00488d00 @ 0x00488d00 (SporeApp(V2).c:64964)
void FUN_00488d00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  FUN_00488d30(this,*(int **)((int)this + 0x18),param_1);
  return;
}

// FUN_00488d30 @ 0x00488d30 (SporeApp(V2).c:64973) [frame]
void FUN_00488d30(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  int iVar1;
  float *pfVar2;
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    if ((param_1 == *(int **)((int)this + 0x18)) || (param_2 == '\0')) {
      iVar1 = *param_1;
      param_1[7] = *(int *)(iVar1 + 0x48);
      param_1[8] = *(int *)(iVar1 + 0x4c);
      param_1[9] = *(int *)(iVar1 + 0x50);
    }
    else {
      pfVar2 = FUN_0041db10(local_24,(float *)(param_1 + 10),
                            (float *)(*(int *)((int)this + 0x18) + 0x28));
      local_10 = *pfVar2;
      local_c = pfVar2[1];
      local_8 = pfVar2[2];
      pfVar2 = FUN_0041dc10(local_30,(float *)(**(int **)((int)this + 0x18) + 0x48),&local_10);
      param_1[7] = (int)*pfVar2;
      param_1[8] = (int)pfVar2[1];
      param_1[9] = (int)pfVar2[2];
    }
    local_18 = 0;
    local_14 = param_1[3] - param_1[2] >> 2;
    for (; local_18 < local_14; local_18 = local_18 + 1) {
      FUN_00488d30(this,*(int **)(param_1[2] + local_18 * 4),'\x01');
    }
  }
  return;
}
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00488e80 @ 0x00488e80 (SporeApp(V2).c:65015) [frame]
void FUN_00488e80(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0048b2c0(this,param_1);
  if (local_8 != (int *)0x0) {
    pfVar1 = FUN_0041db10(local_20,(float *)(param_1 + 0x48),(float *)(local_8 + 10));
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    FUN_00488f20(local_8,local_14,local_10,local_c);
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00488f20 @ 0x00488f20 (SporeApp(V2).c:65038)
void FUN_00488f20(int *param_1, double param_2_, undefined4 param_3, undefined4 param_4)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int local_c;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_0041ddb0((float *)(param_1 + 10),&param_2);
    local_c = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      FUN_00488f20(*(int **)(param_1[2] + local_c * 4),param_2,param_3,param_4);
    }
  }
  return;
}

// FUN_00488fe0 @ 0x00488fe0 (SporeApp(V2).c:65059) [frame]
void FUN_00488fe0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 != 0) {
    if (param_1 != param_2) {
      pfVar1 = FUN_0041db10(local_24,(float *)(param_1 + 0x28),(float *)(param_2 + 0x28));
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      pfVar1 = FUN_0041dc10(local_30,(float *)(param_2 + 0x1c),&local_10);
      *(float *)(param_1 + 0x1c) = *pfVar1;
      *(float *)(param_1 + 0x20) = pfVar1[1];
      *(float *)(param_1 + 0x24) = pfVar1[2];
    }
    local_18 = 0;
    local_14 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
    for (; local_18 < local_14; local_18 = local_18 + 1) {
      FUN_00488fe0(*(int *)(*(int *)(param_1 + 8) + local_18 * 4),param_2);
    }
  }
  return;
}
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004890e0 @ 0x004890e0 (SporeApp(V2).c:65093) [frame]
void FUN_004890e0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  float *pfVar1;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00488d30(this,*(int **)((int)this + 0x18),param_1);
  pfVar1 = FUN_0041db10(local_1c,(float *)(**(int **)((int)this + 0x18) + 0x48),
                        (float *)(*(int *)((int)this + 0x18) + 0x28));
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  FUN_00488f20(*(int **)((int)this + 0x18),local_10,local_c,local_8);
  FUN_00488a50(this);
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_004891a0 @ 0x004891a0 (SporeApp(V2).c:65119)
void FUN_004891a0(void *this, int param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else {
    if (param_2 == '\0') {
      if (((*(uint *)(param_1 + 0xdcc) & 0x2000) == 0) ||
         (cVar1 = Summ_HasFlag3B3C(param_1), cVar1 == '\0')) {
        iVar2 = FUN_004a5e10(param_1);
        *(int *)((int)this + 0x14) = iVar2;
      }
      else {
        for (local_8 = *(int *)(param_1 + 0x33c);
            (((local_8 != 0 && (cVar1 = Summ_HasFlag3B3C(local_8), cVar1 != '\0')) &&
             (*(int *)(local_8 + 0x33c) != 0)) &&
            ((cVar1 = Summ_HasFlag3B3C(*(int *)(local_8 + 0x33c)), cVar1 != '\0' &&
             (((*(uint *)(local_8 + 0xdc8) & 0x800) != 0 ||
              ((*(uint *)(local_8 + 0xdc8) & 0x100) != 0)))))); local_8 = *(int *)(local_8 + 0x33c))
        {
        }
        *(int *)((int)this + 0x14) = local_8;
      }
    }
    else {
      *(int *)((int)this + 0x14) = param_1;
    }
    FUN_00489900(this,param_1);
    FUN_00454280(this,*(int **)this,*(int **)((int)this + 4));
    FUN_0048c790(*(int *)((int)this + 0x14),this,'\0');
    FUN_00489bc0(this);
    FUN_00488c30(*(int *)((int)this + 0x18));
    puVar3 = FUN_0048c0f0(this,*(void **)((int)this + 0x14),0,param_3);
    *(undefined4 **)((int)this + 0x18) = puVar3;
    FUN_00488a50(this);
  }
  return;
}

// FUN_004893f0 @ 0x004893f0 (SporeApp(V2).c:65166) [frame]
void FUN_004893f0(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  char cVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar3 = Summ_HasFlag3B3C(*param_1);
  if (cVar3 == '\0') {
    FUN_004a8f40(&local_10,(float *)(param_1 + 10));
    param_1[10] = (int)local_10;
    param_1[0xb] = local_c;
    param_1[0xc] = local_8;
  }
  local_18 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
    FUN_004893f0(*(int **)(param_1[2] + local_18 * 4),param_2);
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00489490 @ 0x00489490 (SporeApp(V2).c:65195) [frame]
void FUN_00489490(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  char cVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar3 = Summ_HasFlag3B3C(*param_1);
  if (cVar3 == '\0') {
    FUN_004a8f40(&local_10,(float *)(param_1 + 0xd));
    param_1[0xd] = (int)local_10;
    param_1[0xe] = local_c;
    param_1[0xf] = local_8;
  }
  local_18 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
    FUN_00489490(*(int **)(param_1[2] + local_18 * 4),param_2);
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00489530 @ 0x00489530 (SporeApp(V2).c:65224) [frame]
void FUN_00489530(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  char cVar3;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  if (param_2 == (undefined4 *)0x0) {
    local_5 = param_1 == *(int **)((int)this + 0x18);
  }
  else {
    for (local_28 = (int *)*param_2;
        (local_28 != (int *)param_2[1] && ((int *)*local_28 != param_1)); local_28 = local_28 + 1) {
    }
    local_5 = local_28 != (int *)param_2[1];
  }
  if (local_5 == false) {
    cVar3 = Summ_HasFlag3B3C(*param_1);
    if (cVar3 == '\0') {
      FUN_004a8f40(&local_14,(float *)(param_1 + 7));
      param_1[7] = (int)local_14;
      param_1[8] = local_10;
      param_1[9] = local_c;
    }
  }
  local_1c = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_1c < iVar1 - iVar2 >> 2; local_1c = local_1c + 1) {
    FUN_00489530(this,*(int **)(param_1[2] + local_1c * 4),param_2);
  }
  return;
}
#undef local_28
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_00489640 @ 0x00489640 (SporeApp(V2).c:65268) [frame]
void FUN_00489640(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  char cVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar3 = Summ_HasFlag3B3C(*param_1);
  if (cVar3 == '\0') {
    FUN_004a8f40(&local_10,(float *)(param_1 + 7));
    param_1[7] = (int)(param_2 * 2.0 + local_10);
    param_1[8] = local_c;
    param_1[9] = local_8;
    local_18 = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
      FUN_00489640(*(int **)(param_1[2] + local_18 * 4),param_2);
    }
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00489710 @ 0x00489710 (SporeApp(V2).c:65297)
void FUN_00489710(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 == '\0') {
    FUN_0049d1f0(*(void **)((int)this + 0x14),*(float *)(*(int *)((int)this + 0x18) + 0x28),'\0',
                 '\0');
  }
  FUN_00489530(this,*(int **)((int)this + 0x18),param_1);
  FUN_004893f0(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x28));
  FUN_00489490(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x34));
  FUN_00488a50(this);
  return;
}

// FUN_004897b0 @ 0x004897b0 (SporeApp(V2).c:65313)
void FUN_004897b0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_1 != 0) {
    if (param_2 == '\0') {
      FUN_0049d1f0(*(void **)((int)this + 0x14),*(float *)(param_1 + 0x48),'\0','\0');
    }
    FUN_00489640(*(int **)((int)this + 0x18),*(float *)(*(int *)((int)this + 0x18) + 0x1c));
    FUN_004893f0(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x28));
    FUN_00489490(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x34));
    FUN_004961d0(*(int *)((int)this + 0x14),this);
  }
  return;
}

// FUN_004898a0 @ 0x004898a0 (SporeApp(V2).c:65330)
void FUN_004898a0(void *this, int param_1)
{
  FUN_00489900(this,param_1);
  FUN_00489bc0(this);
  FUN_00454280(this,*(int **)this,*(int **)((int)this + 4));
  FUN_0048c790(*(int *)((int)this + 0x14),this,'\0');
  FUN_004890e0(this,'\x01');
  return;
}

// FUN_00489900 @ 0x00489900 (SporeApp(V2).c:65347)
void FUN_00489900(void *this, int param_1)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 != 0) {
    bVar1 = false;
    if ((param_1 != 0) && (bVar2 = FUN_00526430((int *)(param_1 + 0xc0c)), !bVar2)) {
      if ((*(uint *)(param_1 + 0xdcc) & 0x2000) == 0) {
        if ((*(uint *)(param_1 + 0xdcc) & 0x1000) != 0) {
          *(int *)((int)this + 0x20) = param_1;
          bVar1 = true;
        }
      }
      else {
        *(int *)((int)this + 0x20) = param_1;
        bVar1 = true;
      }
    }
    if (!bVar1) {
      iVar3 = FUN_004a9a00(*(int *)((int)this + 0x14));
      *(int *)((int)this + 0x1c) = iVar3;
      iVar3 = FUN_004a9840(*(int *)((int)this + 0x14));
      *(int *)((int)this + 0x20) = iVar3;
      if (*(int *)((int)this + 0x20) == 0) {
        iVar3 = FUN_004a9920(*(int *)((int)this + 0x14));
        *(int *)((int)this + 0x20) = iVar3;
      }
    }
  }
  return;
}

// FUN_00489ae0 @ 0x00489ae0 (SporeApp(V2).c:65384)
void FUN_00489ae0(void *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  if (*(int *)((int)param_1 + 0x20) != 0) {
    local_8 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0xc);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x18) + 8);
    for (; local_8 < iVar1 - iVar2 >> 2; local_8 = local_8 + 1) {
      FUN_0048afc0(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 8) + local_8 * 4));
    }
    FUN_0048bdd0(param_1);
    local_10 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0xc);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x18) + 8);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      FUN_0048afc0(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 8) + local_10 * 4));
    }
    FUN_00489c60(param_1,*(int **)((int)param_1 + 0x18),'\x01');
  }
  return;
}

// FUN_00489bc0 @ 0x00489bc0 (SporeApp(V2).c:65413) [ci_lift, frame]
void FUN_00489bc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_0048c610(param_1,local_1c);
  iVar1 = *(int *)((int)param_1 + 0x14);
  local_10 = *(float *)(iVar1 + 0x48);
  local_c = *(undefined4 *)(iVar1 + 0x4c);
  local_8 = *(undefined4 *)(iVar1 + 0x50);
  pfVar2 = FUN_0041db10(local_34,local_1c,&local_10);
  local_28 = *pfVar2;
  local_24 = pfVar2[1];
  local_20 = pfVar2[2];
  fVar3 = FUN_0040ae50();
  *(float *)((int)param_1 + 0x24) = (float)fVar3;
  return;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00489c60 @ 0x00489c60 (SporeApp(V2).c:65444)
void FUN_00489c60(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_1 == (int *)0x0) {
    param_1 = *(int **)((int)this + 0x18);
  }
  if (param_2 != '\0') {
    uninitialized_move_start_7e01a0(param_1,'\0');
  }
  FUN_0048bae0(this,'\0');
  FUN_00489cf0(this,*(int **)((int)this + 0x18));
  FUN_0048a560(this,*param_1);
  FUN_00488a50(this);
  return;
}

// FUN_00489cd0 @ 0x00489cd0 (SporeApp(V2).c:65462)
void FUN_00489cd0(void *param_1)
{
  FUN_00489cf0(param_1,*(int **)((int)param_1 + 0x18));
  return;
}

// FUN_00489cf0 @ 0x00489cf0 (SporeApp(V2).c:65473) [ci_lift, frame]
void FUN_00489cf0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x2a8);
  bool bVar1;
  float *pfVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define local_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define auStack_298 GHIDRA_FARR(undefined1, [24], 0x298)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define local_268 GHIDRA_FVAR(int *, 0x268)
#define local_1c4 GHIDRA_FARR(undefined1, [36], 0x1c4)
#define local_1a0 GHIDRA_FARR(uint, [3], 0x1a0)
#define local_194 GHIDRA_FVAR(uint, 0x194)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FARR(float, [10], 0x17c)
#define local_154 GHIDRA_FARR(float, [3], 0x154)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FARR(undefined4, [9], 0x13c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FARR(undefined4, [9], 0xf0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FARR(undefined4, [9], 0xb4)
#define local_90 GHIDRA_FARR(undefined4, [9], 0x90)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar1 = FUN_00526430(param_1 + 2);
  if (bVar1) {
    if ((*(uint *)(*param_1 + 0xdcc) & 0x1000) == 0) {
      iVar3 = *param_1;
      local_cc = *(undefined4 *)(iVar3 + 0x48);
      local_c8 = *(undefined4 *)(iVar3 + 0x4c);
      local_c4 = *(undefined4 *)(iVar3 + 0x50);
      FUN_0041cb40(local_f0,(undefined4 *)(*param_1 + 0xa8));
      iVar3 = FUN_004874c0(param_1,'\0');
      if (iVar3 == 0) {
        local_cc = 0;
      }
      local_2a0 = 0x48a10d;
      FUN_0041cb40(auStack_298,local_f0);
      local_2a4 = local_cc;
      local_2a0 = local_c8;
      FUN_0049fbd0((void *)*param_1);
    }
    else {
      FUN_004098a0(&local_6c,(undefined4 *)(*param_1 + 0x48));
      FUN_004098a0(local_60,&local_6c);
      if (*(int *)(*param_1 + 0x33c) != 0) {
        iVar3 = *(int *)(*(int *)(*param_1 + 0x33c) + 0x3f0);
        local_c0 = *(undefined4 *)(iVar3 + 0xc);
        local_bc = *(undefined4 *)(iVar3 + 0x10);
        local_b8 = *(undefined4 *)(iVar3 + 0x14);
      }
      FUN_00488600(param_1,local_b4,2);
      FUN_004874c0(param_1,'\0');
      local_2a0 = 0x489fcb;
      FUN_0041cb40(auStack_298,local_b4);
      local_2a0 = 0x489fd7;
      FUN_004a25f0(local_90);
      iVar3 = FUN_004874c0(param_1,'\0');
      if (iVar3 == 0) {
        local_6c = 0;
      }
      local_2a0 = 0x48a018;
      FUN_0041cb40(auStack_298,local_90);
      local_2a4 = local_6c;
      local_2a0 = local_68;
      FUN_0049fbd0((void *)*param_1);
    }
  }
  else {
    local_10 = FUN_00487850((int)param_1);
    if (local_10 != 0) {
      if (param_1[1] == 0) {
        local_268 = param_1 + 7;
      }
      else {
        local_268 = (int *)(*param_1 + 0x48);
      }
      local_148 = local_268;
      FUN_004098a0(local_20,local_268);
      local_14 = -(uint)(param_1[1] != 0) & 2;
      FUN_00488600(param_1,local_48,local_14);
      uStack_280 = 0x489da3;
      pfVar2 = FUN_0041db10(local_154,(float *)(local_10 + 0x1c),local_20);
      local_54 = *pfVar2;
      local_50 = pfVar2[1];
      local_4c = pfVar2[2];
      fVar7 = FUN_0040ae50();
      local_24 = (float)fVar7;
      iVar3 = FUN_004874c0(param_1,'\0');
      if (iVar3 == 0) {
        local_20[0] = 0.0;
      }
      local_2a0 = 0x489e25;
      FUN_0041cb40(auStack_298,local_48);
      FUN_004098a0(&local_2a4,local_20);
      FUN_0049fbd0((void *)*param_1);
      uStack_280 = 0x489e5f;
      EA_Audio_Eapd_class_createdescription((void *)*param_1,local_24,'\0');
      FUN_004961d0(*(int *)((int)this + 0x14),this);
    }
  }
  local_c = FUN_004874c0(param_1,'\x01');
  local_8 = FUN_0044f240((void *)*param_1);
  if ((local_8 != local_c) && (local_f4 = FUN_0044f240((void *)*param_1), local_c == 0)) {
    FUN_0041cb40(local_13c,(undefined4 *)(*param_1 + 0xa8));
    local_108 = *(undefined4 *)(*param_1 + 0x4c);
    local_104 = *(undefined4 *)(*param_1 + 0x50);
    local_10c = 0;
    local_100 = 0.0;
    local_118 = 0.0;
    pfVar2 = FUN_00449c20(local_17c,&local_100);
    local_100 = *pfVar2;
    local_fc = pfVar2[1];
    local_f8 = pfVar2[2];
    pfVar2 = FUN_00449c20(local_188,&local_118);
    local_118 = *pfVar2;
    local_114 = pfVar2[1];
    local_110 = pfVar2[2];
    puVar4 = FUN_00422020(local_1a0,(uint *)&local_100);
    local_194 = *puVar4;
    local_190 = puVar4[1];
    local_18c = puVar4[2];
    uStack_280 = 0x48a3af;
    puVar5 = FUN_004a89e0(local_1c4,&local_194,&local_118);
    puVar6 = local_13c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_004961d0(*(int *)((int)this + 0x14),this);
    local_2a0 = 0x48a3f7;
    FUN_0041cb40(auStack_298,local_13c);
    local_2a4 = local_10c;
    local_2a0 = local_108;
    FUN_0049fbd0((void *)*param_1);
  }
  local_144 = 0;
  local_140 = param_1[3] - param_1[2] >> 2;
  for (; local_144 < local_140; local_144 = local_144 + 1) {
    FUN_00489cf0(this,*(int **)(param_1[2] + local_144 * 4));
  }
  return;
}
#undef local_2a4
#undef local_2a0
#undef auStack_298
#undef uStack_280
#undef local_268
#undef local_1c4
#undef local_1a0
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_17c
#undef local_154
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_90
#undef local_6c
#undef local_68
#undef local_60
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0048a4c0 @ 0x0048a4c0 (SporeApp(V2).c:65656)
void FUN_0048a4c0(int param_1)
{
  FUN_0048a4e0(*(int **)(param_1 + 0x18));
  return;
}

// FUN_0048a4e0 @ 0x0048a4e0 (SporeApp(V2).c:65665)
void FUN_0048a4e0(int *param_1)
{
  int iVar1;
  int iVar2;
  int local_c;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00449ce0((void *)*param_1);
    }
    local_c = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      FUN_0048a4e0(*(int **)(param_1[2] + local_c * 4));
    }
  }
  return;
}

// FUN_0048a560 @ 0x0048a560 (SporeApp(V2).c:65688)
void FUN_0048a560(void *this, int param_1)
{
  FUN_0048a580(*(int **)((int)this + 0x18),param_1);
  return;
}

// FUN_0048a580 @ 0x0048a580 (SporeApp(V2).c:65697) [frame]
void FUN_0048a580(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0x3e0) != param_2) {
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      FUN_0048c8d0(*param_1,local_18);
      FUN_004a7f30((void *)*param_1,local_18,'\x01');
      FUN_00453eb0(local_18);
    }
    local_20 = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
      FUN_0048a580(*(int **)(param_1[2] + local_20 * 4),param_2);
    }
  }
  return;
}
#undef local_20
#undef local_18

// FUN_0048a650 @ 0x0048a650 (SporeApp(V2).c:65726)
void FUN_0048a650(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  if (param_1 != (int *)0x0) {
    param_1[7] = param_2;
    param_1[8] = param_3;
    param_1[9] = param_4;
    FUN_0048a690(this,param_1,param_1,(void *)0x0,'\x01');
  }
  return;
}

// FUN_0048a690 @ 0x0048a690 (SporeApp(V2).c:65740) [ci_lift, frame, regvars, stackref]
void FUN_0048a690_ghidra(void *this, int *param_1, int *param_2, void *param_3, int param_4_)
{
  GHIDRA_FRAME(0x1d8);
  char param_4 = (char)param_4_;
  undefined4 stack0xfffffe1c;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
#define local_1d8 GHIDRA_FVAR(char, 0x1d8)
#define local_178 GHIDRA_FARR(float, [4], 0x178)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_79 GHIDRA_FVAR(char, 0x79)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 != (int *)0x0) {
    if ((param_1 != param_2) && (param_1 != *(int **)((int)this + 0x18))) {
      local_98 = (float)param_2[7];
      local_94 = param_2[8];
      local_90 = param_2[9];
      if ((param_4 == '\0') || (0.001 <= ABS((float)param_1[7]))) {
        local_1d8 = '\0';
      }
      else {
        local_1d8 = '\x01';
      }
      local_79 = local_1d8;
      if (*param_1 == *(int *)((int)this + 0x20)) {
        local_79 = '\0';
      }
      iVar1 = *(int *)((int)this + 0x18);
      local_30 = *(float *)(iVar1 + 0x1c);
      local_2c = *(undefined4 *)(iVar1 + 0x20);
      local_28 = *(undefined4 *)(iVar1 + 0x24);
      local_68 = local_98;
      local_64 = local_94;
      local_60 = local_90;
      pfVar2 = FUN_0041db10(local_b0,(float *)(param_2 + 0xd),
                            (float *)(*(int *)((int)this + 0x18) + 0x34));
      local_78 = *pfVar2;
      local_74 = pfVar2[1];
      local_70 = pfVar2[2];
      fVar6 = FUN_0040ae50();
      local_34 = (float)(fVar6 + (float10)1e-12);
      pfVar2 = FUN_00453880(local_bc,&local_78,&local_34);
      local_88 = *pfVar2;
      local_84 = pfVar2[1];
      local_80 = pfVar2[2];
      pfVar2 = FUN_0041db10(local_d8,(float *)(param_1 + 0xd),
                            (float *)(*(int *)((int)this + 0x18) + 0x34));
      local_cc = *pfVar2;
      local_c8 = pfVar2[1];
      local_c4 = pfVar2[2];
      local_c0 = local_88 * local_cc + local_84 * local_c8 + local_80 * local_c4;
      pfVar2 = FUN_0041de40(local_e4,&local_c0,&local_88);
      local_5c = *pfVar2;
      local_58 = pfVar2[1];
      local_54 = pfVar2[2];
      fVar6 = FUN_0040ae50();
      local_8c = (float)(fVar6 + (float10)1e-12);
      pfVar2 = FUN_00449c20(local_f0,&local_5c);
      local_6c = local_88 * *pfVar2 + local_84 * pfVar2[1] + local_80 * pfVar2[2];
      if (local_6c < 0.0) {
        local_8c = local_8c * -1.0;
      }
      pfVar2 = FUN_0041dc10(local_fc,(float *)(*(int *)((int)this + 0x18) + 0x34),&local_5c);
      pfVar2 = FUN_0041db10(local_108,(float *)(param_1 + 0xd),pfVar2);
      local_10 = *pfVar2;
      local_c = pfVar2[1];
      local_8 = pfVar2[2];
      if (local_79 != '\0') {
        local_30 = 0.0;
        local_68 = 0.0;
        local_10 = 0.0;
      }
      pfVar2 = FUN_0041db10(local_114,&local_68,&local_30);
      local_24 = *pfVar2;
      local_20 = pfVar2[1];
      local_1c = pfVar2[2];
      fVar6 = FUN_0040ae50();
      local_50 = (float)(fVar6 + (float10)1e-12);
      local_14 = local_50 / local_34;
      pfVar2 = FUN_00436ce0(local_120,&local_24);
      local_24 = *pfVar2;
      local_20 = pfVar2[1];
      local_1c = pfVar2[2];
      local_18 = 1.0;
      pfVar2 = &local_30;
      pfVar3 = FUN_0041dca0(local_12c,&local_10,&local_18);
      pfVar5 = &local_14;
      pfVar4 = FUN_0041dca0(local_138,&local_24,&local_8c);
      pfVar5 = FUN_0041dca0(local_144,pfVar4,pfVar5);
      pfVar5 = FUN_0041dc10(local_150,pfVar5,pfVar3);
      pfVar2 = FUN_0041dc10(local_15c,pfVar5,pfVar2);
      local_4c = *pfVar2;
      local_48 = pfVar2[1];
      local_44 = pfVar2[2];
      pfVar2 = FUN_0041db10(local_168,&local_4c,(float *)(param_1 + 7));
      FUN_004098a0(local_40,pfVar2);
      param_1[7] = (int)local_4c;
      param_1[8] = (int)local_48;
      param_1[9] = (int)local_44;
      local_a0 = 0;
      local_9c = param_1[3] - param_1[2] >> 2;
      for (; local_a0 < local_9c; local_a0 = local_a0 + 1) {
        local_a4 = *(void **)(param_1[2] + local_a0 * 4);
        if (local_a4 != param_3) {
          pfVar2 = local_40;
          pfVar4 = (float *)((int)local_a4 + 0x1c);
          pfVar5 = local_178;
          pfVar3 = FUN_0041dc10(pfVar5,pfVar4,pfVar2);
          FUN_004098a0(&stack0xfffffe1c,pfVar3);
          FUN_00486f50(local_a4,pfVar5,pfVar4,pfVar2);
        }
      }
    }
    FUN_0048a690(this,(int *)param_1[1],param_2,param_1,'\x01');
    return;
  }
  return;
}
#undef local_1d8
#undef local_178
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_114
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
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
#undef local_79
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
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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

// FUN_0048ad20 @ 0x0048ad20 (SporeApp(V2).c:65918)
void FUN_0048ad20(int *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int local_20;
  int local_14;
  
  FUN_004874c0(param_1,'\x01');
  cVar3 = Summ_HasFlag3B3C(*param_1);
  if (cVar3 == '\0') {
    piVar4 = (int *)(*param_1 + 0x340);
    local_14 = 0;
    iVar1 = *(int *)(*param_1 + 0x344);
    iVar2 = *piVar4;
    for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
      iVar5 = FUN_0044f240(*(void **)(*piVar4 + local_14 * 4));
      FUN_00439110(*(void **)(*piVar4 + local_14 * 4),iVar5,param_3,param_2,'\x01',0);
    }
  }
  local_20 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
    FUN_0048ad20(*(int **)(param_1[2] + local_20 * 4),'\0','\0');
  }
  return;
}

// FUN_0048ae30 @ 0x0048ae30 (SporeApp(V2).c:65952)
void FUN_0048ae30(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  FUN_0048ad20(*(int **)((int)this + 0x18),param_1,param_2);
  return;
}

// FUN_0048ae60 @ 0x0048ae60 (SporeApp(V2).c:65961) [frame]
char FUN_0048ae60(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    bVar3 = FUN_00526430(param_1);
    if (!bVar3) {
      local_10 = 0;
      iVar1 = param_1[1];
      iVar2 = *param_1;
      for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
        cVar4 = FUN_00486d40(*(int **)(*param_1 + local_10 * 4));
        if ((cVar4 == '\0') && (local_5 == '\0')) {
          local_20 = '\0';
        }
        else {
          local_20 = '\x01';
        }
        local_5 = local_20;
      }
    }
  }
  return local_5;
}
#undef local_20
#undef local_10
#undef local_5

// FUN_0048af00 @ 0x0048af00 (SporeApp(V2).c:65996) [frame]
char FUN_0048af00(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
#define local_24 GHIDRA_FVAR(char, 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    bVar4 = FUN_00526430(param_1);
    if (!bVar4) {
      local_10 = 0;
      iVar1 = param_1[1];
      iVar2 = *param_1;
      for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
        iVar3 = *param_1;
        iVar6 = FUN_004874c0(*(void **)(*param_1 + local_10 * 4),'\0');
        cVar5 = FUN_00486e70(*(void **)(iVar3 + local_10 * 4),iVar6);
        if ((cVar5 == '\0') && (local_5 == '\0')) {
          local_24 = '\0';
        }
        else {
          local_24 = '\x01';
        }
        local_5 = local_24;
      }
    }
  }
  return local_5;
}
#undef local_24
#undef local_10
#undef local_5

// FUN_0048afc0 @ 0x0048afc0 (SporeApp(V2).c:66035) [frame]
char FUN_0048afc0(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  char cVar2;
  int iVar3;
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = '\0';
  if (param_1 != (void *)0x0) {
    iVar3 = FUN_004874c0(param_1,'\0');
    local_5 = FUN_00486e70(param_1,iVar3);
    local_c = 0;
    iVar3 = *(int *)((int)param_1 + 0xc);
    iVar1 = *(int *)((int)param_1 + 8);
    for (; local_c < iVar3 - iVar1 >> 2; local_c = local_c + 1) {
      cVar2 = FUN_0048afc0(*(void **)(*(int *)((int)param_1 + 8) + local_c * 4));
      if ((cVar2 == '\0') && (local_5 == '\0')) {
        local_24 = '\0';
      }
      else {
        local_24 = '\x01';
      }
      local_5 = local_24;
    }
  }
  return local_5;
}
#undef local_24
#undef local_c
#undef local_5

// FUN_0048b080 @ 0x0048b080 (SporeApp(V2).c:66068) [frame]
char FUN_0048b080(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    bVar3 = FUN_00526430(param_1);
    if (!bVar3) {
      local_10 = 0;
      iVar1 = param_1[1];
      iVar2 = *param_1;
      for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
        cVar4 = FUN_00486910(*(void **)(*param_1 + local_10 * 4),'\0');
        if ((cVar4 == '\0') && (local_5 == '\0')) {
          local_20 = '\0';
        }
        else {
          local_20 = '\x01';
        }
        local_5 = local_20;
      }
    }
  }
  return local_5;
}
#undef local_20
#undef local_10
#undef local_5

// FUN_0048b120 @ 0x0048b120 (SporeApp(V2).c:66103)
void FUN_0048b120(void *this, int *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  int local_14;
  
  fVar4 = FUN_004873d0(param_1);
  if ((float)fVar4 != 0.0) {
    cVar2 = FUN_00486d40(param_1);
    if (cVar2 == '\0') {
      iVar3 = FUN_00488b30((int)this);
      FUN_00486e70(param_1,iVar3);
    }
  }
  local_14 = 0;
  iVar3 = param_1[3];
  iVar1 = param_1[2];
  for (; local_14 < iVar3 - iVar1 >> 2; local_14 = local_14 + 1) {
    FUN_0048b120(this,*(int **)(param_1[2] + local_14 * 4));
  }
  return;
}

// FUN_0048b1c0 @ 0x0048b1c0 (SporeApp(V2).c:66131)
void FUN_0048b1c0(void *param_1)
{
  FUN_0048b120(param_1,*(int **)((int)param_1 + 0x18));
  return;
}

// FUN_0048b1e0 @ 0x0048b1e0 (SporeApp(V2).c:66140)
void FUN_0048b1e0(void *this, void *param_1)
{
  FUN_0048b200(*(int **)((int)this + 0x18),param_1);
  return;
}

// FUN_0048b200 @ 0x0048b200 (SporeApp(V2).c:66149)
void FUN_0048b200(int *param_1, void *param_2)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_c;
  
  cVar3 = Summ_HasFlag3B3C(*param_1);
  if (cVar3 == '\0') {
    local_c = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar3 = Summ_HasFlag3B3C(**(int **)(param_1[2] + local_c * 4));
      if (cVar3 == '\0') {
        FUN_0048b200(*(int **)(param_1[2] + local_c * 4),param_2);
      }
      else {
        push_back_0173a0(param_2,(undefined4 *)(param_1[2] + local_c * 4));
      }
    }
  }
  else {
    push_back_0173a0(param_2,&param_1);
  }
  return;
}

// FUN_0048b2c0 @ 0x0048b2c0 (SporeApp(V2).c:66180) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0048b2c0_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_0048b2e0(param_1,*(int **)((int)this + 0x18));
  return GHIDRA_UNKNOWN_RET;
}
