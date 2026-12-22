/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a84a30 @ 0x00a84a30 (SporeApp(V2).c:1048352)
void * FUN_00a84a30(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00a6afa0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00a69be0((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x3e0f83e1) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x84;
  return param_1;
}

// FUN_00a84a80 @ 0x00a84a80 (SporeApp(V2).c:1048367) [frame]
void FUN_00a84a80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FARR(undefined4, [17], 0x84)
#define local_40 GHIDRA_FVAR(int, 0x40)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x84) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x84;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_88 = iVar1 + param_2;
    if (local_88 < uVar3) {
      local_88 = uVar3;
    }
    if (local_88 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_88 * 0x84,"EASTL",0);
    }
    local_90 = *(undefined4 **)this;
    local_8c = FUN_00a6e9a0(local_90,param_1,pvVar2);
    FUN_00a6e460((int)local_90,(int)param_1,(int)pvVar2);
    FUN_00a847f0(local_8c,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x84 + (int)local_8c);
    local_90 = *(undefined4 **)((int)this + 4);
    local_8c = FUN_00a6e9a0(param_1,local_90,pvVar4);
    FUN_00a6e460((int)param_1,(int)local_90,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_8c;
    *(void **)((int)this + 8) = (void *)(local_88 * 0x84 + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_00a6a2f0(local_84,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x84;
    if (param_2 < uVar3) {
      FUN_00a6a9c0((int *)&local_90,puVar5 + param_2 * -0x21,puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x84;
      FUN_00a6eab0(param_1,puVar5 + param_2 * -0x21,puVar5);
      puVar5 = param_1 + param_2 * 0x21;
    }
    else {
      FUN_00a847f0(puVar5,param_2 - uVar3,local_84);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x84;
      FUN_00a6a9c0((int *)&local_90,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x84;
    }
    FUN_00a84820(param_1,puVar5,local_84);
    if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
      FUN_00f47380(local_40);
      return;
    }
  }
  return;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_40

// FUN_00a84ca0 @ 0x00a84ca0 (SporeApp(V2).c:1048440) [frame]
void FUN_00a84ca0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 *puVar1;
#define local_84 GHIDRA_FARR(undefined4, [17], 0x84)
#define local_40 GHIDRA_FVAR(int, 0x40)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x84) < param_1) {
    puVar1 = FUN_00a6e4b0(local_84);
    FUN_00a84a80(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x84,puVar1);
    if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
      FUN_00f47380(local_40);
      return;
    }
  }
  else {
    FUN_00a84a30(this,(void *)(param_1 * 0x84 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_84
#undef local_40

// FUN_00a84d40 @ 0x00a84d40 (SporeApp(V2).c:1048464)
int * FUN_00a84d40(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a84ca0(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_00a848d0(piVar1,(uint *)(*piVar2 + iVar4));
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x84;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00a84da0 @ 0x00a84da0 (SporeApp(V2).c:1048490) [vcall_this]
void FUN_00a84da0(int *param_1, undefined4 param_2, uint *param_3)
{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  puVar2 = param_3;
  *param_3 = (uint)param_1 & 0x3fffff;
  FUN_0093a780(piVar1,param_3 + 1,1,0);
  FUN_0093a780(piVar1,puVar2 + 2,1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar2 + 3,8);
  FUN_0093a780(piVar1,puVar2 + 5,1,0);
  FUN_0093a6c0(piVar1,puVar2 + 6,1);
  FUN_007d27d0(piVar1,(int *)(puVar2 + 7));
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar2 + 0xc,0xc);
  FUN_0093a780(piVar1,puVar2 + 0x10,1,0);
  FUN_00a84d40(piVar1,(int *)(puVar2 + 0x11));
  return;
}

// FUN_00a84e50 @ 0x00a84e50 (SporeApp(V2).c:1048514)
void FUN_00a84e50(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x23];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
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
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a84f00 @ 0x00a84f00 (SporeApp(V2).c:1048553)
void FUN_00a84f00(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01457fc8;
  param_1[2] = 0;
  param_1[4] = 0x3f800000;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0x100;
  return;
}

// FUN_00a84f90 @ 0x00a84f90 (SporeApp(V2).c:1048590)
undefined4 * FUN_00a84f90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a84e50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a84fb0 @ 0x00a84fb0 (SporeApp(V2).c:1048602) [frame]
void FUN_00a84fb0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0x3ff;
  FUN_0093a700(param_1,(undefined2 *)(param_3 + 0xc),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x14));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x28));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x3c));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x50));
  FUN_007d27d0(param_1,(int *)(param_3 + 100));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x78));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x8c));
  FUN_0093a800(param_1,(uint *)(param_3 + 0xa0),1,0);
  FUN_0093a700(param_1,(undefined2 *)(param_3 + 0xa8),1,0);
  return;
}
#undef local_4

// FUN_00a85070 @ 0x00a85070 (SporeApp(V2).c:1048625) [vcall_this]
void FUN_00a85070(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uVar2 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
  *(undefined4 *)((int)this + 0x10) = uVar2;
  return;
}

// FUN_00a850d0 @ 0x00a850d0 (SporeApp(V2).c:1048639) [vcall_this]
void FUN_00a850d0(int param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 2 & 1) != 0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
      }
      uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
      if ((uVar2 >> 4 & 1) != 0) {
        if ((uVar2 >> 6 & 1) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = param_1 + 0x28;
        }
        (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))
                  ((void *)(*(int *)(param_1 + 0x10)), *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xa8),iVar3);
      }
      iVar3 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
      if ((*(uint *)(iVar3 + 8) >> 1 & 1) == 0) {
        if (0.0 < *(float *)(iVar3 + 0x10)) {
          iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
                            ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4));
          *(int *)(param_1 + 0x68) = iVar3;
          if (iVar3 < 0) {
            *(undefined1 *)(param_1 + 0x14) = 0;
            return;
          }
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                  ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4));
      }
    }
    fVar4 = 0.0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x10);
    if (0.0 < fVar1) {
      fVar4 = 1.0 / fVar1;
    }
    *(float *)(param_1 + 0x18) = fVar4;
  }
  return;
}

// FUN_00a851d0 @ 0x00a851d0 (SporeApp(V2).c:1048696) [vcall_this]
void FUN_00a851d0(int param_1)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 100);
  if (pfVar2 != *(float **)(iVar1 + 0x68)) {
    iVar3 = (*(int *)(iVar1 + 0x68) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      iVar1 = *(int *)(iVar1 + 100);
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
        fVar4 = (*(float *)(iVar1 + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    *(float *)(param_1 + 0x5c) = fVar4;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x78);
  if (pfVar2 != *(float **)(iVar1 + 0x7c)) {
    iVar3 = (*(int *)(iVar1 + 0x7c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      iVar1 = *(int *)(iVar1 + 0x78);
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
        fVar4 = (*(float *)(iVar1 + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    *(float *)(param_1 + 0x60) = fVar4;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x8c);
  if (pfVar2 != *(float **)(iVar1 + 0x90)) {
    iVar3 = (*(int *)(iVar1 + 0x90) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      iVar1 = *(int *)(iVar1 + 0x8c);
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
        fVar4 = (*(float *)(iVar1 + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    *(float *)(param_1 + 100) = fVar4;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 8))
            ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
             *(undefined4 *)(param_1 + 100),*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
  return;
}

// FUN_00a853b0 @ 0x00a853b0 (SporeApp(V2).c:1048791)
undefined4 * FUN_00a853b0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined ***)this = &PTR_FUN_01458014;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014599d8;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x26) = 0;
  *(undefined2 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = DAT_01677d7c;
  *(undefined4 *)((int)this + 0x2c) = DAT_01677d80;
  *(undefined4 *)((int)this + 0x30) = DAT_01677d84;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x38),(undefined4 *)&DAT_01677e28);
  *(undefined4 *)((int)this + 0x5c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x60) = 0xbf800000;
  *(undefined4 *)((int)this + 100) = 0xbf800000;
  *(undefined4 *)((int)this + 0x68) = 0xffffffff;
  return this;
}

// FUN_00a85460 @ 0x00a85460 (SporeApp(V2).c:1048820) [frame, vcall_this]
void FUN_00a85460(int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_1 + 0x28);
  local_36 = *(short *)(param_1 + 0x26);
  local_38 = *(undefined2 *)(param_1 + 0x24);
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_28 = *(float *)(param_1 + 0x34);
  FUN_0041cb40(local_24,(undefined4 *)(param_1 + 0x38));
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x14);
  if (pfVar2 != *(float **)(iVar1 + 0x18)) {
    iVar3 = (*(int *)(iVar1 + 0x18) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x14) + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x14) + iVar3 * 4);
        fVar4 = (*(float *)(*(int *)(iVar1 + 0x14) + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    FUN_007d1ac0(&local_38,DAT_01677e14 * fVar4);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x28);
  if (pfVar2 != *(float **)(iVar1 + 0x2c)) {
    iVar3 = (*(int *)(iVar1 + 0x2c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x28) + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x28) + iVar3 * 4);
        fVar4 = (*(float *)(*(int *)(iVar1 + 0x28) + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    FUN_005a2d90(&local_38,DAT_01677e14 * fVar4);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x3c);
  if (pfVar2 != *(float **)(iVar1 + 0x40)) {
    iVar3 = (*(int *)(iVar1 + 0x40) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4);
        fVar4 = (*(float *)(*(int *)(iVar1 + 0x3c) + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    FUN_006b9050(&local_38,DAT_01677e14 * fVar4);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x50);
  if (pfVar2 != *(float **)(iVar1 + 0x54)) {
    iVar3 = (*(int *)(iVar1 + 0x54) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      local_28 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)(param_1 + 0x1c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        local_28 = *(float *)(*(int *)(iVar1 + 0x50) + iVar3 * 4);
      }
      else {
        local_28 = *(float *)(*(int *)(iVar1 + 0x50) + iVar3 * 4);
        local_28 = (*(float *)(*(int *)(iVar1 + 0x50) + 4 + iVar3 * 4) - local_28) * fVar5 +
                   local_28;
      }
    }
    local_36 = local_36 + 1;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 4))
            ((void *)(*(int *)(param_1 + 0x10)), &local_38,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc));
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a85790 @ 0x00a85790 (SporeApp(V2).c:1048951) [vcall_this, vcall_this_var]
void FUN_00a85790(int param_1)
{
  undefined2 uVar1;
  uint uVar2;
  code *pcVar3;
  
  if ((*(char *)(param_1 + 0x14) != '\0') &&
     (*(undefined1 *)(param_1 + 0x14) = 0, *(int *)(param_1 + 0x10) != 0)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
    if (((uVar2 >> 3 & 1) != 0) || ((uVar2 >> 5 & 1) != 0)) {
      if ((uVar2 & 1) != 0) {
        FUN_00a85460(param_1);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 3 & 1) != 0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
      }
      uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
      if ((uVar2 >> 5 & 1) != 0) {
        uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xa8);
        pcVar3 = *(code **)(**(int **)(param_1 + 0x10) + 0x1c);
        if ((uVar2 >> 6 & 1) == 0) {
          (*pcVar3)((void *)(*(int *)(param_1 + 0x10)), uVar1,0);
        }
        else {
          (*pcVar3)((void *)(*(int *)(param_1 + 0x10)), uVar1,param_1 + 0x28);
        }
      }
    }
    if (-1 < *(int *)(param_1 + 0x68)) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
    }
  }
  return;
}

// FUN_00a85840 @ 0x00a85840 (SporeApp(V2).c:1048990) [frame]
void FUN_00a85840(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  FUN_00537dc0((void *)((int)this + 0x24),&local_38);
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a859f0 @ 0x00a859f0 (SporeApp(V2).c:1049017) [code_label]
#undef _DAT_01675f98
#undef _DAT_01675f9c
#undef _DAT_01675fa4
#undef _DAT_01675fa8
#undef _DAT_01675fac
#define _DAT_01675f98 (*(undefined4 *)GIMG(0x1675f98))
#define _DAT_01675f9c (*(undefined4 *)GIMG(0x1675f9c))
#define _DAT_01675fa4 (*(undefined4 *)GIMG(0x1675fa4))
#define _DAT_01675fa8 (*(undefined4 *)GIMG(0x1675fa8))
#define _DAT_01675fac (*(undefined4 *)GIMG(0x1675fac))
void FUN_00a859f0(void)
{
  extern uint LAB_00a85090();
  extern uint LAB_00a85760();
  extern uint LAB_00a859a0();
  _DAT_01675f98 = &LAB_00a85760;
  _DAT_01675f9c = &LAB_00a859a0;
  _DAT_01675fa4 = &LAB_00a85090;
  _DAT_01675fa8 = 1;
  _DAT_01675fac = 1;
  return;
}
#undef _DAT_01675f98
#undef _DAT_01675f9c
#undef _DAT_01675fa4
#undef _DAT_01675fa8
#undef _DAT_01675fac

// FUN_00a85a20 @ 0x00a85a20 (SporeApp(V2).c:1049030) [frame]
int * FUN_00a85a20(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_2;
  local_8 = *param_2;
  local_4 = param_2[1];
  FUN_0093ab10(param_1,&local_8,1,0);
  param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)puVar1[2]);
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)((int)puVar1 + 9));
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)((int)puVar1 + 10));
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)((int)puVar1 + 0xb));
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = (uint *)(uint)(ushort)puVar1[3];
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  param_2 = (uint *)puVar1[4];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  local_8 = puVar1[6];
  local_4 = puVar1[7];
  FUN_0093ab10(param_1,&local_8,1,0);
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00a85b00 @ 0x00a85b00 (SporeApp(V2).c:1049061)
int * FUN_00a85b00(int *param_1, uint *param_2)
{
  FUN_0093a800(param_1,param_2,1,0);
  FUN_0093a6c0(param_1,param_2 + 2,1);
  FUN_0093a6c0(param_1,(int)param_2 + 9,1);
  FUN_0093a6c0(param_1,(int)param_2 + 10,1);
  FUN_0093a6c0(param_1,(int)param_2 + 0xb,1);
  FUN_0093a700(param_1,(undefined2 *)(param_2 + 3),1,0);
  FUN_0093a780(param_1,param_2 + 4,1,0);
  FUN_0093a800(param_1,param_2 + 6,1,0);
  return param_1;
}

// FUN_00a85b80 @ 0x00a85b80 (SporeApp(V2).c:1049077)
void FUN_00a85b80(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a85c00 @ 0x00a85c00 (SporeApp(V2).c:1049108)
undefined4 * FUN_00a85c00(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014580dc;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[8] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0x40a00000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  param_1[0xd] = puVar1;
  param_1[0xf] = puVar1 + 1;
  *puVar1 = 0;
  param_1[0xe] = puVar1 + 1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  param_1[0x12] = puVar1;
  param_1[0x14] = puVar1 + 1;
  *puVar1 = 0x3f800000;
  param_1[0x13] = puVar1 + 1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  param_1[0x17] = puVar1;
  param_1[0x19] = puVar1 + 1;
  *puVar1 = 0x3f800000;
  param_1[0x18] = puVar1 + 1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
  param_1[0x1c] = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1 + 3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x3f800000;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0x3f800000;
  }
  param_1[0x1d] = puVar1 + 3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  *puVar1 = 0x3f800000;
  param_1[0x21] = puVar1;
  param_1[0x23] = puVar1 + 1;
  param_1[0x22] = puVar1 + 1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  return param_1;
}

// FUN_00a85db0 @ 0x00a85db0 (SporeApp(V2).c:1049173)
undefined4 * FUN_00a85db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a85b80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a85dd0 @ 0x00a85dd0 (SporeApp(V2).c:1049185) [vcall_this]
void FUN_00a85dd0(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = (uint)param_1 & 7;
  FUN_0093a6c0(piVar1,param_3 + 0xc,1);
  FUN_0093a6c0(piVar1,iVar2 + 0xd,1);
  FUN_00a85b00(piVar1,(uint *)(iVar2 + 0x10));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x30),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x34));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x48));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x5c));
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x70));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x84));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x98),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x9c),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xa0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xa4),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0xa8,8);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0xb0),1,0);
  return;
}

// FUN_00a85fb0 @ 0x00a85fb0 (SporeApp(V2).c:1049215) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a85fb0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[4] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 0xc))();
    piVar1 = (int *)param_1[0x22];
    if (piVar1 != (int *)0x0) {
      param_1[0x22] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x23];
  if (piVar1 != (int *)0x0) {
    param_1[0x23] = 0;
                    // WARNING: Could not recover jumptable at 0x00a86008. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    return;
  }
  return;
}

// EA_Swarm_cDecalEffect_Stop @ 0x00a86010 (SporeApp(V2).c:1049244) [vcall_this]
void EA_Swarm_cDecalEffect_Stop(int param_1)
{
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (*(int *)(param_1 + 0x90) != 0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)), *(int *)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  }
  return;
}

// FUN_00a86120 @ 0x00a86120 (SporeApp(V2).c:1049259)
undefined4 * FUN_00a86120(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01458120;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145811c;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x16) = 0;
  *(undefined4 *)((int)this + 0x18) = DAT_01677fbc;
  *(undefined4 *)((int)this + 0x1c) = DAT_01677fc0;
  *(undefined4 *)((int)this + 0x20) = DAT_01677fc4;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x28),(undefined4 *)&DAT_01678068);
  *(undefined4 *)((int)this + 0x54) = 0x3f800000;
  *(undefined4 *)((int)this + 0x58) = 0x3f800000;
  *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x68) = 0x3f800000;
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0xffffffff;
  *(undefined4 *)((int)this + 0x9c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x90) = 0;
  return this;
}

// FUN_00a86210 @ 0x00a86210 (SporeApp(V2).c:1049297) [vcall_this]
undefined4 * FUN_00a86210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01458120;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145811c;
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0xc))((void *)(*(int *)((int)this + 0x8c)));
  }
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 4))((void *)(*(int *)((int)this + 0x88)));
  }
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a86270 @ 0x00a86270 (SporeApp(V2).c:1049318) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a86270_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FVAR(undefined8, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = *(int *)((int)this + 0xc);
  local_30 = (double)CONCAT44(GHIDRA_PART(uint, local_30, 4),0x38d1b717);
  pfVar8 = (float *)(iVar2 + 0x30);
  if (*(float *)(iVar2 + 0x30) <= 0.0001) {
    pfVar8 = (float *)&local_30;
  }
  *(float *)((int)this + 0x84) = 1.0 / *pfVar8;
  local_24 = (double)(1.0 - *(float *)(iVar2 + 0x98));
  local_30 = (double)(*(float *)(iVar2 + 0x98) + 1.0);
  fVar9 = FUN_009360d0(&DAT_016778dc);
  fVar10 = (float10)local_30;
  fVar11 = (float10)local_24;
  fVar9 = fVar9 * (fVar10 - fVar11) + fVar11;
  if ((fVar9 < fVar10) && (fVar10 = fVar9, fVar9 < fVar11)) {
    fVar10 = fVar11;
  }
  *(float *)((int)this + 100) = (float)fVar10;
  fVar12 = *(float *)(*(int *)((int)this + 0xc) + 0x9c);
  local_30 = (double)(1.0 - fVar12);
  local_24 = (double)(fVar12 + 1.0);
  fVar9 = FUN_009360d0(&DAT_016778dc);
  fVar10 = (float10)local_24;
  fVar11 = (float10)local_30;
  fVar9 = fVar9 * (fVar10 - fVar11) + fVar11;
  if ((fVar9 < fVar10) && (fVar10 = fVar9, fVar9 < fVar11)) {
    fVar10 = fVar11;
  }
  *(float *)((int)this + 0x68) = (float)fVar10;
  fVar12 = *(float *)(*(int *)((int)this + 0xc) + 0xa0);
  local_30 = (double)CONCAT44(GHIDRA_PART(uint, local_30, 4),fVar12);
  if (fVar12 <= 0.0) {
    *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  }
  else {
    fVar10 = (float10)FUN_00a78f80(fVar12);
    *(float *)((int)this + 0x6c) = (float)fVar10;
  }
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x68);
  piVar5 = (int *)(**(code **)(*param_2 + 0x24))((void *)(param_2), *(undefined1 *)(*(int *)((int)this + 0xc) + 0xc));
  piVar6 = *(int **)((int)this + 0x8c);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    *(int **)((int)this + 0x8c) = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    }
  }
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 1 & 1) != 0) {
    *(undefined1 *)((int)this + 0x7c) = 1;
    piVar6 = (int *)(**(code **)(*param_2 + 0x8c))((void *)(param_2), 0,0);
    if (piVar6 != (int *)0x0) {
      fStack_18 = DAT_01564f38;
      fStack_28 = -DAT_01564f38;
      fStack_1c = DAT_01564f38;
      fStack_14 = DAT_01564f38;
      local_24 = (double)(CONCAT44(DAT_01564f38,DAT_01564f38) ^ 0x8000000080000000);
      fStack_10 = fStack_28;
      fStack_c = fStack_28;
      fStack_8 = fStack_28;
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), &fStack_1c);
      *(ushort *)((int)this + 0x14) = *(ushort *)((int)this + 0x14) | 4;
      *(short *)((int)this + 0x16) = *(short *)((int)this + 0x16) + 1;
      fStack_28 = (fStack_10 + fStack_1c) * 0.5;
      fVar12 = (fStack_c + fStack_18) * 0.5;
      fVar13 = (fStack_8 + fStack_14) * 0.5;
      *(float *)((int)this + 0x18) = fStack_28;
      local_24 = (double)CONCAT44(fVar13,fVar12);
      *(float *)((int)this + 0x1c) = fVar12;
      local_30 = (double)CONCAT44(fStack_8 - fStack_14,fStack_c - fStack_18);
      *(float *)((int)this + 0x20) = fVar13;
      puVar7 = &local_30;
      if (fStack_10 - fStack_1c <= fStack_c - fStack_18) {
        puVar7 = (undefined8 *)&stack0xffffffcc;
      }
      uVar1 = *(undefined4 *)puVar7;
      *(short *)((int)this + 0x16) = *(short *)((int)this + 0x16) + 1;
      *(undefined4 *)((int)this + 0x24) = uVar1;
    }
  }
  uVar3 = *(uint *)(*(int *)((int)this + 0xc) + 0xb0);
  uVar4 = *(uint *)(*(int *)((int)this + 0xc) + 0xb4);
  if ((uVar3 & uVar4) != 0xffffffff) {
    piVar5 = (int *)(**(code **)(*param_2 + 0x8c))((void *)(param_2), uVar3,uVar4);
    piVar6 = *(int **)((int)this + 0x88);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x88) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
  }
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 8))((void *)(*(int *)((int)this + 0x88)));
  }
  return;
}
#undef local_30
#undef fStack_28
#undef local_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00a86590 @ 0x00a86590 (SporeApp(V2).c:1049448) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a86590_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffff90;
  undefined1 uVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [3], 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_48 GHIDRA_FARR(ushort, [8], 0x48)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)((int)this + 0x8c) != 0) && (*(char *)((int)this + 0x10) == '\0')) {
    local_68 = 0.0;
    if (param_1 != 0.0) {
      cVar3 = *(char *)(*(int *)((int)this + 0xc) + 0xd);
      if (cVar3 == '\x01') {
        return;
      }
      if (cVar3 == '\x02') {
        local_68 = 1.0;
      }
    }
    uVar1 = *(undefined1 *)(*(int *)((int)this + 0xc) + 0xc);
    FUN_00538000(&local_38,(undefined2 *)((int)this + 0x14));
    iVar5 = *(int *)((int)this + 0xc);
    iVar4 = (*(int *)(iVar5 + 0x4c) - (int)*(float **)(iVar5 + 0x48) >> 2) + -1;
    if (iVar4 == 0) {
      fVar8 = **(float **)(iVar5 + 0x48);
    }
    else {
      fVar9 = (float)iVar4;
      if (iVar4 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      iVar4 = (int)(fVar9 * local_68);
      fVar9 = fVar9 * local_68 - (float)iVar4;
      if (fVar9 <= 0.0) {
        fVar8 = *(float *)(*(int *)(iVar5 + 0x48) + iVar4 * 4);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x48);
        fVar8 = *(float *)(iVar5 + iVar4 * 4);
        fVar8 = (*(float *)(iVar5 + 4 + iVar4 * 4) - fVar8) * fVar9 + fVar8;
      }
    }
    local_38 = local_38 | 1;
    local_36 = local_36 + 1;
    piVar6 = (int *)(*(int *)((int)this + 0xc) + 0x34);
    local_28 = *(float *)((int)this + 0x68) * fVar8 * local_28;
    iVar5 = (*(int *)(*(int *)((int)this + 0xc) + 0x38) - *piVar6 >> 2) + -1;
    if (iVar5 == 0) {
      param_1 = *(float *)*piVar6;
    }
    else {
      fVar9 = (float)iVar5;
      if (iVar5 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      iVar5 = (int)(fVar9 * local_68);
      fVar9 = fVar9 * local_68 - (float)iVar5;
      if (fVar9 <= 0.0) {
        param_1 = *(float *)(*piVar6 + iVar5 * 4);
      }
      else {
        fVar8 = *(float *)(*piVar6 + iVar5 * 4);
        param_1 = (*(float *)(*piVar6 + 4 + iVar5 * 4) - fVar8) * fVar9 + fVar8;
      }
    }
    fVar9 = *(float *)((int)this + 0x6c) * param_1;
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x8c) + 0x10))
                                ((void *)(*(int *)((int)this + 0x8c)), uVar1,*(int *)((int)this + 0xc) + 0x10);
    *(void **)((int)this + 0x90) = this_00;
    if (this_00 != (void *)0x0) {
      FUN_00537dc0(this_00,auStack_48);
      *(float *)(*(int *)((int)this + 0x90) + 0x48) = fStack_c;
      iVar5 = *(int *)((int)this + 0xc);
      iVar4 = (*(int *)(iVar5 + 0x88) - (int)*(float **)(iVar5 + 0x84) >> 2) + -1;
      if (iVar4 == 0) {
        fVar7 = **(float **)(iVar5 + 0x84);
      }
      else {
        fVar8 = (float)iVar4;
        if (iVar4 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        iVar4 = (int)(fVar8 * fVar9);
        fVar8 = fVar8 * fVar9 - (float)iVar4;
        if (fVar8 <= 0.0) {
          fVar7 = *(float *)(*(int *)(iVar5 + 0x84) + iVar4 * 4);
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x84);
          fVar7 = *(float *)(iVar5 + iVar4 * 4);
          fVar7 = (*(float *)(iVar5 + 4 + iVar4 * 4) - fVar7) * fVar8 + fVar7;
        }
      }
      *(float *)(*(int *)((int)this + 0x90) + 0x4c) = *(float *)((int)this + 0x74) * fVar7;
      if ((*(byte *)(*(int *)((int)this + 0xc) + 8) & 1) == 0) {
        *(undefined4 *)(*(int *)((int)this + 0x90) + 0x50) = 0x3f800000;
        *(undefined4 *)(*(int *)((int)this + 0x90) + 0x54) = 0x3f800000;
      }
      else {
        *(float *)(*(int *)((int)this + 0x90) + 0x50) =
             *(float *)(*(int *)((int)this + 0xc) + 0xa4) * *(float *)((int)this + 0x70);
        iVar5 = *(int *)((int)this + 0x90);
        *(float *)(iVar5 + 0x54) = *(float *)(iVar5 + 0x50) * *(float *)(iVar5 + 0x4c);
      }
      *(undefined4 *)(*(int *)((int)this + 0x90) + 0x58) =
           *(undefined4 *)(*(int *)((int)this + 0xc) + 0xa8);
      *(undefined4 *)(*(int *)((int)this + 0x90) + 0x5c) =
           *(undefined4 *)(*(int *)((int)this + 0xc) + 0xac);
      iVar5 = *(int *)((int)this + 0xc);
      iVar4 = (*(int *)(iVar5 + 0x60) - (int)*(float **)(iVar5 + 0x5c) >> 2) + -1;
      if (iVar4 == 0) {
        fStack_c = **(float **)(iVar5 + 0x5c);
      }
      else {
        fVar8 = (float)iVar4;
        if (iVar4 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        iVar4 = (int)(fVar8 * fVar9);
        fVar8 = fVar8 * fVar9 - (float)iVar4;
        if (fVar8 <= 0.0) {
          fStack_c = *(float *)(*(int *)(iVar5 + 0x5c) + iVar4 * 4);
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x5c);
          fStack_c = *(float *)(iVar5 + iVar4 * 4);
          fStack_c = (*(float *)(iVar5 + 4 + iVar4 * 4) - fStack_c) * fVar8 + fStack_c;
        }
      }
      iVar5 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar5 + 0x70);
      fStack_c = *(float *)((int)this + 0x78) * *(float *)((int)this + 100) * fStack_c;
      fStack_64 = 1.0;
      fStack_60 = 1.0;
      fStack_5c = 1.0;
      if (pfVar2 != *(float **)(iVar5 + 0x74)) {
        iVar4 = (*(int *)(iVar5 + 0x74) - (int)pfVar2) / 0xc + -1;
        if (iVar4 == 0) {
          fStack_64 = *pfVar2;
          fStack_60 = pfVar2[1];
          fStack_5c = pfVar2[2];
        }
        else {
          fVar8 = (float)iVar4;
          if (iVar4 < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar8 * fVar9);
          fVar9 = fVar8 * fVar9 - (float)iVar4;
          if (fVar9 <= 0.0) {
            fStack_64 = *(float *)(*(int *)(iVar5 + 0x70) + iVar4 * 0xc);
            iVar5 = *(int *)(iVar5 + 0x70) + iVar4 * 0xc;
            fStack_60 = *(float *)(iVar5 + 4);
            fStack_5c = *(float *)(iVar5 + 8);
          }
          else {
            iVar5 = *(int *)(iVar5 + 0x70);
            pfVar2 = (float *)(iVar5 + iVar4 * 0xc);
            fStack_64 = (*(float *)(iVar5 + 0xc + iVar4 * 0xc) - *(float *)(iVar5 + iVar4 * 0xc)) *
                        fVar9 + *pfVar2;
            fStack_60 = pfVar2[1] +
                        (*(float *)(iVar5 + 0x10 + iVar4 * 0xc) -
                        *(float *)(iVar5 + 4 + iVar4 * 0xc)) * fVar9;
            fStack_5c = pfVar2[2] +
                        (*(float *)(iVar5 + 0x14 + iVar4 * 0xc) -
                        *(float *)(iVar5 + 8 + iVar4 * 0xc)) * fVar9;
          }
        }
      }
      if ((*(int **)((int)this + 0x88) != (int *)0x0) &&
         (cVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x18))((void *)(*(int *)((int)this + 0x88)), &stack0xffffff90),
         cVar3 != '\0')) {
        (**(code **)(**(int **)((int)this + 0x88) + 0x2c))((void *)(*(int *)((int)this + 0x88)), afStack_58,&stack0xffffff90);
        fStack_c = fStack_4c * fStack_c;
        X_eec2e0(&fStack_64,afStack_58);
      }
      *(float *)(*(int *)((int)this + 0x90) + 0x44) = fStack_c;
      iVar5 = *(int *)((int)this + 0x90);
      *(float *)(iVar5 + 0x38) = fStack_64;
      *(float *)(iVar5 + 0x3c) = fStack_60;
      *(float *)(iVar5 + 0x40) = fStack_5c;
      (**(code **)(**(int **)((int)this + 0x8c) + 0x14))((void *)(*(int *)((int)this + 0x8c)), *(undefined4 *)((int)this + 0x90));
      *(ushort **)((int)this + 0x80) = &local_38;
      if (*(char *)(*(int *)((int)this + 0xc) + 0xc) == '\x03') {
        *(undefined4 *)((int)this + 0x90) = 0;
        *(undefined1 *)((int)this + 0x10) = 0;
        return;
      }
      *(undefined1 *)((int)this + 0x10) = 1;
    }
  }
  return;
}
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef afStack_58
#undef fStack_4c
#undef auStack_48
#undef local_38
#undef local_36
#undef local_28
#undef fStack_c

// FUN_00a86b30 @ 0x00a86b30 (SporeApp(V2).c:1049661) [frame, vcall_this]
void FUN_00a86b30(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this_00;
  ushort *puVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [3], 0x10)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0x90) != 0) {
    *(int *)((int)param_3 + 0x28) = *(int *)((int)param_3 + 0x28) + 1;
    local_2c = param_1 + *(float *)((int)this + 0x80);
    *(float *)((int)this + 0x80) = local_2c;
    cVar3 = *(char *)(*(int *)((int)this + 0xc) + 0xd);
    local_2c = *(float *)((int)this + 0x84) * local_2c;
    if (cVar3 == '\0') {
      iVar4 = (int)ROUND(local_2c);
      if (local_2c < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      local_2c = local_2c - (float)iVar4;
    }
    else if (1.0 < local_2c) {
      if (cVar3 == '\x01') {
        (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
        return;
      }
      local_2c = 1.0;
    }
    iVar4 = *(int *)((int)this + 0xc);
    iVar5 = (*(int *)(iVar4 + 0x60) - (int)*(float **)(iVar4 + 0x5c) >> 2) + -1;
    if (iVar5 == 0) {
      fVar7 = **(float **)(iVar4 + 0x5c);
    }
    else {
      fVar9 = (float)iVar5;
      if (iVar5 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      iVar5 = (int)(fVar9 * local_2c);
      fVar9 = fVar9 * local_2c - (float)iVar5;
      if (fVar9 <= 0.0) {
        fVar7 = *(float *)(*(int *)(iVar4 + 0x5c) + iVar5 * 4);
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x5c);
        fVar7 = *(float *)(iVar4 + iVar5 * 4);
        fVar7 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar7) * fVar9 + fVar7;
      }
    }
    param_3 = *(float *)((int)this + 0x78) * *(float *)((int)this + 100) * fVar7 *
              ((*(float *)((int)this + 0x60) - *(float *)((int)this + 0x5c)) * param_2 +
              *(float *)((int)this + 0x5c));
    this_00 = *(void **)((int)this + 0x90);
    local_1c = 1.0;
    local_18 = 1.0;
    local_14 = 1.0;
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 2 & 1) == 0) {
      fVar9 = *(float *)((int)this + 0x54);
      fVar7 = *(float *)((int)this + 0x58);
      FUN_00537dc0(this_00,(ushort *)((int)this + 0x14));
      iVar4 = *(int *)((int)this + 0xc);
      iVar5 = (*(int *)(iVar4 + 0x4c) - (int)*(float **)(iVar4 + 0x48) >> 2) + -1;
      if (iVar5 == 0) {
        fVar6 = **(float **)(iVar4 + 0x48);
      }
      else {
        fVar8 = (float)iVar5;
        if (iVar5 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        iVar5 = (int)(fVar8 * local_2c);
        fVar8 = fVar8 * local_2c - (float)iVar5;
        if (fVar8 <= 0.0) {
          fVar6 = *(float *)(*(int *)(iVar4 + 0x48) + iVar5 * 4);
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x48);
          fVar6 = *(float *)(iVar4 + iVar5 * 4);
          fVar6 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar6) * fVar8 + fVar6;
        }
      }
      puVar1 = *(ushort **)((int)this + 0x90);
      *puVar1 = *puVar1 | 1;
      puVar1[1] = puVar1[1] + 1;
      *(float *)(puVar1 + 8) = fVar6 * ((fVar7 - fVar9) * param_2 + fVar9) * *(float *)(puVar1 + 8);
      iVar4 = *(int *)((int)this + 0xc);
      iVar5 = (*(int *)(iVar4 + 0x38) - (int)*(float **)(iVar4 + 0x34) >> 2) + -1;
      if (iVar5 == 0) {
        fVar7 = **(float **)(iVar4 + 0x34);
      }
      else {
        fVar9 = (float)iVar5;
        if (iVar5 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        iVar5 = (int)(fVar9 * local_2c);
        fVar9 = fVar9 * local_2c - (float)iVar5;
        if (fVar9 <= 0.0) {
          fVar7 = *(float *)(*(int *)(iVar4 + 0x34) + iVar5 * 4);
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x34);
          fVar7 = *(float *)(iVar4 + iVar5 * 4);
          fVar7 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar7) * fVar9 + fVar7;
        }
      }
      *(float *)(*(int *)((int)this + 0x90) + 0x48) = *(float *)((int)this + 0x6c) * fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      iVar5 = (*(int *)(iVar4 + 0x88) - (int)*(float **)(iVar4 + 0x84) >> 2) + -1;
      if (iVar5 == 0) {
        fVar7 = **(float **)(iVar4 + 0x84);
      }
      else {
        fVar9 = (float)iVar5;
        if (iVar5 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        iVar5 = (int)(fVar9 * local_2c);
        fVar9 = fVar9 * local_2c - (float)iVar5;
        if (fVar9 <= 0.0) {
          fVar7 = *(float *)(*(int *)(iVar4 + 0x84) + iVar5 * 4);
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x84);
          fVar7 = *(float *)(iVar4 + iVar5 * 4);
          fVar7 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar7) * fVar9 + fVar7;
        }
      }
      *(float *)(*(int *)((int)this + 0x90) + 0x4c) = *(float *)((int)this + 0x74) * fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar4 + 0x70);
      if (pfVar2 != *(float **)(iVar4 + 0x74)) {
        iVar5 = (*(int *)(iVar4 + 0x74) - (int)pfVar2) / 0xc + -1;
        if (iVar5 == 0) {
          local_2c = *pfVar2;
          local_28 = pfVar2[1];
          local_24 = pfVar2[2];
        }
        else {
          fVar9 = (float)iVar5;
          if (iVar5 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar9 * local_2c);
          fVar9 = fVar9 * local_2c - (float)iVar5;
          if (fVar9 <= 0.0) {
            local_2c = *(float *)(*(int *)(iVar4 + 0x70) + iVar5 * 0xc);
            iVar4 = *(int *)(iVar4 + 0x70) + iVar5 * 0xc;
            local_28 = *(float *)(iVar4 + 4);
            local_24 = *(float *)(iVar4 + 8);
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x70);
            pfVar2 = (float *)(iVar4 + iVar5 * 0xc);
            local_2c = (*(float *)(iVar4 + 0xc + iVar5 * 0xc) - *(float *)(iVar4 + iVar5 * 0xc)) *
                       fVar9 + *pfVar2;
            local_28 = pfVar2[1] +
                       (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) - *(float *)(iVar4 + 4 + iVar5 * 0xc)
                       ) * fVar9;
            local_24 = pfVar2[2] +
                       (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) - *(float *)(iVar4 + 8 + iVar5 * 0xc)
                       ) * fVar9;
          }
        }
        local_1c = local_2c;
        local_18 = local_28;
        local_14 = local_24;
      }
      if (*(int **)((int)this + 0x88) != (int *)0x0) {
        local_2c = *(float *)((int)this + 0x18);
        local_28 = *(float *)((int)this + 0x1c);
        local_24 = *(float *)((int)this + 0x20);
        cVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x18))((void *)(*(int *)((int)this + 0x88)), &local_2c);
        if (cVar3 != '\0') {
          (**(code **)(**(int **)((int)this + 0x88) + 0x2c))((void *)(*(int *)((int)this + 0x88)), afStack_10,&local_2c);
          param_3 = fStack_4 * param_3;
          X_eec2e0(&local_1c,afStack_10);
        }
      }
      *(float *)(*(int *)((int)this + 0x90) + 0x44) = param_3;
      iVar4 = *(int *)((int)this + 0x90);
      *(float *)(iVar4 + 0x38) = local_1c;
      *(float *)(iVar4 + 0x3c) = local_18;
      *(float *)(iVar4 + 0x40) = local_14;
    }
    else {
      if (*(float *)((int)this_00 + 0x44) == param_3) {
        return;
      }
      *(float *)((int)this_00 + 0x44) = param_3;
    }
    (**(code **)(**(int **)((int)this + 0x8c) + 0x14))((void *)(*(int *)((int)this + 0x8c)), *(undefined4 *)((int)this + 0x90));
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef afStack_10
#undef fStack_4

// FUN_00a870b0 @ 0x00a870b0 (SporeApp(V2).c:1049873) [frame, vcall_this]
void FUN_00a870b0(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  ushort *puVar3;
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  if (*(char *)((int)this + 0x7c) == '\0') {
    puVar3 = FUN_007d5590(local_38,param_1,param_2);
    FUN_00537dc0((ushort *)((int)this + 0x14),puVar3);
    if (((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 2 & 1) != 0) &&
       (*(void **)((int)this + 0x90) != (void *)0x0)) {
      FUN_00537dc0(*(void **)((int)this + 0x90),(ushort *)((int)this + 0x14));
      fVar1 = **(float **)(*(int *)((int)this + 0xc) + 0x48);
      puVar3 = *(ushort **)((int)this + 0x90);
      fVar2 = *(float *)((int)this + 0x68);
      *puVar3 = *puVar3 | 1;
      puVar3[1] = puVar3[1] + 1;
      *(float *)(puVar3 + 8) = fVar1 * fVar2 * *(float *)(puVar3 + 8);
      *(float *)(*(int *)((int)this + 0x90) + 0x48) =
           **(float **)(*(int *)((int)this + 0xc) + 0x34) * *(float *)((int)this + 0x6c);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x14))((void *)(*(int *)((int)this + 0x8c)), *(undefined4 *)((int)this + 0x90));
    }
  }
  return;
}
#undef local_38

// FUN_00a871b0 @ 0x00a871b0 (SporeApp(V2).c:1049905) [code_label]
#undef _DAT_01675f18
#undef _DAT_01675f1c
#undef _DAT_01675f24
#undef _DAT_01675f28
#undef _DAT_01675f2c
#define _DAT_01675f18 (*(undefined4 *)GIMG(0x1675f18))
#define _DAT_01675f1c (*(undefined4 *)GIMG(0x1675f1c))
#define _DAT_01675f24 (*(undefined4 *)GIMG(0x1675f24))
#define _DAT_01675f28 (*(undefined4 *)GIMG(0x1675f28))
#define _DAT_01675f2c (*(undefined4 *)GIMG(0x1675f2c))
void FUN_00a871b0(void)
{
  extern uint LAB_00a85f30();
  extern uint LAB_00a87080();
  extern uint LAB_00a87160();
  _DAT_01675f18 = &LAB_00a87080;
  _DAT_01675f1c = &LAB_00a87160;
  _DAT_01675f24 = &LAB_00a85f30;
  _DAT_01675f28 = 1;
  _DAT_01675f2c = 1;
  return;
}
#undef _DAT_01675f18
#undef _DAT_01675f1c
#undef _DAT_01675f24
#undef _DAT_01675f28
#undef _DAT_01675f2c

// FUN_00a871e0 @ 0x00a871e0 (SporeApp(V2).c:1049918)
int * FUN_00a871e0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x58);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_00a7f1d0(param_1,(uint *)(*piVar1 + iVar3));
      iVar3 = iVar3 + 0x58;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// FUN_00a87240 @ 0x00a87240 (SporeApp(V2).c:1049942)
int FUN_00a87240(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x40);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x58;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a87280 @ 0x00a87280 (SporeApp(V2).c:1049963)
undefined4 * FUN_00a87280(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  FUN_006f50f0((void *)((int)this + 0x40),param_1 + 0x10);
  return this;
}

// FUN_00a87300 @ 0x00a87300 (SporeApp(V2).c:1049987)
void FUN_00a87300(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x58) {
    iVar1 = *(int *)(param_1 + 0x40);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00a87340 @ 0x00a87340 (SporeApp(V2).c:1050003)
int * FUN_00a87340(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a87280((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}

// FUN_00a87380 @ 0x00a87380 (SporeApp(V2).c:1050018)
void * FUN_00a87380(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a87280(param_3,param_1);
    }
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a873c0 @ 0x00a873c0 (SporeApp(V2).c:1050036)
undefined4 * FUN_00a873c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  FUN_006f5cd0((void *)((int)this + 0x40),param_1 + 0x10);
  return this;
}

// FUN_00a87440 @ 0x00a87440 (SporeApp(V2).c:1050060)
void FUN_00a87440(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00a87280(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x58);
  }
  return;
}

// FUN_00a87470 @ 0x00a87470 (SporeApp(V2).c:1050074)
void * FUN_00a87470(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a873c0(param_3,param_1);
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a874b0 @ 0x00a874b0 (SporeApp(V2).c:1050090)
void * FUN_00a874b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x16;
    param_3 = (void *)((int)param_3 + -0x58);
    FUN_00a873c0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00a874f0 @ 0x00a874f0 (SporeApp(V2).c:1050106)
undefined4 * FUN_00a874f0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01458260;
  param_1[2] = 0;
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0x3f800000;
  param_1[4] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  param_1[10] = DAT_016780dc;
  param_1[0xb] = DAT_016780e0;
  param_1[0xc] = DAT_016780e4;
  param_1[0xd] = 0x3f800000;
  FUN_0041cb40(param_1 + 0xe,(undefined4 *)&DAT_01678188);
  param_1[0x17] = 0x3dcccccd;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = DAT_016780dc;
  param_1[0x39] = DAT_016780e0;
  param_1[0x3a] = DAT_016780e4;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xc61c4000;
  param_1[0x4d] = 0x461c4000;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)((int)param_1 + 0x143) = 0;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x52] = 0;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  return param_1;
}

// FUN_00a87720 @ 0x00a87720 (SporeApp(V2).c:1050189)
void FUN_00a87720(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x5b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a87300(param_1[0x41],param_1[0x42]);
  iVar1 = param_1[0x41];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x33];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x28];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x23];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a87810 @ 0x00a87810 (SporeApp(V2).c:1050233)
void FUN_00a87810(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x58)) {
    FUN_00a873c0(param_1,param_3);
  }
  return;
}

// FUN_00a87840 @ 0x00a87840 (SporeApp(V2).c:1050244)
undefined4 * FUN_00a87840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a87720(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a87860 @ 0x00a87860 (SporeApp(V2).c:1050256)
int * FUN_00a87860(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x58 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00a878c0 @ 0x00a878c0 (SporeApp(V2).c:1050276)
int FUN_00a878c0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"EASTL",0);
  }
  FUN_00a87340(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a87920 @ 0x00a87920 (SporeApp(V2).c:1050293)
int * FUN_00a87920(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a87860(this,(param_1[1] - *param_1) / 0x58);
  FUN_00a87340((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a87980 @ 0x00a87980 (SporeApp(V2).c:1050307) [frame]
void FUN_00a87980(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_58 GHIDRA_FARR(undefined4, [16], 0x58)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x58) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x58;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x58,"EASTL",0);
    }
    puVar5 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00a87380(puVar6,param_1,pvVar3);
    FUN_00a87240((int)puVar6,(int)puVar5,(int)pvVar3);
    FUN_00a87440(param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 0x16;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00a87380(puVar5,param_1,puVar6);
    FUN_00a87240((int)puVar5,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar3;
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)(param_2 * 0x58 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_00a87280(local_58,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x58;
    if (uVar2 < uVar4) {
      FUN_00a87340((int *)&param_3,puVar6 + uVar2 * -0x16,puVar6,(int)puVar6);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x58;
      FUN_00a874b0(param_1,puVar6 + uVar2 * -0x16,puVar6);
      puVar6 = puVar5 + uVar2 * 0x16;
    }
    else {
      FUN_00a87440(puVar6,uVar2 - uVar4,local_58);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x58;
      FUN_00a87340((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x58;
    }
    FUN_00a87810(puVar5,puVar6,local_58);
    if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
      FUN_00f47380(local_18);
      return;
    }
  }
  return;
}
#undef local_58
#undef local_18

// FUN_00a87b90 @ 0x00a87b90 (SporeApp(V2).c:1050382)
uint * FUN_00a87b90(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar1) / 0x58;
    pvVar7 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar7) / 0x58) < uVar3) {
      iVar6 = FUN_00a878c0(uVar3,puVar1,(undefined4 *)param_1[1]);
      FUN_00a87300(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x58 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x58 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)pvVar7) / 0x58;
    if (uVar4 < uVar3) {
      FUN_00a87470(puVar1,puVar1 + uVar4 * 0x16,pvVar7);
      param_1 = (uint *)puVar5[1];
      FUN_00a87340((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x58) * 0x58 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
      return this;
    }
    pvVar7 = FUN_00a87470(puVar1,(undefined4 *)param_1[1],pvVar7);
    FUN_00a87300((uint)pvVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
  }
  return this;
}

// FUN_00a87cd0 @ 0x00a87cd0 (SporeApp(V2).c:1050430)
void * FUN_00a87cd0(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00a87470(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00a87300((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  return param_1;
}

// FUN_00a87d20 @ 0x00a87d20 (SporeApp(V2).c:1050445)
void FUN_00a87d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a87280(puVar1,puVar1 + -0x16);
    }
    FUN_00a874b0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x58),
                 *(void **)((int)this + 4));
    FUN_00a873c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a87dd2;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x58,"EASTL",0);
LAB_00a87dd2: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00a87380(puVar1,param_1,local_8);
  FUN_00a87240((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00a87280(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00a87380(param_1,puVar1,(void *)((int)this_00 + 0x58));
  FUN_00a87240((int)param_1,(int)puVar1,(int)this_00 + 0x58);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x58 + (int)local_8);
  return;
}

// FUN_00a87e60 @ 0x00a87e60 (SporeApp(V2).c:1050503) [frame]
void FUN_00a87e60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
#define local_58 GHIDRA_FARR(undefined4, [2], 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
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
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x58) < param_1) {
    local_58[0] = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_48 = 0x3f800000;
    local_44 = 0x3f800000;
    local_34 = 0x3f800000;
    local_24 = 0xce6e6b28;
    FUN_00a87980(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x58,local_58);
    return;
  }
  FUN_00a87cd0(this,(void *)(param_1 * 0x58 + iVar1),puVar2);
  return;
}
#undef local_58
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

// FUN_00a87f50 @ 0x00a87f50 (SporeApp(V2).c:1050557)
int * FUN_00a87f50(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a87e60(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_00a7fd60(piVar1,(uint *)(*piVar2 + iVar4));
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x58;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00a87fb0 @ 0x00a87fb0 (SporeApp(V2).c:1050583) [ci_lift, vcall_this]
void FUN_00a87fb0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = (uint)param_1 & 0xffff;
  FUN_0093a780(piVar1,(uint *)(param_3 + 0xc),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x10),1,0);
  FUN_0093a6c0(piVar1,iVar2 + 0x14,1);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x18),1,0);
  FUN_0093a6c0(piVar1,iVar2 + 0x1c,1);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a700(piVar1,(undefined2 *)(iVar2 + 0x24),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x34),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x38,0x24);
  iVar3 = 0xc;
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x28);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x60));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x74),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x78));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x8c));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xa0));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xb4),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xb8),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xbc),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xc0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xc4),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 200),1,0);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0xcc));
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0xe0,0xc);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xec));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x100),1,0);
  FUN_00a87f50(piVar1,(int *)(iVar2 + 0x104));
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x118),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x120),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x128),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x130,8);
  FUN_00a85b00(piVar1,(uint *)(iVar2 + 0x138));
  FUN_0093a6c0(piVar1,iVar2 + 0x158,1);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x15c),1,0);
  if (3 < iVar3) {
    FUN_0093a780(piVar1,(uint *)(iVar2 + 0x160),1,0);
    FUN_0093a780(piVar1,(uint *)(iVar2 + 0x164),1,0);
    FUN_0093a780(piVar1,(uint *)(iVar2 + 0x168),1,0);
    FUN_007d27d0(piVar1,(int *)(iVar2 + 0x16c));
  }
  return;
}

// cDistributeEffect_GetResourceID @ 0x00a88220 (SporeApp(V2).c:1050639)
undefined8 cDistributeEffect_GetResourceID(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xf0);
  uVar2 = *(uint *)(param_1 + 0xf4);
  if ((uVar1 & uVar2) == 0xffffffff) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0x138);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + 0x13c);
  }
  return CONCAT44(uVar2,uVar1);
}

// UninitCopySurfaceRecs @ 0x00a88250 (SporeApp(V2).c:1050656) [ci_lift, unknown_ret]
undefined4 FUN_00a88250_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
      }
      param_1 = param_1 + 6;
      puVar1 = puVar1 + 6;
      param_3 = param_3 + 6;
      puVar2 = puVar2 + 6;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a882a0 @ 0x00a882a0 (SporeApp(V2).c:1050685) [vcall_this]
int * FUN_00a882a0(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a882f0 @ 0x00a882f0 (SporeApp(V2).c:1050714) [vcall_this]
int * FUN_00a882f0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// cDistributeEffect_IsEmitMapDirty @ 0x00a88350 (SporeApp(V2).c:1050743) [vcall_this]
undefined4 cDistributeEffect_IsEmitMapDirty(int param_1)
{
  int iVar1;
  
  if ((*(int **)(param_1 + 0x15c) != (int *)0x0) && ((*(uint *)(param_1 + 0x28) >> 10 & 1) == 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x15c) + 0x10))((void *)(*(int *)(param_1 + 0x15c)));
    if (iVar1 != *(int *)(param_1 + 0x168)) {
      return 1;
    }
  }
  return 0;
}

// cSharedParticleRenderer_GetBuffer @ 0x00a88390 (SporeApp(V2).c:1050759) [vcall_this]
int cSharedParticleRenderer_GetBuffer(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if ((*(int *)((int)this + 0xc) == 0) && (0 < param_1)) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
    iVar1 = (**(code **)**(undefined4 **)((int)this + 4))
                      ((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 8),(int)this + 0x10,(int)this + 0x14);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) - iVar1;
    *(int *)((int)this + 0xc) = iVar1;
  }
  iVar1 = *(int *)((int)this + 0xc);
  *param_3 = *(undefined4 *)((int)this + 0x14);
  if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  *param_2 = *(undefined4 *)((int)this + 0x10);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) - param_1;
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * param_1 * 4
  ;
  return param_1;
}

// FUN_00a88640 @ 0x00a88640 (SporeApp(V2).c:1050855) [vcall_this]
void FUN_00a88640(int param_1, int *param_2)
{
  int iVar1;
  short *psVar2;
  int *piVar3;
  
  iVar1 = 0;
  psVar2 = (short *)(param_1 + 2);
  do {
    if (*psVar2 != 0) {
      (**(code **)(*param_2 + 0x1c))
                ((void *)(param_2), iVar1,*(int *)(param_1 + 100) + (uint)(ushort)psVar2[-1] * 4,*psVar2);
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar1 < 0x19);
  iVar1 = 0;
  psVar2 = (short *)(param_1 + 0x7a);
  do {
    if (*psVar2 != 0) {
      (**(code **)(*param_2 + 0x20))
                ((void *)(param_2), iVar1,*(int *)(param_1 + 0xa0) + (uint)(ushort)psVar2[-1] * 4,*psVar2);
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar1 < 10);
  iVar1 = 0;
  piVar3 = (int *)(param_1 + 0xb4);
  do {
    if (*piVar3 != 0) {
      (**(code **)(*param_2 + 0x24))((void *)(param_2), iVar1,*piVar3);
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar1 < 9);
  return;
}

// cDistributeEffect_SetSampleAlpha @ 0x00a887b0 (SporeApp(V2).c:1050942)
void cDistributeEffect_SetSampleAlpha(void *this, int param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0xbc) == *(int *)((int)this + 0xc0)) {
    if (*(int *)((int)this + 0xa8) != *(int *)((int)this + 0xac)) {
      *(undefined4 *)(param_1 * 0x4c + 0x44 + *(int *)((int)this + 0xa8)) = param_2;
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 * 0x4c + 0x44 + *(int *)((int)this + 0xbc)) = param_2;
  }
  return;
}

// FUN_00a894e0 @ 0x00a894e0 (SporeApp(V2).c:1051411) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00a894e0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(&DAT_016781b0 + (uint)*(byte *)((int)this + 0xf8) * 4) != 0) {
    iVar1 = 0;
    iVar3 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = (int *)0x0;
    if (1 < iVar3) {
      piVar4 = *(int **)((int)this + 0xd8);
      iVar2 = (iVar3 - 2U >> 1) + 1;
      iVar1 = iVar2 * 2;
      do {
        local_28 = local_28 + (*(int *)(*piVar4 + 0xac) - *(int *)(*piVar4 + 0xa8)) / 0x4c;
        local_24 = local_24 + (*(int *)(piVar4[1] + 0xac) - *(int *)(piVar4[1] + 0xa8)) / 0x4c;
        piVar4 = piVar4 + 2;
        iVar2 = iVar2 + -1;
        local_1c = iVar1;
      } while (iVar2 != 0);
    }
    if (iVar1 < iVar3) {
      iVar1 = *(int *)(*(int *)((int)this + 0xd8) + iVar1 * 4);
      local_20 = (int *)((*(int *)(iVar1 + 0xac) - *(int *)(iVar1 + 0xa8)) / 0x4c);
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = local_28 + local_24 + (int)local_20;
    local_18 = &PTR_FUN_014582d0;
    local_14 = param_1;
    local_18 = (undefined **)(**(code **)*param_1)((void *)(param_1), local_10,&local_8,&local_4);
    local_1c = local_1c - (int)local_18;
    iVar3 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        (**(code **)(&DAT_016781b0 + (uint)*(byte *)((int)this + 0xf8) * 4))
                  (*(undefined4 *)(*(int *)((int)this + 0xd8) + iVar1 * 4),&local_24,
                   (int)this + 0xf9);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    (**(code **)(*local_20 + 8))((void *)(local_20));
  }
  return;
}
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

// FUN_00a89840 @ 0x00a89840 (SporeApp(V2).c:1051476)
int * FUN_00a89840(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x4c,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x4c + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00a898a0 @ 0x00a898a0 (SporeApp(V2).c:1051496) [vcall_this]
int * FUN_00a898a0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00a898f0 @ 0x00a898f0 (SporeApp(V2).c:1051517) [vcall_this]
void FUN_00a898f0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00a89940 @ 0x00a89940 (SporeApp(V2).c:1051541) [vcall_this]
void FUN_00a89940(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00a89980 @ 0x00a89980 (SporeApp(V2).c:1051561)
undefined2 * FUN_00a89980(void *this, undefined2 *param_1, undefined4 param_2)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = DAT_01678318;
  *(undefined4 *)((int)this + 0x3c) = DAT_0167831c;
  *(undefined4 *)((int)this + 0x40) = DAT_01678320;
  *(undefined4 *)((int)this + 0x44) = DAT_01678324;
  *(undefined4 *)((int)this + 0x48) = param_2;
  return this;
}

// FUN_00a89a30 @ 0x00a89a30 (SporeApp(V2).c:1051581) [ci_lift, vcall_unknown_this]
void FUN_00a89a30_ghidra(void *this, undefined4 *param_1)
{
  if ((*(uint *)(*(int *)((int)this + 8) + 8) >> 0xe & 1) != 0) {
    FUN_00a894e0((void *)((int)this + -0xc),param_1);
    return;
  }
  if (*(code **)(&DAT_016781b0 + (uint)*(byte *)((int)this + 0xec) * 4) != (code *)0x0) {
    (**(code **)(&DAT_016781b0 + (uint)*(byte *)((int)this + 0xec) * 4))
              ((int)this + -0xc,param_1,(int)this + 0xed);
    *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + 1;
  }
  return;
}

// FUN_00a89a90 @ 0x00a89a90 (SporeApp(V2).c:1051598) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a89a90_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  int unaff_retaddr;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  if ((*(uint *)((int)this + 0x28) >> 7 & 1) == 0) {
    FUN_007cda70((void *)((int)this + 0x2c),&local_18);
  }
  else {
    fVar5 = local_18;
    fVar6 = local_14;
    if ((*(byte *)((int)this + 100) & 2) != 0) {
      fVar5 = *(float *)((int)this + 0x90) * local_10 + *(float *)((int)this + 0x84) * local_14 +
              *(float *)((int)this + 0x78) * local_18;
      fVar6 = *(float *)((int)this + 0x94) * local_10 + *(float *)((int)this + 0x88) * local_14 +
              *(float *)((int)this + 0x7c) * local_18;
      local_10 = *(float *)((int)this + 0x98) * local_10 + *(float *)((int)this + 0x8c) * local_14 +
                 *(float *)((int)this + 0x80) * local_18;
      local_c = fVar5;
      local_8 = fVar6;
      local_4 = local_10;
    }
    fVar1 = *(float *)((int)this + 0x74);
    local_18 = *(float *)((int)this + 0x68) + fVar1 * fVar5;
    local_14 = *(float *)((int)this + 0x6c) + fVar1 * fVar6;
    local_10 = *(float *)((int)this + 0x70) + fVar1 * local_10;
  }
  uVar3 = (**(code **)(**(int **)((int)this + 0x15c) + 0x18))((void *)(*(int *)((int)this + 0x15c)), &local_18);
  if ((char)uVar3 == '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 0x15c) + 0x20))((void *)(*(int *)((int)this + 0x15c)), &stack0xffffffe4);
  local_4 = (float)fVar4;
  if ((*(uint *)(*(int *)((int)this + 0x14) + 8) >> 10 & 1) != 0) {
    local_18 = local_4;
    if ((*(uint *)((int)this + 0x28) >> 7 & 1) == 0) {
      FUN_007cdee0((void *)((int)this + 0x2c),(float *)&stack0xffffffe0);
    }
    else {
      FUN_007cda70((void *)((int)this + 100),(float *)&stack0xffffffe0);
    }
    *param_1 = unaff_EDI;
    param_1[1] = unaff_ESI;
    param_1[2] = local_18;
  }
  uVar2 = *(uint *)(*(int *)((int)this + 0x14) + 8);
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) == 0) {
      return (uVar2 >> 0xb) << 8;
    }
    if ((float)unaff_retaddr < (float)(int)param_1 * local_4) {
      return 0;
    }
  }
  else if ((*(float *)((int)this + 0xa0) <= local_4) &&
          (local_4 < *(float *)((int)this + 0xa4) || local_4 == *(float *)((int)this + 0xa4))) {
    return 0;
  }
  return 1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a89ce0 @ 0x00a89ce0 (SporeApp(V2).c:1051678) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a89ce0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  char cVar1;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  if ((*(uint *)((int)this + 0x28) >> 9 & 1) == 0) {
    FUN_007cda70((void *)((int)this + 100),&local_c);
    FUN_007cda70((void *)((int)this + 0x2c),&local_c);
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x164) + 0x18))((void *)(*(int *)((int)this + 0x164)), &local_c);
  if (cVar1 != '\0') {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 0x164) + 0x20))((void *)(*(int *)((int)this + 0x164)), &stack0xfffffff0);
    local_c = (float)fVar2;
    if ((*(uint *)((int)this + 0x28) >> 9 & 1) == 0) {
      FUN_007cdee0((void *)((int)this + 0x2c),(float *)&stack0xffffffec);
      FUN_007cdee0((void *)((int)this + 100),(float *)&stack0xffffffec);
    }
    *param_1 = unaff_EDI;
    param_1[1] = unaff_ESI;
    param_1[2] = local_c;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a89da0 @ 0x00a89da0 (SporeApp(V2).c:1051713) [vcall_this]
void FUN_00a89da0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00a89de0 @ 0x00a89de0 (SporeApp(V2).c:1051735)
undefined2 * FUN_00a89de0(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x24);
  return this;
}

// UninitCopyDistributeSamples @ 0x00a89e40 (SporeApp(V2).c:1051755)
void UninitCopyDistributeSamples(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, undefined2 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = (undefined4 *)(param_4 + 6);
    do {
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = *param_2;
        *(undefined2 *)((int)puVar3 + -10) = param_2[1];
        puVar3[-2] = *(undefined4 *)(param_2 + 2);
        puVar3[-1] = *(undefined4 *)(param_2 + 4);
        *puVar3 = *(undefined4 *)(param_2 + 6);
        puVar3[1] = *(undefined4 *)(param_2 + 8);
        uVar1 = *(undefined4 *)(param_2 + 0xc);
        uVar2 = *(undefined4 *)(param_2 + 0xe);
        puVar3[2] = *(undefined4 *)(param_2 + 10);
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = *(undefined4 *)(param_2 + 0x12);
        uVar2 = *(undefined4 *)(param_2 + 0x14);
        puVar3[5] = *(undefined4 *)(param_2 + 0x10);
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = *(undefined4 *)(param_2 + 0x18);
        uVar2 = *(undefined4 *)(param_2 + 0x1a);
        puVar3[8] = *(undefined4 *)(param_2 + 0x16);
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
        puVar3[0xb] = *(undefined4 *)(param_2 + 0x1c);
        puVar3[0xc] = *(undefined4 *)(param_2 + 0x1e);
        puVar3[0xd] = *(undefined4 *)(param_2 + 0x20);
        puVar3[0xe] = *(undefined4 *)(param_2 + 0x22);
        puVar3[0xf] = *(undefined4 *)(param_2 + 0x24);
      }
      param_2 = param_2 + 0x26;
      param_4 = param_4 + 0x26;
      puVar3 = puVar3 + 0x13;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// CopyDistributeSamplesUninit @ 0x00a89f70 (SporeApp(V2).c:1051806) [ci_lift, unknown_ret]
undefined4 FUN_00a89f70_ghidra(undefined2 *param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = (undefined4 *)(param_3 + 6);
    puVar3 = (undefined4 *)(param_1 + 0x14);
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        *(undefined2 *)((int)puVar4 + -10) = *(undefined2 *)((int)puVar3 + -0x26);
        puVar4[-2] = puVar3[-9];
        puVar4[-1] = puVar3[-8];
        *puVar4 = puVar3[-7];
        puVar4[1] = puVar3[-6];
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        puVar4[2] = puVar3[-5];
        puVar4[3] = uVar1;
        puVar4[4] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[5] = puVar3[-2];
        puVar4[6] = uVar1;
        puVar4[7] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        puVar4[8] = puVar3[1];
        puVar4[9] = uVar1;
        puVar4[10] = uVar2;
        puVar4[0xb] = puVar3[4];
        puVar4[0xc] = puVar3[5];
        puVar4[0xd] = puVar3[6];
        puVar4[0xe] = puVar3[7];
        puVar4[0xf] = puVar3[8];
      }
      param_1 = param_1 + 0x26;
      puVar3 = puVar3 + 0x13;
      param_3 = param_3 + 0x26;
      puVar4 = puVar4 + 0x13;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a8a0a0 @ 0x00a8a0a0 (SporeApp(V2).c:1051857)
void * FUN_00a8a0a0(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    *(undefined4 *)((int)param_3 + 0x38) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)((int)param_3 + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
    *(undefined4 *)((int)param_3 + 0x40) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((int)param_3 + 0x44) = *(undefined4 *)(param_1 + 0x22);
    *(undefined4 *)((int)param_3 + 0x48) = *(undefined4 *)(param_1 + 0x24);
    param_1 = param_1 + 0x26;
    param_3 = (void *)((int)param_3 + 0x4c);
  } while (param_1 != param_2);
  return param_3;
}

// CopyBackwardDistributeSamples @ 0x00a8a0f0 (SporeApp(V2).c:1051878)
void * CopyBackwardDistributeSamples(ushort *param_1, ushort *param_2, void *param_3)
{
  ushort *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x26;
    this = (void *)((int)param_3 + -0x4c);
    FUN_00537dc0(this,puVar1);
    *(undefined4 *)((int)param_3 + -0x14) = *(undefined4 *)(param_2 + -10);
    *(undefined4 *)((int)param_3 + -0x10) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)((int)param_3 + -0xc) = *(undefined4 *)(param_2 + -6);
    *(undefined4 *)((int)param_3 + -8) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -2);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00a8a140 @ 0x00a8a140 (SporeApp(V2).c:1051904) [frame]
void FUN_00a8a140(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *(float *)(param_1 + 8);
  fVar14 = fVar1 * *(float *)((int)this + 8);
  *(float *)((int)this + 8) = fVar14;
  fVar15 = fVar1 * *(float *)((int)this + 0xc);
  *(float *)((int)this + 0xc) = fVar15;
  *(float *)((int)this + 4) = fVar1 * *(float *)((int)this + 4);
  fVar1 = *(float *)((int)this + 4);
  fVar2 = *(float *)(param_1 + 0x12);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0xe);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x1a);
  *(float *)((int)this + 4) =
       *(float *)(param_1 + 0x10) * fVar14 + *(float *)(param_1 + 0x16) * fVar15 +
       fVar1 * *(float *)(param_1 + 10);
  *(float *)((int)this + 8) = fVar3 * fVar1 + fVar2 * fVar14 + fVar4 * fVar15;
  *(float *)((int)this + 0xc) = fVar5 * fVar1 + fVar6 * fVar14 + fVar7 * fVar15;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 2);
  *(float *)((int)this + 0xc) = *(float *)(param_1 + 6) + *(float *)((int)this + 0xc);
  *(float *)((int)this + 4) = *(float *)((int)this + 4) + fVar2;
  *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
  fVar1 = *(float *)(param_1 + 0x16);
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)((int)this + 0x18);
  fVar4 = *(float *)((int)this + 0x14);
  fVar5 = *(float *)(param_1 + 10);
  fVar6 = *(float *)(param_1 + 0x18);
  local_24[0] = fVar2 * fVar3 + fVar1 * *(float *)((int)this + 0x1c) + fVar5 * fVar4;
  fVar7 = *(float *)(param_1 + 0x12);
  fVar14 = *(float *)(param_1 + 0xc);
  fVar15 = *(float *)(param_1 + 0x1a);
  local_24[1] = fVar6 * *(float *)((int)this + 0x1c) + fVar14 * fVar4 + fVar7 * fVar3;
  fVar8 = *(float *)(param_1 + 0x14);
  fVar9 = *(float *)(param_1 + 0xe);
  local_24[2] = fVar9 * fVar4 + fVar8 * fVar3 + fVar15 * *(float *)((int)this + 0x1c);
  local_24[3] = fVar5 * *(float *)((int)this + 0x20) + fVar2 * *(float *)((int)this + 0x24) +
                fVar1 * *(float *)((int)this + 0x28);
  local_14 = fVar14 * *(float *)((int)this + 0x20) + fVar7 * *(float *)((int)this + 0x24) +
             fVar6 * *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x34);
  fVar4 = *(float *)((int)this + 0x2c);
  local_10 = fVar9 * *(float *)((int)this + 0x20) + fVar8 * *(float *)((int)this + 0x24) +
             fVar15 * *(float *)((int)this + 0x28);
  fVar10 = *(float *)((int)this + 0x30);
  local_c = fVar5 * fVar4 + fVar2 * fVar10 + fVar1 * fVar3;
  local_8 = fVar14 * fVar4 + fVar7 * fVar10 + fVar6 * fVar3;
  local_4 = fVar9 * fVar4 + fVar8 * fVar10 + fVar15 * fVar3;
  fVar1 = *(float *)((int)this + 0x10);
  pfVar12 = local_24;
  pfVar13 = (float *)((int)this + 0x14);
  for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  *(float *)((int)this + 0x10) = fVar1 * *(float *)(param_1 + 8);
  *(ushort *)this = *(ushort *)this | *param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a8a8b0 @ 0x00a8a8b0 (SporeApp(V2).c:1052168) [ci_lift, frame, regvars, vcall_this]
int FUN_00a8a8b0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x128);
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined2 *puVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(uint *, 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined2, 0x54)
#define uStack_52 GHIDRA_FVAR(undefined2, 0x52)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  iVar4 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8);
  iVar3 = iVar4 * 0x6bca1af3;
  iVar4 = iVar4 / 0x4c;
  local_104 = 0;
  if (0 < iVar4) {
    local_64 = 0.0;
    local_60 = 0.0;
    local_a8 = 1.0;
    local_a4 = 0.0;
    local_f8 = 0x3f800000;
    local_f4 = 1.0;
    local_f0 = 0.0;
    local_ec = 1.0;
    do {
      local_100 = iVar4;
      iStack_c4 = (**(code **)*param_2)((void *)(param_2), iVar4,&local_118,&local_11c);
      local_118 = (uint *)((uint)param_3[1] + iStack_124);
      pfVar7 = (float *)((uint)*param_3 + iStack_124);
      puVar5 = (undefined4 *)((uint)param_3[2] + iStack_124);
      if (0 < iStack_c4) {
        local_11c = iStack_110 * 0x4c;
        iStack_110 = iStack_110 + iStack_c4;
        iStack_114 = iStack_c4;
        do {
          fStack_50 = *(float *)(*(int *)(param_1 + 0xa8) + 4 + local_11c);
          puVar6 = (undefined2 *)(*(int *)(param_1 + 0xa8) + local_11c);
          uStack_54 = *puVar6;
          uStack_52 = puVar6[1];
          fStack_4c = *(float *)(puVar6 + 4);
          fStack_48 = *(float *)(puVar6 + 6);
          uStack_44 = *(undefined4 *)(puVar6 + 8);
          local_f0 = *(float *)(puVar6 + 10);
          local_ec = *(float *)(puVar6 + 0xc);
          fStack_e8 = *(float *)(puVar6 + 0xe);
          fStack_e0 = *(float *)(puVar6 + 0x10);
          fStack_dc = *(float *)(puVar6 + 0x12);
          fStack_d8 = *(float *)(puVar6 + 0x14);
          uStack_d0 = *(undefined4 *)(puVar6 + 0x16);
          uStack_cc = *(undefined4 *)(puVar6 + 0x18);
          uStack_c8 = *(undefined4 *)(puVar6 + 0x1a);
          fStack_40 = local_f0;
          fStack_3c = local_ec;
          fStack_38 = fStack_e8;
          fStack_34 = fStack_e0;
          fStack_30 = fStack_dc;
          fStack_2c = fStack_d8;
          uStack_28 = uStack_d0;
          uStack_24 = uStack_cc;
          uStack_20 = uStack_c8;
          FUN_00a8a140(&uStack_54,(ushort *)(param_1 + 100));
          fVar1 = *(float *)(puVar6 + 8);
          fStack_90 = *(float *)(puVar6 + 0x1c);
          fStack_80 = *(float *)(puVar6 + 0x1e);
          local_f4 = *(float *)(puVar6 + 0x20);
          local_11c = local_11c + 0x4c;
          fStack_a0 = *(float *)(puVar6 + 0x22);
          fStack_7c = fStack_34 * fVar1;
          fStack_78 = fStack_30 * fVar1;
          fStack_74 = fStack_2c * fVar1;
          fVar8 = 0.0;
          if (0.0 <= fStack_90) {
            fVar8 = fStack_90;
          }
          fVar8 = fVar8 * 255.0;
          if (255.0 <= fVar8) {
            fVar8 = 255.0;
          }
          fVar9 = 0.0;
          if (0.0 <= fStack_80) {
            fVar9 = fStack_80;
          }
          fVar9 = fVar9 * 255.0;
          if (255.0 <= fVar9) {
            fVar9 = 255.0;
          }
          fVar10 = 0.0;
          if (0.0 <= local_f4) {
            fVar10 = local_f4;
          }
          fVar10 = fVar10 * 255.0;
          if (255.0 <= fVar10) {
            fVar10 = 255.0;
          }
          fVar11 = 0.0;
          if (0.0 <= fStack_a0) {
            fVar11 = fStack_a0;
          }
          fVar11 = fVar11 * 255.0;
          if (255.0 <= fVar11) {
            fVar11 = 255.0;
          }
          fStack_d4 = fStack_4c - fStack_3c * fVar1;
          fStack_108 = fStack_48 - fStack_38 * fVar1;
          fStack_c0 = fStack_50 - fStack_40 * fVar1;
          fStack_ac = fStack_c0 - fStack_7c;
          *pfVar7 = fStack_ac;
          local_a8 = fStack_d4 - fStack_78;
          local_a4 = fStack_108 - fStack_74;
          uVar2 = ((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU) << 8 |
                  (int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU;
          pfVar7[1] = local_a8;
          pfVar7[2] = local_a4;
          *local_118 = uVar2;
          *puVar5 = uStack_70;
          puVar5[1] = uStack_6c;
          fStack_e4 = fStack_50 + fStack_40 * fVar1;
          pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
          fStack_58 = fStack_4c + fStack_3c * fVar1;
          puVar5 = (undefined4 *)((int)puVar5 + unaff_EBX);
          fStack_9c = fStack_e4 - fStack_7c;
          *pfVar7 = fStack_9c;
          fStack_84 = fStack_48 + fStack_38 * fVar1;
          fStack_98 = fStack_58 - fStack_78;
          fStack_94 = fStack_84 - fStack_74;
          pfVar7[1] = fStack_98;
          pfVar7[2] = fStack_94;
          *(uint *)((int)local_118 + unaff_EBX) = uVar2;
          *puVar5 = uStack_b4;
          puVar5[1] = uStack_b0;
          pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
          puVar5 = (undefined4 *)((int)puVar5 + unaff_EBX);
          local_118 = (uint *)((int)local_118 + unaff_EBX + unaff_EBX);
          fStack_8c = fStack_e4 + fStack_7c;
          *pfVar7 = fStack_8c;
          fStack_88 = fStack_58 + fStack_78;
          pfVar7[1] = fStack_88;
          fStack_84 = fStack_84 + fStack_74;
          pfVar7[2] = fStack_84;
          *local_118 = uVar2;
          *puVar5 = local_104;
          puVar5[1] = local_100;
          pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
          puVar5 = (undefined4 *)((int)puVar5 + unaff_EBX);
          local_118 = (uint *)((int)local_118 + unaff_EBX);
          fStack_7c = fStack_c0 + fStack_7c;
          *pfVar7 = fStack_7c;
          fStack_78 = fStack_d4 + fStack_78;
          pfVar7[1] = fStack_78;
          fStack_74 = fStack_108 + fStack_74;
          pfVar7[2] = fStack_74;
          *local_118 = uVar2;
          *puVar5 = uStack_fc;
          puVar5[1] = local_f8;
          local_118 = (uint *)((int)local_118 + unaff_EBX);
          pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
          puVar5 = (undefined4 *)((int)puVar5 + unaff_EBX);
          iStack_114 = iStack_114 + -1;
          fStack_bc = fStack_d4;
          fStack_b8 = fStack_108;
          fStack_68 = fStack_90;
          local_64 = fStack_80;
          local_60 = local_f4;
          fStack_5c = fStack_a0;
        } while (iStack_114 != 0);
        iStack_114 = 0;
        iVar4 = iStack_10c;
      }
      iVar3 = (**(code **)(*param_2 + 8))((void *)(param_2));
      iVar4 = iVar4 - (int)fStack_b8;
    } while (0 < iVar4);
  }
  return iVar3;
}
#undef iStack_124
#undef local_11c
#undef local_118
#undef iStack_114
#undef iStack_110
#undef iStack_10c
#undef fStack_108
#undef local_104
#undef local_100
#undef uStack_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef iStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef uStack_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef local_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef uStack_52
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_00a8bf60 @ 0x00a8bf60 (SporeApp(V2).c:1053107) [ci_lift, unknown_ret]
undefined4 FUN_00a8bf60_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"EASTL",0);
    }
    UninitCopySurfaceRecs(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a8c010 @ 0x00a8c010 (SporeApp(V2).c:1053135)
undefined2 * FUN_00a8c010(int param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)DoAllocateBuckets_e68c90(param_1 * 0x4c,"EASTL",0);
  }
  UninitCopyDistributeSamples(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// do_copy_ef2160 @ 0x00a8c070 (SporeApp(V2).c:1053152) [vcall_this]
int * do_copy_ef2160(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a8c440 @ 0x00a8c440 (SporeApp(V2).c:1053186) [vcall_this]
void FUN_00a8c440(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 6) {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00a8c480 @ 0x00a8c480 (SporeApp(V2).c:1053208)
undefined4 * FUN_00a8c480(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a89840(this,(param_1[1] - *param_1) / 0x4c);
  UninitCopyDistributeSamples(&param_1,(undefined2 *)*piVar1,(undefined2 *)piVar1[1],*(undefined2 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a8c4e0 @ 0x00a8c4e0 (SporeApp(V2).c:1053222) [vcall_this]
void FUN_00a8c4e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00a882a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x38))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00a8c540 @ 0x00a8c540 (SporeApp(V2).c:1053241)
void FUN_00a8c540(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00a8c616;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"EASTL",0);
LAB_00a8c616: ;
  puVar3 = (undefined4 *)UninitCopySurfaceRecs(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = UninitCopySurfaceRecs(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_00a8c690 @ 0x00a8c690 (SporeApp(V2).c:1053308) [vcall_this]
void FUN_00a8c690(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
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
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"EASTL",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00a89940(piVar1,(int)pvVar5,param_3);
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
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x34))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00a898a0((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_00a882f0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00a898f0(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00a89940(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00a898a0((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00a898f0(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x38))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00a8cc40 @ 0x00a8cc40 (SporeApp(V2).c:1053519)
void FUN_00a8cc40(void *this, uint param_1)
{
  int iVar1;
  undefined2 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x4c) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(param_1 * 0x4c,"EASTL",0);
    }
    CopyDistributeSamplesUninit(*(undefined2 **)this,*(undefined2 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined2 **)this = puVar2;
    *(undefined2 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x4c) * 0x26;
    *(undefined2 **)((int)this + 8) = puVar2 + param_1 * 0x26;
  }
  return;
}

// FUN_00a8ccf0 @ 0x00a8ccf0 (SporeApp(V2).c:1053547)
undefined4 * FUN_00a8ccf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a8cb00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a8cd10 @ 0x00a8cd10 (SporeApp(V2).c:1053559)
int * FUN_00a8cd10(void *this, int *param_1)
{
  ushort *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (ushort *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x4c;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x4c) < uVar4) {
      puVar7 = FUN_00a8c010(uVar4,puVar1,(undefined2 *)param_1[1]);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined2 **)((int)this + 4) = puVar7 + uVar4 * 0x26;
      *(undefined2 **)this = puVar7;
      *(undefined2 **)((int)this + 8) = puVar7 + uVar4 * 0x26;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x4c;
    if (uVar5 < uVar4) {
      FUN_00a8a0a0(puVar1,puVar1 + uVar5 * 0x26,pvVar2);
      param_1 = (int *)piVar6[1];
      UninitCopyDistributeSamples(&param_1,(undefined2 *)
                            ((((int)*(undefined2 **)((int)this + 4) - *(int *)this) / 0x4c) * 0x4c +
                            *piVar6),(undefined2 *)param_1,*(undefined2 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x4c + *(int *)this;
      return this;
    }
    FUN_00a8a0a0(puVar1,(ushort *)param_1[1],pvVar2);
    *(uint *)((int)this + 4) = uVar4 * 0x4c + *(int *)this;
  }
  return this;
}

// FUN_00a8ce30 @ 0x00a8ce30 (SporeApp(V2).c:1053604) [ci_lift, unknown_ret]
undefined4 FUN_00a8ce30_ghidra(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  undefined2 *puVar2;
  void *this_01;
  undefined4 uVar3;
  int iVar4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x26;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00a89de0(this_00,this_00 + -0x26);
    }
    CopyBackwardDistributeSamples(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x4c),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x4c;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar4 = ((int)this_00 - *(int *)this) / 0x4c;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined2 *)0x0;
      goto LAB_00a8cee9;
    }
  }
  puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(iVar4 * 0x4c,"EASTL",0);
LAB_00a8cee9: ;
  this_01 = (void *)CopyDistributeSamplesUninit(*(undefined2 **)this,param_1,puVar2);
  if (this_01 != (void *)0x0) {
    FUN_00a89de0(this_01,param_2);
  }
  uVar3 = CopyDistributeSamplesUninit(param_1,*(undefined2 **)((int)this + 4),(undefined2 *)((int)this_01 + 0x4c));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined2 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined2 **)((int)this + 8) = puVar2 + iVar4 * 0x26;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a8cf50 @ 0x00a8cf50 (SporeApp(V2).c:1053663) [frame]
void FUN_00a8cf50(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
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
  }
  else {
    FUN_00a8c480(local_14,this);
    FUN_00a8cd10(this,param_1);
    FUN_00a8cd10(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00a8cfe0 @ 0x00a8cfe0 (SporeApp(V2).c:1053696)
void FUN_00a8cfe0(undefined4 *param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = (void *)*param_1;
  puVar2 = (ushort *)param_1[1];
  FUN_00a8a0a0(puVar2,puVar2,pvVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
  param_1[1] = param_1[1] + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x4c;
  return;
}

// FUN_00a8d020 @ 0x00a8d020 (SporeApp(V2).c:1053713) [vcall_this]
int * FUN_00a8d020(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = do_copy_ef2160(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 6) {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00a8e7c0 @ 0x00a8e7c0 (SporeApp(V2).c:1054542) [ci_lift, code_label, frame]
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define DAT_01678230 (*(float *)GIMG(0x1678230))
#define DAT_01678234 (*(float *)GIMG(0x1678234))
#define DAT_01678238 (*(float *)GIMG(0x1678238))
#define DAT_0167827c (*(float *)GIMG(0x167827c))
#define DAT_01678280 (*(float *)GIMG(0x1678280))
#define DAT_01678284 (*(float *)GIMG(0x1678284))
#define _DAT_01678260 (*(undefined4 *)GIMG(0x1678260))
#define _DAT_01678264 (*(undefined4 *)GIMG(0x1678264))
#define _DAT_01678300 (*(undefined4 *)GIMG(0x1678300))
void FUN_00a8e7c0_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_00a8ed65();
  extern uint LAB_00a8f1f5();
  extern uint LAB_00a8f672();
  char cVar1;
  undefined4 uVar2;
  ushort *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ushort *puVar13;
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_145 GHIDRA_FVAR(byte, 0x145)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FARR(float, [4], 0xec)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_bc GHIDRA_FVAR(ushort, 0xbc)
#define local_ba GHIDRA_FVAR(short, 0xba)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FARR(float, [9], 0xa8)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(short, 0x82)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(undefined1, [36], 0x70)
#define local_4c GHIDRA_FARR(undefined1, [76], 0x4c)
  
  local_fc = *(float *)((int)this + 0x30);
  local_100 = *(uint *)((int)this + 0x2c);
  local_f8 = *(float *)((int)this + 0x34);
  local_f4 = *(float *)((int)this + 0x38);
  local_f0 = *(float *)((int)this + 0x3c);
  FUN_0041cb40(local_ec,(undefined4 *)((int)this + 0x40));
  if (*(int *)((int)this + 0x118) != 0) {
    FUN_00537dc0(&local_100,*(ushort **)(*(int *)((int)this + 0x118) + 0x10));
  }
  local_f0 = *(float *)(*(int *)((int)this + 0x14) + 0x20) * local_f0;
  local_100 = local_100 | 1;
  local_b8 = DAT_0167827c;
  local_b4 = DAT_01678280;
  local_bc = 0;
  local_ba = 0;
  local_b0 = DAT_01678284;
  FUN_0041cb40(local_a8,(undefined4 *)&DAT_01678328);
  local_ac = *(undefined4 *)((int)this + 0x18c);
  pfVar4 = local_ec;
  pfVar7 = local_a8;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_bc = local_bc | 2;
  local_ba = local_ba + 2;
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)(iVar5 + 8) >> 0xd;
  local_145 = (byte)uVar6 & 1;
  if (*(char *)(iVar5 + 0x1c) == '\x03') {
    local_12c = DAT_0167824c;
    local_124 = 0.0;
    local_120 = 0;
    local_128 = DAT_01678250;
    FUN_00a7c3d0(&local_12c,(float)(*(int *)(iVar5 + 0x18) + param_2));
    if (param_2 < param_3) {
      uVar6 = local_100 & 2;
      do {
        FUN_00a7c350(&local_12c);
        if ((local_145 != 0) && (GHIDRA_PART(uchar, local_124, 0) == '\0')) {
          FUN_00a7c3d0(&local_12c,(float)(*(int *)(*(int *)((int)this + 0x14) + 0x18) + 1 + param_2)
                      );
        }
        local_10c = (local_128 * 2.0 - _DAT_01678264) * *(float *)((int)this + 0x110);
        local_110 = *(float *)((int)this + 0x10c) * (local_12c * 2.0 - _DAT_01678260);
        local_13c = *(float *)((int)this + 0x100) + local_110;
        fVar8 = (local_10c + *(float *)((int)this + 0x104)) * DAT_0156502c;
        local_114 = SQRT(1.0 - local_13c * local_13c);
        local_104 = fVar8 * DAT_01678278 + 12582912.0;
        fVar12 = *(float *)(&DAT_01677840 + ((uint)local_104 & 0xf) * 8);
        fVar8 = fVar8 - (float)((int)local_104 + -0x4b400000) * _DAT_01678300;
        fVar11 = *(float *)(&DAT_01677844 + ((uint)local_104 & 0xf) * 8);
        local_144 = (fVar11 - (fVar11 * fVar8 * 0.5 + fVar12) * fVar8) * local_114;
        local_140 = ((fVar11 - fVar12 * fVar8 * 0.5) * fVar8 + fVar12) * local_114;
        local_154 = local_144;
        local_150 = local_140;
        local_14c = local_13c;
        if (uVar6 != 0) {
          local_154 = local_140 * local_ec[3] + local_144 * local_ec[0] + local_13c * local_d4;
          local_150 = local_140 * local_dc + local_144 * local_ec[1] + local_13c * local_d0;
          local_14c = local_140 * local_d8 + local_144 * local_ec[2] + local_13c * local_cc;
          local_138 = local_154;
          local_134 = local_150;
          local_130 = local_14c;
        }
        local_150 = local_150 * local_f0 + local_f8;
        local_14c = local_14c * local_f0 + local_f4;
        local_154 = local_fc + local_f0 * local_154;
        local_c8 = local_13c;
        local_c4 = local_10c;
        if ((*(int *)((int)this + 0x15c) == 0) ||
           (uVar2 = FUN_00a89a90(this,&local_154), (char)uVar2 == '\0')) {
          if (*(int *)((int)this + 0x164) != 0) {
            FUN_00a89ce0(this,&local_154);
          }
          local_bc = local_bc | 4;
          local_ba = local_ba + 1;
          local_b0 = local_14c;
          puVar13 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
          local_b8 = local_154;
          local_b4 = local_150;
          if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
             ((*(byte *)puVar13 & 6) == 0)) {
            puVar3 = FUN_00a89980(local_4c,&local_bc,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (puVar13 < *(ushort **)((int)this + 0xc4)) {
              *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
              if (puVar13 != (ushort *)0x0) {
                FUN_00a89de0(puVar13,puVar3);
              }
            }
            else {
LAB_00a8ed65: ;
              FUN_00a8ce30((void *)((int)this + 0xbc),puVar13,puVar3);
            }
          }
          else {
            local_7c = local_150;
            local_78 = local_14c;
            local_74 = local_ac;
            local_84 = local_bc;
            local_82 = local_ba;
            local_80 = local_154;
            FUN_0041cb40(local_70,local_a8);
            FUN_00537f40(&local_84,puVar13);
            puVar3 = FUN_00a89980(local_4c,&local_84,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (*(ushort **)((int)this + 0xc4) <= puVar13) goto LAB_00a8ed65;
            *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
            if (puVar13 != (ushort *)0x0) {
              FUN_00a89de0(puVar13,puVar3);
            }
          }
        }
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return;
        }
      } while( true );
    }
  }
  else if (*(char *)(iVar5 + 0x1c) == '\x06') {
    local_12c = DAT_0167824c;
    local_124 = 0.0;
    local_120 = 0;
    local_128 = DAT_01678250;
    FUN_00a7c3d0(&local_12c,(float)(*(int *)(iVar5 + 0x18) + param_2));
    if (param_2 < param_3) {
      uVar6 = local_100 & 2;
      do {
        FUN_00a7c350(&local_12c);
        if ((local_145 != 0) && (GHIDRA_PART(uchar, local_124, 0) == '\0')) {
          FUN_00a7c3d0(&local_12c,(float)(*(int *)(*(int *)((int)this + 0x14) + 0x18) + 1 + param_2)
                      );
        }
        local_10c = (local_128 * 2.0 - _DAT_01678264) * *(float *)((int)this + 0x110);
        local_110 = *(float *)((int)this + 0x10c) * (local_12c * 2.0 - _DAT_01678260);
        local_130 = *(float *)((int)this + 0x100) + local_110;
        fVar8 = (local_10c + *(float *)((int)this + 0x104)) * DAT_0156502c;
        local_104 = SQRT(1.0 - local_130 * local_130);
        local_114 = fVar8 * DAT_01678278 + 12582912.0;
        fVar12 = *(float *)(&DAT_01677840 + ((uint)local_114 & 0xf) * 8);
        fVar8 = fVar8 - (float)((int)local_114 + -0x4b400000) * _DAT_01678300;
        fVar11 = *(float *)(&DAT_01677844 + ((uint)local_114 & 0xf) * 8);
        local_138 = (fVar11 - (fVar11 * fVar8 * 0.5 + fVar12) * fVar8) * local_104;
        local_134 = ((fVar11 - fVar12 * fVar8 * 0.5) * fVar8 + fVar12) * local_104;
        local_154 = local_138;
        local_150 = local_134;
        local_14c = local_130;
        if (uVar6 != 0) {
          local_154 = local_134 * local_ec[3] + local_138 * local_ec[0] + local_130 * local_d4;
          local_150 = local_134 * local_dc + local_138 * local_ec[1] + local_130 * local_d0;
          local_14c = local_134 * local_d8 + local_138 * local_ec[2] + local_130 * local_cc;
          local_144 = local_154;
          local_140 = local_150;
          local_13c = local_14c;
        }
        local_150 = local_150 * local_f0 + local_f8;
        local_14c = local_14c * local_f0 + local_f4;
        local_154 = local_fc + local_f0 * local_154;
        local_c8 = local_130;
        local_c4 = local_10c;
        if ((*(int *)((int)this + 0x15c) == 0) ||
           (uVar2 = FUN_00a89a90(this,&local_154), (char)uVar2 == '\0')) {
          if (*(int *)((int)this + 0x164) != 0) {
            FUN_00a89ce0(this,&local_154);
          }
          local_bc = local_bc | 4;
          local_ba = local_ba + 1;
          local_b8 = local_154;
          puVar13 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
          local_b4 = local_150;
          local_b0 = local_14c;
          if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
             ((*(byte *)puVar13 & 6) == 0)) {
            puVar3 = FUN_00a89980(local_4c,&local_bc,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (puVar13 < *(ushort **)((int)this + 0xc4)) {
              *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
              if (puVar13 != (ushort *)0x0) {
                FUN_00a89de0(puVar13,puVar3);
              }
            }
            else {
LAB_00a8f1f5: ;
              FUN_00a8ce30((void *)((int)this + 0xbc),puVar13,puVar3);
            }
          }
          else {
            local_7c = local_150;
            local_78 = local_14c;
            local_74 = local_ac;
            local_84 = local_bc;
            local_82 = local_ba;
            local_80 = local_154;
            FUN_0041cb40(local_70,local_a8);
            FUN_00537f40(&local_84,puVar13);
            puVar3 = FUN_00a89980(local_4c,&local_84,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (*(ushort **)((int)this + 0xc4) <= puVar13) goto LAB_00a8f1f5;
            *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
            if (puVar13 != (ushort *)0x0) {
              FUN_00a89de0(puVar13,puVar3);
            }
          }
        }
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return;
        }
      } while( true );
    }
  }
  else {
    local_12c = DAT_0167827c;
    local_128 = DAT_01678280;
    local_120 = 0;
    local_11c = 0;
    local_118 = 0;
    local_124 = DAT_01678284;
    FUN_00a7c540(&local_12c,(float)(*(int *)(iVar5 + 0x18) + param_2));
    if (param_2 < param_3) {
      local_114 = (float)(local_100 & 2);
      do {
        fVar12 = local_114;
        FUN_00a7c450(&local_12c);
        if (((uVar6 & 1) != 0) && ((char)local_120 == '\0')) {
          FUN_00a7c540(&local_12c,(float)(*(int *)(*(int *)((int)this + 0x14) + 0x18) + 1 + param_2)
                      );
        }
        cVar1 = *(char *)(*(int *)((int)this + 0x14) + 0x1c);
        if (cVar1 == '\x04') {
          local_154 = local_12c * 2.0 - DAT_01678230;
          local_150 = local_128 * 2.0 - DAT_01678234;
          local_14c = local_124 * 2.0 - DAT_01678238;
          local_138 = local_154;
          local_134 = local_150;
          local_130 = local_14c;
        }
        else if (cVar1 == '\x05') {
          pfVar4 = (float *)FUN_00a7c860(&local_c8,local_12c,local_128,local_124);
          local_154 = *pfVar4;
          local_150 = pfVar4[1];
          local_14c = pfVar4[2];
        }
        local_140 = local_150 * *(float *)((int)this + 0x110);
        local_144 = *(float *)((int)this + 0x10c) * local_154;
        local_13c = local_14c * *(float *)((int)this + 0x114);
        fVar10 = local_144 + *(float *)((int)this + 0x100);
        fVar9 = local_140 + *(float *)((int)this + 0x104);
        fVar8 = local_13c + *(float *)((int)this + 0x108);
        fVar11 = fVar10;
        if (SUB42(fVar12,0) != 0) {
          fVar11 = fVar8 * local_d4 + fVar9 * local_ec[3] + fVar10 * local_ec[0];
          fVar12 = fVar8 * local_d0;
          fVar8 = fVar8 * local_cc + fVar9 * local_d8 + fVar10 * local_ec[2];
          fVar9 = fVar12 + fVar9 * local_dc + fVar10 * local_ec[1];
          local_110 = fVar11;
          local_10c = fVar9;
          local_108 = fVar8;
        }
        local_150 = fVar9 * local_f0 + local_f8;
        local_14c = fVar8 * local_f0 + local_f4;
        local_154 = local_fc + local_f0 * fVar11;
        if ((*(int *)((int)this + 0x15c) == 0) ||
           (uVar2 = FUN_00a89a90(this,&local_154), (char)uVar2 == '\0')) {
          if (*(int *)((int)this + 0x164) != 0) {
            FUN_00a89ce0(this,&local_154);
          }
          local_bc = local_bc | 4;
          local_ba = local_ba + 1;
          local_b8 = local_154;
          puVar13 = (ushort *)(*(int *)((int)this + 0x14) + 0x24);
          local_b4 = local_150;
          local_b0 = local_14c;
          if ((*(float *)(*(int *)((int)this + 0x14) + 0x34) == 1.0) &&
             ((*(byte *)puVar13 & 6) == 0)) {
            puVar3 = FUN_00a89980(local_4c,&local_bc,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (puVar13 < *(ushort **)((int)this + 0xc4)) {
              *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
              if (puVar13 != (ushort *)0x0) {
                FUN_00a89de0(puVar13,puVar3);
              }
            }
            else {
LAB_00a8f672: ;
              FUN_00a8ce30((void *)((int)this + 0xbc),puVar13,puVar3);
            }
          }
          else {
            local_7c = local_150;
            local_78 = local_14c;
            local_74 = local_ac;
            local_84 = local_bc;
            local_82 = local_ba;
            local_80 = local_154;
            FUN_0041cb40(local_70,local_a8);
            FUN_00537f40(&local_84,puVar13);
            puVar3 = FUN_00a89980(local_4c,&local_84,param_2);
            puVar13 = *(ushort **)((int)this + 0xc0);
            if (*(ushort **)((int)this + 0xc4) <= puVar13) goto LAB_00a8f672;
            *(ushort **)((int)this + 0xc0) = puVar13 + 0x26;
            if (puVar13 != (ushort *)0x0) {
              FUN_00a89de0(puVar13,puVar3);
            }
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < param_3);
    }
  }
  return;
}
#undef local_154
#undef local_150
#undef local_14c
#undef local_145
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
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
#undef local_ec
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_ba
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_84
#undef local_82
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_4c
#undef DAT_01678230
#undef DAT_01678234
#undef DAT_01678238
#undef DAT_0167827c
#undef DAT_01678280
#undef DAT_01678284
#undef _DAT_01678260
#undef _DAT_01678264
#undef _DAT_01678300
#define DAT_01678230 (*(undefined4 *)GIMG(0x1678230))
#define DAT_01678234 (*(undefined4 *)GIMG(0x1678234))
#define DAT_01678238 (*(undefined4 *)GIMG(0x1678238))
#define DAT_0167827c (*(undefined4 *)GIMG(0x167827c))
#define DAT_01678280 (*(undefined4 *)GIMG(0x1678280))
#define DAT_01678284 (*(undefined4 *)GIMG(0x1678284))

// FUN_00a91e40 @ 0x00a91e40 (SporeApp(V2).c:1056067) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00a91e40_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  float fVar12;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x1000;
  iVar11 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
  local_50 = 0;
  if (0 < iVar11) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0xd8) + local_50 * 4);
      if ((piVar6[0x35] != piVar6[0x34]) &&
         ((**(code **)(*piVar6 + 0x14))((void *)(piVar6), param_1,param_2,param_3), piVar6[0x35] != piVar6[0x34])) {
        *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) & 0xffffefff;
      }
      local_50 = local_50 + 1;
    } while (local_50 < iVar11);
  }
  if ((*(uint *)((int)this + 0x28) >> 0xc & 1) != 0) {
    if (-1 < *(int *)((int)this + 0xec)) {
      if ((*(uint *)((int)this + 0x28) >> 0xe & 1) == 0) {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar10 = *(code **)(*piVar6 + 0x1c);
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
        pcVar10 = *(code **)(*piVar6 + 0x30);
      }
      (*pcVar10)(*(undefined4 *)((int)this + 0xec));
      *(undefined4 *)((int)this + 0xec) = 0xffffffff;
    }
    FUN_00a91bc0(this);
    iVar11 = 0;
    if (-1 < *(int *)((int)this + 0xec)) {
      fStack_1c = -DAT_01565020;
      fStack_28 = DAT_01565020;
      iVar7 = *(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2;
      fStack_24 = DAT_01565020;
      fStack_20 = DAT_01565020;
      fStack_54 = 0.0;
      fStack_18 = fStack_1c;
      fStack_14 = fStack_1c;
      if (0 < iVar7) {
        local_50 = 0;
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0xd8) + iVar11 * 4);
          iVar9 = *(int *)((int)this + 0xbc);
          fVar1 = *(float *)(local_50 + 0x38 + iVar9);
          fVar2 = *(float *)(local_50 + 0x3c + iVar9);
          fVar3 = *(float *)(local_50 + 0x40 + iVar9);
          fVar4 = *(float *)(local_50 + 0x44 + iVar9);
          iVar9 = (*(int *)(iVar5 + 0xac) - *(int *)(iVar5 + 0xa8)) / 0x4c;
          if (0 < iVar9) {
            pfVar8 = (float *)(*(int *)(iVar5 + 0xa8) + 0xc);
            do {
              if (pfVar8[-2] < fStack_28) {
                fStack_28 = pfVar8[-2];
              }
              if (fStack_1c < pfVar8[-2]) {
                fStack_1c = pfVar8[-2];
              }
              if (pfVar8[-1] < fStack_24) {
                fStack_24 = pfVar8[-1];
              }
              if (fStack_18 < pfVar8[-1]) {
                fStack_18 = pfVar8[-1];
              }
              if (*pfVar8 < fStack_20) {
                fStack_20 = *pfVar8;
              }
              if (fStack_14 < *pfVar8) {
                fStack_14 = *pfVar8;
              }
              fVar12 = pfVar8[1];
              if (pfVar8[1] <= fStack_54) {
                fVar12 = fStack_54;
              }
              pfVar8[0xb] = fVar1 * pfVar8[0xb];
              pfVar8[0xc] = pfVar8[0xc] * fVar2;
              pfVar8[0xd] = pfVar8[0xd] * fVar3;
              pfVar8[0xe] = pfVar8[0xe] * fVar4;
              pfVar8 = pfVar8 + 0x13;
              iVar9 = iVar9 + -1;
              fStack_54 = fVar12;
            } while (iVar9 != 0);
          }
          local_50 = local_50 + 0x4c;
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar7);
      }
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x20))((void *)(*(int *)((int)this + 0x1c)));
      if ((*(uint *)((int)this + 0x28) >> 0xe & 1) == 0) {
        if (fStack_28 != DAT_01565020) {
          (**(code **)(*piVar6 + 0x20))((void *)(piVar6), *(undefined4 *)((int)this + 0xec),&fStack_28,fStack_54);
        }
      }
      else if (fStack_28 != DAT_01565020) {
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), *(undefined4 *)((int)this + 0xec),&fStack_28,fStack_54);
      }
    }
  }
  *(int *)(param_3 + 8) =
       *(int *)(param_3 + 8) + (*(int *)((int)this + 0xdc) - *(int *)((int)this + 0xd8) >> 2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_54
#undef local_50
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00a938d0 @ 0x00a938d0 (SporeApp(V2).c:1056852) [code_label]
#undef _DAT_01676050
#undef _DAT_01676058
#undef _DAT_0167605c
#undef _DAT_01676064
#undef _DAT_01676068
#undef _DAT_0167606c
#define _DAT_01676050 (*(undefined4 *)GIMG(0x1676050))
#define _DAT_01676058 (*(undefined4 *)GIMG(0x1676058))
#define _DAT_0167605c (*(undefined4 *)GIMG(0x167605c))
#define _DAT_01676064 (*(undefined4 *)GIMG(0x1676064))
#define _DAT_01676068 (*(undefined4 *)GIMG(0x1676068))
#define _DAT_0167606c (*(undefined4 *)GIMG(0x167606c))
void FUN_00a938d0(void)
{
  extern uint LAB_00a89680();
  extern uint LAB_00a8bf10();
  extern uint LAB_00a8cc00();
  extern uint LAB_00a93880();
  _DAT_01676050 = &LAB_00a8bf10;
  _DAT_01676058 = &LAB_00a8cc00;
  _DAT_0167605c = &LAB_00a93880;
  _DAT_01676064 = &LAB_00a89680;
  _DAT_01676068 = 3;
  _DAT_0167606c = 4;
  return;
}
#undef _DAT_01676050
#undef _DAT_01676058
#undef _DAT_0167605c
#undef _DAT_01676064
#undef _DAT_01676068
#undef _DAT_0167606c

// FUN_00a93910 @ 0x00a93910 (SporeApp(V2).c:1056866)
void FUN_00a93910(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a93980 @ 0x00a93980 (SporeApp(V2).c:1056893) [frame]
undefined4 * FUN_00a93980(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01458464;
  param_1[2] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0x40000000;
  param_1[5] = 0;
  param_1[6] = 0xbf800000;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1d] = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  *(undefined1 *)((int)param_1 + 0xcb) = 0;
  param_1[0x34] = 0;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = DAT_016786dc;
  param_1[0x3a] = DAT_016786e0;
  param_1[0x3b] = DAT_016786e4;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = DAT_016786dc;
  param_1[0x40] = DAT_016786e0;
  param_1[0x41] = DAT_016786e4;
  param_1[0x42] = 0;
  puVar1 = (undefined4 *)param_1[0x19];
  local_10 = 0x41f00000;
  if (puVar1 < (undefined4 *)param_1[0x1a]) {
    param_1[0x19] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x18,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x26];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x27]) {
    param_1[0x26] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x25,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x2b];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x2c]) {
    param_1[0x2b] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2a,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x21];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x22]) {
    param_1[0x21] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x20,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a93c40 @ 0x00a93c40 (SporeApp(V2).c:1057016)
undefined4 * FUN_00a93c40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a93910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a93c60 @ 0x00a93c60 (SporeApp(V2).c:1057028)
void FUN_00a93c60(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  
  if ((*(float *)this != DAT_01565160) && (*(float *)this != -DAT_01565160)) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *(float *)this = *(float *)this - *param_1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) - fVar1;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) - fVar2;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + *param_1;
    *(float *)((int)this + 0x10) = fVar1 + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + fVar2;
  }
  return;
}

// FUN_00a93cf0 @ 0x00a93cf0 (SporeApp(V2).c:1057051) [vcall_this]
void FUN_00a93cf0(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = (uint)param_1 & 0x7ff;
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_3 + 0xc,8);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x14),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x18,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x20,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x28,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x34,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x40,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x48,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x54,0xc);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x60));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x74),1,0);
  FUN_0093a700(piVar1,(undefined2 *)(iVar2 + 0x78),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x7c),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x80));
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x94));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xa8));
  FUN_00a85b00(piVar1,(uint *)(iVar2 + 0xc0));
  FUN_0093a6c0(piVar1,iVar2 + 0xe0,1);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0xe4,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xf0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xf4),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xf8),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0xfc,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x108),1,0);
  return;
}

// cFastParticlesEffect_StreamTextureParticles @ 0x00a940a0 (SporeApp(V2).c:1057109) [ci_lift, vcall_unknown_this]
void FUN_00a940a0_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)(&DAT_016787b0 + (uint)*(byte *)((int)this + 400) * 4) != (code *)0x0) {
    (**(code **)(&DAT_016787b0 + (uint)*(byte *)((int)this + 400) * 4))
              (this,param_1,(int)this + 0x18c);
  }
  *(short *)((int)this + 0x110) = *(short *)((int)this + 0x110) + 1;
  return;
}

// FUN_00a943a0 @ 0x00a943a0 (SporeApp(V2).c:1057122) [frame]
uint FUN_00a943a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x20);
  local_4 = 1e-06;
  pfVar4 = (float *)(iVar2 + 0x74);
  if (*(float *)(iVar2 + 0x74) <= 1e-06) {
    pfVar4 = &local_4;
  }
  *(double *)(param_1 + 0x50) = (double)(1.0 / *pfVar4);
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(iVar2 + 0x50);
  iVar2 = *(int *)(param_1 + 0x20);
  uVar5 = 1;
  *(undefined4 *)(param_1 + 0x84) = **(undefined4 **)(iVar2 + 0x80);
  uVar3 = *(int *)(iVar2 + 0x84) - *(int *)(iVar2 + 0x80) >> 2;
  if (1 < uVar3) {
    do {
      fVar1 = *(float *)(*(int *)(iVar2 + 0x80) + uVar5 * 4);
      if (*(float *)(param_1 + 0x84) <= fVar1 && fVar1 != *(float *)(param_1 + 0x84)) {
        *(float *)(param_1 + 0x84) = fVar1;
      }
      uVar3 = iVar2 + 0x80;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(iVar2 + 0x84) - *(int *)(iVar2 + 0x80) >> 2));
  }
  return uVar3;
}
#undef local_4

// EA_Swarm_cFastParticlesEffect_cFastParticlesEffect @ 0x00a94470 (SporeApp(V2).c:1057164)
undefined4 * EA_Swarm_cFastParticlesEffect_cFastParticlesEffect(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_01458704;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014586c8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014586c4;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 1;
  iVar1 = (int)this + 0x14;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined8 *)((int)this + 0x30) = 0;
  *(undefined8 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined8 *)((int)this + 0x50) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x5c) = DAT_0167889c;
  *(undefined4 *)((int)this + 0x60) = DAT_016788a0;
  *(undefined4 *)((int)this + 100) = DAT_016788a4;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = DAT_0167889c;
  *(undefined4 *)((int)this + 0x8c) = DAT_016788a0;
  *(undefined4 *)((int)this + 0x90) = DAT_016788a4;
  *(undefined2 *)((int)this + 0x94) = 0;
  *(undefined2 *)((int)this + 0x96) = 0;
  *(undefined4 *)((int)this + 0x98) = DAT_0167889c;
  *(undefined4 *)((int)this + 0x9c) = DAT_016788a0;
  *(undefined4 *)((int)this + 0xa0) = DAT_016788a4;
  *(undefined4 *)((int)this + 0xa4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xa8),(undefined4 *)&DAT_01678948);
  *(undefined2 *)((int)this + 0xce) = 0;
  *(undefined2 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = DAT_0167889c;
  *(undefined4 *)((int)this + 0xd4) = DAT_016788a0;
  *(undefined4 *)((int)this + 0xd8) = DAT_016788a4;
  *(undefined4 *)((int)this + 0xdc) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xe0),(undefined4 *)&DAT_01678948);
  *(undefined4 *)((int)this + 0x104) = DAT_0167889c;
  *(undefined4 *)((int)this + 0x108) = DAT_016788a0;
  *(undefined4 *)((int)this + 0x10c) = DAT_016788a4;
  *(undefined2 *)((int)this + 0x112) = 0;
  *(undefined2 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = DAT_01678860;
  *(undefined4 *)((int)this + 0x118) = DAT_01678864;
  *(undefined4 *)((int)this + 0x11c) = DAT_01678860;
  *(undefined4 *)((int)this + 0x120) = DAT_01678864;
  *(undefined4 *)((int)this + 0x124) = DAT_01678860;
  *(undefined4 *)((int)this + 0x128) = DAT_01678864;
  *(undefined4 *)((int)this + 300) = 0x3f800000;
  *(undefined4 *)((int)this + 0x130) = 0x3f800000;
  *(undefined4 *)((int)this + 0x134) = 0x3f800000;
  *(undefined4 *)((int)this + 0x138) = 0x3f800000;
  *(undefined4 *)((int)this + 0x13c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x140) = 0x3f800000;
  *(undefined4 *)((int)this + 0x144) = 0x3f800000;
  *(undefined4 *)((int)this + 0x148) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x150) = 0x3f800000;
  *(undefined4 *)((int)this + 0x154) = 0x3f800000;
  *(undefined4 *)((int)this + 0x158) = 0x3f800000;
  *(undefined4 *)((int)this + 0x15c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x160) = 0x3f800000;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x180) = 0xffffffff;
  *(undefined4 *)((int)this + 0x184) = 0xffffffff;
  *(undefined4 *)((int)this + 0x188) = 0xffffffff;
  *(undefined1 *)((int)this + 400) = 0;
  *(undefined2 *)((int)this + 0x17c) = 0;
  return this;
}

// FUN_00a947b0 @ 0x00a947b0 (SporeApp(V2).c:1057261)
undefined4 * FUN_00a947b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01458704;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014586c8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014586c4;
  FUN_00620230((undefined4 *)((int)this + 0x14));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cFastParticlesEffect_Init @ 0x00a94800 (SporeApp(V2).c:1057278) [frame, vcall_this]
#undef DAT_01565198
#define DAT_01565198 (*(float *)GIMG(0x1565198))
void cFastParticlesEffect_Init(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define auStack_20 GHIDRA_FARR(uint, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define cStack_17 GHIDRA_FVAR(char, 0x17)
  
  *(int **)((int)this + 0x20) = param_1;
  uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar2 = DAT_01565198;
  *(undefined4 *)((int)this + 0x24) = uVar3;
  *(uint *)((int)this + 0x68) = uVar2;
  *(uint *)((int)this + 0x6c) = uVar2;
  *(uint *)((int)this + 0x70) = uVar2;
  uVar9 = uVar2 ^ 0x80000000;
  *(uint *)((int)this + 0x74) = uVar9;
  *(uint *)((int)this + 0x78) = uVar9;
  *(uint *)((int)this + 0x7c) = uVar9;
  FUN_00a943a0((int)this + -4);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (piVar4 != (int *)0x0) {
    uVar1 = *(uint *)((int)this + 0x17c);
    puVar7 = (uint *)(*(int *)((int)this + 0x1c) + 0xc0);
    puVar8 = auStack_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((uVar1 & *(uint *)((int)this + 0x180)) != 0xffffffff) {
      auStack_20[0] = uVar1;
      auStack_20[1] = *(uint *)((int)this + 0x180);
    }
    uStack_18 = 0;
    if (cStack_17 == '\x0f') {
      piVar5 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
      uStack_18 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), auStack_20[0],auStack_20[1],uStack_18);
    }
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), (int)this + -4,auStack_20,(int)this + 0x184);
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar9 & 0xff,(int)this + 0x188);
    uStack_2c = (undefined1)uVar2;
    *(undefined1 *)((int)this + 0x18c) = uStack_2c;
  }
  return;
}
#undef uStack_2c
#undef auStack_20
#undef uStack_18
#undef cStack_17
#undef DAT_01565198
#define DAT_01565198 (*(uint *)GIMG(0x1565198))

// FUN_00a94b90 @ 0x00a94b90 (SporeApp(V2).c:1057336) [frame]
void FUN_00a94b90(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_c GHIDRA_FVAR(double, 0xc)
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_c = (double)*(float *)(*(int *)((int)this + 0x20) + 0xc);
  fVar11 = *(float *)(*(int *)((int)this + 0x20) + 0x10);
  fVar8 = FUN_009360d0(&DAT_016778dc);
  fVar9 = (float10)fVar11;
  fVar10 = (float10)local_c;
  fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
  if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
    fVar9 = fVar10;
  }
  *(float *)(param_1 + 0xc) = (float)(fVar9 * (float10)*(float *)((int)this + 0x134));
  pfVar7 = cConfigManagerUnnamedBE0((float *)&local_c,(float *)((int)this + 0x164));
  *(float *)(param_1 + 0x10) = *pfVar7;
  *(float *)(param_1 + 0x14) = pfVar7[1];
  *(float *)(param_1 + 0x18) = pfVar7[2];
  pfVar7 = cConfigManagerUnnamedBE0((float *)&local_c,(float *)(*(int *)((int)this + 0x20) + 0x28));
  *(float *)(param_1 + 0x1c) = *pfVar7;
  *(float *)(param_1 + 0x20) = pfVar7[1];
  *(float *)(param_1 + 0x24) = pfVar7[2];
  fVar11 = *(float *)(*(int *)((int)this + 0x20) + 0x40);
  local_c = (double)*(float *)(*(int *)((int)this + 0x20) + 0x44);
  fVar8 = FUN_009360d0(&DAT_016778dc);
  fVar9 = (float10)local_c;
  fVar10 = (float10)fVar11;
  fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
  if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
    fVar9 = fVar10;
  }
  fVar11 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  if (0.0 < fVar11) {
    fVar9 = (fVar9 * (float10)*(float *)((int)this + 300)) / SQRT((float10)fVar11);
    *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar9);
    *(float *)(param_1 + 0x20) = (float)(fVar9 * (float10)*(float *)(param_1 + 0x20));
    *(float *)(param_1 + 0x24) = (float)(fVar9 * (float10)*(float *)(param_1 + 0x24));
  }
  iVar6 = *(int *)((int)this + 0x20);
  if (*(float *)(iVar6 + 0xf8) != 0.0) {
    fVar12 = *(float *)(param_1 + 0x14) - *(float *)(iVar6 + 0x100);
    fVar13 = *(float *)(param_1 + 0x18) - *(float *)(iVar6 + 0x104);
    fVar11 = *(float *)(param_1 + 0x10) - *(float *)(iVar6 + 0xfc);
    fVar14 = fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
    if (0.0 < fVar14) {
      fVar14 = *(float *)(iVar6 + 0xf8) / SQRT(fVar14);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar12 * fVar14;
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar11 * fVar14;
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fVar13 * fVar14;
    }
  }
  if ((*(byte *)((int)this + 0x94) & 2) != 0) {
    fVar11 = *(float *)(param_1 + 0x14);
    fVar12 = *(float *)(param_1 + 0x18);
    fVar13 = *(float *)(param_1 + 0x10);
    fVar14 = *(float *)((int)this + 0xb8);
    fVar1 = *(float *)((int)this + 0xac);
    fVar2 = *(float *)((int)this + 0xc4);
    fVar3 = *(float *)((int)this + 0xb0);
    fVar4 = *(float *)((int)this + 0xbc);
    fVar5 = *(float *)((int)this + 200);
    *(float *)(param_1 + 0x10) =
         *(float *)((int)this + 0xb4) * fVar11 + *(float *)((int)this + 0xc0) * fVar12 +
         fVar13 * *(float *)((int)this + 0xa8);
    *(float *)(param_1 + 0x14) = fVar1 * fVar13 + fVar14 * fVar11 + fVar2 * fVar12;
    *(float *)(param_1 + 0x18) = fVar3 * fVar13 + fVar4 * fVar11 + fVar5 * fVar12;
  }
  fVar11 = *(float *)((int)this + 0xa4);
  fVar13 = *(float *)(param_1 + 0x14) * fVar11;
  fVar14 = fVar11 * *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x10) = fVar11 * *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = fVar13;
  *(float *)(param_1 + 0x18) = fVar14;
  fVar11 = *(float *)((int)this + 0x9c);
  fVar12 = *(float *)((int)this + 0xa0);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + *(float *)((int)this + 0x98);
  *(float *)(param_1 + 0x14) = fVar11 + fVar13;
  *(float *)(param_1 + 0x18) = fVar12 + fVar14;
  if ((*(byte *)((int)this + 0x94) & 2) != 0) {
    fVar11 = *(float *)(param_1 + 0x20);
    fVar12 = *(float *)(param_1 + 0x24);
    fVar13 = *(float *)(param_1 + 0x1c);
    fVar14 = *(float *)((int)this + 0xb8);
    fVar1 = *(float *)((int)this + 0xac);
    fVar2 = *(float *)((int)this + 0xc4);
    fVar3 = *(float *)((int)this + 0xb0);
    fVar4 = *(float *)((int)this + 0xbc);
    fVar5 = *(float *)((int)this + 200);
    *(float *)(param_1 + 0x1c) =
         *(float *)((int)this + 0xb4) * fVar11 + *(float *)((int)this + 0xc0) * fVar12 +
         fVar13 * *(float *)((int)this + 0xa8);
    *(float *)(param_1 + 0x20) = fVar1 * fVar13 + fVar14 * fVar11 + fVar2 * fVar12;
    *(float *)(param_1 + 0x24) = fVar3 * fVar13 + fVar4 * fVar11 + fVar5 * fVar12;
  }
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)((int)this + 0x17c);
  *(short *)((int)this + 0x17c) = *(short *)((int)this + 0x17c) + 1;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  return;
}
#undef local_c

// FUN_00a94fb0 @ 0x00a94fb0 (SporeApp(V2).c:1057456) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a94fb0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00a95104();
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  local_58 = *(int *)(param_1 + 0x14);
  local_5c = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x20);
  local_44 = (float)((*(int *)(iVar1 + 0x98) - *(int *)(iVar1 + 0x94)) / 0xc + -1);
  local_40 = (float)((*(int *)(iVar1 + 0xac) - *(int *)(iVar1 + 0xa8) >> 2) + -1);
  iVar4 = (*(int *)(iVar1 + 0x84) - *(int *)(iVar1 + 0x80) >> 2) + -1;
  local_4c = iVar4;
  do {
    if ((local_5c < 1) || (iVar2 = (**(code **)*param_2)((void *)(param_2), local_5c,&local_64,&local_60), iVar2 == 0))
    {
      return;
    }
    if (0 < iVar2) {
      do {
        local_5c = iVar2;
        fStack_54 = (float)local_64[2] / (float)local_64[3];
        if (iVar4 == 0) {
          fStack_38 = **(float **)(iVar1 + 0x80);
        }
        else {
          local_60 = (float)iVar4;
          if (iVar4 < 0) {
            local_60 = local_60 + 4.2949673e+09;
          }
          local_60 = local_60 * fStack_54;
          iVar2 = (int)local_60;
          iVar4 = *(int *)(iVar1 + 0x80);
          if (local_60 - (float)iVar2 <= 0.0) {
            fStack_38 = *(float *)(iVar4 + iVar2 * 4);
          }
          else {
            fStack_38 = *(float *)(iVar4 + iVar2 * 4);
            fStack_38 = (*(float *)(iVar4 + 4 + iVar2 * 4) - fStack_38) * (local_60 - (float)iVar2)
                        + fStack_38;
          }
        }
        fStack_38 = *(float *)(param_1 + 0x150) * fStack_38;
        if (iStack_50 == 0) {
          pfVar3 = *(float **)(iVar1 + 0x94);
LAB_00a95104: ;
          local_40 = pfVar3[2];
          local_44 = pfVar3[1];
          fStack_48 = *pfVar3;
        }
        else {
          local_60 = (float)iStack_50;
          if (iStack_50 < 0) {
            local_60 = local_60 + 4.2949673e+09;
          }
          local_60 = local_60 * fStack_54;
          fVar9 = local_60 - (float)(int)local_60;
          pfVar3 = (float *)(*(int *)(iVar1 + 0x94) + (int)local_60 * 0xc);
          if (fVar9 <= 0.0) goto LAB_00a95104;
          fStack_48 = (pfVar3[3] - *pfVar3) * fVar9 + *pfVar3;
          local_44 = pfVar3[1] + (pfVar3[4] - pfVar3[1]) * fVar9;
          local_40 = pfVar3[2] + (pfVar3[5] - pfVar3[2]) * fVar9;
        }
        local_40 = local_40 * *(float *)(param_1 + 0x160);
        fStack_48 = *(float *)(param_1 + 0x158) * fStack_48;
        local_44 = *(float *)(param_1 + 0x15c) * local_44;
        if (local_4c == 0) {
          fStack_3c = **(float **)(iVar1 + 0xa8);
        }
        else {
          local_60 = (float)local_4c;
          if (local_4c < 0) {
            local_60 = local_60 + 4.2949673e+09;
          }
          local_60 = local_60 * fStack_54;
          iVar2 = (int)local_60;
          iVar4 = *(int *)(iVar1 + 0xa8);
          if (local_60 - (float)iVar2 <= 0.0) {
            fStack_3c = *(float *)(iVar4 + iVar2 * 4);
          }
          else {
            fStack_3c = *(float *)(iVar4 + iVar2 * 4);
            fStack_3c = (*(float *)(iVar4 + 4 + iVar2 * 4) - fStack_3c) * (local_60 - (float)iVar2)
                        + fStack_3c;
          }
        }
        fVar9 = (float)local_64[4];
        fVar8 = (float)local_64[5];
        fVar7 = (float)local_64[6];
        fStack_3c = *(float *)(param_1 + 0x154) * fStack_3c;
        fVar5 = fVar9;
        fVar6 = fVar8;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          fVar5 = *(float *)(param_1 + 0xf8) * fVar7 + *(float *)(param_1 + 0xec) * fVar8 +
                  fVar9 * *(float *)(param_1 + 0xe0);
          fVar6 = *(float *)(param_1 + 0xfc) * fVar7 + *(float *)(param_1 + 0xf0) * fVar8 +
                  *(float *)(param_1 + 0xe4) * fVar9;
          fVar7 = *(float *)(param_1 + 0x100) * fVar7 + *(float *)(param_1 + 0xf4) * fVar8 +
                  *(float *)(param_1 + 0xe8) * fVar9;
          fStack_28 = fVar5;
          fStack_24 = fVar6;
          fStack_20 = fVar7;
        }
        fVar9 = *(float *)(param_1 + 0xdc);
        pfVar3 = (float *)((uint)*param_3 + unaff_EDI);
        fStack_34 = *(float *)(param_1 + 0xd0) + fVar9 * fVar5;
        fStack_30 = *(float *)(param_1 + 0xd4) + fVar9 * fVar6;
        fStack_2c = *(float *)(param_1 + 0xd8) + fVar9 * fVar7;
        fVar9 = *(float *)(param_1 + 0xdc);
        *pfVar3 = fStack_34;
        pfVar3[1] = fStack_30;
        pfVar3[2] = fStack_2c;
        fVar8 = 0.0;
        if (0.0 <= fStack_48) {
          fVar8 = fStack_48;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        fVar7 = 0.0;
        if (0.0 <= local_44) {
          fVar7 = local_44;
        }
        fVar7 = fVar7 * 255.0;
        if (255.0 <= fVar7) {
          fVar7 = 255.0;
        }
        fVar5 = 0.0;
        if (0.0 <= local_40) {
          fVar5 = local_40;
        }
        fVar5 = fVar5 * 255.0;
        if (255.0 <= fVar5) {
          fVar5 = 255.0;
        }
        fVar6 = 0.0;
        if (0.0 <= fStack_3c) {
          fVar6 = fStack_3c;
        }
        fVar6 = fVar6 * 255.0;
        if (255.0 <= fVar6) {
          fVar6 = 255.0;
        }
        *(uint *)((uint)param_3[1] + unaff_EDI) =
             ((((int)ROUND(fVar6) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU) << 8 |
             (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar5) & 0xffU;
        *(float *)((uint)param_3[2] + unaff_EDI) = fVar9 * fStack_38;
        unaff_EDI = unaff_EDI + unaff_ESI;
        local_5c = local_5c + -1;
        local_64 = (undefined4 *)*local_64;
        iVar4 = local_58;
        iVar2 = local_5c;
      } while (local_5c != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef fStack_54
#undef iStack_50
#undef local_4c
#undef fStack_48
#undef local_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20

// FUN_00a954b0 @ 0x00a954b0 (SporeApp(V2).c:1057644) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a954b0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_00a95671();
  byte bVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  local_c0 = *(float *)(param_1 + 0x20);
  local_bc = *(float *)(param_1 + 0x1c);
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  local_70 = (float)((*(int *)((int)local_c0 + 0x98) - *(int *)((int)local_c0 + 0x94)) / 0xc + -1);
  local_20 = (float)((*(int *)((int)local_c0 + 0xac) - *(int *)((int)local_c0 + 0xa8) >> 2) + -1);
  local_24 = (*(int *)((int)local_c0 + 0x84) - *(int *)((int)local_c0 + 0x80) >> 2) + -1;
  local_90 = ghidra_p2f((void *)(puVar6));
  do {
    if (((int)local_bc < 1) ||
       (iVar2 = (**(code **)*param_2)((void *)(param_2), local_bc,&local_cc,&local_c8), iVar2 == 0)) {
      return;
    }
    local_c8 = local_c8 - iVar2;
    if (0 < iVar2) {
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_28 = 0x3f800000;
      local_24 = 0;
      uStack_54 = 0x3f800000;
      uStack_50 = 0x3f800000;
      uStack_88 = 0;
      uStack_84 = 0x3f800000;
      iStack_a0 = iVar2;
      do {
        fStack_a8 = *(float *)((int)puVar6 + 8) / *(float *)((int)puVar6 + 0xc);
        if (iStack_30 == 0) {
          local_20 = **(float **)(local_cc + 0x80);
        }
        else {
          fVar8 = (float)iStack_30;
          if (iStack_30 < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          iVar7 = (int)(fVar8 * fStack_a8);
          iVar2 = *(int *)(local_cc + 0x80);
          fVar8 = fVar8 * fStack_a8 - (float)iVar7;
          if (fVar8 <= 0.0) {
            local_20 = *(float *)(iVar2 + iVar7 * 4);
          }
          else {
            local_20 = *(float *)(iVar2 + iVar7 * 4);
            local_20 = (*(float *)(iVar2 + 4 + iVar7 * 4) - local_20) * fVar8 + local_20;
          }
        }
        local_20 = *(float *)(param_1 + 0x150) * local_20;
        if (iStack_7c == 0) {
          pfVar4 = *(float **)(local_cc + 0x94);
LAB_00a95671: ;
          local_90 = pfVar4[2];
          fStack_94 = pfVar4[1];
          fStack_98 = *pfVar4;
        }
        else {
          fVar8 = (float)iStack_7c;
          if (iStack_7c < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar8 * fStack_a8);
          fVar8 = fVar8 * fStack_a8 - (float)iVar2;
          pfVar4 = (float *)(*(int *)(local_cc + 0x94) + iVar2 * 0xc);
          if (fVar8 <= 0.0) goto LAB_00a95671;
          fStack_98 = (pfVar4[3] - *pfVar4) * fVar8 + *pfVar4;
          fStack_94 = pfVar4[1] + (pfVar4[4] - pfVar4[1]) * fVar8;
          local_90 = pfVar4[2] + (pfVar4[5] - pfVar4[2]) * fVar8;
        }
        fStack_94 = fStack_94 * *(float *)(param_1 + 0x15c);
        local_90 = local_90 * *(float *)(param_1 + 0x160);
        fStack_98 = *(float *)(param_1 + 0x158) * fStack_98;
        if (iStack_2c == 0) {
          fStack_40 = **(float **)(local_cc + 0xa8);
        }
        else {
          fVar8 = (float)iStack_2c;
          if (iStack_2c < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar8 * fStack_a8);
          fVar8 = fVar8 * fStack_a8 - (float)iVar2;
          if (fVar8 <= 0.0) {
            fStack_40 = *(float *)(*(int *)(local_cc + 0xa8) + iVar2 * 4);
          }
          else {
            fStack_40 = *(float *)(*(int *)(local_cc + 0xa8) + iVar2 * 4);
            fStack_40 = (*(float *)(*(int *)(local_cc + 0xa8) + 4 + iVar2 * 4) - fStack_40) * fVar8
                        + fStack_40;
          }
        }
        fVar8 = *(float *)((int)puVar6 + 0x10);
        fVar9 = *(float *)((int)puVar6 + 0x14);
        fVar10 = *(float *)((int)puVar6 + 0x1c);
        fVar11 = *(float *)((int)puVar6 + 0x20);
        fStack_40 = *(float *)(param_1 + 0x154) * fStack_40;
        fVar14 = *(float *)((int)puVar6 + 0x18);
        local_bc = *(float *)((int)puVar6 + 0x24);
        fVar13 = fVar9;
        fVar12 = fVar8;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          fVar12 = *(float *)(param_1 + 0xf8) * fVar14 + *(float *)(param_1 + 0xec) * fVar9 +
                   *(float *)(param_1 + 0xe0) * fVar8;
          fVar13 = *(float *)(param_1 + 0xe4) * fVar8 + *(float *)(param_1 + 0xfc) * fVar14 +
                   *(float *)(param_1 + 0xf0) * fVar9;
          fVar14 = *(float *)(param_1 + 0xe8) * fVar8 + *(float *)(param_1 + 0x100) * fVar14 +
                   *(float *)(param_1 + 0xf4) * fVar9;
          fStack_74 = fVar12;
          local_70 = fVar13;
          fStack_6c = fVar14;
          fStack_60 = fVar12;
          fStack_5c = fVar13;
          fStack_58 = fVar14;
        }
        fVar8 = *(float *)(param_1 + 0xdc);
        fStack_b4 = *(float *)(param_1 + 0xd0) + fVar12 * fVar8;
        fStack_b0 = *(float *)(param_1 + 0xd4) + fVar13 * fVar8;
        fStack_ac = *(float *)(param_1 + 0xd8) + fVar14 * fVar8;
        local_c0 = fVar11;
        fStack_c4 = fVar10;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          fStack_c4 = *(float *)(param_1 + 0xf8) * local_bc + *(float *)(param_1 + 0xec) * fVar11 +
                      *(float *)(param_1 + 0xe0) * fVar10;
          local_c0 = *(float *)(param_1 + 0xe4) * fVar10 + *(float *)(param_1 + 0xfc) * local_bc +
                     *(float *)(param_1 + 0xf0) * fVar11;
          local_bc = *(float *)(param_1 + 0xe8) * fVar10 + *(float *)(param_1 + 0x100) * local_bc +
                     *(float *)(param_1 + 0xf4) * fVar11;
          fStack_4c = fStack_c4;
          fStack_48 = local_c0;
          fStack_44 = local_bc;
          fStack_3c = fStack_c4;
          fStack_38 = local_c0;
          fStack_34 = local_bc;
        }
        fVar8 = *(float *)(param_1 + 0xdc);
        fStack_c4 = fStack_c4 * fVar8;
        local_c0 = local_c0 * fVar8;
        local_bc = local_bc * fVar8;
        fStack_b8 = *(float *)(param_1 + 0xdc) * local_20;
        fVar8 = 0.0;
        if (0.0 <= fStack_98) {
          fVar8 = fStack_98;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        fVar9 = 0.0;
        if (0.0 <= fStack_94) {
          fVar9 = fStack_94;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        fVar10 = 0.0;
        if (0.0 <= local_90) {
          fVar10 = local_90;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        fVar11 = 0.0;
        if (0.0 <= fStack_40) {
          fVar11 = fStack_40;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        uVar3 = ((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU) << 8 |
                (int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar10) & 0xffU;
        pfVar4 = (float *)((uint)*param_3 + unaff_EBX);
        *pfVar4 = fStack_b4;
        pfVar4[1] = fStack_b0;
        pfVar4[2] = fStack_ac;
        pfVar4[3] = fStack_a8;
        pfVar4 = (float *)((uint)param_3[1] + unaff_EBX);
        *pfVar4 = fStack_c4;
        pfVar4[1] = local_c0;
        pfVar4[2] = local_bc;
        pfVar4[3] = fStack_b8;
        *(uint *)((uint)param_3[2] + unaff_EBX) = uVar3;
        bVar1 = param_3[3];
        *(undefined4 *)((uint)bVar1 + unaff_EBX) = 0;
        *(undefined4 *)(bVar1 + 4 + unaff_EBX) = 0;
        iVar7 = unaff_EBX + iStack_d4;
        pfVar4 = (float *)((uint)*param_3 + iVar7);
        *pfVar4 = fStack_b4;
        pfVar4[1] = fStack_b0;
        pfVar4[2] = fStack_ac;
        pfVar4[3] = fStack_a8;
        pfVar4 = (float *)((uint)param_3[1] + iVar7);
        *pfVar4 = fStack_c4;
        pfVar4[1] = local_c0;
        pfVar4[2] = local_bc;
        pfVar4[3] = fStack_b8;
        *(uint *)((uint)param_3[2] + iVar7) = uVar3;
        bVar1 = param_3[3];
        *(undefined4 *)((uint)bVar1 + iVar7) = 0x3f800000;
        *(undefined4 *)(bVar1 + 4 + iVar7) = 0;
        iVar7 = iVar7 + iStack_d4;
        bVar1 = *param_3;
        *(float *)((uint)bVar1 + iVar7) = fStack_b4;
        iVar2 = (uint)bVar1 + iVar7;
        *(float *)(iVar2 + 4) = fStack_b0;
        *(float *)(iVar2 + 8) = fStack_ac;
        *(float *)(iVar2 + 0xc) = fStack_a8;
        pfVar4 = (float *)((uint)param_3[1] + iVar7);
        *pfVar4 = fStack_c4;
        pfVar4[1] = local_c0;
        pfVar4[2] = local_bc;
        pfVar4[3] = fStack_b8;
        *(uint *)((uint)param_3[2] + iVar7) = uVar3;
        bVar1 = param_3[3];
        *(undefined4 *)((uint)bVar1 + iVar7) = 0x3f800000;
        *(undefined4 *)(bVar1 + 4 + iVar7) = 0x3f800000;
        iVar7 = iVar7 + iStack_d4;
        uVar5 = (uint)*param_3;
        *(float *)(uVar5 + iVar7) = fStack_b4;
        *(float *)(uVar5 + 4 + iVar7) = fStack_b0;
        *(float *)(uVar5 + 8 + iVar7) = fStack_ac;
        *(float *)(uVar5 + iVar7 + 0xc) = fStack_a8;
        pfVar4 = (float *)((uint)param_3[1] + iVar7);
        *pfVar4 = fStack_c4;
        pfVar4[1] = local_c0;
        pfVar4[2] = local_bc;
        pfVar4[3] = fStack_b8;
        *(uint *)((uint)param_3[2] + iVar7) = uVar3;
        bVar1 = param_3[3];
        *(undefined4 *)((uint)bVar1 + iVar7) = 0;
        *(undefined4 *)(bVar1 + 4 + iVar7) = 0x3f800000;
        unaff_EBX = iVar7 + iStack_d4;
        iStack_a0 = iStack_a0 + -1;
        puVar6 = (undefined4 *)*puStack_9c;
        fStack_a4 = fStack_a8;
        puStack_9c = puVar6;
        fStack_8c = fStack_94;
        fStack_80 = fStack_98;
        fStack_78 = local_90;
      } while (iStack_a0 != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_d4
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef local_c0
#undef local_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef iStack_a0
#undef puStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef fStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_80
#undef iStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef uStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef iStack_30
#undef iStack_2c
#undef uStack_28
#undef local_24
#undef local_20

// FUN_00a95d30 @ 0x00a95d30 (SporeApp(V2).c:1057953) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a95d30_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00a95ea0();
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int unaff_EBX;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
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
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  fVar6 = *(float *)(param_1 + 0x20);
  local_8c = *(float *)(param_1 + 0x14);
  local_a0 = *(float *)(param_1 + 0x1c);
  local_30 = (float)((*(int *)((int)fVar6 + 0x98) - *(int *)((int)fVar6 + 0x94)) / 0xc + -1);
  local_1c = (*(int *)((int)fVar6 + 0xac) - *(int *)((int)fVar6 + 0xa8) >> 2) + -1;
  local_14 = (*(int *)((int)fVar6 + 0x84) - *(int *)((int)fVar6 + 0x80) >> 2) + -1;
  local_74 = fVar6;
  do {
    if (((int)local_a0 < 1) ||
       (iVar1 = (**(code **)*param_2)((void *)(param_2), local_a0,&local_ac,&local_a8), iVar1 == 0)) {
      return;
    }
    local_ac = local_ac - iVar1;
    if (0 < iVar1) {
      do {
        iStack_7c = iVar1;
        fStack_88 = (float)puStack_98[2] / (float)puStack_98[3];
        if (iStack_20 == 0) {
          fStack_6c = **(float **)((int)fVar6 + 0x80);
        }
        else {
          fVar7 = (float)iStack_20;
          if (iStack_20 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar7 * fStack_88);
          iVar1 = *(int *)((int)fVar6 + 0x80);
          fVar7 = fVar7 * fStack_88 - (float)iVar2;
          if (fVar7 <= 0.0) {
            fStack_6c = *(float *)(iVar1 + iVar2 * 4);
          }
          else {
            fStack_6c = *(float *)(iVar1 + iVar2 * 4);
            fStack_6c = (*(float *)(iVar1 + 4 + iVar2 * 4) - fStack_6c) * fVar7 + fStack_6c;
          }
        }
        fStack_6c = *(float *)(param_1 + 0x150) * fStack_6c;
        if (iStack_3c == 0) {
          pfVar5 = *(float **)((int)fVar6 + 0x94);
LAB_00a95ea0: ;
          fStack_70 = pfVar5[2];
          local_74 = pfVar5[1];
          fStack_78 = *pfVar5;
        }
        else {
          fVar7 = (float)iStack_3c;
          if (iStack_3c < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar1 = (int)(fVar7 * fStack_88);
          fVar7 = fVar7 * fStack_88 - (float)iVar1;
          pfVar5 = (float *)(*(int *)((int)fVar6 + 0x94) + iVar1 * 0xc);
          if (fVar7 <= 0.0) goto LAB_00a95ea0;
          fStack_78 = *pfVar5 + (pfVar5[3] - *pfVar5) * fVar7;
          local_74 = pfVar5[1] + (pfVar5[4] - pfVar5[1]) * fVar7;
          fStack_70 = pfVar5[2] + (pfVar5[5] - pfVar5[2]) * fVar7;
        }
        local_74 = local_74 * *(float *)(param_1 + 0x15c);
        fStack_70 = fStack_70 * *(float *)(param_1 + 0x160);
        fStack_78 = *(float *)(param_1 + 0x158) * fStack_78;
        if (iStack_28 == 0) {
          fStack_2c = **(float **)((int)fVar6 + 0xa8);
        }
        else {
          fVar7 = (float)iStack_28;
          if (iStack_28 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar7 * fStack_88);
          iVar1 = *(int *)((int)fVar6 + 0xa8);
          fVar6 = fVar7 * fStack_88 - (float)iVar2;
          if (fVar6 <= 0.0) {
            fStack_2c = *(float *)(iVar1 + iVar2 * 4);
          }
          else {
            fStack_2c = *(float *)(iVar1 + iVar2 * 4);
            fStack_2c = (*(float *)(iVar1 + 4 + iVar2 * 4) - fStack_2c) * fVar6 + fStack_2c;
          }
        }
        fVar6 = (float)puStack_98[4];
        fVar7 = (float)puStack_98[5];
        fVar8 = (float)puStack_98[7];
        fVar9 = (float)puStack_98[8];
        fStack_2c = *(float *)(param_1 + 0x154) * fStack_2c;
        fVar12 = (float)puStack_98[6];
        local_a0 = (float)puStack_98[9];
        fVar11 = fVar7;
        fVar10 = fVar6;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          fVar10 = *(float *)(param_1 + 0xf8) * fVar12 + *(float *)(param_1 + 0xec) * fVar7 +
                   *(float *)(param_1 + 0xe0) * fVar6;
          fVar11 = *(float *)(param_1 + 0xfc) * fVar12 + *(float *)(param_1 + 0xf0) * fVar7 +
                   *(float *)(param_1 + 0xe4) * fVar6;
          fVar12 = *(float *)(param_1 + 0x100) * fVar12 + *(float *)(param_1 + 0xf4) * fVar7 +
                   *(float *)(param_1 + 0xe8) * fVar6;
          fStack_68 = fVar10;
          fStack_64 = fVar11;
          fStack_60 = fVar12;
          fStack_58 = fVar10;
          fStack_54 = fVar11;
          fStack_50 = fVar12;
        }
        fVar6 = *(float *)(param_1 + 0xdc);
        fStack_94 = *(float *)(param_1 + 0xd0) + fVar10 * fVar6;
        fStack_90 = *(float *)(param_1 + 0xd4) + fVar11 * fVar6;
        local_8c = *(float *)(param_1 + 0xd8) + fVar12 * fVar6;
        fStack_a4 = fVar9;
        local_a8 = fVar8;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          local_a8 = *(float *)(param_1 + 0xf8) * local_a0 + *(float *)(param_1 + 0xec) * fVar9 +
                     *(float *)(param_1 + 0xe0) * fVar8;
          fStack_a4 = *(float *)(param_1 + 0xe4) * fVar8 + *(float *)(param_1 + 0xfc) * local_a0 +
                      *(float *)(param_1 + 0xf0) * fVar9;
          local_a0 = *(float *)(param_1 + 0xe8) * fVar8 + *(float *)(param_1 + 0x100) * local_a0 +
                     *(float *)(param_1 + 0xf4) * fVar9;
          fStack_48 = local_a8;
          fStack_44 = fStack_a4;
          fStack_40 = local_a0;
          fStack_38 = local_a8;
          fStack_34 = fStack_a4;
          local_30 = local_a0;
        }
        fVar6 = *(float *)(param_1 + 0xdc);
        local_a8 = local_a8 * fVar6;
        fStack_a4 = fStack_a4 * fVar6;
        local_a0 = local_a0 * fVar6;
        fStack_9c = *(float *)(param_1 + 0xdc) * fStack_6c;
        fVar6 = 0.0;
        if (0.0 <= fStack_78) {
          fVar6 = fStack_78;
        }
        fVar6 = fVar6 * 255.0;
        if (255.0 <= fVar6) {
          fVar6 = 255.0;
        }
        fVar7 = 0.0;
        if (0.0 <= local_74) {
          fVar7 = local_74;
        }
        fVar7 = fVar7 * 255.0;
        if (255.0 <= fVar7) {
          fVar7 = 255.0;
        }
        fVar8 = 0.0;
        if (0.0 <= fStack_70) {
          fVar8 = fStack_70;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        fVar9 = 0.0;
        if (0.0 <= fStack_2c) {
          fVar9 = fStack_2c;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        uVar3 = ((((int)ROUND(fVar9) & 0xffU) << 8 | (int)ROUND(fVar6) & 0xffU) << 8 |
                (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU;
        pfVar5 = (float *)((uint)*param_3 + unaff_EBX);
        uVar4 = (uint)(*(ushort *)(puStack_98 + 10) >> 8) |
                (uint)*(ushort *)(puStack_98 + 10) << 0x18;
        *pfVar5 = fStack_94;
        pfVar5[1] = fStack_90;
        pfVar5[2] = local_8c;
        pfVar5[3] = fStack_88;
        pfVar5 = (float *)((uint)param_3[1] + unaff_EBX);
        *pfVar5 = local_a8;
        pfVar5[1] = fStack_a4;
        pfVar5[2] = local_a0;
        pfVar5[3] = fStack_9c;
        *(uint *)((uint)param_3[2] + unaff_EBX) = uVar3;
        *(uint *)((uint)param_3[3] + unaff_EBX) = uVar4;
        iVar1 = unaff_EBX + iStack_b4;
        pfVar5 = (float *)((uint)*param_3 + iVar1);
        *pfVar5 = fStack_94;
        pfVar5[1] = fStack_90;
        pfVar5[2] = local_8c;
        pfVar5[3] = fStack_88;
        pfVar5 = (float *)((uint)param_3[1] + iVar1);
        *pfVar5 = local_a8;
        pfVar5[1] = fStack_a4;
        pfVar5[2] = local_a0;
        pfVar5[3] = fStack_9c;
        *(uint *)((uint)param_3[2] + iVar1) = uVar3;
        *(uint *)((uint)param_3[3] + iVar1) = uVar4 | 0xff0000;
        iVar1 = iVar1 + iStack_b4;
        pfVar5 = (float *)((uint)*param_3 + iVar1);
        *pfVar5 = fStack_94;
        pfVar5[1] = fStack_90;
        pfVar5[2] = local_8c;
        pfVar5[3] = fStack_88;
        pfVar5 = (float *)((uint)param_3[1] + iVar1);
        *pfVar5 = local_a8;
        pfVar5[1] = fStack_a4;
        pfVar5[2] = local_a0;
        pfVar5[3] = fStack_9c;
        *(uint *)((uint)param_3[2] + iVar1) = uVar3;
        *(uint *)((uint)param_3[3] + iVar1) = uVar4 | 0xffff00;
        iVar1 = iVar1 + iStack_b4;
        pfVar5 = (float *)((uint)*param_3 + iVar1);
        *pfVar5 = fStack_94;
        pfVar5[1] = fStack_90;
        pfVar5[2] = local_8c;
        pfVar5[3] = fStack_88;
        pfVar5 = (float *)((uint)param_3[1] + iVar1);
        *pfVar5 = local_a8;
        pfVar5[1] = fStack_a4;
        pfVar5[2] = local_a0;
        pfVar5[3] = fStack_9c;
        *(uint *)((uint)param_3[2] + iVar1) = uVar3;
        *(uint *)((uint)param_3[3] + iVar1) = uVar4 | 0xff00;
        unaff_EBX = iVar1 + iStack_b4;
        puStack_98 = (undefined4 *)*puStack_98;
        iStack_7c = iStack_7c + -1;
        fVar6 = fStack_80;
        fStack_84 = fStack_88;
        iVar1 = iStack_7c;
        fStack_5c = fStack_78;
        fStack_4c = fStack_70;
        fStack_24 = local_74;
      } while (iStack_7c != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_b4
#undef local_ac
#undef local_a8
#undef fStack_a4
#undef local_a0
#undef fStack_9c
#undef puStack_98
#undef fStack_94
#undef fStack_90
#undef local_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef iStack_7c
#undef fStack_78
#undef local_74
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
#undef fStack_44
#undef fStack_40
#undef iStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef iStack_28
#undef fStack_24
#undef iStack_20
#undef local_1c
#undef local_14

// FUN_00a96520 @ 0x00a96520 (SporeApp(V2).c:1058240) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a96520_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00a9666d();
  byte bVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  iVar5 = *(int *)(param_1 + 0x20);
  local_a4 = *(float *)(param_1 + 0x14);
  local_a8 = *(float *)(param_1 + 0x1c);
  local_54 = (float)((*(int *)(iVar5 + 0x98) - *(int *)(iVar5 + 0x94)) / 0xc + -1);
  local_78 = (*(int *)(iVar5 + 0xac) - *(int *)(iVar5 + 0xa8) >> 2) + -1;
  local_6c = (float)((*(int *)(iVar5 + 0x84) - *(int *)(iVar5 + 0x80) >> 2) + -1);
  local_94 = iVar5;
  do {
    if (((int)local_a8 < 1) ||
       (iVar2 = (**(code **)*param_2)((void *)(param_2), local_a8,&local_b4,&local_b0), iVar2 == 0)) {
      return;
    }
    local_b4 = local_b4 - iVar2;
    if (0 < iVar2) {
      uStack_30 = 0;
      uStack_2c = 0;
      local_94 = 0x3f800000;
      uStack_90 = 0;
      uStack_8c = 0x3f800000;
      uStack_88 = 0x3f800000;
      uStack_80 = 0;
      uStack_7c = 0x3f800000;
      iStack_9c = iVar2;
      do {
        fStack_74 = (float)local_b0[2] / (float)local_b0[3];
        if (iStack_60 == 0) {
          pfVar4 = *(float **)(iVar5 + 0x94);
LAB_00a9666d: ;
          fStack_50 = pfVar4[2];
          fStack_98 = pfVar4[1];
          fStack_40 = *pfVar4;
        }
        else {
          fVar9 = (float)iStack_60;
          if (iStack_60 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar9 * fStack_74);
          fVar9 = fVar9 * fStack_74 - (float)iVar2;
          pfVar4 = (float *)(*(int *)(iVar5 + 0x94) + iVar2 * 0xc);
          if (fVar9 <= 0.0) goto LAB_00a9666d;
          fStack_40 = *pfVar4 + (pfVar4[3] - *pfVar4) * fVar9;
          fStack_98 = pfVar4[1] + (pfVar4[4] - pfVar4[1]) * fVar9;
          fStack_50 = pfVar4[2] + (pfVar4[5] - pfVar4[2]) * fVar9;
        }
        fStack_40 = fStack_40 * *(float *)(param_1 + 0x158);
        fStack_98 = fStack_98 * *(float *)(param_1 + 0x15c);
        fStack_50 = fStack_50 * *(float *)(param_1 + 0x160);
        if (iStack_84 == 0) {
          fStack_70 = **(float **)(iVar5 + 0xa8);
        }
        else {
          fVar9 = (float)iStack_84;
          if (iStack_84 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          iVar2 = (int)(fVar9 * fStack_74);
          iVar5 = *(int *)(iVar5 + 0xa8);
          fVar9 = fVar9 * fStack_74 - (float)iVar2;
          if (fVar9 <= 0.0) {
            fStack_70 = *(float *)(iVar5 + iVar2 * 4);
          }
          else {
            fStack_70 = *(float *)(iVar5 + iVar2 * 4);
            fStack_70 = (*(float *)(iVar5 + 4 + iVar2 * 4) - fStack_70) * fVar9 + fStack_70;
          }
        }
        fVar9 = (float)local_b0[4];
        fVar10 = (float)local_b0[5];
        fStack_70 = *(float *)(param_1 + 0x154) * fStack_70;
        fVar8 = (float)local_b0[6];
        fVar7 = fVar10;
        fVar6 = fVar9;
        if ((*(byte *)(param_1 + 0xcc) & 2) != 0) {
          fVar6 = *(float *)(param_1 + 0xf8) * fVar8 + *(float *)(param_1 + 0xec) * fVar10 +
                  fVar9 * *(float *)(param_1 + 0xe0);
          fVar7 = *(float *)(param_1 + 0xe4) * fVar9 + *(float *)(param_1 + 0xfc) * fVar8 +
                  *(float *)(param_1 + 0xf0) * fVar10;
          fVar8 = *(float *)(param_1 + 0xe8) * fVar9 + *(float *)(param_1 + 0x100) * fVar8 +
                  *(float *)(param_1 + 0xf4) * fVar10;
          local_6c = fVar6;
          fStack_68 = fVar7;
          fStack_64 = fVar8;
        }
        fVar9 = *(float *)(param_1 + 0xdc);
        fStack_ac = *(float *)(param_1 + 0xd0) + fVar6 * fVar9;
        local_a8 = *(float *)(param_1 + 0xd4) + fVar7 * fVar9;
        local_a4 = *(float *)(param_1 + 0xd8) + fVar8 * fVar9;
        fVar9 = 0.0;
        if (0.0 <= fStack_40) {
          fVar9 = fStack_40;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        fVar10 = 0.0;
        if (0.0 <= fStack_98) {
          fVar10 = fStack_98;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        fVar8 = 0.0;
        if (0.0 <= fStack_50) {
          fVar8 = fStack_50;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        fVar7 = 0.0;
        if (0.0 <= fStack_70) {
          fVar7 = fStack_70;
        }
        fVar7 = fVar7 * 255.0;
        if (255.0 <= fVar7) {
          fVar7 = 255.0;
        }
        uVar3 = ((((int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar9) & 0xffU) << 8 |
                (int)ROUND(fVar10) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU;
        pfVar4 = (float *)((uint)*param_3 + unaff_EDI);
        fStack_5c = fStack_ac + 1.0;
        *pfVar4 = fStack_ac;
        pfVar4[1] = local_a8;
        pfVar4[2] = local_a4;
        *(uint *)((uint)param_3[1] + unaff_EDI) = uVar3;
        bVar1 = param_3[2];
        *(undefined4 *)((uint)bVar1 + unaff_EDI) = 0;
        *(undefined4 *)(bVar1 + 4 + unaff_EDI) = 0;
        iVar5 = unaff_EDI + unaff_ESI;
        pfVar4 = (float *)((uint)*param_3 + iVar5);
        *pfVar4 = fStack_5c;
        pfVar4[1] = local_a8;
        pfVar4[2] = local_a4;
        *(uint *)((uint)param_3[1] + iVar5) = uVar3;
        bVar1 = param_3[2];
        *(undefined4 *)((uint)bVar1 + iVar5) = 0x3f800000;
        *(undefined4 *)(bVar1 + 4 + iVar5) = 0;
        iVar5 = iVar5 + unaff_ESI;
        pfVar4 = (float *)((uint)*param_3 + iVar5);
        *pfVar4 = fStack_5c;
        pfVar4[1] = local_a8;
        fStack_44 = local_a4 + 1.0;
        pfVar4[2] = fStack_44;
        *(uint *)((uint)param_3[1] + iVar5) = uVar3;
        bVar1 = param_3[2];
        *(undefined4 *)((uint)bVar1 + iVar5) = 0x3f800000;
        *(undefined4 *)(bVar1 + 4 + iVar5) = 0x3f800000;
        iVar5 = iVar5 + unaff_ESI;
        pfVar4 = (float *)((uint)*param_3 + iVar5);
        *pfVar4 = fStack_ac;
        pfVar4[1] = local_a8;
        fStack_34 = local_a4 + 1.0;
        pfVar4[2] = fStack_34;
        *(uint *)((uint)param_3[1] + iVar5) = uVar3;
        bVar1 = param_3[2];
        *(undefined4 *)((uint)bVar1 + iVar5) = 0;
        *(undefined4 *)(bVar1 + 4 + iVar5) = 0x3f800000;
        unaff_EDI = iVar5 + unaff_ESI;
        iStack_9c = iStack_9c + -1;
        local_b0 = (undefined4 *)*local_b0;
        iVar5 = iStack_a0;
        fStack_58 = local_a8;
        local_54 = local_a4;
        fStack_4c = fStack_5c;
        fStack_48 = local_a8;
        fStack_3c = fStack_ac;
        fStack_38 = local_a8;
        fStack_20 = fStack_50;
      } while (iStack_9c != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef local_a8
#undef local_a4
#undef iStack_a0
#undef iStack_9c
#undef fStack_98
#undef local_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef iStack_84
#undef uStack_80
#undef uStack_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef local_6c
#undef fStack_68
#undef fStack_64
#undef iStack_60
#undef fStack_5c
#undef fStack_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_20

// FUN_00a96c00 @ 0x00a96c00 (SporeApp(V2).c:1058471) [ci_lift, unknown_ret]
#undef DAT_0167888c
#define DAT_0167888c (*(int * *)GIMG(0x167888c))
undefined4 FUN_00a96c00_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x14);
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  while (puVar4 = puVar3, puVar4 != puVar1) {
    puVar2 = (undefined4 *)puVar4[1];
    puVar3 = (undefined4 *)*puVar4;
    *puVar2 = puVar3;
    puVar3[1] = puVar2;
    *puVar4 = 0;
    puVar4[1] = 0;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    *puVar4 = DAT_0167888c;
    DAT_0167888c = puVar4;
  }
  puVar3 = (undefined4 *)*puVar1;
  while (puVar3 != puVar1) {
    puVar4 = (undefined4 *)*puVar3;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3 = puVar4;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167888c
#define DAT_0167888c (*(undefined4 * *)GIMG(0x167888c))

// FUN_00a96c60 @ 0x00a96c60 (SporeApp(V2).c:1058506) [vcall_this]
void FUN_00a96c60(void *this, int param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    *(bool *)((int)this + 0xd) = param_1 == 0;
    if (param_1 != 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      FUN_00a96c00((int)this + -4);
      if (-1 < *(int *)((int)this + 0x184)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)));
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x184),0);
      }
    }
  }
  return;
}

// FUN_00a96cb0 @ 0x00a96cb0 (SporeApp(V2).c:1058527) [ci_lift, code_label, vcall_this]
#undef DAT_0167888c
#define DAT_0167888c (*(int * *)GIMG(0x167888c))
void FUN_00a96cb0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a96f7b();
  int *piVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_58;
  float local_44;
  
  fVar6 = param_1;
  fVar22 = 0.0;
  if (param_1 <= 0.0) {
    return;
  }
  uVar10 = *(uint *)(*(int *)((int)this + 0x20) + 8);
  local_58 = *(float *)((int)this + 0x14c);
  if ((uVar10 >> 4 & 1) == 0) {
    if ((uVar10 >> 5 & 1) != 0) {
      local_58 = *(float *)((int)this + 0xa4) * *(float *)((int)this + 0xa4) * local_58;
      goto LAB_00a96d40;
    }
    if ((uVar10 >> 6 & 1) == 0) goto LAB_00a96d40;
    fVar14 = *(float *)((int)this + 0xa4);
    fVar14 = fVar14 * fVar14 * fVar14;
  }
  else {
    fVar14 = *(float *)((int)this + 0xa4);
  }
  local_58 = fVar14 * local_58;
LAB_00a96d40: ;
  fVar15 = *(float *)((int)this + 0x98) - *(float *)((int)this + 0x104);
  fVar16 = *(float *)((int)this + 0x9c) - *(float *)((int)this + 0x108);
  fVar17 = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0x10c);
  fVar14 = *(float *)(*(int *)((int)this + 0x20) + 0x7c);
  if (0.0 < fVar14) {
    local_58 = ((SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15) / param_1) * fVar14 + 1.0
               ) * local_58;
  }
  bVar4 = false;
  do {
    pfVar7 = (float *)&DAT_014586bc;
    if (param_1 <= 0.06666667) {
      pfVar7 = &param_1;
    }
    fVar14 = *pfVar7;
    fVar11 = (float10)fVar14;
    iVar9 = *(int *)((int)this + 0x48) + 1;
    fVar12 = fVar11 * (float10)*(double *)((int)this + 0x50) +
             (float10)*(double *)((int)this + 0x40);
    *(double *)((int)this + 0x40) = (double)fVar12;
    local_44 = param_1;
    if ((float10)iVar9 < fVar12) {
      *(int *)((int)this + 0x48) = iVar9;
      if ((*(uint *)(*(int *)((int)this + 0x20) + 8) >> 9 & 1) != 0) {
        fVar11 = (float10)FUN_00a96c00((int)this);
      }
      iVar9 = *(int *)((int)this + 0x20);
      if ((*(ushort *)(iVar9 + 0x78) == 0) ||
         (*(uint *)((int)this + 0x48) != (uint)*(ushort *)(iVar9 + 0x78))) {
        if (fVar22 <= *(float *)(iVar9 + 0x20)) {
          bVar4 = true;
          fVar14 = (float)(fVar11 - ((float10)*(double *)((int)this + 0x40) -
                                    (float10)*(int *)((int)this + 0x48)) *
                                    (float10)*(float *)(iVar9 + 0x74));
          *(double *)((int)this + 0x40) = (double)*(int *)((int)this + 0x48);
        }
      }
      else {
        if ((*(uint *)(iVar9 + 8) >> 2 & 1) == 0) {
          if ((*(uint *)(iVar9 + 8) >> 10 & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 4) + 0xc))((void *)((int)this + 4), 0);
          return;
        }
        *(uint *)((int)this + 0x48) = *(ushort *)(iVar9 + 0x78) - 1;
        *(double *)((int)this + 0x40) = (double)((float)*(ushort *)(iVar9 + 0x78) - 1e-06);
      }
    }
    iVar9 = *(int *)((int)this + 0x20);
    iVar8 = (*(int *)(iVar9 + 100) - (int)*(float **)(iVar9 + 0x60) >> 2) + -1;
    if (iVar8 == 0) {
      fVar18 = **(float **)(iVar9 + 0x60);
    }
    else {
      fVar19 = (float)iVar8;
      if (iVar8 < 0) {
        fVar19 = fVar19 + 4.2949673e+09;
      }
      fVar19 = fVar19 * ((float)*(double *)((int)this + 0x40) - (float)*(int *)((int)this + 0x48));
      iVar8 = (int)fVar19;
      fVar19 = fVar19 - (float)iVar8;
      if (fVar19 <= fVar22) {
        fVar18 = *(float *)(*(int *)(iVar9 + 0x60) + iVar8 * 4);
      }
      else {
        iVar9 = *(int *)(iVar9 + 0x60);
        fVar18 = *(float *)(iVar9 + iVar8 * 4);
        fVar18 = (*(float *)(iVar9 + 4 + iVar8 * 4) - fVar18) * fVar19 + fVar18;
      }
    }
    fVar19 = fVar18 * fVar14 * local_58 + *(float *)((int)this + 0x58);
    *(float *)((int)this + 0x58) = fVar19;
    iVar9 = (int)ROUND(fVar19);
    if (fVar19 < (float)iVar9) {
      iVar9 = iVar9 + -1;
    }
    *(float *)((int)this + 0x58) = *(float *)((int)this + 0x58) - (float)iVar9;
    iVar8 = 0;
    if (0 < iVar9) {
LAB_00a96f7b: ;
      do {
        piVar5 = DAT_0167888c;
        if (DAT_0167888c == (int *)0x0) {
          uVar10 = FUN_00926650(&DAT_0167887c,(int *)0x0,0);
          if ((char)uVar10 != '\0') goto LAB_00a96f7b;
        }
        else {
          piVar1 = DAT_0167888c + 1;
          DAT_0167888c = (int *)*DAT_0167888c;
          *piVar1 = 0;
          *piVar5 = 0;
        }
        FUN_00a94b90(this,(int)piVar5);
        fVar22 = local_44 / fVar6;
        piVar5[4] = (int)((float)piVar5[4] - fVar15 * fVar22);
        piVar5[5] = (int)((float)piVar5[5] - fVar16 * fVar22);
        piVar5[6] = (int)((float)piVar5[6] - fVar17 * fVar22);
        fVar22 = (float)piVar5[2];
        piVar5[2] = (int)(fVar22 + local_44);
        if ((float)piVar5[3] <= fVar22 + local_44) {
          *piVar5 = (int)DAT_0167888c;
          DAT_0167888c = piVar5;
        }
        else {
          fVar22 = (float)piVar5[8];
          fVar19 = *(float *)((int)this + 100);
          fVar18 = (float)piVar5[7];
          iVar3 = *(int *)((int)this + 0x18);
          fVar2 = (float)piVar5[9];
          fVar20 = *(float *)((int)this + 0x5c);
          fVar21 = (float)piVar5[8] + *(float *)((int)this + 0x60) * local_44;
          piVar5[8] = (int)fVar21;
          fVar20 = fVar18 + fVar20 * local_44;
          piVar5[7] = (int)fVar20;
          fVar23 = (float)piVar5[9] + fVar19 * local_44;
          piVar5[9] = (int)fVar23;
          fVar19 = 1.0 - *(float *)(*(int *)((int)this + 0x20) + 0x108) * local_44;
          fVar20 = fVar19 * fVar20;
          piVar5[7] = (int)fVar20;
          fVar21 = fVar19 * fVar21;
          piVar5[8] = (int)fVar21;
          fVar19 = fVar19 * fVar23;
          piVar5[9] = (int)fVar19;
          fVar23 = local_44 * 0.5;
          piVar5[4] = (int)((fVar20 + fVar18) * fVar23 + (float)piVar5[4]);
          piVar5[6] = (int)((fVar19 + fVar2) * fVar23 + (float)piVar5[6]);
          piVar5[5] = (int)((fVar21 + fVar22) * fVar23 + (float)piVar5[5]);
          piVar5[1] = iVar3;
          *piVar5 = (int)this + 0x14;
          *(int **)((int)this + 0x18) = piVar5;
          *(int **)piVar5[1] = piVar5;
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
          if ((float)piVar5[4] < *(float *)((int)this + 0x6c)) {
            *(int *)((int)this + 0x6c) = piVar5[4];
          }
          fVar22 = (float)piVar5[4];
          if (*(float *)((int)this + 0x78) <= fVar22 && fVar22 != *(float *)((int)this + 0x78)) {
            *(float *)((int)this + 0x78) = fVar22;
          }
          if ((float)piVar5[5] < *(float *)((int)this + 0x70)) {
            *(int *)((int)this + 0x70) = piVar5[5];
          }
          fVar22 = (float)piVar5[5];
          if (*(float *)((int)this + 0x7c) <= fVar22 && fVar22 != *(float *)((int)this + 0x7c)) {
            *(float *)((int)this + 0x7c) = fVar22;
          }
          if ((float)piVar5[6] < *(float *)((int)this + 0x74)) {
            *(int *)((int)this + 0x74) = piVar5[6];
          }
          fVar22 = (float)piVar5[6];
          if (*(float *)((int)this + 0x80) <= fVar22 && fVar22 != *(float *)((int)this + 0x80)) {
            *(float *)((int)this + 0x80) = fVar22;
          }
        }
        local_44 = local_44 - fVar14 / (float)iVar9;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      fVar22 = 0.0;
      local_44 = param_1;
    }
    param_1 = local_44 - fVar14;
    if (bVar4) {
      fVar22 = *(float *)(*(int *)((int)this + 0x20) + 0x20);
      fVar14 = *(float *)(*(int *)((int)this + 0x20) + 0x24);
      fVar11 = FUN_009360d0(&DAT_016778dc);
      fVar12 = (float10)fVar14;
      fVar13 = (float10)fVar22;
      fVar11 = fVar11 * (fVar12 - fVar13) + fVar13;
      if ((fVar11 < fVar12) && (fVar12 = fVar11, fVar11 < fVar13)) {
        fVar12 = fVar13;
      }
      fVar11 = (float10)param_1;
      param_1 = (float)(fVar11 - fVar12);
      if (fVar11 - fVar12 < (float10)0) {
        *(float *)((int)this + 0x68) = -param_1;
        return;
      }
      fVar22 = 0.0;
    }
    if (param_1 <= fVar22) {
      return;
    }
  } while( true );
}
#undef DAT_0167888c
#define DAT_0167888c (*(undefined4 * *)GIMG(0x167888c))

// FUN_00a97290 @ 0x00a97290 (SporeApp(V2).c:1058765) [code_label, vcall_this]
#undef DAT_0167888c
#define DAT_0167888c (*(int * *)GIMG(0x167888c))
void FUN_00a97290(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a97339();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar13 = param_1 * (float)*(double *)((int)this + 0x50) + (float)*(double *)((int)this + 0x40);
  *(double *)((int)this + 0x40) = (double)fVar13;
  if ((float)*(int *)((int)this + 0x48) <= fVar13) {
    fVar13 = **(float **)(*(int *)((int)this + 0x20) + 0x60) * *(float *)((int)this + 0x14c);
    iVar7 = (int)ROUND(fVar13);
    if ((float)iVar7 < fVar13) {
      iVar7 = iVar7 + 1;
    }
    if ((double)*(int *)((int)this + 0x48) <= *(double *)((int)this + 0x40)) {
      do {
        if ((*(uint *)(*(int *)((int)this + 0x20) + 8) >> 9 & 1) != 0) {
          FUN_00a96c00((int)this);
        }
        fVar13 = ((float)*(double *)((int)this + 0x40) - (float)*(int *)((int)this + 0x48)) *
                 *(float *)(*(int *)((int)this + 0x20) + 0x74);
        if ((fVar13 < *(float *)(*(int *)((int)this + 0x20) + 0x10)) && (iVar9 = 0, 0 < iVar7)) {
LAB_00a97339: ;
          do {
            piVar6 = DAT_0167888c;
            if (DAT_0167888c == (int *)0x0) {
              uVar8 = FUN_00926650(&DAT_0167887c,(int *)0x0,0);
              if ((char)uVar8 != '\0') goto LAB_00a97339;
            }
            else {
              piVar1 = DAT_0167888c + 1;
              DAT_0167888c = (int *)*DAT_0167888c;
              *piVar1 = 0;
              *piVar6 = 0;
            }
            FUN_00a94b90(this,(int)piVar6);
            fVar2 = (float)piVar6[2];
            piVar6[2] = (int)(fVar2 + fVar13);
            if ((float)piVar6[3] <= fVar2 + fVar13) {
              *piVar6 = (int)DAT_0167888c;
              DAT_0167888c = piVar6;
            }
            else {
              fVar2 = (float)piVar6[8];
              fVar15 = *(float *)((int)this + 0x60);
              fVar3 = (float)piVar6[7];
              fVar16 = *(float *)((int)this + 100);
              fVar4 = (float)piVar6[9];
              iVar5 = *(int *)((int)this + 0x18);
              fVar14 = fVar3 + *(float *)((int)this + 0x5c) * fVar13;
              piVar6[7] = (int)fVar14;
              fVar15 = (float)piVar6[8] + fVar15 * fVar13;
              piVar6[8] = (int)fVar15;
              fVar16 = fVar4 + fVar16 * fVar13;
              piVar6[9] = (int)fVar16;
              fVar17 = 1.0 - *(float *)(*(int *)((int)this + 0x20) + 0x108) * fVar13;
              fVar15 = fVar15 * fVar17;
              piVar6[8] = (int)fVar15;
              fVar14 = fVar14 * fVar17;
              piVar6[7] = (int)fVar14;
              fVar16 = fVar16 * fVar17;
              piVar6[9] = (int)fVar16;
              fVar17 = fVar13 * 0.5;
              piVar6[5] = (int)((fVar15 + fVar2) * fVar17 + (float)piVar6[5]);
              piVar6[6] = (int)((fVar4 + fVar16) * fVar17 + (float)piVar6[6]);
              piVar6[4] = (int)((float)piVar6[4] + (fVar14 + fVar3) * fVar17);
              piVar6[1] = iVar5;
              *piVar6 = (int)this + 0x14;
              *(int **)((int)this + 0x18) = piVar6;
              *(int **)piVar6[1] = piVar6;
              *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
              if ((float)piVar6[4] < *(float *)((int)this + 0x6c)) {
                *(int *)((int)this + 0x6c) = piVar6[4];
              }
              fVar2 = (float)piVar6[4];
              if (*(float *)((int)this + 0x78) <= fVar2 && fVar2 != *(float *)((int)this + 0x78)) {
                *(float *)((int)this + 0x78) = fVar2;
              }
              if ((float)piVar6[5] < *(float *)((int)this + 0x70)) {
                *(int *)((int)this + 0x70) = piVar6[5];
              }
              fVar2 = (float)piVar6[5];
              if (*(float *)((int)this + 0x7c) <= fVar2 && fVar2 != *(float *)((int)this + 0x7c)) {
                *(float *)((int)this + 0x7c) = fVar2;
              }
              if ((float)piVar6[6] < *(float *)((int)this + 0x74)) {
                *(int *)((int)this + 0x74) = piVar6[6];
              }
              fVar2 = (float)piVar6[6];
              if (*(float *)((int)this + 0x80) <= fVar2 && fVar2 != *(float *)((int)this + 0x80)) {
                *(float *)((int)this + 0x80) = fVar2;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar7);
        }
        *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
        iVar9 = *(int *)((int)this + 0x20);
        if ((*(ushort *)(iVar9 + 0x78) != 0) &&
           ((int)(uint)*(ushort *)(iVar9 + 0x78) <= *(int *)((int)this + 0x48))) {
          if ((*(uint *)(iVar9 + 8) >> 10 & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 4) + 0xc))((void *)((int)this + 4), 0);
          return;
        }
        if (0.0 <= *(float *)(iVar9 + 0x20)) {
          fVar13 = *(float *)(iVar9 + 0x20);
          fVar2 = *(float *)(iVar9 + 0x24);
          fVar10 = FUN_009360d0(&DAT_016778dc);
          fVar11 = (float10)fVar2;
          fVar12 = (float10)fVar13;
          fVar10 = fVar10 * (fVar11 - fVar12) + fVar12;
          if ((fVar10 < fVar11) && (fVar11 = fVar10, fVar10 < fVar12)) {
            fVar11 = fVar12;
          }
          fVar11 = (float10)*(double *)((int)this + 0x40) -
                   fVar11 * (float10)*(double *)((int)this + 0x50);
          *(double *)((int)this + 0x40) = (double)fVar11;
          if (fVar11 < (float10)*(int *)((int)this + 0x48)) {
            *(float *)((int)this + 0x68) =
                 (float)(((float10)*(int *)((int)this + 0x48) - fVar11) *
                        (float10)*(float *)(*(int *)((int)this + 0x20) + 0x74));
            *(double *)((int)this + 0x40) = (double)*(int *)((int)this + 0x48);
            return;
          }
        }
        if (*(double *)((int)this + 0x40) < (double)*(int *)((int)this + 0x48)) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef DAT_0167888c
#define DAT_0167888c (*(undefined4 * *)GIMG(0x167888c))

// FUN_00a975e0 @ 0x00a975e0 (SporeApp(V2).c:1058918)
#undef DAT_0167888c
#define DAT_0167888c (*(int * *)GIMG(0x167888c))
void FUN_00a975e0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar8 = param_1 * (float)*(double *)((int)this + 0x50) + (float)*(double *)((int)this + 0x40);
  *(double *)((int)this + 0x40) = (double)fVar8;
  if ((float)*(int *)((int)this + 0x48) <= fVar8) {
    fVar8 = **(float **)(*(int *)((int)this + 0x20) + 0x60) * *(float *)((int)this + 0x14c);
    iVar6 = (int)ROUND(fVar8);
    if ((float)iVar6 < fVar8) {
      iVar6 = iVar6 + 1;
    }
    for (iVar6 = iVar6 - *(int *)((int)this + 0x1c); 0 < iVar6; iVar6 = iVar6 + -1) {
      do {
        piVar5 = DAT_0167888c;
        if (DAT_0167888c != (int *)0x0) {
          piVar1 = DAT_0167888c + 1;
          DAT_0167888c = (int *)*DAT_0167888c;
          *piVar1 = 0;
          *piVar5 = 0;
          break;
        }
        uVar7 = FUN_00926650(&DAT_0167887c,(int *)0x0,0);
      } while ((char)uVar7 != '\0');
      FUN_00a94b90(this,(int)piVar5);
      fVar8 = (float)piVar5[2];
      piVar5[2] = (int)(param_1 + fVar8);
      if ((float)piVar5[3] <= param_1 + fVar8) {
        *piVar5 = (int)DAT_0167888c;
        DAT_0167888c = piVar5;
      }
      else {
        fVar8 = (float)piVar5[9];
        fVar10 = *(float *)((int)this + 0x60);
        fVar2 = (float)piVar5[7];
        fVar11 = *(float *)((int)this + 100);
        fVar3 = (float)piVar5[8];
        iVar4 = *(int *)((int)this + 0x18);
        fVar9 = *(float *)((int)this + 0x5c) * param_1 + fVar2;
        piVar5[7] = (int)fVar9;
        fVar10 = fVar3 + fVar10 * param_1;
        piVar5[8] = (int)fVar10;
        fVar11 = (float)piVar5[9] + fVar11 * param_1;
        piVar5[9] = (int)fVar11;
        fVar12 = 1.0 - *(float *)(*(int *)((int)this + 0x20) + 0x108) * param_1;
        fVar10 = fVar10 * fVar12;
        piVar5[8] = (int)fVar10;
        fVar11 = fVar11 * fVar12;
        piVar5[9] = (int)fVar11;
        fVar9 = fVar9 * fVar12;
        piVar5[7] = (int)fVar9;
        fVar12 = param_1 * 0.5;
        piVar5[4] = (int)((float)piVar5[4] + (fVar9 + fVar2) * fVar12);
        piVar5[5] = (int)((float)piVar5[5] + (fVar10 + fVar3) * fVar12);
        piVar5[6] = (int)((float)piVar5[6] + (fVar11 + fVar8) * fVar12);
        piVar5[1] = iVar4;
        *piVar5 = (int)this + 0x14;
        *(int **)((int)this + 0x18) = piVar5;
        *(int **)piVar5[1] = piVar5;
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
        if ((float)piVar5[4] < *(float *)((int)this + 0x6c)) {
          *(int *)((int)this + 0x6c) = piVar5[4];
        }
        fVar8 = (float)piVar5[4];
        if (*(float *)((int)this + 0x78) <= fVar8 && fVar8 != *(float *)((int)this + 0x78)) {
          *(float *)((int)this + 0x78) = fVar8;
        }
        if ((float)piVar5[5] < *(float *)((int)this + 0x70)) {
          *(int *)((int)this + 0x70) = piVar5[5];
        }
        fVar8 = (float)piVar5[5];
        if (*(float *)((int)this + 0x7c) <= fVar8 && fVar8 != *(float *)((int)this + 0x7c)) {
          *(float *)((int)this + 0x7c) = fVar8;
        }
        if ((float)piVar5[6] < *(float *)((int)this + 0x74)) {
          *(int *)((int)this + 0x74) = piVar5[6];
        }
        fVar8 = (float)piVar5[6];
        if (*(float *)((int)this + 0x80) <= fVar8 && fVar8 != *(float *)((int)this + 0x80)) {
          *(float *)((int)this + 0x80) = fVar8;
        }
      }
    }
  }
  return;
}
#undef DAT_0167888c
#define DAT_0167888c (*(undefined4 * *)GIMG(0x167888c))

// cEmitter_Update @ 0x00a97830 (SporeApp(V2).c:1059019)
void cEmitter_Update(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float fVar2;
  
  if (0.0 < *(float *)((int)this + 0x68)) {
    fVar2 = *(float *)((int)this + 0x68) - param_1;
    *(float *)((int)this + 0x68) = fVar2;
    if (0.0 < fVar2) {
      return;
    }
    param_1 = -fVar2;
  }
  fVar2 = *(float *)(*(int *)((int)this + 0x20) + 0x14);
  if ((0.01 < fVar2) && (fVar2 = fVar2 - 0.01, fVar2 < param_1)) {
    param_1 = fVar2;
  }
  uVar1 = *(uint *)(*(int *)((int)this + 0x20) + 8);
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 & 1) == 0) {
      FUN_00a96cb0(this,param_1);
      return;
    }
    FUN_00a97290(this,param_1);
    return;
  }
  FUN_00a975e0(this,param_1);
  return;
}

// FUN_00a978d0 @ 0x00a978d0 (SporeApp(V2).c:1059054) [code_label, vcall_this]
#undef DAT_01565198
#undef DAT_0167888c
#undef _DAT_015651a8
#define DAT_01565198 (*(float *)GIMG(0x1565198))
#define DAT_0167888c (*(int * *)GIMG(0x167888c))
#define _DAT_015651a8 (*(undefined4 *)GIMG(0x15651a8))
void FUN_00a978d0(void *this, double param_1_, double param_2_, int param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00a97ae9();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (*(char *)((int)this + 0x34) == '\0') {
    if (*(ushort *)((int)this + 0x10e) < *(ushort *)((int)this + 0x10c)) {
      *(int *)(param_3 + 0x14) =
           *(int *)(param_3 + 0x14) +
           ((uint)*(ushort *)((int)this + 0x10c) - (uint)*(ushort *)((int)this + 0x10e)) *
           *(int *)((int)this + 0x18);
      *(undefined2 *)((int)this + 0x10e) = *(undefined2 *)((int)this + 0x10c);
    }
  }
  else {
    param_1 = *(float *)(*(int *)((int)this + 0x1c) + 0x14) + param_1;
    *(undefined1 *)((int)this + 0x34) = 0;
  }
  if (param_1 < 0.0) {
    return;
  }
  iVar5 = *(int *)((int)this + 0x1c);
  if ((((*(uint *)(iVar5 + 8) >> 10 & 1) != 0) && (*(char *)((int)this + 0xd) == '\0')) &&
     ((fVar2 = (1.0 - (float)*(double *)((int)this + 0x3c)) * *(float *)(iVar5 + 0x74) - 0.01,
      fVar13 = 0.0, fVar2 <= 0.0 || (fVar13 = fVar2, fVar2 < param_1)))) {
    param_1 = fVar13;
  }
  fVar2 = *(float *)((int)this + 0x9c);
  fVar13 = *(float *)((int)this + 0x98);
  fVar3 = *(float *)((int)this + 0x94);
  fVar15 = fVar2 - *(float *)((int)this + 0x108);
  fVar14 = fVar13 - *(float *)((int)this + 0x104);
  fVar11 = fVar3 - *(float *)((int)this + 0x100);
  if (_DAT_015651a8 < fVar15 * fVar15 + fVar14 * fVar14 + fVar11 * fVar11) {
    *(float *)((int)this + 0x100) = fVar3;
    *(float *)((int)this + 0x104) = fVar13;
    *(float *)((int)this + 0x108) = fVar2;
  }
  *(float *)((int)this + 0x148) =
       ((*(float *)((int)this + 0x114) - *(float *)((int)this + 0x110)) * param_2 +
       *(float *)((int)this + 0x110)) * *(float *)((int)this + 300);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)((int)this + 0x13c);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x140);
  *(float *)((int)this + 0x150) =
       ((*(float *)((int)this + 0x124) - *(float *)((int)this + 0x120)) * param_2 +
       *(float *)((int)this + 0x120)) * *(float *)((int)this + 0x138);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x144);
  *(float *)((int)this + 0x14c) =
       ((*(float *)((int)this + 0x11c) - *(float *)((int)this + 0x118)) * param_2 +
       *(float *)((int)this + 0x118)) * *(float *)((int)this + 0x134);
  if (((*(uint *)(iVar5 + 8) & 1) == 0) && ((*(uint *)(iVar5 + 8) >> 1 & 1) == 0)) {
    pfVar9 = *(float **)((int)this + 0x24);
  }
  else {
    pfVar9 = *(float **)((int)this + 0x24);
    if (**(float **)(iVar5 + 0x60) <= (float)(int)pfVar9[2]) goto LAB_00a97ae9;
  }
  *(float *)((int)this + 0x148) = *(float *)((int)this + 0x148) * *pfVar9;
LAB_00a97ae9: ;
  pfVar1 = (float *)((int)this + 0x58);
  *(double *)((int)this + 0x2c) = (double)(param_1 + (float)*(double *)((int)this + 0x2c));
  fVar11 = *(float *)(iVar5 + 0xf4);
  fVar14 = pfVar9[0x37];
  fVar15 = pfVar9[0x38];
  *pfVar1 = pfVar9[0x36] * fVar11;
  *(float *)((int)this + 0x5c) = fVar14 * fVar11;
  *(float *)((int)this + 0x60) = fVar15 * fVar11;
  fVar11 = *(float *)(iVar5 + 0xf0);
  fVar14 = pfVar9[0x30];
  fVar15 = pfVar9[0x31];
  *pfVar1 = pfVar9[0x2f] * fVar11 + *pfVar1;
  *(float *)((int)this + 0x5c) = fVar14 * fVar11 + *(float *)((int)this + 0x5c);
  *(float *)((int)this + 0x60) = fVar15 * fVar11 + *(float *)((int)this + 0x60);
  FUN_00a78e90((void *)((int)this + 200),pfVar1);
  iVar5 = *(int *)((int)this + 0x1c);
  fVar11 = *(float *)(iVar5 + 0xec);
  fVar14 = *(float *)(iVar5 + 0xe4);
  *(float *)((int)this + 0x5c) = *(float *)(iVar5 + 0xe8) + *(float *)((int)this + 0x5c);
  fVar15 = DAT_01565198;
  *pfVar1 = fVar14 + *pfVar1;
  *(float *)((int)this + 0x60) = fVar11 + *(float *)((int)this + 0x60);
  pfVar9 = (float *)((int)this + 0x68);
  *pfVar9 = fVar15;
  *(float *)((int)this + 0x6c) = fVar15;
  *(float *)((int)this + 0x70) = fVar15;
  fVar15 = -fVar15;
  *(float *)((int)this + 0x74) = fVar15;
  *(float *)((int)this + 0x78) = fVar15;
  *(float *)((int)this + 0x7c) = fVar15;
  puVar7 = *(undefined4 **)((int)this + 0x10);
  while (puVar8 = puVar7, puVar8 != (undefined4 *)((int)this + 0x10)) {
    fVar11 = (float)puVar8[2];
    puVar8[2] = fVar11 + param_1;
    if ((float)puVar8[3] <= fVar11 + param_1) {
      puVar6 = (undefined4 *)puVar8[1];
      puVar7 = (undefined4 *)*puVar8;
      *puVar6 = puVar7;
      puVar7[1] = puVar6;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      *puVar8 = DAT_0167888c;
      DAT_0167888c = puVar8;
    }
    else {
      fVar11 = (float)puVar8[8];
      fVar14 = *(float *)((int)this + 0x58);
      fVar15 = *(float *)((int)this + 0x60);
      fVar17 = (float)puVar8[7];
      iVar5 = *(int *)((int)this + 0x1c);
      fVar4 = (float)puVar8[9];
      fVar12 = *(float *)((int)this + 0x5c) * param_1 + (float)puVar8[8];
      puVar8[8] = fVar12;
      fVar15 = (float)puVar8[9] + fVar15 * param_1;
      puVar8[9] = fVar15;
      fVar16 = fVar17 + fVar14 * param_1;
      puVar8[7] = fVar16;
      fVar14 = 1.0 - *(float *)(iVar5 + 0x108) * param_1;
      fVar16 = fVar14 * fVar16;
      puVar8[7] = fVar16;
      fVar15 = fVar14 * fVar15;
      puVar8[9] = fVar15;
      fVar14 = fVar14 * fVar12;
      puVar8[8] = fVar14;
      fVar12 = param_1 * 0.5;
      fVar17 = (float)puVar8[4] + (fVar16 + fVar17) * fVar12;
      puVar8[6] = (fVar15 + fVar4) * fVar12 + (float)puVar8[6];
      puVar8[4] = fVar17;
      puVar8[5] = (fVar14 + fVar11) * fVar12 + (float)puVar8[5];
      if (fVar17 < *pfVar9) {
        *pfVar9 = fVar17;
      }
      fVar11 = (float)puVar8[4];
      if (*(float *)((int)this + 0x74) <= fVar11 && fVar11 != *(float *)((int)this + 0x74)) {
        *(float *)((int)this + 0x74) = fVar11;
      }
      if ((float)puVar8[5] < *(float *)((int)this + 0x6c)) {
        *(undefined4 *)((int)this + 0x6c) = puVar8[5];
      }
      fVar11 = (float)puVar8[5];
      if (*(float *)((int)this + 0x78) <= fVar11 && fVar11 != *(float *)((int)this + 0x78)) {
        *(float *)((int)this + 0x78) = fVar11;
      }
      if ((float)puVar8[6] < *(float *)((int)this + 0x70)) {
        *(undefined4 *)((int)this + 0x70) = puVar8[6];
      }
      fVar11 = (float)puVar8[6];
      if (*(float *)((int)this + 0x7c) <= fVar11 && fVar11 != *(float *)((int)this + 0x7c)) {
        *(float *)((int)this + 0x7c) = fVar11;
      }
      puVar7 = (undefined4 *)*puVar8;
    }
  }
  if (*(char *)((int)this + 0xd) == '\0') {
    cEmitter_Update((void *)((int)this + -4),param_1);
  }
  FUN_006e95a0(pfVar9,(byte *)((int)this + 200));
  if (-1 < *(int *)((int)this + 0x184)) {
    fVar11 = *(float *)((int)this + 0xd8);
    fVar14 = *(float *)((int)this + 0x80);
    fVar15 = *(float *)((int)this + 0x14c);
    piVar10 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)));
    (**(code **)(*piVar10 + 0x20))
              ((void *)(piVar10), *(undefined4 *)((int)this + 0x184),pfVar9,fVar11 * fVar14 * fVar15);
  }
  if ((*(int *)((int)this + 0x18) == 0) && (*(char *)((int)this + 0xd) != '\0')) {
    *(undefined1 *)((int)this + 0xc) = 0;
    if (-1 < *(int *)((int)this + 0x184)) {
      piVar10 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)));
      (**(code **)(*piVar10 + 0x24))((void *)(piVar10), *(undefined4 *)((int)this + 0x184),0);
      return;
    }
  }
  else {
    *(float *)((int)this + 0x100) = fVar3;
    *(float *)((int)this + 0x104) = fVar13;
    *(float *)((int)this + 0x108) = fVar2;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + *(int *)((int)this + 0x18);
  }
  return;
}
#undef DAT_01565198
#undef DAT_0167888c
#undef _DAT_015651a8
#define DAT_01565198 (*(uint *)GIMG(0x1565198))
#define DAT_0167888c (*(undefined4 * *)GIMG(0x167888c))

// FUN_00a97f10 @ 0x00a97f10 (SporeApp(V2).c:1059256) [code_label]
#undef _DAT_01676030
#undef _DAT_01676038
#undef _DAT_0167603c
#undef _DAT_01676044
#undef _DAT_01676048
#undef _DAT_0167604c
#define _DAT_01676030 (*(undefined4 *)GIMG(0x1676030))
#define _DAT_01676038 (*(undefined4 *)GIMG(0x1676038))
#define _DAT_0167603c (*(undefined4 *)GIMG(0x167603c))
#define _DAT_01676044 (*(undefined4 *)GIMG(0x1676044))
#define _DAT_01676048 (*(undefined4 *)GIMG(0x1676048))
#define _DAT_0167604c (*(undefined4 *)GIMG(0x167604c))
void FUN_00a97f10(void)
{
  extern uint LAB_00a940e0();
  extern uint LAB_00a96b70();
  extern uint LAB_00a96bb0();
  extern uint LAB_00a97ec0();
  _DAT_01676030 = &LAB_00a96bb0;
  _DAT_01676038 = &LAB_00a96b70;
  _DAT_0167603c = &LAB_00a97ec0;
  _DAT_01676044 = &LAB_00a940e0;
  _DAT_01676048 = 1;
  _DAT_0167604c = 1;
  return;
}
#undef _DAT_01676030
#undef _DAT_01676038
#undef _DAT_0167603c
#undef _DAT_01676044
#undef _DAT_01676048
#undef _DAT_0167604c

// FUN_00a97f50 @ 0x00a97f50 (SporeApp(V2).c:1059270)
undefined4 * FUN_00a97f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x20);
  if ((1 < *(int *)((int)this + 0x28) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a97f90 @ 0x00a97f90 (SporeApp(V2).c:1059288) [frame]
void FUN_00a97f90(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0x3ff;
  FUN_0093a780(param_1,(uint *)(param_3 + 0xc),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x14),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x1c),1,0);
  FUN_005302b0(param_1,(int *)(param_3 + 0x20));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x30),1,0);
  return;
}
#undef local_4

// FUN_00a98020 @ 0x00a98020 (SporeApp(V2).c:1059307)
undefined1 FUN_00a98020(int param_1)
{
  return *(undefined1 *)(param_1 + 0x10);
}
