/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0102fa30 @ 0x0102fa30 (SporeApp(V2).c:1938600) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0102fa30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  iVar2 = 0;
  uVar1 = FUN_006a07d0(*(int **)((int)this + 8),(int *)0x55565b4,(int)&local_4,&stack0xfffffff8,0);
  if ((char)uVar1 != '\0') {
    return *(undefined4 *)(iVar2 + param_1 * 4);
  }
  return 0;
}
#undef local_4

// FUN_0102fa80 @ 0x0102fa80 (SporeApp(V2).c:1938618) [frame, vcall_this]
float10 FUN_0102fa80(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb72,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fad0 @ 0x0102fad0 (SporeApp(V2).c:1938639) [frame, vcall_this]
float10 FUN_0102fad0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb73,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fb20 @ 0x0102fb20 (SporeApp(V2).c:1938660) [frame, vcall_this]
float10 FUN_0102fb20(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb74,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fb70 @ 0x0102fb70 (SporeApp(V2).c:1938681) [ci_lift, frame, vcall_unknown_this]
undefined4 * FUN_0102fb70_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[2] + 0x24))(0x4ab4745,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar2 = FUN_0041e990(local_4);
      return (undefined4 *)*puVar2;
    }
  }
  return local_4;
}
#undef local_4

// FUN_0102fbb0 @ 0x0102fbb0 (SporeApp(V2).c:1938703) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fbb0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x40534b0);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 1;
}
#undef local_4

// FUN_0102fbf0 @ 0x0102fbf0 (SporeApp(V2).c:1938724) [ci_lift, frame, ramvar, vcall_this]
int FUN_0102fbf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern short sRam05b14983;
  char cVar1;
  float *pfVar2;
  undefined1 *puVar3;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0x3f800000;
  puVar3 = (undefined1 *)0x3f800000;
  if (((*(int **)(param_1 + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8))), puVar3 = local_8, cVar1 != '\0')) &&
     (puVar3 = local_8, sRam05b14983 == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70((undefined4 *)0x5b14971);
    return (int)(*pfVar2 * 1000.0);
  }
  return (int)(ghidra_p2f((void *)(puVar3)) * 1000.0);
}
#undef local_8
#undef local_4

// FUN_0102fc60 @ 0x0102fc60 (SporeApp(V2).c:1938746) [frame, vcall_this]
float10 FUN_0102fc60(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5b14955,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8 * (float10)0.001;
}
#undef local_8
#undef local_4

// FUN_0102fd40 @ 0x0102fd40 (SporeApp(V2).c:1938811) [frame, vcall_this]
float10 FUN_0102fd40(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x302d75b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fd90 @ 0x0102fd90 (SporeApp(V2).c:1938832) [frame, vcall_this]
float10 FUN_0102fd90(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x301542f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fde0 @ 0x0102fde0 (SporeApp(V2).c:1938855) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fde0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x50b6164);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0x32;
}
#undef local_4

// FUN_0102fe20 @ 0x0102fe20 (SporeApp(V2).c:1938878) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fe20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x3855aec);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_0102feb0 @ 0x0102feb0 (SporeApp(V2).c:1938920) [frame, vcall_this]
float10 FUN_0102feb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x54818ba,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102ff00 @ 0x0102ff00 (SporeApp(V2).c:1938943) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff00_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x480bc3d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

// FUN_0102ff40 @ 0x0102ff40 (SporeApp(V2).c:1938966) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5556581);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

// FUN_0102ff80 @ 0x0102ff80 (SporeApp(V2).c:1938989) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5556595);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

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
