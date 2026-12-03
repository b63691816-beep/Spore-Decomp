/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0102ffc0 @ 0x0102ffc0 (SporeApp(V2).c:1939012) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ffc0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x555659a);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

// FUN_01030000 @ 0x01030000 (SporeApp(V2).c:1939033) [frame, vcall_this]
undefined4 FUN_01030000(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined4 *, [4], 0x10)
  
  local_10[0] = (undefined4 *)0x56778c1;
  local_10[1] = (undefined4 *)0x56778c3;
  local_10[2] = (undefined4 *)0x56778c5;
  local_10[3] = (undefined4 *)0x56778c6;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), local_10[param_1],&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_10[3] + 0x12) == 9)) {
      puVar2 = FUN_0041e990(local_10[3]);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_10

// FUN_01030070 @ 0x01030070 (SporeApp(V2).c:1939056) [frame, vcall_this]
float10 FUN_01030070(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x555659d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010300c0 @ 0x010300c0 (SporeApp(V2).c:1939077) [frame, vcall_this]
float10 FUN_010300c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55565a7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030110 @ 0x01030110 (SporeApp(V2).c:1939098) [frame, vcall_this]
float10 FUN_01030110(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55565aa,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030160 @ 0x01030160 (SporeApp(V2).c:1939119) [frame, vcall_this]
float10 FUN_01030160(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55565ac,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010301b0 @ 0x010301b0 (SporeApp(V2).c:1939140) [frame, vcall_this]
float10 FUN_010301b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55570e8,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030200 @ 0x01030200 (SporeApp(V2).c:1939161) [frame, vcall_this]
float10 FUN_01030200(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55570f0,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030250 @ 0x01030250 (SporeApp(V2).c:1939182) [frame, vcall_this]
float10 FUN_01030250(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55570f3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010302a0 @ 0x010302a0 (SporeApp(V2).c:1939203) [frame, vcall_this]
float10 FUN_010302a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5676f3e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010302f0 @ 0x010302f0 (SporeApp(V2).c:1939224) [frame, vcall_this]
float10 FUN_010302f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x6722bc7,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030340 @ 0x01030340 (SporeApp(V2).c:1939245) [frame, vcall_this]
float10 FUN_01030340(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x567704f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030390 @ 0x01030390 (SporeApp(V2).c:1939268) [ci_lift, frame, vcall_this]
undefined4 FUN_01030390_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x574c702);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_010303d0 @ 0x010303d0 (SporeApp(V2).c:1939289) [frame, vcall_this]
float10 FUN_010303d0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5662552,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030420 @ 0x01030420 (SporeApp(V2).c:1939310) [frame, vcall_this]
float10 FUN_01030420(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5662556,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030470 @ 0x01030470 (SporeApp(V2).c:1939331) [frame, vcall_this]
float10 FUN_01030470(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5662559,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010304c0 @ 0x010304c0 (SporeApp(V2).c:1939352) [frame, vcall_this]
float10 FUN_010304c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5662560,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030510 @ 0x01030510 (SporeApp(V2).c:1939373) [frame, vcall_this]
float10 FUN_01030510(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x566274e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030560 @ 0x01030560 (SporeApp(V2).c:1939394) [frame, vcall_this]
float10 FUN_01030560(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774e0c,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_010305b0 @ 0x010305b0 (SporeApp(V2).c:1939415) [frame, vcall_this]
float10 FUN_010305b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774e13,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030600 @ 0x01030600 (SporeApp(V2).c:1939436) [frame, vcall_this]
float10 FUN_01030600(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774e18,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01030650 @ 0x01030650 (SporeApp(V2).c:1939457) [frame, vcall_this]
int FUN_01030650(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_10 = 0;
  local_14 = 0;
  FUN_00c70380((int)param_1,&local_10,&local_14);
  param_1 = 1.0;
  if (((*(int **)((int)this + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5d4db2b,&local_c), cVar1 != '\0'))
     && (*(short *)((int)local_c + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_c);
    param_1 = *pfVar2;
  }
  local_4 = (undefined4 *)0x3f800000;
  puVar4 = (undefined4 *)ghidra_f2p(1.0);
  if (((*(int **)((int)this + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5d4db30,&local_8), puVar4 = local_4
      , cVar1 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_8);
    puVar4 = (undefined4 *)ghidra_f2p(*pfVar2);
  }
  iVar3 = (int)(((float)local_14 * ghidra_p2f((void *)(puVar4)) + (float)local_10 * param_1) * 0.04);
  local_4 = (undefined4 *)0x3f800000;
  puVar4 = (undefined4 *)0x3f800000;
  if (((*(int **)((int)this + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5d64754,&param_1), puVar4 = local_c
      , cVar1 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_4);
    return iVar3 * 0x19 + (int)*pfVar2;
  }
  return iVar3 * 0x19 + (int)ghidra_p2f((void *)(puVar4));
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010307a0 @ 0x010307a0 (SporeApp(V2).c:1939502) [ci_lift, frame, regvars]
float10 FUN_010307a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  undefined4 unaff_EBX;
  float10 fVar5;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_18 = (int *)0x3f800000;
  piVar2 = local_18;
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_01002bd0();
    iVar3 = FUN_00bfc5f0(iVar3);
    iVar3 = FUN_00fe42a0(iVar3);
    param_1 = (int *)0x0;
    local_1c = (int *)0x0;
    local_10 = 0;
    local_14 = 0;
    FUN_006a08b0(piVar1,param_2,(int)&local_14,&local_10,unaff_EBX);
    if (local_14 == 0xb) {
      param_1 = *(int **)(local_10 + iVar3 * 4);
    }
    local_8 = 0;
    local_c = 0;
    FUN_006a08b0(piVar1,param_3,(int)&local_c,&local_8,unaff_EBX);
    if (local_c == 0xb) {
      local_1c = *(int **)(local_8 + iVar3 * 4);
    }
    local_4 = (int *)0x0;
    ppiVar4 = &param_1;
    if (ghidra_p2f((void *)(param_1)) <= 0.0) {
      ppiVar4 = &local_4;
    }
    param_1 = *ppiVar4;
    ppiVar4 = &local_1c;
    if (ghidra_p2f((void *)(local_1c)) <= ghidra_p2f((void *)(param_1))) {
      ppiVar4 = &param_1;
    }
    local_1c = *ppiVar4;
    piVar2 = param_1;
    if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(local_1c))) {
      fVar5 = (float10)FUN_00572a10(ghidra_p2f((void *)(param_1)),ghidra_p2f((void *)(local_1c)));
      return fVar5;
    }
  }
  local_18 = piVar2;
  return (float10)ghidra_p2f((void *)(local_18));
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010308d0 @ 0x010308d0 (SporeApp(V2).c:1939563) [vcall_this]
undefined4 * FUN_010308d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_014996c4;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)((int)this + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_LAB_01416f14;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01030930 @ 0x01030930 (SporeApp(V2).c:1939591) [ci_lift, frame, regvars, stackref]
int FUN_01030930_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  int *piVar2;
  float10 fVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  iVar4 = 0;
  uVar1 = FUN_006a07d0(*(int **)((int)this + 8),(int *)0x5655ab5,(int)&local_4,&stack0xfffffff8,0);
  if ((char)uVar1 != '\0') {
    FUN_00b3d2a0();
    piVar2 = (int *)FUN_00baf700(param_2);
    fVar3 = FUN_010307a0(piVar2,(int *)0x686e2a4,(int *)0x686e2a8);
    return (int)((float)*(int *)(iVar4 + param_1 * 4) * (float)fVar3 * 0.01) * 100;
  }
  return 0;
}
#undef local_4

// FUN_010309c0 @ 0x010309c0 (SporeApp(V2).c:1939614) [ci_lift, frame, regvars, vcall_this]
undefined8 FUN_010309c0_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  uint *puVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = 99;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    puVar5 = &local_4;
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x565605e,puVar5,99);
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 9)) {
      FUN_0041e990(puVar5);
    }
    FUN_00b3d2a0();
    piVar3 = (int *)FUN_00baf700(local_4);
    FUN_010307a0(piVar3,(int *)0x686e2a4,(int *)0x686e2a8);
    uVar4 = ftol2(extraout_ECX,extraout_EDX);
    param_2 = (undefined4)(uVar4 >> 0x20);
    uVar2 = (undefined4)uVar4;
  }
  return CONCAT44(param_2,uVar2);
}
#undef local_4

// FUN_01030a30 @ 0x01030a30 (SporeApp(V2).c:1939645) [ci_lift, frame, regvars, vcall_this]
undefined8 FUN_01030a30_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  uint *puVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = 99;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    puVar5 = &local_4;
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5656063,puVar5,99);
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 9)) {
      FUN_0041e990(puVar5);
    }
    FUN_00b3d2a0();
    piVar3 = (int *)FUN_00baf700(local_4);
    FUN_010307a0(piVar3,(int *)0x686e2a4,(int *)0x686e2a8);
    uVar4 = ftol2(extraout_ECX,extraout_EDX);
    param_2 = (undefined4)(uVar4 >> 0x20);
    uVar2 = (undefined4)uVar4;
  }
  return CONCAT44(param_2,uVar2);
}
#undef local_4

// FUN_01030aa0 @ 0x01030aa0 (SporeApp(V2).c:1939676) [ci_lift, frame, regvars, vcall_this]
undefined8 FUN_01030aa0_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  uint *puVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = 99;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    puVar5 = &local_4;
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5656066,puVar5,99);
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 9)) {
      FUN_0041e990(puVar5);
    }
    FUN_00b3d2a0();
    piVar3 = (int *)FUN_00baf700(local_4);
    FUN_010307a0(piVar3,(int *)0x686e2a4,(int *)0x686e2a8);
    uVar4 = ftol2(extraout_ECX,extraout_EDX);
    param_2 = (undefined4)(uVar4 >> 0x20);
    uVar2 = (undefined4)uVar4;
  }
  return CONCAT44(param_2,uVar2);
}
#undef local_4

// FUN_01030b10 @ 0x01030b10 (SporeApp(V2).c:1939707) [vcall_this]
void FUN_01030b10(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)PropertyManager();
  piVar2 = *(int **)(param_1 + 8);
  puVar1 = (undefined4 *)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar4 = 0xd0cd1d4b;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xd0cd1d4b,0x2ae0c7e,puVar1);
  FUN_004e0880((void *)(param_1 + 0xc),3);
  FUN_00bb15d0((int *)*puVar1,(undefined4 *)0x566a42f,0xd,(void *)(param_1 + 0xc),uVar4);
  return;
}

// FUN_01030b70 @ 0x01030b70 (SporeApp(V2).c:1939731) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
float FUN_01030b70_ghidra(int param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffdc;
  bool bVar1;
  undefined3 extraout_var;
  void *pvVar2;
  char *pcVar3;
  void **ppvVar4;
  void **ppvVar5;
  int *piVar6;
  float10 fVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  local_1c = 0.0;
  local_20 = 0;
  iVar8 = 0;
  FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5e90ecf,(int)&stack0xffffffdc,&local_20,0);
  if (0 < iVar8) {
    bVar1 = FUN_0102f820(param_2);
    param_2 = (void *)CONCAT31(extraout_var,bVar1);
    local_18 = (void *)(iVar8 + -1);
    ppvVar4 = &param_2;
    if (iVar8 + -1 <= (int)param_2) {
      ppvVar4 = &local_18;
    }
    local_1c = *(float *)(local_20 + (int)*ppvVar4 * 4);
  }
  iVar8 = FUN_00ffbe50();
  iVar8 = FUN_00a1ad60(iVar8);
  param_2 = *(void **)(iVar8 + 0x540);
  fVar7 = (float10)(**(code **)(*(int *)(iVar8 + 0x508) + 0x58))((void *)(iVar8 + 0x508));
  param_2 = (void *)ghidra_f2p((float)(fVar7 - (float10)ghidra_p2f((void *)(param_2))));
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  piVar6 = *(int **)(pcVar3 + 4);
  if (piVar6 != *(int **)(pcVar3 + 8)) {
    do {
      iVar8 = *piVar6;
      if (*(int *)(iVar8 + 0x714) == 3) {
        local_18 = *(void **)(iVar8 + 0x540);
        fVar7 = (float10)(**(code **)(*(int *)(iVar8 + 0x508) + 0x58))((void *)(iVar8 + 0x508));
        param_2 = (void *)ghidra_f2p((float)((fVar7 - (float10)ghidra_p2f((void *)(local_18))) + (float10)ghidra_p2f((void *)(param_2))));
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(pcVar3 + 8));
  }
  fStack_10 = ghidra_p2f((void *)(param_2)) * local_1c;
  pvVar2 = (void *)(int)ROUND(fStack_10);
  if ((float)(int)pvVar2 < fStack_10) {
    pvVar2 = (void *)((int)pvVar2 + 1);
  }
  if (0.0 < local_1c) {
    pvStack_14 = pvVar2;
    iVar8 = FUN_01021300();
    local_18 = (void *)FUN_00c30cb0(iVar8);
    ppvVar4 = &local_18;
    if ((int)pvVar2 <= (int)local_18) {
      ppvVar4 = &pvStack_14;
    }
    pvStack_14 = (void *)ghidra_f2p(((float)(int)*ppvVar4 / local_1c));
    ppvVar5 = &pvStack_14;
    if (ghidra_p2f((void *)(param_2)) <= (float)(int)*ppvVar4 / local_1c) {
      ppvVar5 = &param_2;
    }
    param_2 = *ppvVar5;
    pvVar2 = (void *)(int)ROUND(ghidra_p2f((void *)(param_2)) * local_1c);
    if ((float)(int)pvVar2 < ghidra_p2f((void *)(param_2)) * local_1c) {
      pvVar2 = (void *)((int)pvVar2 + 1);
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = ghidra_p2f((void *)(param_2));
  }
  return ghidra_p2f((void *)(pvVar2));
}
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef fStack_10

// FUN_01030d50 @ 0x01030d50 (SporeApp(V2).c:1939814) [float_local]
float10 FUN_01030d50(int param_1)
{
  float local_4;
  
  local_4 = 1.0;
  if (param_1 == 0x29c388a) {
    local_4 = 1.5;
  }
  else if (param_1 == 0x3a8be428) {
    return (float10)2.0;
  }
  return (float10)local_4;
}

// FUN_01030dd0 @ 0x01030dd0 (SporeApp(V2).c:1939831)
void FUN_01030dd0(void *this, int param_1)
{
  *(int *)((int)this + 0x7c) = param_1;
  if (param_1 == 0) {
    *(undefined1 *)((int)this + 0x74) = 1;
  }
  else if (param_1 == 1) {
    *(undefined1 *)((int)this + 0x74) = 0;
    return;
  }
  return;
}

// FUN_01030e10 @ 0x01030e10 (SporeApp(V2).c:1939847)
undefined4 FUN_01030e10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x78);
}

// FUN_01030e20 @ 0x01030e20 (SporeApp(V2).c:1939855) [vcall_this]
undefined4 FUN_01030e20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_01030e40 @ 0x01030e40 (SporeApp(V2).c:1939869) [vcall_this]
undefined4 FUN_01030e40(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_01030e60 @ 0x01030e60 (SporeApp(V2).c:1939883) [vcall_this]
undefined4 FUN_01030e60(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3cdbbe9);
    return uVar1;
  }
  return 0;
}

// FUN_01030e80 @ 0x01030e80 (SporeApp(V2).c:1939897) [vcall_this]
undefined4 * FUN_01030e80(void *this, undefined4 *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01499704;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147b9a4;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0xbf800000;
  *(undefined1 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x20) = 1;
  return this;
}

// FUN_01030ef0 @ 0x01030ef0 (SporeApp(V2).c:1939917) [ci_lift, vcall_this]
void FUN_01030ef0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  float10 fVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  
  piVar2 = (int *)FUN_00abf0b0(param_1);
  if (piVar2 != (int *)0x0) {
    uVar12 = 0x4f176642;
    iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x4f176642);
    if (iVar3 != 0) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      cVar1 = FUN_00c75650(iVar4);
      if ((cVar1 == '\0') && (piVar2 = (int *)FUN_00c23e40(iVar3), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        iVar4 = FUN_01021090();
        if (iVar3 != iVar4) {
          fVar11 = 1.0;
          uVar10 = 0x526e5d4;
          pfVar5 = (float *)FUN_01021090();
          pfVar6 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          pvVar7 = (void *)FUN_00b3d2c0();
          fVar8 = (float10)FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar10,fVar11);
          (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48), uVar12,(float)fVar8);
          FUN_00ff5270(piVar2);
          uVar9 = 0x131a9f54;
          uVar12 = 0x9ad9306e;
          pvVar7 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar7,uVar12,uVar9);
        }
      }
    }
  }
  return;
}

// FUN_01030fd0 @ 0x01030fd0 (SporeApp(V2).c:1939966) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016ded38
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
bool FUN_01030fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0103110e();
  extern uint LAB_0103114c();
  extern uint LAB_010312bb();
  extern uint LAB_01031571();
  undefined4 stack0xffffffab;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *this;
  float *pfVar8;
  void *pvVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined *puVar16;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  int iVar17;
  bool bVar18;
  char cVar19;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  undefined4 uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  undefined1 *puVar29;
  char cVar31;
  undefined2 uVar32;
  uint3 uVar30;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  if (param_1 == (int *)0x0) {
    return true;
  }
  fStack_2c = (float)(**(code **)(*param_1 + 8))((void *)(param_1));
  if (fStack_2c == 0.0) {
    return true;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xd0036e08);
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
  pvVar6 = (void *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
  if ((pvVar6 == (void *)0x0) && (piVar3 == (int *)0x0)) {
    return true;
  }
  iVar7 = FUN_01021260();
  this = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar7);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  }
  pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  pfVar11 = &fStack_2c;
  pvVar9 = (void *)FUN_00b3d350();
  FUN_00b81630(pvVar9,pfVar11,pfVar8);
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &fStack_2c);
  iVar7 = 0;
  FUN_00b3d430();
  iVar7 = FUN_00bbc670(iVar7);
  bVar18 = iVar7 == 0;
  uVar14 = (uint)CONCAT11(bVar18,bVar18) << 0x10;
  pfVar11 = &fStack_30;
  cVar19 = '\x01';
  fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),!bVar18);
  iVar10 = FUN_00b3d350();
  fVar21 = FUN_00b7e430(iVar10,pfVar11,cVar19);
  uVar32 = (undefined2)(uVar14 >> 0x10);
  if (fVar21 <= (float10)0) {
LAB_0103110e: ;
    uVar14 = uVar14 & 0xffff0000;
  }
  else {
    fVar22 = FUN_00c70a20(unaff_ESI);
    piVar5 = FUN_01049a10();
    fVar23 = FUN_01049bf0(piVar5);
    uVar14 = CONCAT22(uVar32,0x100);
    if ((float10)(float)fVar22 <= fVar23) goto LAB_0103110e;
  }
  if ((float)fVar21 <= 0.0) {
LAB_0103114c: ;
    bVar18 = false;
  }
  else {
    fVar22 = FUN_00c70a20(unaff_ESI);
    piVar5 = FUN_01049a10();
    fVar23 = FUN_01049c40(piVar5);
    bVar18 = true;
    if (fVar23 <= (float10)(float)fVar22) goto LAB_0103114c;
  }
  uVar30 = (uint3)(uVar14 >> 8);
  iVar10 = CONCAT31(uVar30,1);
  if ((float)fVar21 != 0.0) {
    iVar10 = (uint)uVar30 << 8;
  }
  pfVar11 = &fStack_30;
  pvVar9 = (void *)FUN_00b3d350();
  piVar5 = (int *)FUN_00b894a0(pvVar9,pfVar11);
  if (piVar5 == (int *)0x0) {
LAB_010311e8: ;
    bVar1 = false;
  }
  else {
    pfVar11 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
    fStack_24 = fStack_30 - *pfVar11;
    fStack_20 = fStack_2c - pfVar11[1];
    local_1c = fStack_28 - pfVar11[2];
    iVar12 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    bVar1 = true;
    if (*(float *)(iVar12 + 0x25c) <=
        SQRT(fStack_20 * fStack_20 + local_1c * local_1c + fStack_24 * fStack_24))
    goto LAB_010311e8;
  }
  if ((char)((uint)iVar10 >> 0x10) == '\0') {
    if (piVar4 != (int *)0x0) {
      puVar13 = (uint *)FUN_00c0bc00((int)piVar4);
      puVar15 = puVar13;
      pvVar9 = (void *)FUN_00401090();
      pvVar9 = FUN_004df550(pvVar9,puVar15);
      if (pvVar9 != (void *)0x0) {
        if ((char)iVar10 != '\0') {
          cVar19 = *(int *)((int)pvVar9 + 0x608) != 0;
          puVar29 = &stack0xffffffab;
          uVar26 = 0;
          uVar14 = (uint)(*(int *)((int)pvVar9 + 0x60c) != 0);
          FUN_00b3d430();
          uVar14 = FUN_00bbee30(puVar13,uVar14,cVar19,uVar26,puVar29);
          if ((char)uVar14 != '\0') {
            fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),1);
            goto LAB_0103125a;
          }
        }
        fStack_14 = (float)((uint)fStack_14 & 0xffffff00);
      }
      goto LAB_0103125a;
    }
    if (pvVar6 != (void *)0x0) {
      puVar15 = (uint *)FUN_00c3e1e0(pvVar6,&fStack_24);
      pvVar9 = (void *)FUN_00b3d420();
      piVar5 = (int *)FUN_00b90410(pvVar9,puVar15);
      puVar29 = &stack0xffffffab;
      iVar17 = 0;
      iVar12 = FUN_00b8f860((int)piVar5);
      puVar15 = (uint *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_00b3d430();
      uVar14 = FUN_00bbecc0(puVar15,iVar12,iVar17,(uint)puVar29);
      fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),(char)uVar14);
      goto LAB_01031276;
    }
LAB_01031316: ;
    bVar2 = false;
  }
  else {
LAB_0103125a: ;
    if (piVar4 == (int *)0x0) {
LAB_01031276: ;
      if (pvVar6 != (void *)0x0) {
        fVar25 = fStack_30;
        fVar27 = fStack_2c;
        fVar28 = fStack_28;
        piVar5 = (int *)FUN_00c3e1e0(pvVar6,&fStack_24);
        uVar14 = FUN_00c7f300(this,piVar5,fVar25,fVar27,fVar28);
        if ((char)uVar14 != '\0') goto LAB_010312bb;
      }
      goto LAB_01031316;
    }
    pfVar11 = &fStack_30;
    piVar5 = (int *)FUN_00c0bc00((int)piVar4);
    uVar14 = FUN_00c7f430(this,piVar5,pfVar11);
    if ((char)uVar14 == '\0') goto LAB_01031276;
LAB_010312bb: ;
    bVar2 = true;
  }
  if ((piVar4 != (int *)0x0) && (iVar12 = FUN_00c04590((int)piVar4), iVar12 != 0)) {
    bVar20 = GHIDRA_PART(uchar, fStack_14, 0) == '\0';
    iVar12 = FUN_00c04590((int)piVar4);
    *(bool *)(iVar12 + 0x192) = bVar20;
  }
  cVar19 = (char)((uint)iVar10 >> 8);
  cVar31 = (char)((uint)iVar10 >> 0x10);
  if ((((!bVar2) && (cVar31 == '\0')) && (GHIDRA_PART(uchar, fStack_14, 0) != '\0')) &&
     ((cVar19 == '\0' && ((char)iVar10 != '\0')))) {
    if (cStack_c == '\0') {
      return true;
    }
    if (unaff_EDI == (int *)0x0) {
      return true;
    }
  }
  iVar17 = 0;
  iVar12 = 0;
  if (cVar19 == '\0') {
    if (((char)iVar10 != '\0') || (bVar18)) {
      if ((cStack_c == '\0') || (unaff_EDI == (int *)0x0)) {
        if (GHIDRA_PART(uchar, fStack_14, 0) == '\0') {
          if ((pvVar6 != (void *)0x0) && (iVar17 = 0x33ce359, cVar31 != '\0')) {
            fVar21 = FUN_00c70a20(unaff_ESI);
            fVar22 = FUN_00c709d0(unaff_ESI);
            if ((float10)(float)ABS(fVar21 - (float10)0.5) < ABS(fVar22 - (float10)0.5)) {
              fVar21 = FUN_00c709d0(unaff_ESI);
              iVar17 = -0x8ed6aa9;
              if ((float10)0.5 <= fVar21) {
                iVar17 = -0x1273edf0;
              }
            }
            else {
              fVar21 = FUN_00c70a20(unaff_ESI);
              if ((float10)0.5 <= fVar21) {
                iVar17 = -0x2cadfe79;
              }
              else {
                iVar17 = 0x4fd21bbc;
              }
            }
          }
          if (unaff_EBX == 0) {
            if ((char)((uint)iVar10 >> 0x18) == '\0') {
              if (unaff_EDI == (int *)0x0) {
                if (pvVar6 != (void *)0x0) {
                  iVar12 = 0x7e1fde15;
                }
              }
              else {
                iVar7 = FUN_010212a0();
                if ((*(uint *)(iVar7 + 0x2c) & 0x800) == 0) {
                  bVar20 = FUN_00c0b780((int)unaff_EDI);
                  iVar12 = (-(uint)bVar20 & 0x9d6d92a3) + 0xca1ad72a;
                }
                else {
                  iVar12 = 0xcd46959;
                }
              }
            }
            else {
              iVar12 = ((2 < iVar7) - 1 & 0x45acd817) + 0x99f93d3d;
            }
          }
          if (iVar17 != 0) goto LAB_010314b9;
          goto LAB_0103152d;
        }
        if (!bVar2) goto LAB_01031571;
        iVar12 = 0x27d13994;
      }
      else {
        iVar12 = -0x7fb1f74;
      }
    }
    else {
      if (unaff_EDI == (int *)0x0) {
        if (pvVar6 == (void *)0x0) {
          return bVar2;
        }
        iVar17 = 0x534a52c0;
        iVar12 = 0x6843ead6;
        goto LAB_010314b9;
      }
      iVar12 = -0x2bb6a3c9;
    }
LAB_01031531: ;
    puVar16 = (undefined *)FUN_00b5b800();
    if (puVar16 == &DAT_01654c05) {
      iVar7 = *(int *)(iStack_34 + 0x9c);
      iVar17 = FUN_00ffbe50();
      iVar17 = FUN_00a1ad60(iVar17);
      if (iVar7 == iVar17) {
        uVar24 = 0x131a9f54;
        pvVar6 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar6,iVar12,uVar24);
      }
    }
  }
  else {
    if (unaff_EDI != (int *)0x0) {
      iVar12 = 0x6addd9bc;
      goto LAB_01031531;
    }
    if (pvVar6 == (void *)0x0) {
      return bVar2;
    }
    iVar17 = -0x1bebe66c;
    iVar12 = -0x74834f9;
LAB_010314b9: ;
    piVar4 = (int *)FUN_00b3d240();
    local_1c = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30 +
                          1e-08);
    fStack_24 = local_1c * fStack_30;
    fStack_20 = fStack_2c * local_1c;
    local_1c = fStack_28 * local_1c;
    (**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar17,&fStack_30,&fStack_24);
LAB_0103152d: ;
    if (iVar12 != 0) goto LAB_01031531;
  }
LAB_01031571: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 0x9c))((void *)(unaff_EDI), 0);
    if (unaff_EBX == 0) {
      cVar19 = (char)iVar10;
    }
    else {
      bVar20 = FUN_00c232c0(unaff_EBX);
      if (bVar20) {
        FUN_00c0d3a0((int)unaff_EDI);
        if ((undefined4 *)unaff_EDI[0x2d3] != (undefined4 *)0x0) {
          FUN_00bcb3d0((undefined4 *)unaff_EDI[0x2d3]);
        }
      }
      cVar19 = (char)iVar10;
      if (((cVar19 != '\0') && (bVar1)) && (cStack_c == '\0')) {
        return true;
      }
    }
    iVar7 = 0;
    if ((char)((uint)iVar10 >> 8) == '\0') {
      if ((cVar19 == '\0') && (!bVar18)) {
        iVar7 = 7;
        goto LAB_01031767;
      }
      if (cStack_c == '\0') {
        if ((char)((uint)iVar10 >> 0x10) == '\0') {
          if (((unaff_EBX == 0) && (GHIDRA_PART(uchar, fStack_14, 0) == '\0')) ||
             ((char)((uint)iVar10 >> 0x18) != '\0')) {
            iVar7 = 6;
          }
        }
        else {
          fVar21 = FUN_00c70a20(unaff_ESI);
          fStack_14 = (float)ABS(fVar21 - (float10)0.5);
          fVar21 = FUN_00c709d0(unaff_ESI);
          if ((float10)fStack_14 < ABS(fVar21 - (float10)0.5)) {
            fVar21 = FUN_00c709d0(unaff_ESI);
            if ((float10)0.5 <= fVar21) {
              iVar7 = 5;
            }
            else {
              iVar7 = 4;
            }
          }
          else {
            fVar21 = FUN_00c70a20(unaff_ESI);
            if ((float10)0.5 <= fVar21) {
              iVar7 = 3;
            }
            else {
              iVar7 = 2;
            }
          }
        }
      }
      else {
        iVar7 = 1;
      }
    }
    else {
      iVar7 = 8;
    }
    if (((cVar19 != '\0') && (bVar1)) && (cStack_c == '\0')) {
      FUN_00c14750(unaff_EDI,'\x01');
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &fStack_30);
      piVar3 = (int *)FUN_00b3d240();
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0x2818ee0,&iStack_34,&DAT_016ded38);
      pvVar6 = (void *)FUN_00b3d480();
      FUN_00aca360(pvVar6,unaff_EDI);
      return true;
    }
    if (iVar7 != 0) {
LAB_01031767: ;
      (**(code **)(unaff_EDI[0x16] + 0xc))((void *)(unaff_EDI + 0x16), DAT_016df328,0,0);
      piVar3 = (int *)(**(code **)(unaff_EDI[0x16] + 0x20))((void *)(unaff_EDI + 0x16));
      if ((piVar3 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3cdbbe9), pvVar6 != (void *)0x0)) {
        FUN_01034260(pvVar6,iVar7);
      }
      return false;
    }
    if (unaff_EBX != 0) {
      return true;
    }
  }
  return bVar2;
}
#undef iStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_14
#undef cStack_c
#undef DAT_016ded38
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))

// FUN_010317d0 @ 0x010317d0 (SporeApp(V2).c:1940365) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
#define DAT_016ded3c (*(undefined4 *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(undefined4 *)GIMG(0x16ded40))
void FUN_010317d0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_01031a5d();
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *this_00;
  float *pfVar4;
  undefined *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  void **ppvVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define pvStack_b0 GHIDRA_FVAR(void *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define pvStack_94 GHIDRA_FVAR(void *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define pvStack_6c GHIDRA_FVAR(void *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [4], 0x48)
#define afStack_38 GHIDRA_FARR(float, [13], 0x38)
  
  if (*(char *)((int)this + 0x20) != '\0') {
    fVar10 = (float10)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x34))();
    *(float *)((int)this + 0x1c) = (float)fVar10;
    if (((*(char *)((int)this + 0x18) == '\0') && ((int *)ghidra_f2p(param_1[5]) != (int *)0x0)) &&
       (iVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xb8))(0xaeb336b4), iVar2 != 0)) {
      puVar3 = (uint *)FUN_00c3e290(iVar2);
      this_00 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(this_00,puVar3);
      iVar2 = FUN_00b8f860(iVar2);
      fVar10 = FUN_01030d50(iVar2);
      *(float *)((int)this + 0x1c) = (float)fVar10;
    }
    *(undefined1 *)((int)this + 0x20) = 0;
  }
  if ((*(int **)((int)this + 0x10) == (int *)0x0) ||
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10))), cVar1 != '\0')) {
    piVar9 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator/cDropToGroundLocomotion",0);
    if (piVar9 == (int *)0x0) {
      FUN_00c421b0((void *)ghidra_f2p(param_1[5]),(int *)0x0);
      return;
    }
    piVar9[2] = (int)&PTR_FUN_013ec458;
    piVar9[3] = 0;
    *piVar9 = (int)&PTR_FUN_01499580;
    piVar9[2] = (int)&PTR_LAB_01499570;
    piVar9[4] = 0;
    FUN_00c421b0((void *)ghidra_f2p(param_1[5]),piVar9);
    return;
  }
  *(undefined4 *)((int)param_1[5] + 0x1f0) = 4;
  *(undefined1 *)((int)param_1[5] + 0x77) = 0;
  FUN_00cb8ba0(*(void **)((int)this + 0x10),&fStack_ac,&fStack_78);
  pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  if (*(float *)((int)this + 0x14) <= 0.0 && *(float *)((int)this + 0x14) != 0.0) {
    if (*(char *)((int)this + 0x18) == '\0') {
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    else {
      *(float *)((int)this + 0x14) =
           SQRT((fStack_a8 - pfVar4[1]) * (fStack_a8 - pfVar4[1]) +
                (fStack_a4 - pfVar4[2]) * (fStack_a4 - pfVar4[2]) +
                (fStack_ac - *pfVar4) * (fStack_ac - *pfVar4));
    }
  }
  fVar11 = pfVar4[2];
  fVar12 = pfVar4[1];
  fVar13 = *pfVar4;
  pvStack_b0 = (void *)0x0;
  pvStack_88 = (void *)0x43fa0000;
  pfVar6 = pfVar4;
  iVar2 = FUN_00b3d350();
  fVar10 = FUN_00b7ef70(iVar2,pfVar6);
  pvStack_6c = (void *)ghidra_f2p((float)((float10)SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13) -
                              fVar10));
  if (ghidra_p2f((void *)(pvStack_6c)) <= ghidra_p2f((void *)(pvStack_b0))) {
    pvStack_6c = pvStack_b0;
  }
  if (ghidra_p2f((void *)(pvStack_88)) <= ghidra_p2f((void *)(pvStack_6c))) {
    pvStack_6c = pvStack_88;
  }
  fVar11 = ghidra_p2f((void *)(pvStack_6c)) * 0.002;
  fVar11 = (3.0 - fVar11 * 2.0) * fVar11 * fVar11;
  iVar2 = FUN_00c37360();
  if (*(char *)((int)this + 0x18) == '\0') {
    fVar11 = ((*(float *)(iVar2 + 0x1a4) - *(float *)(iVar2 + 0x1a0)) * fVar11 +
             *(float *)(iVar2 + 0x1a0)) * param_1[4] + *(float *)((int)this + 0x14);
  }
  else {
    fVar11 = (*(float *)(iVar2 + 0x19c) - *(float *)(iVar2 + 0x198)) * fVar11 +
             *(float *)(iVar2 + 0x198);
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 != &DAT_01654c05) {
      fVar11 = fVar11 * 0.5;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x134);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x114) != 0)) &&
       ((iVar2 = FUN_00c9f040((int *)(iVar2 + 0x114)), iVar2 != 0 && (*(int *)(iVar2 + 0x714) == 5))
       )) {
      fVar11 = DAT_015b7668 * fVar11;
    }
    fVar12 = *(float *)((int)this + 0x14) - fVar11 * param_1[4];
    fVar11 = 0.0;
    *(float *)((int)this + 0x14) = fVar12;
    if (0.0 <= fVar12) goto LAB_01031a5d;
  }
  *(float *)((int)this + 0x14) = fVar11;
LAB_01031a5d: ;
  if (1.5258789e-05 < *(float *)((int)this + 0x14) || *(float *)((int)this + 0x14) == 1.5258789e-05)
  {
    pvStack_94 = (void *)ghidra_f2p((fStack_78 - fStack_ac));
    fStack_90 = fStack_74 - fStack_a8;
    fStack_8c = fStack_70 - fStack_a4;
    FUN_00449c20(&fStack_84,(float *)&pvStack_94);
    fVar11 = *(float *)((int)this + 0x14);
    fStack_a0 = fVar11 * fStack_84 + fStack_ac;
    fStack_9c = fStack_80 * fVar11 + fStack_a8;
    fStack_98 = fStack_7c * fVar11 + fStack_a4;
    pvStack_b0 = (void *)FUN_00b3d350();
    if ((pvStack_b0 != (void *)0x0) &&
       (FUN_00b81630(pvStack_b0,(float *)&pvStack_94,&fStack_a0),
       SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98) <
       SQRT(ghidra_p2f((void *)(pvStack_94)) * ghidra_p2f((void *)(pvStack_94)) + fStack_8c * fStack_8c + fStack_90 * fStack_90)))
    {
      pfVar6 = (float *)FUN_00b82110(pvStack_b0,(float *)&pvStack_6c,&fStack_ac,&fStack_84);
      fStack_a0 = *pfVar6;
      fStack_9c = pfVar6[1];
      fStack_98 = pfVar6[2];
      *(float *)((int)this + 0x14) =
           SQRT((fStack_a4 - fStack_98) * (fStack_a4 - fStack_98) +
                (fStack_a8 - fStack_9c) * (fStack_a8 - fStack_9c) +
                (fStack_ac - fStack_a0) * (fStack_ac - fStack_a0));
    }
    fVar13 = 1.0 / param_1[4];
    fVar11 = *pfVar4;
    fVar12 = pfVar4[2];
    param_1[1] = (fStack_9c - pfVar4[1]) * fVar13;
    param_1[2] = (fStack_98 - fVar12) * fVar13;
    *param_1 = fVar13 * (fStack_a0 - fVar11);
    pvStack_94 = (void *)ghidra_f2p(-fStack_84);
    fStack_90 = -fStack_80;
    fStack_8c = -fStack_7c;
    pvStack_6c = pvStack_94;
    fStack_68 = fStack_90;
    fStack_64 = fStack_8c;
    if (((ghidra_p2f((void *)(pvStack_94)) != DAT_016ded38) || (fStack_90 != DAT_016ded3c)) ||
       (fStack_8c != DAT_016ded40)) {
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x5c))(&fStack_5c);
      fStack_54 = fStack_5c * fStack_90 - fStack_58 * ghidra_p2f((void *)(pvStack_94));
      fStack_50 = fStack_58 * fStack_98 - fStack_90 * fStack_60;
      fStack_4c = ghidra_p2f((void *)(pvStack_94)) * fStack_60 - fStack_5c * fStack_98;
      fVar11 = fStack_4c * fStack_98;
      fVar12 = fStack_50 * fStack_98;
      fVar13 = ghidra_p2f((void *)(pvStack_94)) * fStack_54;
      fStack_98 = fStack_4c * ghidra_p2f((void *)(pvStack_94)) - fStack_50 * fStack_90;
      pvStack_94 = (void *)ghidra_f2p((fStack_90 * fStack_54 - fVar11));
      fStack_90 = fVar12 - fVar13;
      FUN_00afa0c0(afStack_38,&fStack_98,&fStack_70,&fStack_54);
      iVar2 = *(int *)ghidra_f2p(param_1[5]);
      pfVar4 = FUN_0046d660(&fStack_70,afStack_38);
      uVar7 = FUN_00c64ad0(afStack_48,pfVar4);
      (**(code **)(iVar2 + 0x3c))(uVar7);
    }
    fStack_b4 = 0.0;
    pvStack_b0 = (void *)ghidra_f2p(SQRT((fStack_a4 - fStack_70) * (fStack_a4 - fStack_70) +
                              (fStack_a8 - fStack_74) * (fStack_a8 - fStack_74) +
                              (fStack_ac - fStack_78) * (fStack_ac - fStack_78)));
    if (1.5258789e-05 < ghidra_p2f((void *)(pvStack_b0))) {
      fStack_b4 = *(float *)((int)this + 0x14) / ghidra_p2f((void *)(pvStack_b0));
    }
    if (((int *)ghidra_f2p(param_1[5]) != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xb8))(0xaeb336b4), iVar2 != 0)) {
      pvStack_b0 = (void *)ghidra_f2p((*(float *)((int)this + 0x1c) * fStack_b4));
      pvStack_88 = (void *)0x3e4ccccd;
      ppvVar8 = &pvStack_b0;
      if (ghidra_p2f((void *)(pvStack_b0)) <= 0.2) {
        ppvVar8 = &pvStack_88;
      }
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x40))(*ppvVar8);
      return;
    }
    iVar2 = FUN_01030e20((int *)ghidra_f2p(param_1[5]));
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0x660) = fStack_b4;
      return;
    }
  }
  return;
}
#undef fStack_b4
#undef pvStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef pvStack_94
#undef fStack_90
#undef fStack_8c
#undef pvStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef pvStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef afStack_48
#undef afStack_38
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))
#define DAT_016ded3c (*(float *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(float *)GIMG(0x16ded40))

// FUN_01031eb0 @ 0x01031eb0 (SporeApp(V2).c:1940583) [vcall_this]
undefined4 * FUN_01031eb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01032330 @ 0x01032330 (SporeApp(V2).c:1940599) [vcall_this]
void FUN_01032330(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((((*(int *)(param_1 + 0x24) != 0x3fffffff) &&
       (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4)
                           + 4 + (*(uint *)(param_1 + 0x24) & 0x7f) * 8), piVar3 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3), 0x24630ce), iVar2 != 0)) && (*(int *)(iVar2 + 0x134) != 0)
     ) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x134) + 0x114);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xb033b403);
    }
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x9c) = piVar3;
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010323c0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_010323d0 @ 0x010323d0 (SporeApp(V2).c:1940637) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
#define DAT_016ded3c (*(undefined4 *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(undefined4 *)GIMG(0x16ded40))
uint FUN_010323d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0103265a();
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_ESI;
  int *piVar9;
  undefined1 uVar10;
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_30 GHIDRA_FVAR(undefined1, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar1 = FUN_00abf640(this,param_1);
  uStack_7c = CONCAT13((char)uVar1,(undefined3)uStack_7c);
  if (*(int *)((int)this + 0x24) == 0x3fffffff) {
    return uVar1;
  }
  piVar3 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + (*(uint *)((int)this + 0x24) >> 7) * 4) +
                     4 + (*(uint *)((int)this + 0x24) & 0x7f) * 8);
  if (piVar3 == (int *)0x0) {
    return uVar1 & 0xff;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))((void *)(piVar3), 0x24630ce);
  uVar10 = (undefined1)((uint)unaff_ESI >> 0x18);
  puVar6 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    uStack_7c = CONCAT31(GHIDRA_PART(uint3, uStack_7c, 1),*(int *)((int)this + 0x7c) != 1);
    if (param_1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
      if (piVar3 != (int *)0x0) {
        FUN_00c12310(piVar3,(int *)0x3cc7eab);
        FUN_00c12190(piVar3,(int *)0x3cc7eb4);
        piVar9 = piVar3 + 0x30;
        FUN_00c44040((int)piVar9);
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_01030e80(pvVar4,puVar2,(char)unaff_ESI);
        }
        FUN_00c421b0(piVar9,piVar5);
        uStack_68 = DAT_016ded38;
        uStack_64 = DAT_016ded3c;
        uStack_60 = DAT_016ded40;
        uStack_1c = 0x40000000;
        uStack_5c = 0x3f800000;
        uStack_18 = 0x3f666666;
        uStack_7c = 0;
        puStack_78 = (undefined4 *)0x0;
        uStack_74 = 0;
        uStack_58 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_14 = 0x7f7fffff;
        uStack_10 = 0;
        uStack_c = 0;
        (**(code **)(*piVar9 + 0xdc))((void *)(piVar9), &uStack_7c);
        if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
          FUN_00f47380(unaff_ESI);
        }
        puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 1);
        goto LAB_0103258c;
      }
      iVar7 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
      if (iVar7 == 0) {
        iVar7 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x283d961);
        puVar6 = (undefined4 *)0x0;
        if (iVar7 == 0) goto LAB_0103265a;
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_01030e80(pvVar4,puVar2,(char)uStack_7c);
        }
        piVar9 = (int *)(iVar7 + 0x34);
      }
      else {
        piVar9 = (int *)(iVar7 + 0x34);
        *(undefined1 *)(iVar7 + 0x528) = 1;
        FUN_00c44040((int)piVar9);
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_01030e80(pvVar4,puVar2,(char)uStack_7c);
        }
      }
      FUN_00c421b0(piVar9,piVar3);
      iVar7 = *piVar9;
      uVar8 = FUN_00ac9850(&puStack_78);
      (**(code **)(iVar7 + 0xdc))(uVar8);
      puVar6 = puStack_78;
      if ((puStack_78 != (undefined4 *)0x0) && (puStack_78[-1] != 0)) {
        puVar6 = (undefined4 *)FUN_00f47380((int)puStack_78);
      }
    }
  LAB_0103265a: ;
    if ((char)uStack_7c != '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        uVar8 = FUN_00435ed0(0x66f9a5ae,uVar8);
        return CONCAT31((int3)((uint)uVar8 >> 8),uVar10);
      }
      uVar8 = FUN_00435ed0(0x66f9a5ae,0);
      return CONCAT31((int3)((uint)uVar8 >> 8),uVar10);
    }
  }
LAB_0103258c: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),uVar10);
}
#undef uStack_7c
#undef puStack_78
#undef uStack_74
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))
#define DAT_016ded3c (*(float *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(float *)GIMG(0x16ded40))

// FUN_010326d0 @ 0x010326d0 (SporeApp(V2).c:1940777)
undefined4 * FUN_010326d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_01499728;
  param_1[1] = &PTR_LAB_01499714;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = puVar1;
  *puVar1 = puVar1;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  return param_1;
}

// FUN_01032730 @ 0x01032730 (SporeApp(V2).c:1940803) [vcall_this]
undefined4 * FUN_01032730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499728;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01499714;
  if (*(int **)((int)this + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))((void *)(*(int *)((int)this + 0x9c)));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x8c));
  FUN_00abf190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01033e60 @ 0x01033e60 (SporeApp(V2).c:1940821)
undefined4 * FUN_01033e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499800;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014997f0;
  FUN_00b638b0((undefined4 *)((int)this + 0x78));
  FUN_00abf190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01033f50 @ 0x01033f50 (SporeApp(V2).c:1940836) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_01033f50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff9c;
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
#define afStack_58 GHIDRA_FARR(float, [3], 0x58)
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((piVar1 == (int *)0x0) ||
     (this = (void *)(**(code **)(*piVar1 + 8))((void *)(piVar1), 0xce9f6639), this == (void *)0x0)) {
    return 0;
  }
  puVar2 = FUN_00c0e040((int)this);
  if (puVar2 == (undefined4 *)0x3cc7f55) {
    return 1;
  }
  uVar3 = FUN_00c0e420((int)this);
  if (((char)uVar3 == '\0') &&
     (fVar7 = FUN_00a049f0(*(int *)((int)this + 0xb54),param_1[0x26]), fVar7 < (float10)1)) {
    return 1;
  }
  switch(param_1[0x1d]) {
  case 1: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0((float *)&stack0xffffff9c,pfVar5);
    uVar3 = 6;
    goto LAB_01034187;
  case 2: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_58,pfVar5);
    uVar3 = 7;
    goto LAB_01034187;
  case 3: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = afStack_4c;
    break;
  case 4: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_40,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,0,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 5: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_34,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,7,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 6: ;
    puVar2 = FUN_00c0e040((int)this);
    if (puVar2 != (undefined4 *)0x3cc80e8) {
      iVar6 = *(int *)((int)this + 0x5a8);
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
      pfVar5 = FUN_00436ce0(afStack_10,pfVar5);
      fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,5,pfVar5);
      (**(code **)(iVar6 + 0x18))((float)fVar7);
      return 0;
    }
    lVar8 = FUN_00bc3190((int)(param_1 + 0x1e));
    if (((int)((ulonglong)lVar8 >> 0x20) == 0) && ((uint)lVar8 < 0x2711)) {
      return 1;
    }
    iVar6 = FUN_00c12190(this,(int *)0x3cc838c);
    param_1[0x26] = iVar6;
    return 1;
  case 7: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_28,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,6,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 8: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = afStack_1c;
    break;
  default: ;
    return 1;
  }
  pfVar5 = FUN_00436ce0(pfVar5,pfVar4);
  uVar3 = 0x12;
LAB_01034187: ;
  fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,uVar3,pfVar5);
  (**(code **)(iVar6 + 0x18))((float)fVar7);
  return 0;
}
#undef afStack_58
#undef afStack_4c
#undef afStack_40
#undef afStack_34
#undef afStack_28
#undef afStack_1c
#undef afStack_10

// FUN_01034260 @ 0x01034260 (SporeApp(V2).c:1940946) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01034260_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff6c;
  bool bVar1;
  int *piVar2;
  void *this_00;
  void *this_01;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  int iVar9;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [6], 0x88)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(int *)((int)this + 0x74) = param_1;
  FUN_00bc3130((int)this + 0x78);
  piVar2 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this));
  if (piVar2 == (int *)0x0) {
    return;
  }
  this_00 = (void *)(**(code **)(*piVar2 + 8))((void *)(piVar2), 0xce9f6639);
  if (this_00 == (void *)0x0) {
    return;
  }
  bVar1 = false;
  bVar6 = false;
  *(undefined4 *)((int)this + 0x98) = 0;
  switch(*(undefined4 *)((int)this + 0x74)) {
  case 1: ;
    uVar5 = FUN_00c12310(this_00,(int *)0x3cc7f35);
    bVar6 = bVar1;
    break;
  case 2: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc83ce);
    bVar6 = bVar1;
    break;
  case 3: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    piVar2 = (int *)0x5c01ade;
    goto LAB_01034399;
  case 4: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc7fd0);
    bVar6 = bVar1;
    break;
  case 5: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc8401);
    bVar6 = bVar1;
    break;
  case 6: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    piVar2 = (int *)0x3cc80e8;
LAB_01034399: ;
    uVar5 = FUN_00c12190(this_00,piVar2);
    bVar6 = true;
    break;
  case 7: ;
    piVar2 = (int *)0x4286319;
    goto LAB_010342ca;
  case 8: ;
    piVar2 = (int *)0x428631a;
LAB_010342ca: ;
    uVar5 = FUN_00c12310(this_00,piVar2);
    *(undefined4 *)((int)this + 0x98) = uVar5;
    *(undefined4 *)((int)this_00 + 0x2b0) = 6;
  default: ;
    goto switchD_010342bb_default;
  }
  *(undefined4 *)((int)this + 0x98) = uVar5;
switchD_010342bb_default: ;
  uStack_70 = DAT_016df2f8;
  uStack_6c = DAT_016df2fc;
  iStack_68 = DAT_016df300;
  uStack_24 = 0x40000000;
  uStack_64 = 0x3f800000;
  uStack_20 = 0x3f666666;
  aiStack_88[1] = 0;
  aiStack_88[2] = 0;
  aiStack_88[3] = 0;
  uStack_60 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_1c = 0x7f7fffff;
  uStack_18 = 0;
  afStack_14[0] = 0.0;
  (**(code **)(*(int *)((int)this_00 + 0xc0) + 0xdc))((void *)((int)this_00 + 0xc0), aiStack_88 + 1);
  if ((aiStack_88[0] != 0) && (*(int *)(aiStack_88[0] + -4) != 0)) {
    FUN_00f47380(aiStack_88[0]);
  }
  FUN_00c0cff0(this_00,0.0);
  if (bVar6) {
    iStack_8c = DAT_016df300;
    bVar6 = false;
    this_01 = (void *)FUN_00b3d350();
    iVar9 = 10;
    do {
      iVar9 = iVar9 + -1;
      if (iVar9 < 0) {
        if (!bVar6) {
          return;
        }
        break;
      }
      fVar8 = 30.0;
      fVar7 = 20.0;
      pfVar3 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
      iVar4 = FUN_00b81780(this_01,afStack_14,pfVar3,fVar7,fVar8);
      iStack_8c = *(int *)(iVar4 + 8);
      uVar5 = FUN_00b7e3e0(this_01,(float *)&stack0xffffff6c);
      bVar6 = (char)uVar5 == '\0';
    } while (!bVar6);
    iVar9 = *(int *)((int)this_00 + 0xc0);
    uVar5 = FUN_00ad29d0(aiStack_88,(undefined4 *)&stack0xffffff6c,0x3f800000,0x40000000);
    (**(code **)(iVar9 + 0xdc))(uVar5);
    if ((iStack_8c != 0) && (*(int *)(iStack_8c + -4) != 0)) {
      FUN_00f47380(iStack_8c);
    }
    FUN_00c0cff0(this_00,2.8026e-45);
  }
  return;
}
#undef iStack_8c
#undef aiStack_88
#undef uStack_70
#undef uStack_6c
#undef iStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef afStack_14

// FUN_01034630 @ 0x01034630 (SporeApp(V2).c:1941093)
float10 FUN_01034630(int param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float10 fVar1;
  
  if ((param_3 != '\0') && ((float)(&DAT_016df330)[param_1] != 0.0)) {
    return (float10)(float)(&DAT_016df330)[param_1];
  }
  fVar1 = FUN_01043150((undefined4 *)(&DAT_016df3d8 + param_1 * 0x14),param_2);
  return fVar1;
}

// FUN_01034680 @ 0x01034680 (SporeApp(V2).c:1941107)
int FUN_01034680(int param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00c71540(param_1);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar2 = FUN_00c70880(param_1);
  return (-(uint)(iVar2 != 1) & 0xfffffffe) + 2;
}

// FUN_010346b0 @ 0x010346b0 (SporeApp(V2).c:1941125)
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8
#define _DAT_015b7ca0 (*(undefined4 *)GIMG(0x15b7ca0))
#define _DAT_015b7ca4 (*(undefined4 *)GIMG(0x15b7ca4))
#define _DAT_015b7ca8 (*(undefined4 *)GIMG(0x15b7ca8))
void FUN_010346b0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  _DAT_015b7ca0 = param_1;
  _DAT_015b7ca4 = param_2;
  _DAT_015b7ca8 = param_3;
  return;
}
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8

// FUN_010346e0 @ 0x010346e0 (SporeApp(V2).c:1941136) [ci_lift, frame, vcall_unknown_this]
void FUN_010346e0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar5 = 0;
  local_4 = param_1;
  do {
    uVar2 = 0;
    uVar4 = 0;
    switch(iVar5) {
    case 0: ;
      uVar2 = 0x195f002;
      uVar4 = 0x195f001;
      break;
    case 1: ;
      uVar2 = 0x195f004;
      uVar4 = 0x195f003;
      break;
    case 2: ;
      uVar2 = 0x195f008;
      uVar4 = 0x195f007;
      break;
    case 3: ;
      uVar2 = 0x195f006;
      uVar4 = 0x195f005;
    }
    if ((((int *)param_1[0x4f] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x4f] + 0x24))(uVar2,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = local_4;
      if ((*(byte *)(local_4 + 4) & 0x30) != 0) {
        puVar3 = (undefined4 *)*local_4;
      }
      (&DAT_016df330)[iVar5] = *puVar3;
    }
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0x4f] + 0x28))(uVar4);
    FUN_00542b80(&DAT_016df3d8 + iVar5 * 0x14,puVar3);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return;
}
#undef local_4

// FUN_010347a0 @ 0x010347a0 (SporeApp(V2).c:1941186)
undefined4 * FUN_010347a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007c4000((int)this + 0x2ec);
  FUN_007c4000((int)this + 0x178);
  FUN_007c4000((int)this + 4);
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010347e0 @ 0x010347e0 (SporeApp(V2).c:1941201) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010347e0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0067dd10();
  iVar1 = **(int **)(param_1 + 0xa0);
  uVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  (**(code **)(iVar1 + 0x84))(&DAT_015b79b8,uVar3);
  return;
}

// FUN_01034810 @ 0x01034810 (SporeApp(V2).c:1941217) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01034810_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0067dd10();
  iVar1 = **(int **)(param_1 + 0xa0);
  uVar3 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  (**(code **)(iVar1 + 0x84))(&DAT_015b7844,uVar3);
  return;
}

// FUN_01034840 @ 0x01034840 (SporeApp(V2).c:1941233) [vcall_this]
void FUN_01034840(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0xc))((void *)(*(int *)(param_1 + 0x90)), 1);
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
                    // WARNING: Could not recover jumptable at 0x01034870. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01034880 @ 0x01034880 (SporeApp(V2).c:1941254) [vcall_this]
void FUN_01034880(int param_1)
{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  float10 fVar5;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      iVar2 = FUN_01021260();
      fVar5 = FUN_00c70a20(iVar2);
      iVar2 = FUN_00fc1fd0((float)fVar5);
      if (iVar2 == 4) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0xc))((void *)(*(int *)(param_1 + 0x60)), 1);
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c10) {
          cVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x10))((void *)(*(int *)(param_1 + 0x68)));
          if (cVar1 == '\0') {
            (**(code **)(**(int **)(param_1 + 0x68) + 8))((void *)(*(int *)(param_1 + 0x68)), 0);
            return;
          }
        }
        else {
          cVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
          if (cVar1 == '\0') {
            (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)), 0);
            return;
          }
        }
      }
      else {
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c10) {
          piVar4 = *(int **)(param_1 + 0x68);
        }
        else {
          piVar4 = *(int **)(param_1 + 100);
        }
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 1);
        cVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
        if (cVar1 == '\0') {
          (**(code **)(**(int **)(param_1 + 0x60) + 8))((void *)(*(int *)(param_1 + 0x60)), 0);
        }
      }
    }
  }
  return;
}

// FUN_01034950 @ 0x01034950 (SporeApp(V2).c:1941309) [ci_lift, frame, vcall_this]
void FUN_01034950_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = *(int **)((int)this + 0x6c);
  if (piVar1 != (int *)0x0) {
    if (param_1 == 1) {
      uStack_14 = 0;
      uStack_18 = 0x1034977;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      uStack_18 = 0;
      uStack_1c = 0x1034986;
      (**(code **)(**(int **)((int)this + 0x84) + 8))((void *)(*(int *)((int)this + 0x84)));
      uStack_1c = 0;
      uStack_20 = 0x1034995;
      (**(code **)(**(int **)((int)this + 0x88) + 8))((void *)(*(int *)((int)this + 0x88)));
      uStack_20 = 0;
      uStack_24 = 0x10349a1;
      (**(code **)(**(int **)((int)this + 0x60) + 8))((void *)(*(int *)((int)this + 0x60)));
      uStack_24 = 1;
      uStack_28 = 0x10349ad;
      (**(code **)(**(int **)((int)this + 0x70) + 0xc))((void *)(*(int *)((int)this + 0x70)));
      uStack_28 = 0x10349b4;
      FUN_01034880((int)this);
      uStack_28 = 1;
      uStack_2c = 0x10349c0;
      (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
      uStack_2c = 1;
      uStack_30 = 0x10349cc;
      (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
      uStack_30 = 1;
      uStack_34 = 0x10349d8;
      (**(code **)(**(int **)((int)this + 0x7c) + 0xc))((void *)(*(int *)((int)this + 0x7c)));
      uStack_34 = 1;
      uStack_38 = 0x10349e7;
      (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)));
      uStack_38 = 2;
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)));
      return;
    }
    if (param_1 == 2) {
      uStack_14 = 0;
      uStack_18 = 0x1034a0f;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      uStack_18 = 1;
      uStack_1c = 0x1034a1b;
      (**(code **)(**(int **)((int)this + 0x60) + 0xc))((void *)(*(int *)((int)this + 0x60)));
      uStack_1c = 1;
      uStack_20 = 0x1034a27;
      (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)));
      if (*(int **)((int)this + 0x68) != (int *)0x0) {
        uStack_20 = 1;
        uStack_24 = 0x1034a37;
        (**(code **)(**(int **)((int)this + 0x68) + 0xc))((void *)(*(int *)((int)this + 0x68)));
      }
      uStack_20 = 0;
      uStack_24 = 0x1034a43;
      (**(code **)(**(int **)((int)this + 0x70) + 8))((void *)(*(int *)((int)this + 0x70)));
      uStack_24 = 0;
      uStack_28 = 0x1034a4f;
      (**(code **)(**(int **)((int)this + 0x74) + 8))((void *)(*(int *)((int)this + 0x74)));
      uStack_28 = 0;
      uStack_2c = 0x1034a5b;
      (**(code **)(**(int **)((int)this + 0x78) + 8))((void *)(*(int *)((int)this + 0x78)));
      uStack_2c = 0;
      uStack_30 = 0x1034a67;
      (**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
      uStack_30 = 0;
      uStack_34 = 0x1034a76;
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)));
      uStack_34 = 1;
      uStack_38 = 0x1034a85;
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
      uStack_38 = 1;
      (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
      uStack_38 = *(undefined4 *)((int)this + 0x110);
      uStack_34 = *(undefined4 *)((int)this + 0x114);
      uStack_30 = *(undefined4 *)((int)this + 0x118);
      (**(code **)(**(int **)((int)this + 0x80) + 0x44))((void *)(*(int *)((int)this + 0x80)), 5,&uStack_38,3);
      return;
    }
    if ((param_1 == 3) || (param_1 == 0)) {
      uStack_14 = 1;
      uStack_18 = 0x1034b03;
      (**(code **)(**(int **)((int)this + 0x60) + 0xc))((void *)(*(int *)((int)this + 0x60)));
      uStack_18 = 1;
      uStack_1c = 0x1034b0f;
      (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)));
      if (*(int **)((int)this + 0x68) != (int *)0x0) {
        uStack_1c = 1;
        uStack_20 = 0x1034b1f;
        (**(code **)(**(int **)((int)this + 0x68) + 0xc))((void *)(*(int *)((int)this + 0x68)));
      }
      uStack_1c = 1;
      uStack_20 = 0x1034b2b;
      (**(code **)(**(int **)((int)this + 0x70) + 0xc))((void *)(*(int *)((int)this + 0x70)));
      uStack_20 = 1;
      uStack_24 = 0x1034b37;
      (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
      uStack_24 = 1;
      uStack_28 = 0x1034b43;
      (**(code **)(**(int **)((int)this + 0x7c) + 0xc))((void *)(*(int *)((int)this + 0x7c)));
      uStack_28 = 0;
      uStack_2c = 0x1034b52;
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)));
      uStack_2c = 1;
      uStack_30 = 0x1034b61;
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
      uStack_30 = 1;
      uStack_34 = 0x1034b70;
      (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
      uStack_34 = 2;
      uStack_38 = 0x1034b7f;
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)));
    }
  }
  return;
}
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_01034b90 @ 0x01034b90 (SporeApp(V2).c:1941444) [frame, vcall_this]
#undef _DAT_015b7730
#define _DAT_015b7730 (*(undefined4 *)GIMG(0x15b7730))
void FUN_01034b90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FARR(undefined1, [76], 0x4c)
  
  local_50 = this;
  this_00 = (void *)FUN_00c8b770(param_1);
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x10) == *(int *)((int)this_00 + 0x14)) {
      uVar3 = FUN_00c8b800((int)param_1);
      if ((char)uVar3 == '\0') {
        FUN_00c86c70(this_00,(int *)&DAT_00000001);
        iVar6 = 0;
        if (0 < DAT_015b7734) {
          do {
            (**(code **)(**(int **)((int)this + 0x94) + 0x3c))((void *)(*(int *)((int)this + 0x94)), _DAT_015b7730,_DAT_015b7730,local_4c)
            ;
            iVar6 = iVar6 + 1;
          } while (iVar6 < DAT_015b7734);
        }
        (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)), 0);
        return;
      }
    }
    else {
      iVar6 = *(int *)((int)this_00 + 0x14) - *(int *)((int)this_00 + 0x10) >> 2;
      iVar4 = FUN_00b3d300();
      FUN_00b22960(iVar4);
      iVar4 = 0x5a;
      do {
        FUN_00c86390(this_00,(undefined4 *)0xbf800000);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1 = (int *)0x0;
      if (0 < iVar6) {
        do {
          piVar1 = *(int **)(*(int *)((int)this_00 + 0x10) + (int)param_1 * 4);
          puVar5 = (undefined4 *)piVar1[0x5c];
          if (puVar5 != (undefined4 *)piVar1[0x5d]) {
            do {
              piVar2 = (int *)*puVar5;
              (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
              uVar7 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
              uVar3 = FUN_00e972b0((uint)uVar7,(int)((ulonglong)uVar7 >> 0x20));
              if ((char)uVar3 != '\0') {
                uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
                (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0xd,uVar3,3);
              }
              puVar5 = puVar5 + 1;
            } while (puVar5 != (undefined4 *)piVar1[0x5d]);
          }
          param_1 = (int *)((int)param_1 + 1);
          this = local_50;
        } while ((int)param_1 < iVar6);
      }
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 4);
      iVar6 = 0x5a;
      do {
        FUN_00c86390(this_00,(undefined4 *)0x3f800000);
        (**(code **)(**(int **)((int)this + 0x98) + 0x3c))((void *)(*(int *)((int)this + 0x98)), 0x3f800000,0x3f800000,&local_50);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
      (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)), 0);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef _DAT_015b7730

// FUN_01034d40 @ 0x01034d40 (SporeApp(V2).c:1941524) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01034d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  uint uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
#define auStack_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(this,auStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  fVar7 = 5.507834e-38;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x13c) + 0x28))((void *)(*(int *)(param_1 + 0x13c)));
  FUN_01043150(puVar5,fVar7);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x44))((void *)(*(int *)(param_1 + 0x20)), 4,&stack0xffffffcc,1);
  if ((*(int **)(param_1 + 0x80) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x10))((void *)(*(int *)(param_1 + 0x80))), cVar3 != '\0')) {
    uVar1 = *(uint *)(param_1 + 300);
    if (*(uint *)(param_1 + 0x128) < uVar1) {
      iStack_c = *(uint *)(param_1 + 0x128) + iStack_c;
      fVar7 = (float)iStack_c;
      *(int *)(param_1 + 0x128) = iStack_c;
      if (iStack_c < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar2 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iStack_c = 0x3f800000;
      fVar6 = fVar7 / fVar2;
      if (fVar7 / fVar2 <= 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      *(float *)(param_1 + 0x104) =
           (*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x11c)) * fVar6 +
           *(float *)(param_1 + 0x11c);
      *(float *)(param_1 + 0x108) =
           (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x120)) * fVar6 +
           *(float *)(param_1 + 0x120);
      *(float *)(param_1 + 0x10c) =
           (*(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x124)) * fVar6 +
           *(float *)(param_1 + 0x124);
      if (fVar6 == 1.0) {
        *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x118);
      }
    }
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cc), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
    }
    iStack_c = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0x80) + 0x44))((void *)(*(int *)(param_1 + 0x80)), 5,&stack0xffffffc8,3);
  }
  return;
}
#undef auStack_1c
#undef iStack_c

// FUN_01035900 @ 0x01035900 (SporeApp(V2).c:1941600) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8
#define _DAT_015b7ca0 (*(undefined4 *)GIMG(0x15b7ca0))
#define _DAT_015b7ca4 (*(undefined4 *)GIMG(0x15b7ca4))
#define _DAT_015b7ca8 (*(undefined4 *)GIMG(0x15b7ca8))
void FUN_01035900_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x180);
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define puStack_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define uStack_178 GHIDRA_FVAR(undefined4, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define piStack_168 GHIDRA_FVAR(int *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define uStack_160 GHIDRA_FVAR(undefined4, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    *(undefined1 *)(param_1 + 0x40) = 1;
    piVar4 = (int *)PropertyManager();
    piVar5 = (int *)param_1[0x4f];
    if (piVar5 != (int *)0x0) {
      param_1[0x4f] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    FUN_010346e0(param_1);
    SP_cViewer_Init(&DAT_015b7844,'\0');
    SP_cViewer_Init(&DAT_015b79b8,'\0');
    SP_cViewer_Init(&DAT_015b7b2c,'\0');
    _DAT_015b7ca0 = 0x47435000;
    _DAT_015b7ca4 = 0x48435000;
    _DAT_015b7ca8 = 0x42b40000;
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x25];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x25] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x25] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x2b];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2b] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x2b] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x26];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x26] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x26] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x27];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x27] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x28];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x28] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_5c = 7;
    uStack_60 = 0x1035b1c;
    (**(code **)(*(int *)param_1[0x28] + 0x78))();
    uStack_60 = 0x1035b21;
    piVar5 = (int *)FUN_0067dd10();
    uStack_60 = 0x1035b28;
    piVar4 = (int *)FUN_0067dd10();
    iVar1 = *(int *)param_1[0x28];
    uStack_60 = 0x1035b45;
    uStack_60 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    uStack_64 = 0x1035b50;
    uStack_64 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    uStack_68 = 0x1035b59;
    (**(code **)(iVar1 + 0x84))();
    uStack_68 = param_1[0x28];
    puStack_6c = (undefined4 *)0x1035b6d;
    (**(code **)(*(int *)param_1[0x27] + 0x1c))();
    piVar5 = (int *)param_1[0x21];
    piVar4 = (int *)param_1[0x27];
    if (piVar5 != (int *)0x0) {
      param_1[0x21] = 0;
      puStack_6c = (undefined4 *)0x1035b90;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_70 = 0;
    uStack_74 = 0x3ebf4ae;
    puStack_78 = (undefined4 *)0x1035ba1;
    puStack_6c = param_1 + 0x21;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x22];
    piVar4 = (int *)param_1[0x27];
    if (piVar5 != (int *)0x0) {
      param_1[0x22] = 0;
      puStack_78 = (undefined4 *)0x1035bc4;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_7c = 0;
    piStack_80 = (int *)0x3ebf4b5;
    uStack_84 = 0x1035bd5;
    puStack_78 = param_1 + 0x22;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    uStack_84 = 0x1035bda;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_84 = 0;
    uStack_88 = 0x67247e6;
    uStack_8c = 0x1035bea;
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x2c];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_8c = 0x1035c02;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2c] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_8c = 0x1035c15;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_8c = 2;
    uStack_90 = 0x1035c24;
    (**(code **)(*(int *)param_1[0x2c] + 0xc))();
    uStack_90 = 0x1035c29;
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x2d];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_90 = 0x1035c41;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2d] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_90 = 0x1035c54;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_90 = 0;
    uStack_94 = 0x1035c63;
    (**(code **)(*(int *)param_1[0x2d] + 0x78))();
    uStack_94 = 0x1035c68;
    piVar5 = (int *)FUN_0067dd10();
    uStack_94 = 0x1035c6f;
    piVar4 = (int *)FUN_0067dd10();
    piStack_80 = (int *)param_1[0x2d];
    iVar1 = *piStack_80;
    uStack_94 = 0x1035c8c;
    uStack_94 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    piStack_98 = (int *)0x1035c97;
    piStack_98 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    uStack_9c = 0x1035ca0;
    (**(code **)(iVar1 + 0x84))();
    uStack_9c = param_1[0x2d];
    uStack_a0 = 0x1035cb4;
    (**(code **)(*(int *)param_1[0x2c] + 0x1c))();
    uStack_a0 = 0x1035cb9;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_a0 = 0;
    uStack_a4 = 0x284e479;
    uStack_a8 = 0x1035cc9;
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x29];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_a8 = 0x1035ce1;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x29] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x1035cf4;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_a8 = 0x1035cf9;
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x2a];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_a8 = 0x1035d11;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2a] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x1035d24;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_a8 = 4;
    uStack_ac = 0x1035d33;
    (**(code **)(*(int *)param_1[0x2a] + 0x78))();
    uStack_ac = 0x1035d38;
    piVar5 = (int *)FUN_0067dd10();
    uStack_ac = 0x1035d3f;
    piVar4 = (int *)FUN_0067dd10();
    piStack_98 = (int *)param_1[0x2a];
    iVar1 = *piStack_98;
    uStack_ac = 0x1035d5d;
    uStack_ac = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    uStack_b0 = 0x1035d67;
    uStack_b0 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    puStack_b4 = (undefined4 *)0x1035d70;
    (**(code **)(iVar1 + 0x84))();
    puStack_b4 = (undefined4 *)param_1[0x2a];
    uStack_b8 = 0x1035d84;
    (**(code **)(*(int *)param_1[0x29] + 0x1c))();
    piVar5 = (int *)param_1[0x1f];
    piVar4 = (int *)param_1[0x29];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f] = 0;
      puStack_b4 = (undefined4 *)0x1035da2;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_b8 = 0;
    uStack_bc = 0x3eac08a;
    puStack_c0 = (undefined4 *)0x1035db3;
    puStack_b4 = param_1 + 0x1f;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x20];
    piVar4 = (int *)param_1[0x29];
    if (piVar5 != (int *)0x0) {
      param_1[0x20] = 0;
      puStack_c0 = (undefined4 *)0x1035dd6;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_c4 = 0;
    uStack_c8 = 0x3eaf98c;
    piStack_cc = (int *)0x1035de7;
    puStack_c0 = param_1 + 0x20;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar4 = (int *)param_1[0x25];
    piVar5 = param_1 + 0x1b;
    param_1[0x17] = 1;
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      *piVar5 = 0;
      piStack_cc = (int *)0x1035e0a;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uStack_d0 = 0;
    uStack_d4 = 0x275fdf3d;
    puStack_d8 = (undefined4 *)0x1035e1b;
    piStack_cc = piVar5;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x18];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x18] = 0;
      puStack_d8 = (undefined4 *)0x1035e38;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_dc = 0;
    uStack_e0 = 0x4cab5702;
    puStack_e4 = (undefined4 *)0x1035e49;
    puStack_d8 = param_1 + 0x18;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x19];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x19] = 0;
      puStack_e4 = (undefined4 *)0x1035e66;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_e8 = 0;
    uStack_ec = 0x4e7a261f;
    puStack_f0 = (undefined4 *)0x1035e77;
    puStack_e4 = param_1 + 0x19;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1a];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1a] = 0;
      puStack_f0 = (undefined4 *)0x1035e94;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_f4 = 0;
    uStack_f8 = 0xc150010a;
    puStack_fc = (undefined4 *)0x1035ea5;
    puStack_f0 = param_1 + 0x1a;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1c];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1c] = 0;
      puStack_fc = (undefined4 *)0x1035ec2;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_100 = 0;
    uStack_104 = 0xf1f7d4dc;
    puStack_108 = (undefined4 *)0x1035ed3;
    puStack_fc = param_1 + 0x1c;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1d];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1d] = 0;
      puStack_108 = (undefined4 *)0x1035ef0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_10c = 0;
    uStack_110 = 0xbf4763d8;
    puStack_114 = (undefined4 *)0x1035f01;
    puStack_108 = param_1 + 0x1d;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1e];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1e] = 0;
      puStack_114 = (undefined4 *)0x1035f1e;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_118 = 0;
    uStack_11c = 0xa0c77d6f;
    puStack_120 = (undefined4 *)0x1035f2f;
    puStack_114 = param_1 + 0x1e;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[7];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 7;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_120 = (undefined4 *)0x1035f4c;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_124 = 0;
    uStack_128 = 0x803132fa;
    puStack_12c = (undefined4 *)0x1035f5d;
    puStack_120 = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_12c = (undefined4 *)0x1;
      uStack_130 = 0x1035f6c;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[8];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 8;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_12c = (undefined4 *)0x1035f89;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_130 = 0;
    uStack_134 = 0x5c830352;
    puStack_138 = (undefined4 *)0x1035f9a;
    puStack_12c = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_138 = (undefined4 *)0x1;
      uStack_13c = 0x1035fa9;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[10];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 10;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_138 = (undefined4 *)0x1035fc6;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_13c = 0;
    uStack_140 = 0x61609a45;
    puStack_144 = (undefined4 *)0x1035fd7;
    puStack_138 = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_144 = (undefined4 *)0x1;
      uStack_148 = 0x1035fe6;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[0xb];
    piVar4 = (int *)param_1[0x2b];
    if (piVar5 != (int *)0x0) {
      param_1[0xb] = 0;
      puStack_144 = (undefined4 *)0x1036003;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_148 = 0;
    uStack_14c = 0xc467b744;
    puStack_150 = (undefined4 *)0x1036014;
    puStack_144 = param_1 + 0xb;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[9];
    piVar4 = (int *)param_1[0x2b];
    if (piVar5 != (int *)0x0) {
      param_1[9] = 0;
      puStack_150 = (undefined4 *)0x1036031;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_154 = 0;
    uStack_158 = 0xbbc2a565;
    puStack_15c = (undefined4 *)0x1036042;
    puStack_150 = param_1 + 9;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0xc];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0xc] = 0;
      puStack_15c = (undefined4 *)0x103605f;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_160 = 0;
    uStack_164 = 0x840cea6;
    piStack_168 = (int *)0x1036070;
    puStack_15c = param_1 + 0xc;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar4 = (int *)param_1[0x25];
    piVar5 = param_1 + 0xd;
    param_1[0xe] = 0;
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      *piVar5 = 0;
      piStack_168 = (int *)0x1036093;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uStack_16c = 0;
    uStack_170 = 0x45846142;
    uStack_174 = 0x10360a4;
    piStack_168 = piVar5;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    uStack_174 = 2;
    uStack_178 = 0x10360b3;
    (**(code **)(*(int *)param_1[0x2b] + 0xc))();
    uStack_178 = 0;
    puStack_17c = (undefined4 *)0x10360c2;
    (**(code **)(*(int *)param_1[0x25] + 0xc))();
    puStack_17c = (undefined4 *)0x0;
    (**(code **)(*(int *)param_1[0x26] + 0xc))();
    (**(code **)(*(int *)param_1[0x27] + 0xc))(0);
    uVar8 = 0;
    (**(code **)(*(int *)param_1[0x29] + 0xc))();
    uVar7 = 0;
    (**(code **)(*(int *)param_1[0x2c] + 0xc))();
    uStack_178 = 0;
    uStack_174 = 0;
    param_1[0x44] = 0;
    param_1[0x41] = 0;
    param_1[0x47] = 0;
    param_1[0x45] = 0;
    param_1[0x42] = 0;
    param_1[0x48] = 0;
    uStack_170 = 0;
    param_1[0x46] = 0;
    param_1[0x43] = 0;
    param_1[0x49] = 0;
    if ((int *)param_1[0x4f] != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)param_1[0x4f] + 0x24))(0x68c45d1,&puStack_17c);
      if ((cVar3 != '\0') && (*(short *)((int)puStack_17c + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(puStack_17c);
        param_1[0x4b] = *puVar6;
      }
    }
    FUN_006a1110((int *)param_1[0x4f],0x68c4614,param_1 + 0x4c,uVar7,uVar8);
    SP_ModelManager();
    return;
  }
  return;
}
#undef puStack_17c
#undef uStack_178
#undef uStack_174
#undef uStack_170
#undef uStack_16c
#undef piStack_168
#undef uStack_164
#undef uStack_160
#undef puStack_15c
#undef uStack_158
#undef uStack_154
#undef puStack_150
#undef uStack_14c
#undef uStack_148
#undef puStack_144
#undef uStack_140
#undef uStack_13c
#undef puStack_138
#undef uStack_134
#undef uStack_130
#undef puStack_12c
#undef uStack_128
#undef uStack_124
#undef puStack_120
#undef uStack_11c
#undef uStack_118
#undef puStack_114
#undef uStack_110
#undef uStack_10c
#undef puStack_108
#undef uStack_104
#undef uStack_100
#undef puStack_fc
#undef uStack_f8
#undef uStack_f4
#undef puStack_f0
#undef uStack_ec
#undef uStack_e8
#undef puStack_e4
#undef uStack_e0
#undef uStack_dc
#undef puStack_d8
#undef uStack_d4
#undef uStack_d0
#undef piStack_cc
#undef uStack_c8
#undef uStack_c4
#undef puStack_c0
#undef uStack_bc
#undef uStack_b8
#undef puStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef piStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef piStack_80
#undef uStack_7c
#undef puStack_78
#undef uStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8

// FUN_010361c0 @ 0x010361c0 (SporeApp(V2).c:1942162) [ci_lift, vcall_this]
void FUN_010361c0_ghidra(void)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    iVar1 = FUN_01021260();
    FUN_00c70880(iVar1);
    iVar1 = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      iVar1 = FUN_00b3d470();
      if (*(int *)(iVar1 + 0x6c) != 0) {
        (**(code **)(**(int **)(iVar1 + 0x60) + 0xc))((void *)(*(int *)(iVar1 + 0x60)), 1);
        (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 1);
        if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x68) + 0xc))((void *)(*(int *)(iVar1 + 0x68)), 1);
        }
        (**(code **)(**(int **)(iVar1 + 0x70) + 0xc))((void *)(*(int *)(iVar1 + 0x70)), 1);
        (**(code **)(**(int **)(iVar1 + 0x78) + 0xc))((void *)(*(int *)(iVar1 + 0x78)), 1);
        (**(code **)(**(int **)(iVar1 + 0x7c) + 0xc))((void *)(*(int *)(iVar1 + 0x7c)), 1);
        (**(code **)(**(int **)(iVar1 + 0x80) + 8))((void *)(*(int *)(iVar1 + 0x80)), 0);
        (**(code **)(**(int **)(iVar1 + 0x84) + 0xc))((void *)(*(int *)(iVar1 + 0x84)), 1);
        (**(code **)(**(int **)(iVar1 + 0x88) + 0xc))((void *)(*(int *)(iVar1 + 0x88)), 1);
        (**(code **)(**(int **)(iVar1 + 0x98) + 0xc))((void *)(*(int *)(iVar1 + 0x98)), 2);
      }
      iVar1 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar1 + 0xac) + 0xc))((void *)(*(int *)(iVar1 + 0xac)), 0);
      return;
    }
    iVar1 = 2;
  }
  pvVar2 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar2,iVar1);
  piVar3 = (int *)FUN_01021230();
  if ((piVar3 != (int *)0x0) && (pvVar2 = (void *)FUN_00c8b770(piVar3), pvVar2 != (void *)0x0)) {
    FUN_00c86c70(pvVar2,(int *)&DAT_00000001);
  }
  return;
}

// FUN_010362e0 @ 0x010362e0 (SporeApp(V2).c:1942212) [vcall_this]
void FUN_010362e0(void)
{
  int iVar1;
  int *piVar2;
  void *this;
  
  iVar1 = FUN_00b3d470();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x60) + 0xc))((void *)(*(int *)(iVar1 + 0x60)), 1);
    (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 1);
    if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x68) + 0xc))((void *)(*(int *)(iVar1 + 0x68)), 1);
    }
    (**(code **)(**(int **)(iVar1 + 0x70) + 0xc))((void *)(*(int *)(iVar1 + 0x70)), 1);
    (**(code **)(**(int **)(iVar1 + 0x78) + 0xc))((void *)(*(int *)(iVar1 + 0x78)), 1);
    (**(code **)(**(int **)(iVar1 + 0x7c) + 0xc))((void *)(*(int *)(iVar1 + 0x7c)), 1);
    (**(code **)(**(int **)(iVar1 + 0x80) + 8))((void *)(*(int *)(iVar1 + 0x80)), 0);
    (**(code **)(**(int **)(iVar1 + 0x84) + 0xc))((void *)(*(int *)(iVar1 + 0x84)), 1);
    (**(code **)(**(int **)(iVar1 + 0x88) + 0xc))((void *)(*(int *)(iVar1 + 0x88)), 1);
    (**(code **)(**(int **)(iVar1 + 0x98) + 0xc))((void *)(*(int *)(iVar1 + 0x98)), 2);
  }
  piVar2 = (int *)FUN_01021230();
  if (piVar2 != (int *)0x0) {
    this = (void *)FUN_00c8b770(piVar2);
    if (this != (void *)0x0) {
      FUN_00c86c70(this,(int *)0x0);
    }
  }
  return;
}

// FUN_010363a0 @ 0x010363a0 (SporeApp(V2).c:1942246) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010363a0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,5,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,0xd,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,4,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015b7840,6,0);
  (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 0);
  (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 0);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 0);
  piVar1 = (int *)FUN_0067dd10();
  iVar2 = FUN_00b3d470();
  iVar2 = **(int **)(iVar2 + 0xa0);
  uVar3 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(iVar2 + 0x84))(&DAT_015b7844,uVar3);
  iVar2 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar2 + 0x9c) + 0x24))((void *)(*(int *)(iVar2 + 0x9c)), 2);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 != &DAT_01654c05) {
    FUN_010361c0();
    return;
  }
  return;
}

// FUN_010364b0 @ 0x010364b0 (SporeApp(V2).c:1942284) [vcall_this]
void FUN_010364b0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c05) {
    FUN_010362e0();
  }
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 5);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0xd);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 4);
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 6);
  (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 2);
  (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 2);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 2);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 2);
  (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 2);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 2);
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0xc))((void *)(*(int *)(param_1 + 0x90)), 1);
    piVar2 = *(int **)(param_1 + 0x90);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
                    // WARNING: Could not recover jumptable at 0x0103658b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_01036590 @ 0x01036590 (SporeApp(V2).c:1942324) [vcall_this]
void FUN_01036590(void *this, void *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((param_1 != (void *)0x0) && (iVar4 = FUN_00c707f0(param_1,'\x01'), iVar4 != 0)) {
    iVar5 = FUN_00b3d470();
    piVar1 = *(int **)((int)this + 0x90);
    piVar2 = *(int **)(iVar5 + 0xb0);
    puVar6 = (undefined4 *)((int)this + 0x90);
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), iVar4,0,puVar6);
    if (cVar3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x010365fa. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), 0);
      return;
    }
  }
  return;
}

// FUN_01036610 @ 0x01036610
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ cVar1 = (*pcRam00000024)(0x195a040,&stack0xffffffdc); */
float10 FUN_01036610_ghidra(void)
{
  ghidra_unimplemented("FUN_01036610_ghidra");
  return (float10)0;
}
#if 0
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  float fVar6;
  float fStack_34;
  undefined1 *puStack_30;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))(), iVar3 != 0)) {
    piVar2 = (int *)PropertyManager();
    puStack_30 = &stack0xffffffdc;
    fStack_34 = 2.5574172e-37;
    (**(code **)(*piVar2 + 0x2c))();
    if (puStack_30 == (undefined1 *)0x0) {
      return (float10)1;
    }
    cVar1 = (*pcRam00000024)(0x195a040,&stack0xffffffdc);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      puStack_30 = (undefined1 *)*puVar4;
    }
    cVar1 = (**(code **)(iRam521d0174 + 0x24))(0x195a041,&stack0xffffffd4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(unaff_ESI);
      fStack_34 = *pfVar5;
    }
    fVar6 = (90.0 - (float)puStack_30) * 0.017453292;
    cVar1 = (**(code **)(iRam521d0174 + 0x24))(0x195a042,&stack0xffffffd4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      unaff_ESI = (undefined4 *)*puVar4;
    }
    puVar4 = (undefined4 *)
             (((*(float *)(iVar3 + 0x70) - fVar6) * (float)unaff_ESI) /
             ((90.0 - fStack_34) * 0.017453292 - fVar6));
    if ((float)puVar4 <= 0.0) {
      puVar4 = (undefined4 *)0x0;
    }
    if ((float)unaff_ESI <= (float)puVar4) {
      puVar4 = unaff_ESI;
    }
    (**(code **)(iRam521d0174 + 4))();
    return (float10)(float)puVar4;
  }
  return (float10)1;
#endif

// FUN_010367e0 @ 0x010367e0 (SporeApp(V2).c:1942416) [ci_lift, vcall_unknown_this]
void FUN_010367e0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x58)) {
    piVar1 = *(int **)((int)this + 0x44);
    *(char *)((int)this + 0x58) = param_1;
    for (; piVar1 != (int *)((int)this + 0x40); piVar1 = eastl_RBTreeIncrement(piVar1)) {
      (**(code **)(**(int **)piVar1[5] + 0x16c))((undefined4 *)piVar1[5],param_1 != '\0');
    }
  }
  return;
}

// FUN_01036830 @ 0x01036830 (SporeApp(V2).c:1942433) [ci_lift, frame, vcall_this]
void FUN_01036830_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (param_1 == '\0') {
    uStack_40 = 2;
    uStack_44 = 0x1036919;
    (**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)));
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01036931. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)));
      return;
    }
  }
  else {
    uStack_40 = 0;
    uStack_44 = 0x1036850;
    (**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)));
    uStack_44 = 1;
    (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
    (**(code **)(**(int **)((int)this + 0x2c) + 8))((void *)(*(int *)((int)this + 0x2c)), 0);
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x30))((void *)(*(int *)((int)this + 0x1c)), 0);
    }
    uStack_40 = DAT_016df3a8;
    uStack_44 = 0;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016df384);
    iVar1 = FUN_01021230();
    puVar2 = (undefined4 *)FUN_00c8b360(iVar1);
    uStack_40 = *puVar2;
    uStack_44 = CONCAT22(GHIDRA_PART(ushort, uStack_44, 2) + 1,(short)uStack_44) | 4;
    (**(code **)(**(int **)((int)this + 0x80) + 0x14))((void *)(*(int *)((int)this + 0x80)), &uStack_44);
  }
  return;
}
#undef uStack_44
#undef uStack_40
#undef auStack_30

// FUN_01036940 @ 0x01036940 (SporeApp(V2).c:1942477) [ci_lift, frame, vcall_this]
void FUN_01036940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if ((*(int *)(param_1 + 0x80) != 0) || (*(int *)(param_1 + 0x88) != 0)) {
    local_18 = 0xafa8deb9;
    local_14 = 1.3408425e-36;
    local_10 = 0.0;
    local_20 = (int *)0x0;
    piVar4 = (int *)FUN_0067dcd0();
    piVar6 = local_20;
    if (local_20 != (int *)0x0) {
      local_20 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piVar6 = (int *)0x0;
    cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_18,&local_20,0,0,0,0);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x118);
      iVar5 = (int)ROUND((local_14 + 1000.0) * (float)piVar6[7] * 0.0005);
      iVar1 = piVar6[10] +
              (int)ROUND((local_10 + 1000.0) * (float)piVar6[8] * 0.0005) * piVar6[7] * 4;
      bVar2 = *(byte *)(iVar1 + iVar5 * 4);
      local_20 = (int *)ghidra_f2p(((float)*(byte *)(iVar1 + 1 + iVar5 * 4) * 0.003921569));
      *(float *)(param_1 + 0x110) = (float)*(byte *)(iVar1 + 2 + iVar5 * 4) * 0.003921569;
      fStack_1c = (float)bVar2 * 0.003921569;
      *(int **)(param_1 + 0x114) = local_20;
      *(float *)(param_1 + 0x118) = fStack_1c;
      *(undefined4 *)(param_1 + 0x128) = 0;
      if (*(int **)(param_1 + 0x88) != (int *)0x0) {
        cVar3 = (**(code **)(**(int **)(param_1 + 0x88) + 0x10))((void *)(*(int *)(param_1 + 0x88)));
        if (cVar3 != '\0') {
          (**(code **)(**(int **)(param_1 + 0x88) + 0x44))((void *)(*(int *)(param_1 + 0x88)), 5,(float *)(param_1 + 0x110),3);
        }
      }
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  return;
}
#undef local_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_01036af0 @ 0x01036af0 (SporeApp(V2).c:1942535) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01036af0_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar4 = FUN_00b3d470();
  if (*(int **)(iVar4 + 0xb8) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(iVar4 + 0xb8) + 0x10))((void *)(*(int *)(iVar4 + 0xb8)));
    if (cVar3 == '\0') {
      piVar1 = *(int **)(iVar4 + 0xb8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0xb8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(undefined4 *)(iVar4 + 0xbc) = 0;
      piVar1 = *(int **)(iVar4 + 0xc0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0xc0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
    else {
      uStack_34 = DAT_016df3a8;
      uStack_30 = DAT_016df3ac;
      sStack_36 = 0;
      uStack_2c = DAT_016df3b0;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016df384);
      puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0xbc) + 0x2c))((void *)(*(int *)(iVar4 + 0xbc)));
      uStack_34 = *puVar5;
      uStack_30 = puVar5[1];
      uStack_2c = puVar5[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      (**(code **)(**(int **)(iVar4 + 0xb8) + 0x18))((void *)(*(int *)(iVar4 + 0xb8)), &uStack_38);
      iVar2 = **(int **)(iVar4 + 0xb8);
      uVar6 = (**(code **)(*(int *)(*(int *)(iVar4 + 0xc0) + 0x34) + 0x2c))((void *)(*(int *)(iVar4 + 0xc0) + 0x34), 1);
      (**(code **)(iVar2 + 0x40))(9,uVar6);
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_01036c20 @ 0x01036c20 (SporeApp(V2).c:1942594) [vcall_this]
void FUN_01036c20(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (144.0 <= param_1) {
    iVar4 = 1;
    if (500.0 <= param_1) {
      iVar4 = 2;
    }
  }
  else {
    iVar4 = 0;
  }
  if (*(int *)((int)this + 0x5c) != iVar4) {
    if (param_2 != '\0') {
      if (*(int **)((int)this + 0x7c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x7c) + 0xc))((void *)(*(int *)((int)this + 0x7c)), 0);
        piVar1 = *(int **)((int)this + 0x7c);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x7c) = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar1 = *(int **)((int)this + 0xa4);
      iVar3 = FUN_00b3d470();
      piVar2 = *(int **)(iVar3 + 0x7c);
      puVar5 = (undefined4 *)(iVar3 + 0x7c);
      if (iVar4 == 0) {
        if (piVar2 != (int *)0x0) {
          *puVar5 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x3eac08d,0,puVar5);
        *(undefined4 *)((int)this + 0x5c) = 0;
        return;
      }
      if (iVar4 == 1) {
        if (piVar2 != (int *)0x0) {
          *puVar5 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x3eac08a,0,puVar5);
        *(undefined4 *)((int)this + 0x5c) = 1;
        return;
      }
      if (piVar2 != (int *)0x0) {
        *puVar5 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x3eac086,0,puVar5);
    }
    *(int *)((int)this + 0x5c) = iVar4;
  }
  return;
}

// FUN_01036d30 @ 0x01036d30 (SporeApp(V2).c:1942657) [ci_lift, frame, vcall_this]
void FUN_01036d30_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x10))((void *)(*(int *)((int)this + 0x80)));
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)), 0);
      FUN_01036940((int)this);
    }
    uStack_34 = DAT_016df3a8;
    uStack_30 = DAT_016df3ac;
    sStack_36 = 0;
    uStack_2c = DAT_016df3b0;
    uStack_38 = 0;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016df384);
    uStack_2c = param_1[2];
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    (**(code **)(**(int **)((int)this + 0x80) + 0x14))((void *)(*(int *)((int)this + 0x80)), &uStack_38);
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_01036e20 @ 0x01036e20 (SporeApp(V2).c:1942699) [ci_lift, frame, partial_var, regvars, stackref, vcall_this]
int FUN_01036e20_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff64;
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_EDI;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined2, 0x88)
#define uStack_86 GHIDRA_FVAR(undefined2, 0x86)
#define puStack_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define pfStack_7c GHIDRA_FVAR(float *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define auStack_6c GHIDRA_FARR(undefined1, [64], 0x6c)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [8], 0x20)
  
  piVar3 = (int *)FUN_00b3d240();
  fVar2 = DAT_016df34c;
  fVar1 = DAT_016df348;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_94,0,DAT_016df344);
  if (((fVar1 == DAT_016df344) && (fVar2 == DAT_016df348)) && (unaff_EDI == DAT_016df34c)) {
    FUN_007c46f0(&DAT_015b7844,afStack_2c,afStack_20);
    piVar3 = (int *)FUN_00b3d240();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
    puStack_84 = auStack_6c;
    pfStack_7c = afStack_2c;
    local_94 = (int *)0x0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = CONCAT22(uStack_86,0x100);
    puStack_80 = puStack_84;
    puStack_74 = puStack_84;
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), afStack_2c,afStack_20,&puStack_84,&stack0xffffff64,0);
    piVar3 = (int *)0x0;
    if (local_94 != (int *)0x0) {
      do {
        if (((*(int **)(*piVar3 + 100) != (int *)0x0) &&
            (iVar4 = (**(code **)(**(int **)(*piVar3 + 100) + 0xc))((void *)(*(int *)(*piVar3 + 100)), 0x3275872), iVar4 != 0)) &&
           (iVar5 = FUN_00c6ff90(iVar4), iVar5 == 2)) {
          return iVar4;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != local_94);
    }
  }
  return 0;
}
#undef local_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_86
#undef puStack_84
#undef puStack_80
#undef pfStack_7c
#undef puStack_74
#undef auStack_6c
#undef afStack_2c
#undef afStack_20

// FUN_01036fc0 @ 0x01036fc0 (SporeApp(V2).c:1942755) [vcall_this]
void FUN_01036fc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_01036fc0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_01037030 @ 0x01037030 (SporeApp(V2).c:1942781) [ci_lift, vcall_unknown_this]
void FUN_01037030_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014998f8;
  param_1[1] = &PTR_LAB_014998f0;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  FUN_00af1430(param_1 + 0x32);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_01036fc0((undefined4 *)param_1[0x12]);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_010372b0 @ 0x010372b0 (SporeApp(V2).c:1942893) [ci_lift, reloc_const, vcall_this, vcall_unknown_this]
void FUN_010372b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  float fVar3;
  
  if (*(char *)(param_1 + 0x100) != '\0') {
    *(undefined1 *)(param_1 + 0x100) = 0;
    piVar1 = *(int **)(param_1 + 0x13c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))((void *)(*(int *)(param_1 + 0x6c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))((void *)(*(int *)(param_1 + 0x20)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0xc))((void *)(*(int *)(param_1 + 0x7c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x80) + 0xc))((void *)(*(int *)(param_1 + 0x80)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))((void *)(*(int *)(param_1 + 0x8c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x88) + 0xc))((void *)(*(int *)(param_1 + 0x88)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (*(int **)(param_1 + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x34) + 0xc))((void *)(*(int *)(param_1 + 0x34)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 2);
    (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 2);
    (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 2);
    (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 2);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 2);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 2);
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x17f40c9);
    piVar1 = *(int **)(param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x17f40c7);
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), &WORD_017f40c8);
    piVar1 = *(int **)(param_1 + 0x98);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x26f8fcb);
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x284e479);
    piVar1 = *(int **)(param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x67247e6);
    piVar1 = *(int **)(param_1 + 0xb0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xb0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x7c))((void *)(*(int *)(param_1 + 0xa0)));
      piVar1 = *(int **)(param_1 + 0xa0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x7c))((void *)(*(int *)(param_1 + 0xa8)));
      piVar1 = *(int **)(param_1 + 0xa8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x7c))((void *)(*(int *)(param_1 + 0xb4)));
      piVar1 = *(int **)(param_1 + 0xb4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xb4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0x44);
    iVar2 = FUN_00b3d470();
    if (piVar1 != (int *)(iVar2 + 0x40)) {
      do {
        (**(code **)(**(int **)piVar1[5] + 0x16c))((undefined4 *)piVar1[5],0);
        piVar1 = eastl_RBTreeIncrement(piVar1);
        iVar2 = FUN_00b3d470();
      } while (piVar1 != (int *)(iVar2 + 0x40));
    }
    FUN_01036fc0(*(undefined4 **)(param_1 + 0x48));
    iVar2 = param_1 + 0x40;
    *(int *)iVar2 = iVar2;
    *(int *)(param_1 + 0x44) = iVar2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar2 = FUN_0067dd10();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0067dd10();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
      fVar3 = 50.0;
      this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      FUN_007c5350(this,fVar3);
    }
    FUN_007c3ba0(((int)GIMG(0x15b7844)));
    FUN_007c3ba0(((int)GIMG(0x15b79b8)));
    FUN_007c3ba0(((int)GIMG(0x15b7b2c)));
    return;
  }
  return;
}

// FUN_01037700 @ 0x01037700 (SporeApp(V2).c:1943104) [ci_lift, vcall_unknown_this]
void FUN_01037700_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x44); piVar2 != (int *)(param_1 + 0x40);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(**(int **)piVar2[5] + 0x16c))((undefined4 *)piVar2[5],0);
  }
  FUN_01036fc0(*(undefined4 **)(param_1 + 0x48));
  iVar1 = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined1 *)(param_1 + 0x59) = 0;
  return;
}

// FUN_01037760 @ 0x01037760 (SporeApp(V2).c:1943127) [ci_lift]
void FUN_01037760_ghidra(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  char cVar5;
  
  fVar4 = FUN_01036610();
  if ((float10)0 < fVar4) {
    cVar5 = '\x01';
    pvVar1 = (void *)FUN_00b3d470();
    FUN_010367e0(pvVar1,cVar5);
    iVar2 = FUN_00b3d470();
    if (*(char *)(iVar2 + 0x59) != '\0') {
      iVar2 = FUN_00b3d470();
      FUN_01037700(iVar2);
    }
    iVar2 = FUN_00b3d470();
    piVar3 = *(int **)(iVar2 + 0x44);
    iVar2 = FUN_00b3d470();
    if (piVar3 != (int *)(iVar2 + 0x40)) {
      do {
        *(float *)(piVar3[5] + 0x58) = (float)fVar4;
        piVar3 = eastl_RBTreeIncrement(piVar3);
        iVar2 = FUN_00b3d470();
      } while (piVar3 != (int *)(iVar2 + 0x40));
    }
    return;
  }
  cVar5 = '\0';
  pvVar1 = (void *)FUN_00b3d470();
  FUN_010367e0(pvVar1,cVar5);
  return;
}

// FUN_010377f0 @ 0x010377f0 (SporeApp(V2).c:1943166) [ci_lift, vcall_this]
void FUN_010377f0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 1) {
    FUN_01036af0();
  }
  else if (iVar1 == 2) {
    FUN_01037760();
    FUN_01034d40(param_1);
  }
  if (DAT_016e06de != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      iVar1 = FUN_01021260();
      if (iVar1 != 0) {
        iVar1 = EA_ArgScript_cParser_LineLocationInfo(iVar1);
        if (iVar1 != 0) {
          FUN_00a6c9f0();
          goto LAB_01037865;
        }
      }
      return;
    }
  }
LAB_01037865: ;
  if (DAT_016e06e1 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
  if (DAT_016e06e2 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
  if (DAT_016e06e3 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
                    // WARNING: Could not recover jumptable at 0x010378e7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 200) + 4))((void *)(param_1 + 200));
  return;
}

// FUN_010378f0 @ 0x010378f0 (SporeApp(V2).c:1943220)
undefined4 * FUN_010378f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_014998f8;
  param_1[1] = &PTR_LAB_014998f0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  param_1[0x17] = 1;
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
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  FUN_00af14b0(param_1 + 0x32);
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x4f] = 0;
  return param_1;
}

// FUN_010379f0 @ 0x010379f0 (SporeApp(V2).c:1943282)
undefined4 * FUN_010379f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01037030(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01037a20 @ 0x01037a20 (SporeApp(V2).c:1943294) [ci_lift, vcall_this]
void FUN_01037a20_ghidra(int param_1)
{
  int iVar1;
  int *this;
  
  if (param_1 == 0) {
    param_1 = FUN_01021260();
  }
  iVar1 = FUN_00f48a70();
  this = (int *)FUN_00f67d90(iVar1);
  if ((param_1 != 0) && (this != (int *)0x0)) {
    (**(code **)(*this + 0xc))((void *)(this));
    GenerateImpostor(this,0x29ffa8d);
  }
  return;
}

// FUN_01037a60 @ 0x01037a60 (SporeApp(V2).c:1943314)
void FUN_01037a60(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_LAB_01499a20;
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_01037c30 @ 0x01037c30 (SporeApp(V2).c:1943337) [code_label]
#undef _DAT_015b7d08
#define _DAT_015b7d08 (*(undefined4 *)GIMG(0x15b7d08))
undefined4 FUN_01037c30(int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_01037c80();
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba6d80(pvVar1,uVar4);
  if (iVar2 != 0) {
    pfVar3 = (float *)FUN_005c65e0(iVar2);
    if (SQRT((pfVar3[2] - param_4) * (pfVar3[2] - param_4) +
             (pfVar3[1] - param_3) * (pfVar3[1] - param_3) +
             (*pfVar3 - param_2) * (*pfVar3 - param_2)) <= _DAT_015b7d08) goto LAB_01037c80;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba6d80(pvVar1,uVar4);
  pfVar3 = (float *)0x0;
  if (iVar2 != 0) {
    pfVar3 = (float *)FUN_005c65e0(iVar2);
    if (SQRT((pfVar3[2] - param_4) * (pfVar3[2] - param_4) +
             (pfVar3[1] - param_3) * (pfVar3[1] - param_3) +
             (*pfVar3 - param_2) * (*pfVar3 - param_2)) <= _DAT_015b7d08) {
LAB_01037c80: ;
      *(undefined1 *)(param_1 + 0x18) = 1;
      return CONCAT31((int3)((uint)pfVar3 >> 8),1);
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return (uint)pfVar3 & 0xffffff00;
}
#undef _DAT_015b7d08

// FUN_01037d30 @ 0x01037d30 (SporeApp(V2).c:1943374)
uint FUN_01037d30(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar2 == (int *)((int)this + 8)) {
      return (uint)piVar2 & 0xffffff00;
    }
    if (((piVar2[9] == param_1) || (piVar2[10] == param_1)) &&
       (((piVar2[7] == param_2 && (piVar2[8] == iVar1)) ||
        ((piVar2[8] == param_2 && (piVar2[7] == iVar1)))))) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_01037d90 @ 0x01037d90 (SporeApp(V2).c:1943396)
uint FUN_01037d90(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar1 == (int *)((int)this + 8)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if ((piVar1[9] == param_1) || (piVar1[10] == param_1)) break;
    piVar1 = eastl_RBTreeIncrement(piVar1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_01037dd0 @ 0x01037dd0 (SporeApp(V2).c:1943414)
float10 FUN_01037dd0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)(param_1 + 0xc);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return (float10)-1.0;
    }
    if (((piVar2[9] == param_2) || (piVar2[10] == param_2)) &&
       (((piVar2[7] == param_3 && (piVar2[8] == iVar1)) ||
        ((piVar2[8] == param_3 && (piVar2[7] == iVar1)))))) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return (float10)(float)piVar2[0xb];
}

// FUN_01037e40 @ 0x01037e40 (SporeApp(V2).c:1943436)
void FUN_01037e40(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)((int)this + 8)) {
    while (((piVar2[9] != param_1 && (piVar2[10] != param_1)) ||
           (((piVar2[7] != param_2 || (piVar2[8] != iVar1)) &&
            ((piVar2[8] != param_2 || (piVar2[7] != iVar1))))))) {
      piVar2 = eastl_RBTreeIncrement(piVar2);
      if (piVar2 == (int *)((int)this + 8)) {
        return;
      }
    }
    piVar2[0xb] = 0;
  }
  return;
}

// FUN_01037eb0 @ 0x01037eb0 (SporeApp(V2).c:1943460)
void FUN_01037eb0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)((int)this + 8)) {
    while (((piVar2[9] != param_1 && (piVar2[10] != param_1)) ||
           (((piVar2[7] != param_2 || (piVar2[8] != iVar1)) &&
            ((piVar2[8] != param_2 || (piVar2[7] != iVar1))))))) {
      piVar2 = eastl_RBTreeIncrement(piVar2);
      if (piVar2 == (int *)((int)this + 8)) {
        return;
      }
    }
    piVar2[0xb] = param_3;
  }
  return;
}

// FUN_01037f20 @ 0x01037f20 (SporeApp(V2).c:1943484)
int FUN_01037f20(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_01021090();
  iVar3 = 0;
  for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)(param_1 + 8);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    if ((piVar2[7] == iVar1) || (piVar2[8] == iVar1)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_01037f60 @ 0x01037f60 (SporeApp(V2).c:1943504)
undefined4 FUN_01037f60(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)(param_1 + 0xc);
  do {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    if (100.0 <= (float)piVar2[0xb]) {
      if (piVar2[7] == iVar1) {
        uVar5 = piVar2[10];
        pvVar3 = (void *)FUN_00b3d2a0();
        uVar4 = FUN_00ba6d80(pvVar3,uVar5);
        return uVar4;
      }
      if (piVar2[8] == iVar1) {
        uVar5 = piVar2[9];
        pvVar3 = (void *)FUN_00b3d2a0();
        uVar4 = FUN_00ba6d80(pvVar3,uVar5);
        return uVar4;
      }
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  } while( true );
}

// FUN_01037fd0 @ 0x01037fd0 (SporeApp(V2).c:1943539) [vcall_this]
void FUN_01037fd0(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[5];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    (**(code **)(piVar3[6] + 4))((void *)(piVar3 + 6), param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x010380a5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_010380b0 @ 0x010380b0 (SporeApp(V2).c:1943574)
void FUN_010380b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_010380b0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    param_1[6] = &PTR_LAB_01499a20;
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_010380f0 @ 0x010380f0 (SporeApp(V2).c:1943591)
void FUN_010380f0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[4] <= *param_3) &&
       (((uint)param_2[4] < *param_3 || ((uint)param_2[5] <= param_3[1])))) {
      iVar2 = 1;
      goto LAB_01038128;
    }
  }
  iVar2 = 0;
LAB_01038128: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x44,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_01037a60(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_01038180 @ 0x01038180 (SporeApp(V2).c:1943619)
undefined4 * FUN_01038180(void *this, undefined4 *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < (uint)piVar3[4]) ||
         ((*param_2 <= (uint)piVar3[4] && (param_2[1] < (uint)piVar3[5])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_010380f0(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= (uint)piVar4[4]) &&
     ((*puVar2 < (uint)piVar4[4] || (puVar2[1] <= (uint)piVar4[5])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_010380f0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_01038250 @ 0x01038250 (SporeApp(V2).c:1943673)
void FUN_01038250(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01499a2c;
  FUN_010380b0((undefined4 *)param_1[4]);
  return;
}

// FUN_01038300 @ 0x01038300 (SporeApp(V2).c:1943683)
int FUN_01038300(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_01021090();
  iVar1 = *(int *)(param_1 + 0x70);
  iVar4 = 0;
  piVar5 = *(int **)((int)this + 0xc);
  if (*(int **)((int)this + 0xc) != (int *)((int)this + 8)) {
    do {
      if (((piVar5[9] == iVar1) && (piVar5[8] == iVar2)) ||
         ((piVar5[10] == iVar1 && (piVar5[7] == iVar2)))) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 8));
        piVar5[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)piVar5);
        iVar4 = iVar4 + 1;
      }
      else {
        piVar3 = eastl_RBTreeIncrement(piVar5);
      }
      piVar5 = piVar3;
    } while (piVar3 != (int *)((int)this + 8));
  }
  return iVar4;
}

// FUN_010383a0 @ 0x010383a0 (SporeApp(V2).c:1943718)
undefined4 FUN_010383a0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar5;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x70);
  piVar5 = *(int **)((int)this + 0xc);
  uVar4 = 0;
  uVar3 = 0;
  if (piVar5 != (int *)((int)this + 8)) {
    do {
      if ((piVar5[9] == iVar1) || (piVar5[10] == iVar1)) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
        piVar2 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 8));
        piVar5[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)piVar5);
        uVar3 = 1;
      }
      else {
        piVar2 = eastl_RBTreeIncrement(piVar5);
        uVar3 = uVar4;
      }
      piVar5 = piVar2;
      uVar4 = uVar3;
    } while (piVar2 != (int *)((int)this + 8));
  }
  return CONCAT31((int3)((uint)((int)this + 8) >> 8),uVar3);
}

// FUN_01038410 @ 0x01038410 (SporeApp(V2).c:1943754) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01038410_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_0103863e();
  extern uint LAB_010386c8();
  extern uint LAB_010386d1();
  extern uint LAB_010386e5();
  extern uint LAB_01038c61();
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  float fVar26;
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_ce GHIDRA_FVAR(char, 0xce)
#define local_cd GHIDRA_FVAR(char, 0xcd)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c0 = this;
  iVar4 = FUN_01021240();
  iVar4 = *(int *)(iVar4 + 0x70);
  bVar19 = *(int *)((int)this + 0x20) != iVar4;
  if (bVar19) {
    *(int *)((int)this + 0x20) = iVar4;
  }
  pvVar5 = (void *)FUN_00b3d2a0();
  local_cc = pvVar5;
  local_b8 = FUN_01021240();
  local_98 = (float *)FUN_005c65e0(local_b8);
  iVar4 = FUN_01021080();
  local_cd = iVar4 == 2;
  iVar4 = FUN_01021080();
  local_ce = iVar4 == 1;
  local_c8 = FUN_01021090();
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_010302f0((int)ppuVar6);
  local_88 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_010302a0((int)ppuVar6);
  local_a8 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_01030340((int)ppuVar6);
  local_b0 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  local_dc = *(int **)((int)this + 0xc);
  if (local_dc != (int *)((int)this + 8)) {
    do {
      local_dc[0xe] = local_dc[0xe] + param_1;
      local_dc[0xd] = local_dc[0xd] + param_1;
      uVar7 = FUN_00ba6d80(pvVar5,local_dc[9]);
      uVar8 = FUN_00ba6d80(pvVar5,local_dc[10]);
      iVar4 = FUN_00b1fdb0(uVar7);
      if ((iVar4 != local_dc[7]) || (iVar4 = FUN_00b1fdb0(uVar8), iVar4 != local_dc[8])) {
LAB_010386e5: ;
        pvVar9 = local_c0;
        *(int *)((int)local_c0 + 0x18) = *(int *)((int)local_c0 + 0x18) + -1;
        piVar12 = eastl_RBTreeIncrement(local_dc);
        RBTreeErase(local_dc,(int *)((int)pvVar9 + 8));
        local_dc[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)local_dc);
        local_dc = piVar12;
        continue;
      }
      pvVar9 = (void *)FUN_00ba9370(pvVar5,local_dc[7]);
      pvVar10 = (void *)FUN_00ba9370(pvVar5,local_dc[8]);
      pvVar11 = (void *)FUN_01021300();
      if ((pvVar9 == pvVar11) || (pvVar11 = (void *)FUN_01021300(), pvVar10 == pvVar11)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((((*(uint *)((int)pvVar9 + 0x50) >> 6 & 1) == 0) ||
          ((*(uint *)((int)pvVar10 + 0x50) >> 6 & 1) == 0)) && (bVar2)) {
        ppuVar6 = FUN_010407c0();
        local_b4 = ppuVar6[0x16];
        ppuVar6 = FUN_010407c0();
        puVar1 = ppuVar6[0x17];
        if ((*(uint *)((int)pvVar9 + 0x50) >> 6 & 1) == 0) {
          piVar12 = (int *)local_dc[8];
          pfVar15 = (float *)local_dc[7];
          piVar13 = (int *)0x0;
          pvVar11 = (void *)FUN_00b3d2c0();
          fVar20 = FUN_00d00a10(pvVar11,pfVar15,piVar12,piVar13);
          local_c4 = (float)fVar20;
        }
        else {
          local_c4 = 10.0;
        }
        if ((*(uint *)((int)pvVar10 + 0x50) >> 6 & 1) == 0) {
          piVar12 = (int *)local_dc[7];
          pfVar15 = (float *)local_dc[8];
          piVar13 = (int *)0x0;
          pvVar11 = (void *)FUN_00b3d2c0();
          fVar20 = FUN_00d00a10(pvVar11,pfVar15,piVar12,piVar13);
          local_bc = (float)fVar20;
        }
        else {
          local_bc = 10.0;
        }
        if (local_dc[7] == local_c8) {
LAB_0103863e: ;
          pvVar9 = pvVar10;
LAB_01038640: ;
          if ((local_c4 < ghidra_p2f((void *)(puVar1))) || (local_bc < ghidra_p2f((void *)(puVar1)))) {
            uVar24 = 0x131a9f54;
            uVar23 = 0xbcbbca05;
            *(void **)(DAT_016e0d08 + 0x1c) = pvVar9;
            pvVar10 = (void *)FUN_00b3d3e0();
            FUN_00dd8640(pvVar10,uVar23,uVar24);
LAB_010386c8: ;
            cVar3 = '\0';
          }
          else {
            if ((ghidra_p2f((void *)(local_b4)) <= local_c4) && (ghidra_p2f((void *)(local_b4)) <= local_bc)) goto LAB_010386c8;
            cVar3 = FUN_00c30890((int)pvVar9);
            if (cVar3 != '\0') goto LAB_010386d1;
            uVar24 = 0x131a9f54;
            uVar23 = 0x2c4840c4;
            *(void **)(DAT_016e0d08 + 0x1c) = pvVar9;
            pvVar10 = (void *)FUN_00b3d3e0();
            FUN_00dd8640(pvVar10,uVar23,uVar24);
            cVar3 = '\x01';
          }
          FUN_00c30860(pvVar9,cVar3);
        }
        else if (local_dc[8] == local_c8) {
          if (local_dc[7] == local_c8) goto LAB_0103863e;
          goto LAB_01038640;
        }
LAB_010386d1: ;
        if ((local_c4 < ghidra_p2f((void *)(puVar1))) || (local_bc < ghidra_p2f((void *)(puVar1)))) goto LAB_010386e5;
      }
      if (bVar19) {
        FUN_01037c30((int)(local_dc + 6),*local_98,local_98[1],local_98[2]);
      }
      if (((local_cd == '\0') || ((char)local_dc[0xc] == '\0')) || ((uint)local_dc[0xd] <= local_a8)
         ) goto switchD_01038793_default;
      local_dc[0x10] = local_dc[0x10] + 1;
      local_dc[0xd] = 0;
      if (local_dc[0x10] == 10) {
        local_dc[0x10] = 0;
      }
      uVar25 = uVar7;
      uVar18 = uVar8;
      switch(*(undefined4 *)(&DAT_014999d0 + local_dc[0x10] * 4)) {
      case 1: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[7]);
        break;
      case 2: ;
        uVar25 = local_dc[7];
        goto LAB_010387ce;
      case 3: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[8]);
        break;
      case 4: ;
        uVar25 = local_dc[8];
LAB_010387ce: ;
        iVar4 = FUN_00ba9370(pvVar5,uVar25);
        uVar25 = uVar8;
        uVar18 = uVar7;
        break;
      default: ;
        goto switchD_01038793_default;
      }
      if (iVar4 != 0) {
        piVar12 = FUN_0102ac50(9,iVar4);
        FUN_00c3c360(piVar12,uVar25);
        FUN_00c37e60((int)piVar12);
        (**(code **)(piVar12[0xd] + 0x40))((void *)(piVar12 + 0xd), 0x37800000);
        FUN_00c3c360(piVar12,uVar18);
        fStack_9c = (float)piVar12[0x1d6] - (float)piVar12[0x1c8];
        fStack_a0 = (float)piVar12[0x1d5] - (float)piVar12[0x1c7];
        fStack_a4 = (float)piVar12[0x1d4] - (float)piVar12[0x1c6];
        fStack_70 = 1.0 / SQRT(fStack_a4 * fStack_a4 + fStack_a0 * fStack_a0 + fStack_9c * fStack_9c
                              );
        fStack_78 = fStack_70 * fStack_a4;
        fStack_74 = fStack_a0 * fStack_70;
        fStack_70 = fStack_9c * fStack_70;
        FUN_0069b600(&fStack_48,&fStack_78,(float *)&DAT_015b7d0c);
        piVar12[0x1cc] = (int)fStack_48;
        piVar12[0x1cd] = iStack_44;
        piVar12[0x1ce] = iStack_40;
        piVar12[0x1cf] = iStack_3c;
        pvVar5 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar5,piVar12);
        pvVar5 = local_cc;
      }
switchD_01038793_default: ;
      if (((local_ce == '\0') || ((local_b8 != uVar7 && (local_b8 != uVar8)))) ||
         ((uint)local_dc[0xd] <= local_88)) goto LAB_01038c61;
      local_dc[0xd] = 0;
      piVar12 = (int *)FUN_00c8c420(local_b8);
      if (piVar12 == (int *)0x0) goto LAB_01038c61;
      piStack_d8 = (int *)0x0;
      FUN_00bb59b0(pvVar5,piVar12,(int *)&piStack_d8);
      local_dc[0x10] = local_dc[0x10] + 1;
      if (local_dc[0x10] == 10) {
        local_dc[0x10] = 0;
      }
      piStack_d4 = (int *)0x0;
      piStack_f4 = (int *)0x0;
      switch(*(undefined4 *)(&DAT_014999d0 + local_dc[0x10] * 4)) {
      case 1: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[7]);
        piStack_d4 = piStack_d8;
        break;
      case 2: ;
        uVar25 = local_dc[7];
        goto LAB_010389cc;
      case 3: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[8]);
        piStack_d4 = piStack_d8;
        break;
      case 4: ;
        uVar25 = local_dc[8];
LAB_010389cc: ;
        iVar4 = FUN_00ba9370(pvVar5,uVar25);
        piStack_f4 = piStack_d8;
        break;
      default: ;
        goto switchD_01038991_default;
      }
      if (iVar4 != 0) {
        if (local_b8 == uVar7) {
          pfVar15 = (float *)FUN_005c65e0(uVar7);
          pfVar16 = (float *)FUN_005c65e0(uVar8);
          fStack_60 = *pfVar16 - *pfVar15;
          fStack_5c = pfVar16[1] - pfVar15[1];
          fStack_58 = pfVar16[2] - pfVar15[2];
          pfVar15 = &fStack_60;
          pfVar16 = afStack_18;
        }
        else {
          pfVar15 = (float *)FUN_005c65e0(uVar8);
          pfVar16 = (float *)FUN_005c65e0(uVar7);
          fStack_54 = *pfVar16 - *pfVar15;
          fStack_50 = pfVar16[1] - pfVar15[1];
          fStack_4c = pfVar16[2] - pfVar15[2];
          pfVar15 = &fStack_54;
          pfVar16 = afStack_c;
        }
        pfVar15 = FUN_00436ce0(pfVar16,pfVar15);
        fStack_84 = *pfVar15 * DAT_015b8058;
        fStack_80 = pfVar15[1] * DAT_015b8058;
        fStack_7c = pfVar15[2] * DAT_015b8058;
        piVar12 = FUN_0102ac50(9,iVar4);
        if (piStack_d4 == (int *)0x0) {
          FUN_00c3bfe0(piVar12,&fStack_84);
        }
        else {
          FUN_00c3c190(piVar12,piStack_d4);
        }
        FUN_00c37e60((int)piVar12);
        (**(code **)(piVar12[0xd] + 0x40))((void *)(piVar12 + 0xd), 0x37800000);
        if (piStack_f4 == (int *)0x0) {
          FUN_00c3bfe0(piVar12,&fStack_84);
        }
        else {
          FUN_00c3c190(piVar12,piStack_f4);
        }
        fStack_8c = (float)piVar12[0x1d6] - (float)piVar12[0x1c8];
        fStack_90 = (float)piVar12[0x1d5] - (float)piVar12[0x1c7];
        fStack_94 = (float)piVar12[0x1d4] - (float)piVar12[0x1c6];
        fStack_64 = 1.0 / SQRT(fStack_94 * fStack_94 + fStack_90 * fStack_90 + fStack_8c * fStack_8c
                              );
        fStack_6c = fStack_64 * fStack_94;
        fStack_68 = fStack_90 * fStack_64;
        fStack_64 = fStack_8c * fStack_64;
        FUN_0069b600(&fStack_28,&fStack_6c,(float *)&DAT_015b7d0c);
        piVar12[0x1cc] = (int)fStack_28;
        piVar12[0x1cd] = iStack_24;
        piVar12[0x1ce] = iStack_20;
        piVar12[0x1cf] = iStack_1c;
        pvVar5 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar5,piVar12);
        pvVar5 = local_cc;
      }
switchD_01038991_default: ;
      if (piStack_d8 != (int *)0x0) {
        (**(code **)(*piStack_d8 + 0xc0))((void *)(piStack_d8));
      }
LAB_01038c61: ;
      if (local_b0 < (uint)local_dc[0xe]) {
        local_dc[0xe] = 0;
        if (bVar2) {
          piVar12 = (int *)FUN_00c8c420(uVar7);
          piVar13 = (int *)FUN_00c8c420(uVar8);
          if ((piVar12 != (int *)0x0) && (piVar13 != (int *)0x0)) {
            FUN_00b3d3d0();
            FUN_0103af90(piVar12,piVar13);
          }
          iVar14 = FUN_00b1fdb0(uVar7);
          iVar4 = local_c8;
          if (iVar14 == local_c8) {
            fVar26 = 1.0;
            uVar25 = 0x667af08;
            pfVar15 = (float *)FUN_00b1fdb0(uVar7);
            pfVar16 = (float *)FUN_00b1fdb0(uVar8);
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,pfVar16,pfVar15,uVar25,fVar26);
          }
          else {
            iVar14 = FUN_00b1fdb0(uVar8);
            if (iVar14 == iVar4) {
              fVar26 = 1.0;
              uVar25 = 0x667af08;
              pfVar15 = (float *)FUN_00b1fdb0(uVar8);
              pfVar16 = (float *)FUN_00b1fdb0(uVar7);
              pvVar9 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar9,pfVar16,pfVar15,uVar25,fVar26);
            }
          }
          goto LAB_01038d29;
        }
      }
      else {
LAB_01038d29: ;
        if (bVar2) {
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_010301b0((int)ppuVar6);
          fVar26 = (float)local_dc[0xf];
          ppuVar6 = FUN_0102f810();
          fVar21 = FUN_01030160((int)ppuVar6);
          ppuVar6 = FUN_0102f810();
          fVar22 = FUN_01030110((int)ppuVar6);
          piStack_38 = (int *)ghidra_f2p((float)(fVar22 / (float10)(float)(fVar21 * (float10)(float)((float10)
                                                  fVar26 / fVar20) + (float10)1.0)));
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_01030200((int)ppuVar6);
          piStack_d4 = (int *)ghidra_f2p((float)fVar20);
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_01030250((int)ppuVar6);
          if (ghidra_p2f((void *)(piStack_38)) <= ghidra_p2f((void *)(piStack_d4))) {
            piStack_38 = piStack_d4;
          }
          if ((float)fVar20 <= ghidra_p2f((void *)(piStack_38))) {
            piStack_38 = (int *)ghidra_f2p((float)fVar20);
          }
          fStack_ac = (float)local_dc[0xb];
          fVar26 = (float)param_1;
          if (param_1 < 0) {
            fVar26 = fVar26 + 4.2949673e+09;
          }
          fVar26 = fVar26 * ghidra_p2f((void *)(piStack_38)) + fStack_ac;
          local_dc[0xb] = (int)fVar26;
          if (100.0 < fVar26) {
            local_dc[0xb] = 0x42c80000;
          }
          if ((100.0 <= (float)local_dc[0xb]) && (fStack_ac < 100.0)) {
            uVar25 = 1;
            pvVar9 = (void *)FUN_01046fc0();
            FUN_01048c10(pvVar9,uVar25);
            iVar4 = FUN_01021090();
            iVar14 = FUN_00b1fdb0(uVar7);
            uVar25 = 0;
            if (iVar14 == iVar4) {
              uVar25 = uVar8;
            }
            iVar14 = FUN_00b1fdb0(uVar8);
            if (iVar14 == iVar4) {
              uVar25 = uVar7;
            }
            if (uVar25 != 0) {
              *(uint *)(DAT_016e0d08 + 0x10) = uVar25;
              uVar7 = FUN_00b1fdb0(uVar25);
              piStack_d4 = (int *)FUN_00ba9370(local_cc,uVar7);
              *(int **)(DAT_016e0d08 + 0x1c) = piStack_d4;
              piStack_f4 = (int *)0xffffffff;
              piVar12 = FUN_00bba790(uVar25);
              iVar4 = 0;
              iVar14 = piVar12[1] - *piVar12 >> 2;
              if (0 < iVar14) {
                do {
                  iVar17 = FUN_00b8dab0(*(int *)(*piVar12 + iVar4 * 4));
                  if (iVar17 == 5) {
                    piStack_f4 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar12 + iVar4 * 4));
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar14);
              }
              piVar12 = (int *)piStack_d4[0x21];
              cVar3 = '\0';
              piVar13 = (int *)0x0;
              iVar17 = 1;
              iVar14 = -0x22ccce64;
              iVar4 = -0x6a444404;
              pvVar5 = (void *)FUN_00b3d4a0();
              SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar12,uVar25,(uint)piStack_f4,iVar4,iVar14,iVar17,piVar13,cVar3)
              ;
              pvVar5 = local_cc;
            }
          }
        }
      }
      local_dc = eastl_RBTreeIncrement(local_dc);
      pvVar9 = local_c0;
    } while (local_dc != (int *)((int)pvVar9 + 8));
  }
  return;
}
#undef piStack_f4
#undef local_dc
#undef piStack_d8
#undef piStack_d4
#undef local_ce
#undef local_cd
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef fStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef afStack_18
#undef afStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01038f50 @ 0x01038f50 (SporeApp(V2).c:1944220) [frame]
undefined4 * FUN_01038f50(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (((uint)piVar2[4] < *param_3 ||
        (((uint)piVar2[4] <= *param_3 && ((uint)piVar2[5] < param_3[1])))))) {
      FUN_010380f0(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_01038180(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  if ((((uint)param_2[4] < uVar1) ||
      (((uint)param_2[4] <= uVar1 && ((uint)param_2[5] < param_3[1])))) &&
     ((uVar1 < (uint)piVar2[4] || ((uVar1 <= (uint)piVar2[4] && (param_3[1] < (uint)piVar2[5]))))))
  {
    if (*param_2 != 0) {
      FUN_010380f0(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
    FUN_010380f0(this,param_1,param_2,param_3,'\0');
    return param_1;
  }
  FUN_01038180(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// cSpaceTradeRouteManager_cSpaceTradeRouteManager @ 0x01039070 (SporeApp(V2).c:1944259)
void cSpaceTradeRouteManager_cSpaceTradeRouteManager(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01499a2c;
  param_1[3] = 0;
  puVar1 = param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  return;
}

// FUN_010390a0 @ 0x010390a0 (SporeApp(V2).c:1944280)
undefined4 * FUN_010390a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01499a2c;
  FUN_010380b0(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010390d0 @ 0x010390d0 (SporeApp(V2).c:1944293) [frame, vcall_this]
void FUN_010390d0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  int *piVar2;
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define cStack_6c GHIDRA_FVAR(char, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined **, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined1, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined **, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_010380b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_84 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_84,1,0);
  uStack_80 = 0;
  if (local_84 != 0) {
    do {
      uStack_64 = 0xffffffff;
      uStack_60 = 0xffffffff;
      uStack_5c = 0xffffffff;
      uStack_58 = 0xffffffff;
      uStack_78 = 0;
      uStack_74 = 0;
      ppuStack_68 = &PTR_LAB_01499a20;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 9;
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_78,1,0);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_74,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      (*(code *)ppuStack_68[2])(param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_3c = uStack_78;
      uStack_38 = uStack_74;
      uStack_30 = uStack_64;
      uStack_2c = uStack_60;
      uStack_28 = uStack_5c;
      uStack_24 = uStack_58;
      uStack_20 = uStack_54;
      ppuStack_34 = &PTR_LAB_01499a20;
      uStack_1c = uStack_50;
      uStack_18 = uStack_4c;
      uStack_14 = uStack_48;
      uStack_10 = uStack_44;
      uStack_7c = uStack_7c & 0xffffff00;
      uStack_c = uStack_40;
      FUN_01038180(param_2,&iStack_70,&uStack_3c);
      if (cStack_6c == '\0') {
        *(undefined4 *)(iStack_70 + 0x1c) = uStack_64;
        *(undefined4 *)(iStack_70 + 0x20) = uStack_60;
        *(undefined4 *)(iStack_70 + 0x24) = uStack_5c;
        *(undefined4 *)(iStack_70 + 0x28) = uStack_58;
        *(undefined4 *)(iStack_70 + 0x2c) = uStack_54;
        *(undefined1 *)(iStack_70 + 0x30) = uStack_50;
        *(undefined4 *)(iStack_70 + 0x34) = uStack_4c;
        *(undefined4 *)(iStack_70 + 0x38) = uStack_48;
        *(undefined4 *)(iStack_70 + 0x3c) = uStack_44;
        *(undefined4 *)(iStack_70 + 0x40) = uStack_40;
      }
      uStack_80 = uStack_80 + 1;
    } while (uStack_80 < local_84);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef iStack_70
#undef cStack_6c
#undef ppuStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef ppuStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_010392f0 @ 0x010392f0 (SporeApp(V2).c:1944402) [frame]
uint * FUN_010392f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  uint *puVar2;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined **, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_009a3760(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 == (uint *)((int)this + 4)) || (*puVar1 < param_1[4])) ||
     ((*puVar1 <= param_1[4] && (puVar1[1] < param_1[5])))) {
    local_30 = puVar1[1];
    local_34 = *puVar1;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_2c = &PTR_LAB_01499a20;
    local_18 = 0;
    local_8 = 0;
    local_4 = 9;
    FUN_01038f50(this,&param_1,(int *)puVar2,&local_34);
  }
  return param_1 + 6;
}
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
#undef local_4

// FUN_010393a0 @ 0x010393a0 (SporeApp(V2).c:1944447) [frame, vcall_this]
void FUN_010393a0(void *this, int param_1, uint param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar2 = param_4;
  uVar1 = *(uint *)(param_1 + 0x70);
  uVar9 = *(uint *)(param_3 + 0x70);
  local_44 = uVar9;
  local_48 = uVar1;
  if (uVar9 < uVar1) {
    local_44 = uVar1;
    local_48 = uVar9;
  }
  local_4c = this;
  FUN_00d00f80((void *)((int)this + 4),&local_50,&local_48);
  if (local_50 == (int)this + 8) {
    uVar8 = uVar1;
    if (uVar9 < uVar1) {
      param_4 = param_2;
      param_2 = uVar2;
      uVar8 = uVar9;
      uVar9 = uVar1;
    }
    local_48 = uVar8;
    local_44 = uVar9;
    puVar3 = FUN_010392f0((void *)((int)this + 4),&local_48);
    puVar3[1] = param_2;
    puVar3[3] = uVar8;
    puVar3[4] = uVar9;
    puVar3[2] = param_4;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    pfVar4 = (float *)FUN_005c65e0(param_3);
    pfVar5 = (float *)FUN_005c65e0(param_1);
    puVar3[9] = (uint)SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                           (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
    iVar6 = FUN_01021230();
    pfVar4 = (float *)FUN_00c8b360(iVar6);
    FUN_01037c30((int)puVar3,*pfVar4,pfVar4[1],pfVar4[2]);
    local_10 = 0xf46092d1;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_28 = param_2;
    local_20 = param_4;
    local_38 = uVar8;
    local_30 = uVar9;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_10,&local_40,0);
    FUN_00421cf0(&local_4c);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8

// FUN_01039520 @ 0x01039520 (SporeApp(V2).c:1944528) [ci_lift, code_label, frame, regvars]
undefined4 FUN_01039520_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_01039564();
  extern uint LAB_01039595();
  extern uint LAB_010395c5();
  extern uint LAB_0103960f();
  extern uint LAB_0103963c();
  extern uint LAB_0103965e();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar5);
  uVar6 = FUN_006a12a0(param_1,0x5107709,&local_c,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_01039564: ;
    bVar3 = true;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    bVar3 = false;
    if ((char)uVar7 != '\0') goto LAB_01039564;
  }
  uVar6 = FUN_006a12a0(param_1,0x510770a,&local_8,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_01039595: ;
    bVar2 = true;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    bVar2 = false;
    if ((char)uVar7 != '\0') goto LAB_01039595;
  }
  uVar6 = FUN_006a12a0(param_1,0x510770b,&local_4,unaff_EDI,unaff_ESI);
  if ((char)uVar6 == '\0') {
LAB_010395c5: ;
    bVar1 = false;
  }
  else {
    uVar7 = FUN_00fe4180((int)this);
    if ((char)uVar7 == '\0') goto LAB_010395c5;
    bVar1 = true;
  }
  if (param_2 != '\0') {
    iVar5 = FUN_00feb9f0();
    cVar4 = FUN_00feba90(iVar5);
    if (cVar4 != '\0') {
      if (!bVar3) {
        iVar5 = FUN_00fe41c0(this,local_c);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          bVar3 = false;
          if ((char)uVar7 == '\0') goto LAB_0103960f;
        }
        bVar3 = true;
      }
    LAB_0103960f: ;
      if (!bVar2) {
        iVar5 = FUN_00fe41c0(this,local_8);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          bVar2 = false;
          if ((char)uVar7 == '\0') goto LAB_0103963c;
        }
        bVar2 = true;
      }
    LAB_0103963c: ;
      if (!bVar1) {
        iVar5 = FUN_00fe41c0(this,local_4);
        if (iVar5 != 0) {
          uVar7 = FUN_00fe4180((int)this);
          if ((char)uVar7 == '\0') goto LAB_0103965e;
        }
        bVar1 = true;
      }
    }
  }
LAB_0103965e: ;
  if (((!bVar3) || (!bVar2)) && (!bVar1)) {
    return 0;
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01039690 @ 0x01039690 (SporeApp(V2).c:1944618)
void FUN_01039690(uint *param_1)
{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 0x874eba8c) {
    if (uVar1 == 0x874eba8b) {
      *param_1 = 0x1ca01566;
      return;
    }
    if (uVar1 == 0x34502c4e) {
      *param_1 = 0x1ca01565;
      return;
    }
    if (uVar1 == 0x671e8057) {
      *param_1 = 0x1ca01562;
      return;
    }
    if (uVar1 == 0x6872fd1a) {
      *param_1 = 0x1ca01561;
      return;
    }
  }
  else if (uVar1 == 0x8fe43469) {
    *param_1 = 0x1ca01560;
  }
  else if (uVar1 == 0xd634626c) {
    *param_1 = 0x1ca01567;
    return;
  }
  return;
}

// FUN_01039730 @ 0x01039730 (SporeApp(V2).c:1944654) [vcall_this]
void FUN_01039730(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x1c;
    }
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0xd0) = piVar2;
    *(int *)(param_1 + 0xd4) = iVar1;
    *(undefined4 **)(param_1 + 0xd8) = &DAT_01499af4;
    *(undefined4 *)(param_1 + 0xdc) = 2;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      uVar3 = 0;
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_01499af4 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 8);
    }
  }
  return;
}

// FUN_01039990 @ 0x01039990 (SporeApp(V2).c:1944730) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_01039990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_010399e9();
  extern uint LAB_01039a37();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = FUN_006a12a0(param_1,0x5107706,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 == '\0') {
LAB_010399e9: ;
    bVar3 = true;
  }
  else {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') goto LAB_010399e9;
    bVar3 = false;
  }
  uVar5 = FUN_006a12a0(param_1,0x5107707,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 == '\0') {
LAB_01039a37: ;
    bVar1 = true;
  }
  else {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') goto LAB_01039a37;
    bVar1 = false;
  }
  uVar5 = FUN_006a12a0(param_1,0x5107707,&local_10,unaff_EDI,unaff_ESI);
  if ((char)uVar5 != '\0') {
    iVar6 = FUN_01002bd0();
    piVar7 = (int *)FUN_00a1ad60(iVar6);
    local_c = local_10;
    local_8 = 0;
    local_4 = 0;
    cVar4 = (**(code **)(*piVar7 + 0x74))((void *)(piVar7), &local_c);
    if (cVar4 != '\0') {
      bVar2 = true;
      goto LAB_01039a84;
    }
  }
  bVar2 = false;
LAB_01039a84: ;
  if (((!bVar3) || (!bVar1)) && (!bVar2)) {
    return 0;
  }
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01039ab0 @ 0x01039ab0 (SporeApp(V2).c:1944800)
undefined4 FUN_01039ab0(void *this, uint param_1)
{
  if ((uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x74) + param_1 * 4);
}

// FUN_01039ad0 @ 0x01039ad0 (SporeApp(V2).c:1944811)
undefined4 FUN_01039ad0(void *this, uint param_1)
{
  if ((uint)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 4);
}

// FUN_01039b00 @ 0x01039b00 (SporeApp(V2).c:1944822) [code_label]
void FUN_01039b00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_01039b4f();
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  iVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  if (0 < iVar3) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)((int)this + 0x48) + iVar4 * 4) + 0xc);
      this_00 = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba6dc0(this_00,uVar5);
      if (param_1 == '\0') {
        if (iVar1 != 0) {
          iVar1 = FUN_00b8de30(iVar1);
          iVar1 = FUN_00b1fdb0(iVar1);
          iVar2 = FUN_01021090();
          if (iVar1 != iVar2) goto LAB_01039b4f;
        }
      }
      else {
LAB_01039b4f: ;
        *(undefined1 *)(*(int *)(*(int *)((int)this + 0x48) + iVar4 * 4) + 0x5c) = 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_01039b70 @ 0x01039b70 (SporeApp(V2).c:1944859) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_01039b70_ghidra(int *param_1)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
  iVar3 = 0;
  FUN_006a1250((int *)param_1[0xc],0x34f1a4f,&stack0xfffffff4,unaff_EDI,0);
  if (iVar3 == -0x14e57f9e) {
    return 1;
  }
  iVar3 = FUN_01002bd0();
  piVar1 = (int *)FUN_00a1ad60(iVar3);
  iVar3 = *piVar1;
  uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iVar3 = (**(code **)(iVar3 + 100))(param_1[5],uVar2);
  if (iVar3 == -1) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), iVar3);
  return *(undefined4 *)(iVar3 + 0x10);
}

// FUN_01039c00 @ 0x01039c00 (SporeApp(V2).c:1944886) [frame, vcall_this]
int * FUN_01039c00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  piVar4 = (int *)(iVar5 + 0x34);
  iVar5 = *(int *)(iVar5 + 0x38) - *piVar4 >> 2;
  local_4 = (int *)0x0;
  local_8 = -1;
  local_c = 0;
  piVar3 = (int *)0x0;
  if (0 < iVar5) {
    do {
      piVar3 = *(int **)(*piVar4 + local_c * 4);
      piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      if ((((*piVar2 == *piVar1) && (piVar2[1] == piVar1[1])) && (piVar2[2] == piVar1[2])) &&
         (local_8 < piVar3[4])) {
        local_8 = piVar3[4];
        local_4 = piVar3;
      }
      local_c = local_c + 1;
      piVar3 = local_4;
    } while (local_c < iVar5);
  }
  return piVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01039ca0 @ 0x01039ca0 (SporeApp(V2).c:1944924)
int FUN_01039ca0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar2 = FUN_01002bd0();
  FUN_00a1ad60(iVar2);
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
  local_4 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x74) + iVar2 * 4);
      iVar3 = FUN_006c0200(iVar1);
      local_4 = local_4 - iVar3 * *(int *)(iVar1 + 0x10);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4);
      iVar3 = FUN_006c0200(iVar1);
      local_4 = local_4 + iVar3 * *(int *)(iVar1 + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return local_4;
}

// FUN_01039d20 @ 0x01039d20 (SporeApp(V2).c:1944961) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_01039d20_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  extern uint LAB_01039f97();
  int iVar1;
  int *piVar2;
  undefined **this_00;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  void *pvVar9;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_1 != '\0') {
    param_2[4] = 1;
  }
  local_20 = (void *)0x0;
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  this_00 = FUN_0102f810();
  FUN_0102ff00(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
  iVar1 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2;
  local_1c = 0;
  if (0 < iVar1) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x74) + local_1c * 4);
      puVar3 = (uint *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      uStack_c = *puVar3;
      uStack_8 = puVar3[1];
      uStack_4 = puVar3[2];
      if (uStack_c < 0x874eba8c) {
        if (uStack_c == 0x874eba8b) {
          uStack_c = 0x1ca01566;
        }
        else if (uStack_c == 0x34502c4e) {
          uStack_c = 0x1ca01565;
        }
        else if (uStack_c == 0x671e8057) {
          uStack_c = 0x1ca01562;
        }
        else if (uStack_c == 0x6872fd1a) {
          uStack_c = 0x1ca01561;
        }
      }
      else if (uStack_c == 0x8fe43469) {
        uStack_c = 0x1ca01560;
      }
      else if (uStack_c == 0xd634626c) {
        uStack_c = 0x1ca01567;
      }
      iVar4 = (**(code **)(*piVar2 + 100))((void *)(piVar2), piVar7[5],&uStack_c);
      if ((iVar4 == -1) && (piVar7[4] != 0)) {
        local_20 = (void *)((int)local_20 + 1);
      }
      local_1c = local_1c + 1;
    } while (local_1c < iVar1);
  }
  iVar4 = 0;
  iVar1 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  if (0 < iVar1) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x88) + iVar4 * 4);
      iVar6 = *piVar2;
      uVar5 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      iVar6 = (**(code **)(iVar6 + 100))(piVar7[5],uVar5);
      if ((iVar6 != -1) &&
         (iVar6 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar6), *(int *)(iVar6 + 0x10) <= piVar7[4])) {
        local_20 = (void *)((int)local_20 + -1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar4 = *piVar2;
  uVar5 = (**(code **)(*param_2 + 0x18))((void *)(param_2));
  iVar4 = (**(code **)(iVar4 + 100))(param_2[5],uVar5);
  if (iVar4 == -1) {
    if ((char)uStack_4 != '\0') {
      if ((char)param_2[7] == '\0') {
        iVar4 = 0;
        iVar6 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2;
        pvVar9 = this;
        if (0 < iVar6) {
          do {
            piVar2 = *(int **)(*(int *)((int)pvVar9 + 0x74) + iVar4 * 4);
            piVar7 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
            piVar8 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
            param_2 = unaff_retaddr;
            if (((*piVar8 == *piVar7) && (piVar8[1] == piVar7[1])) &&
               ((piVar8[2] == piVar7[2] && ((piVar2[5] == unaff_retaddr[5] && (piVar2[4] < iVar1))))
               )) goto LAB_01039f97;
            iVar4 = iVar4 + 1;
            pvVar9 = local_20;
          } while (iVar4 < iVar6);
        }
      }
      param_2[4] = (int)this;
      return unaff_EBP + 1;
    }
  }
  else if (((-1 < iVar4) && ((char)uStack_4 == '\0')) &&
          (iVar1 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar4), *(int *)(iVar1 + 0x10) <= param_2[4])) {
    param_2[4] = (int)this;
    return unaff_EBP + -1;
  }
LAB_01039f97: ;
  param_2[4] = (int)this;
  return unaff_EBP;
}
#undef local_20
#undef local_1c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01039fb0 @ 0x01039fb0 (SporeApp(V2).c:1945082) [ci_lift, unknown_ret]
undefined4 FUN_01039fb0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0xbc) + 0x10 + param_2 * 0x24);
  iVar1 = iVar2 + param_3 * 0xc;
  *param_1 = *(undefined4 *)(iVar2 + param_3 * 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[2] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01039ff0 @ 0x01039ff0 (SporeApp(V2).c:1945100)
int FUN_01039ff0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)((int)this + 0xbc) + 0x10 + param_1 * 0x24);
  return (piVar1[1] - *piVar1) / 0xc;
}

// FUN_0103a020 @ 0x0103a020 (SporeApp(V2).c:1945111)
int FUN_0103a020(int param_1)
{
  return (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc)) / 0x24;
}

// FUN_0103a040 @ 0x0103a040 (SporeApp(V2).c:1945119)
undefined4 FUN_0103a040(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xe4) >> 8),
                  *(int *)(param_1 + 0xe4) != *(int *)(param_1 + 0xe8));
}

// FUN_0103a060 @ 0x0103a060 (SporeApp(V2).c:1945128)
undefined4 FUN_0103a060(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xe8) + -4);
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -4;
  return uVar1;
}

// FUN_0103a080 @ 0x0103a080 (SporeApp(V2).c:1945140) [vcall_this]
undefined4 FUN_0103a080(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2dd8c42);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2dd8c33);
    return uVar2;
  }
  return 0;
}

// FUN_0103a0e0 @ 0x0103a0e0 (SporeApp(V2).c:1945156) [vcall_this]
void FUN_0103a0e0(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_0103a1b0 @ 0x0103a1b0 (SporeApp(V2).c:1945208) [vcall_this]
void FUN_0103a1b0(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0103a280 @ 0x0103a280 (SporeApp(V2).c:1945258) [vcall_this]
void FUN_0103a280(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103a321. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 8))((void *)(param_4));
    return;
  }
  return;
}

// FUN_0103a330 @ 0x0103a330 (SporeApp(V2).c:1945303) [vcall_this]
void FUN_0103a330(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103a3ab. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0103a3c0 @ 0x0103a3c0 (SporeApp(V2).c:1945346) [ci_lift, frame, ramvar, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
bool FUN_0103a3c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern int iRam034d97fa;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  bool bVar4;
  undefined4 uVar5;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_10 GHIDRA_FARR(int *, [4], 0x10)
  
  local_10[0] = (int *)0x0;
  ppiStack_1c = (int **)0x103a3d0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    ppiStack_1c = (int **)0x103a3e5;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_1c = local_10;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1);
  if (ppiStack_1c != (int **)0x0) {
    uVar5 = 0x34f1a4f;
    cVar2 = (*(code *)(*ppiStack_1c)[7])((void *)(ppiStack_1c));
    if (cVar2 != '\0') {
      ppiStack_1c = (int **)0x0;
      FUN_006a1250((int *)0x34d97fa,0x34f1a4f,&ppiStack_1c,unaff_EBX,uVar5);
      bVar4 = ppiStack_1c == (int **)0x7ecbe6f5;
      (**(code **)(iRam034d97fa + 4))();
      return bVar4;
    }
    (**(code **)(iRam034d97fa + 4))();
  }
  return false;
}
#undef ppiStack_1c
#undef local_10

// FUN_0103a480 @ 0x0103a480 (SporeApp(V2).c:1945388) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_0103a480_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar4;
#define local_14 GHIDRA_FARR(int *, [4], 0x14)
  
  uVar4 = CONCAT44(unaff_ESI,unaff_EDI);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = FUN_00c87660(puVar2);
  }
  local_14[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar4);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_2,0x34d97fa);
  (**(code **)(*this + 0x14))((void *)(this), param_2);
  this[5] = 4;
  this[4] = param_3;
  this[6] = (int)(longlong)ROUND(param_4);
  FUN_00c877f0(this,(int *)local_14);
  (**(code **)(*this + 4))((void *)(this));
  *param_1 = this;
  if (local_14 != (int **)0x0) {
    (*(code *)local_14[0][1])();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_0103a540 @ 0x0103a540 (SporeApp(V2).c:1945431) [frame, vcall_this]
uint FUN_0103a540(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_8 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  iVar7 = 0;
  uVar6 = 0;
  local_c = (int *)0x0;
  if (0 < local_8) {
    do {
      iVar1 = *(int *)((int)this + 0x34);
      piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      if (*(int *)(iVar1 + iVar7) == *piVar3) {
        piVar4 = (int *)PropertyManager();
        piVar3 = local_c;
        if (local_c != (int *)0x0) {
          local_c = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*piVar4 + 0x2c))
                  ((void *)(piVar4), *(undefined4 *)(iVar7 + *(int *)((int)this + 0x34)),0x34d97fa,&local_c);
        if (((local_c != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x58cbb75,&puStack_4), cVar2 != '\0')) &&
           (*(short *)((int)puStack_4 + 0x12) == 10)) {
          puVar5 = puStack_4;
          if ((puStack_4[4] & 0x30) != 0) {
            puVar5 = (uint *)*puStack_4;
          }
          uVar6 = *puVar5 | 0xff000000;
        }
      }
      iVar7 = iVar7 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return uVar6;
}
#undef local_c
#undef local_8
#undef puStack_4

// FUN_0103a630 @ 0x0103a630 (SporeApp(V2).c:1945488) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
undefined1 FUN_0103a630_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if ((param_1 == 0) ||
     (piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x707459f0), piVar2 == (int *)0x0
     )) {
    return 0;
  }
  piVar3 = (int *)FUN_0104be80(piVar2,auStack_10);
  if (((*piVar3 != DAT_016df56c) || (piVar3[1] != DAT_016df570)) || (piVar3[2] != DAT_016df574)) {
    puVar5 = (undefined4 *)&stack0xffffffe4;
    FUN_00b3d390();
    uVar4 = FUN_0104e340(puVar5);
    if ((char)uVar4 != '\0') {
      uVar1 = FUN_0103a630(0,param_1,param_2);
      return uVar1;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  if (((*piVar2 == param_1) && (piVar2[1] == param_2)) && (piVar2[2] == param_3)) {
    return 1;
  }
  return 0;
}
#undef auStack_10
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103a760 @ 0x0103a760 (SporeApp(V2).c:1945522)
uint FUN_0103a760(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc);
  iVar1 = iVar2 >> 0x1f;
  uVar3 = 0;
  if (iVar2 / 0x24 + iVar1 == iVar1) {
    return 0;
  }
  piVar4 = (int *)(*(int *)((int)this + 0xbc) + 0xc);
  do {
    if (*piVar4 == param_1) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 9;
  } while (uVar3 < (uint)((*(int *)((int)this + 0xc0) - *(int *)((int)this + 0xbc)) / 0x24));
  return uVar3;
}

// FUN_0103a7d0 @ 0x0103a7d0 (SporeApp(V2).c:1945549) [frame, vcall_this]
uint FUN_0103a7d0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((param_1 < (int *)0x4445d43) || ((int *)0x4445d44 < param_1)) {
    return (uint)param_1 & 0xffffff00;
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 8);
  uVar4 = FUN_01021300();
  local_4 = uVar5;
  if ((uVar1 != uVar4) && (local_4 = uVar1, uVar5 != uVar4)) {
    return uVar4 & 0xffffff00;
  }
  uVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c);
  iVar9 = 0;
  param_2 = 0;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)((int)this + 0x2c) + iVar9 * 4) + 0xc);
      param_1 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d2a0();
      piVar7 = (int *)FUN_00ba6dc0(pvVar6,uVar5);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        param_1 = piVar7;
      }
      iVar8 = FUN_00b8de30((int)param_1);
      uVar5 = FUN_00b1fdb0(iVar8);
      pvVar6 = (void *)FUN_00b3d2a0();
      uVar5 = FUN_00ba9370(pvVar6,uVar5);
      if (local_4 == uVar5) {
        iVar8 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
        if (iVar9 != iVar8 + -1) {
          iVar2 = *(int *)((int)this + 0x2c);
          iVar8 = *(int *)(iVar2 + -4 + iVar8 * 4);
          iVar3 = *(int *)(iVar2 + iVar9 * 4);
          iVar9 = param_2;
          if (iVar8 != iVar3) {
            if (iVar8 != 0) {
              (*(code *)**(undefined4 **)(iVar8 + 8))((void *)(iVar8 + 8));
            }
            *(int *)(iVar2 + param_2 * 4) = iVar8;
            if (iVar3 != 0) {
              (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
            }
          }
        }
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -4;
        uVar5 = 0;
        if (**(int **)((int)this + 0x30) != 0) {
          uVar5 = (**(code **)(*(int *)(**(int **)((int)this + 0x30) + 8) + 4))((void *)(**(int **)((int)this + 0x30) + 8));
        }
      }
      else {
        iVar9 = iVar9 + 1;
        param_2 = iVar9;
      }
      if (param_1 != (int *)0x0) {
        uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    } while (iVar9 < *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2);
  }
  return uVar5 & 0xffffff00;
}
#undef local_4

// FUN_0103a930 @ 0x0103a930 (SporeApp(V2).c:1945627) [ci_lift, frame, regvars, vcall_this]
uint FUN_0103a930_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  uVar4 = (param_1[1] - *param_1) * 0x2aaaaaab;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  iVar5 = 0;
  iVar6 = 0;
  local_10 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  if (0 < iVar1) {
    do {
      piVar3 = (int *)PropertyManager();
      piVar2 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(iVar5 + *param_1),0x34d97fa,&local_10);
      uVar4 = FUN_006a1250(local_10,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
      if (local_c[0] == 0x7ecbe6f5) {
        if (local_10 != (int *)0x0) {
          uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
        }
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < iVar1);
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_10
#undef local_c

// FUN_0103aa00 @ 0x0103aa00 (SporeApp(V2).c:1945677) [ci_lift, frame, regvars, vcall_this]
void FUN_0103aa00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar12;
  undefined2 in_FPUControlWord;
  float10 fVar13;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define lStack_18 GHIDRA_FVAR(longlong, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = (int *)((int)this + 0x34);
  iVar12 = (*(int *)((int)this + 0x38) - *piVar1) / 0xc;
  local_28 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_10 = iVar12;
  puVar6 = (undefined *)FUN_00b5b800();
  if ((((puVar6 == &DAT_01654c05) && (1 < *(int *)(param_1 + 0x28))) &&
      (uVar7 = FUN_00b8d970(param_1), (char)uVar7 == '\0')) && (iVar8 = FUN_01021300(), iVar8 != 0))
  {
    iVar8 = FUN_01021300();
    local_24 = FUN_00c30c60(iVar8);
    iVar8 = FUN_00b8de30(param_1);
    if (iVar8 != local_24) {
      uVar9 = FUN_0103a930(piVar1);
      if ((char)uVar9 == '\0') {
        if (local_28 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_28 + 4))((void *)(local_28));
        return;
      }
      bVar2 = false;
      do {
        iVar8 = 0;
        if (0 < iVar12) {
          do {
            local_24 = iVar12;
            piVar10 = (int *)PropertyManager();
            piVar4 = local_28;
            if (local_28 != (int *)0x0) {
              local_28 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *(undefined4 *)(iVar8 + *piVar1),0x34d97fa,&local_28);
            FUN_006a1250(local_28,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
            if (local_c[0] == 0x7ecbe6f5) {
              if (((local_28 != (int *)0x0) &&
                  (cVar5 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x34f1a4e,&puStack_20), cVar5 != '\0'))
                 && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                pfVar11 = (float *)FUN_0041ea70(puStack_20);
                fStack_1c = *pfVar11;
              }
              fVar13 = FUN_009360d0((int *)&DAT_01601760);
              if (fVar13 < (float10)fStack_1c) {
                fStack_2c = 0.0;
                FUN_0040cf10(local_28,0x34f1a49,&fStack_2c);
                fVar3 = fStack_2c;
                fStack_2c = (float)CONCAT22(GHIDRA_PART(ushort, fStack_2c, 2),in_FPUControlWord);
                lStack_18 = (longlong)ROUND(fVar3);
                FUN_00c731a0(param_1,4,(undefined4 *)(*piVar1 + iVar8),(short)lStack_18,'\0',
                             DAT_016df53c,DAT_016df540,DAT_016df544,'\x01');
                bVar2 = true;
              }
            }
            iVar8 = iVar8 + 0xc;
            iVar12 = local_24 + -1;
          } while (local_24 + -1 != 0);
          local_24 = 0;
          iVar12 = local_10;
        }
      } while (!bVar2);
    }
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return;
}
#undef fStack_2c
#undef local_28
#undef local_24
#undef puStack_20
#undef fStack_1c
#undef lStack_18
#undef local_10
#undef local_c

// FUN_0103ac40 @ 0x0103ac40 (SporeApp(V2).c:1945778)
undefined4 FUN_0103ac40(void *this, uint *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00a21dc0((void *)((int)this + 0xa0),(int *)&param_1,param_1);
  if (*piVar1 != (int)this + 0xa4) {
    return *(undefined4 *)(*piVar1 + 0x1c);
  }
  return 0;
}

// FUN_0103ac70 @ 0x0103ac70 (SporeApp(V2).c:1945792) [code_label, frame, vcall_this]
uint FUN_0103ac70(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_1 * 0x24;
  iVar7 = *(int *)(iVar1 + 0x14 + *(int *)((int)this + 0xbc)) -
          *(int *)(iVar1 + 0x10 + *(int *)((int)this + 0xbc));
  uVar6 = iVar7 * 0x2aaaaaab;
  iVar2 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0xc + iVar2;
  iVar8 = 0;
  param_1 = 0;
  if (iVar7 != iVar2) {
    do {
      iVar3 = *(int *)(iVar1 + 0x10 + *(int *)((int)this + 0xbc));
      local_c = *(uint *)(iVar3 + iVar8);
      iVar3 = iVar3 + iVar8;
      local_8 = *(undefined4 *)(iVar3 + 4);
      local_4 = *(undefined4 *)(iVar3 + 8);
      puVar4 = (uint *)FUN_00a21dc0((void *)((int)this + 0xa0),&local_10,&local_c);
      uVar6 = *puVar4;
      if ((uVar6 == (int)this + 0xa4U) || (*(int *)(uVar6 + 0x1c) != 1)) {
        return uVar6 & 0xffffff00;
      }
      if (param_2 != '\0') {
        iVar3 = FUN_01002bd0();
        piVar5 = (int *)FUN_00a1ad60(iVar3);
        uVar6 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5), 4,&local_c);
        if ((char)uVar6 == '\0') return uVar6 & 0xffffff00;
      }
      uVar6 = param_1 + 1;
      iVar8 = iVar8 + 0xc;
      param_1 = uVar6;
    } while (uVar6 < (uint)(iVar7 - iVar2));
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0103ad50 @ 0x0103ad50 (SporeApp(V2).c:1945845) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0103ad50_ghidra(int *param_1, int *param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  void *this;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uVar13;
  char cVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  undefined1 uVar20;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar8 = param_1;
  if ((param_1[0x58] - param_1[0x57] & 0xfffffffcU) != 0) {
    iVar1 = FUN_00b8dec0(param_1,0);
    pvVar7 = param_4;
    uVar11 = *(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2;
    if (uVar11 != 0) {
      uVar12 = 0;
      for (piVar2 = (int *)piVar8[0x4d]; piVar2 != (int *)piVar8[0x4e]; piVar2 = piVar2 + 0xb) {
        if (*piVar2 == *param_2) {
          uVar12 = uVar12 + 1;
        }
      }
      if (uVar12 < uVar11 * 2) {
        local_24 = (void *)0x0;
        if (param_4 == (void *)0x0) {
          iVar5 = FUN_00a68fb0(&DAT_01601760,uVar11);
          pfVar4 = (float *)FUN_00572590(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar5 * 4));
          local_1c = *pfVar4;
          local_18 = pfVar4[1];
          local_14 = pfVar4[2];
        }
        else {
          FUN_00bd7f70(param_4,&local_1c,&param_4);
          pfVar4 = &local_1c;
          pvVar3 = (void *)FUN_00bd7f50((int)pvVar7);
          local_24 = (void *)FUN_00afad70(pvVar3,pfVar4);
          if (local_24 == (void *)0x0) {
            pfVar4 = &local_1c;
            pfVar15 = local_10;
            fVar17 = 0.0;
            pvVar3 = param_4;
            this = (void *)FUN_00b3d350();
            pfVar4 = (float *)FUN_00b81780(this,pfVar15,pfVar4,fVar17,ghidra_p2f((void *)(pvVar3)));
            local_1c = *pfVar4;
            local_18 = pfVar4[1];
            local_14 = pfVar4[2];
          }
          else {
            local_1c = *(float *)((int)local_24 + 0xc);
            local_18 = *(float *)((int)local_24 + 0x10);
            local_14 = *(float *)((int)local_24 + 0x14);
          }
        }
        param_1 = (int *)0x0;
        FUN_0103a480(&param_1,param_2,param_3,0.0);
        piVar2 = param_1;
        cVar19 = '\0';
        uVar13 = (undefined2)param_1[4];
        cVar14 = '\x01';
        fVar17 = local_1c;
        fVar16 = local_18;
        fVar18 = local_14;
        puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        FUN_00c731a0((int)piVar8,4,puVar6,uVar13,cVar14,fVar17,fVar16,fVar18,cVar19);
        if (pvVar7 != (void *)0x0) {
          pvVar7 = (void *)FUN_00b3d300();
          piVar8 = FUN_00b20c60(pvVar7,0x2dd8c42);
          if ((piVar8 != (int *)0x0) &&
             (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x2dd8c33), piVar8 != (int *)0x0)) {
            uVar20 = SUB41(&local_1c,0);
            (**(code **)(piVar8[0xd] + 0x38))((void *)(piVar8 + 0xd));
            iVar1 = piVar8[0xd];
            uVar9 = (**(code **)(iVar1 + 0x2c))();
            pfVar4 = &local_14;
            pvVar7 = (void *)FUN_00b3d350();
            puVar6 = FUN_00b7f190(pvVar7,pfVar4,uVar9);
            (**(code **)(iVar1 + 0x3c))();
            FUN_00c69090((int)piVar8);
            puVar10 = (undefined4 *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar2[4],1);
            SP_cSPPlanetaryArtifact_Set(piVar8,(undefined4 *)piVar2[5],puVar10,puVar6,uVar20);
            if (local_24 != (void *)0x0) {
              FUN_00afa030(local_24,piVar8);
            }
          }
        }
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0103af90 @ 0x0103af90 (SporeApp(V2).c:1945959)
void FUN_0103af90(int *param_1, int *param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  
  iVar2 = FUN_00a68fb0(&DAT_01601760,4);
  iVar2 = iVar2 + 1;
  iVar3 = FUN_00a68fb0(&DAT_01601760,4);
  iVar3 = iVar3 + 1;
  piVar4 = (int *)FUN_00b8dad0((int)param_1);
  piVar5 = (int *)FUN_00b8dad0((int)param_2);
  if (((*piVar5 == *piVar4) && (piVar5[1] == piVar4[1])) && (piVar5[2] == piVar4[2])) {
    iVar6 = FUN_00b8dec0(param_1,0);
    if ((iVar6 != 0) && (uVar7 = *(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c) >> 2, uVar7 != 0))
    {
      iVar8 = FUN_00a68fb0(&DAT_01601760,uVar7);
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00ff0350(*(void **)(*(int *)(iVar6 + 0x3c) + iVar8 * 4),fVar1);
    }
    iVar2 = FUN_00b8dec0(param_2,0);
    if ((iVar2 != 0) && (uVar7 = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x3c) >> 2, uVar7 != 0))
    {
      iVar6 = FUN_00a68fb0(&DAT_01601760,uVar7);
      fVar1 = (float)iVar3;
      if (iVar3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00ff0350(*(void **)(*(int *)(iVar2 + 0x3c) + iVar6 * 4),fVar1);
      return;
    }
  }
  else {
    pvVar9 = (void *)0x0;
    piVar4 = (int *)FUN_00b8dad0((int)param_2);
    FUN_0103ad50(param_1,piVar4,iVar2,pvVar9);
    pvVar9 = (void *)0x0;
    piVar4 = (int *)FUN_00b8dad0((int)param_1);
    FUN_0103ad50(param_2,piVar4,iVar3,pvVar9);
  }
  return;
}

// FUN_0103b0c0 @ 0x0103b0c0 (SporeApp(V2).c:1946014) [vcall_this]
void FUN_0103b0c0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 8) + 4))((void *)(*piVar3 + 8));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0103b100 @ 0x0103b100 (SporeApp(V2).c:1946036) [vcall_this]
void FUN_0103b100(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    FUN_00ae2e40(param_1,(uint *)(piVar3 + 4));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar1 = piVar3[7];
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = uVar1;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x0103b1a5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_0103b1b0 @ 0x0103b1b0 (SporeApp(V2).c:1946068) [vcall_this]
void FUN_0103b1b0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
  }
  FUN_0103a280(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103b284. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 8))((void *)(param_5));
    return;
  }
  return;
}

// FUN_0103b290 @ 0x0103b290 (SporeApp(V2).c:1946130) [vcall_this]
void FUN_0103b290(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0103b1b0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0103b311. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0103b320 @ 0x0103b320 (SporeApp(V2).c:1946168) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_0103b320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined3 extraout_var;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  FUN_006a1250(param_1,0x35d5cb4,local_18 + 3,unaff_EDI,unaff_ESI);
  local_18[0] = local_18[3];
  local_18[1] = 0;
  local_18[2] = 0;
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x74))((void *)(piVar3), local_18);
  if ((char)piVar3 != '\0') {
    return (uint)piVar3 & 0xffffff00;
  }
  iVar2 = FUN_01002bd0();
  iVar2 = FUN_00a1ad60(iVar2);
  piVar4 = (int *)FUN_00ff5b80(iVar2);
  piVar5 = (int *)*piVar4;
  piVar3 = piVar4;
  if (piVar5 != (int *)piVar4[1]) {
    do {
      cVar1 = FUN_0103a630(*piVar5,unaff_EBX,local_18[0]);
      piVar3 = (int *)CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') return (uint)piVar3 & 0xffffff00;
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)piVar4[1]);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_18

// FUN_0103b3e0 @ 0x0103b3e0 (SporeApp(V2).c:1946214)
void FUN_0103b3e0(int param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar6 = (undefined4 *)(param_1 + 0xc);
  if (puVar6 < param_2) {
    iVar7 = (int)puVar6 - param_1;
    do {
      iVar5 = FUN_00a68fb0(param_3,iVar7 / 0xc + 1);
      uVar2 = *puVar6;
      puVar1 = (undefined4 *)(param_1 + iVar5 * 0xc);
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *puVar6 = *(undefined4 *)(param_1 + iVar5 * 0xc);
      puVar6[1] = puVar1[1];
      puVar6[2] = puVar1[2];
      *puVar1 = uVar2;
      puVar6 = puVar6 + 3;
      iVar7 = iVar7 + 0xc;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
    } while (puVar6 < param_2);
  }
  return;
}

// FUN_0103b460 @ 0x0103b460 (SporeApp(V2).c:1946249) [vcall_this]
void FUN_0103b460(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if (*piVar5 != 0) {
      uVar4 = (**(code **)(*(int *)(*piVar5 + 8) + 0xc))((void *)(*piVar5 + 8), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x0103b4d7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_0103b4e0 @ 0x0103b4e0 (SporeApp(V2).c:1946281)
void FUN_0103b4e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_00a11310(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_0103b590 @ 0x0103b590 (SporeApp(V2).c:1946309) [code_label, partial_var]
void FUN_0103b590(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_0103b5dc();
  int *piVar1;
  bool bVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar2 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar2 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar2 = param_3[1] < (uint)param_2[5];
    }
    param_4 = 1;
    if (!bVar2) goto LAB_0103b5dc;
  }
  param_4 = 0;
LAB_0103b5dc: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0103b640 @ 0x0103b640 (SporeApp(V2).c:1946342) [vcall_this]
void FUN_0103b640(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_0103b1b0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_0103b690 @ 0x0103b690 (SporeApp(V2).c:1946368)
undefined4 * FUN_0103b690(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01499b20;
  param_1[1] = &PTR_LAB_01499b1c;
  param_1[7] = &PTR_LAB_01499b0c;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x18;
  param_1[0x16] = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x12] = puVar1;
  param_1[0x14] = param_1 + 0x1d;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  puVar1 = param_1 + 0x29;
  param_1[0x2a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  return param_1;
}
