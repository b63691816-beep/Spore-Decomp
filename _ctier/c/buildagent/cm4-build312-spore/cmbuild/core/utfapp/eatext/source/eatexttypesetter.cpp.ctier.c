/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetLineLayout @ 0x008976a0 (SporeApp(V2).c:722308)
int GetLineLayout(int param_1)
{
  return param_1 + 0x418;
}

// FUN_008976b0 @ 0x008976b0 (SporeApp(V2).c:722316)
void FUN_008976b0(void *this, undefined4 param_1, uint param_2, uint param_3)
{
  switch(param_1) {
  case 2: ;
    FUN_008a2b10(this,param_2,param_3);
    return;
  default: ;
    FUN_008a3430(this,param_2,param_3);
    return;
  case 4: ;
  case 0xe: ;
  case 0x13: ;
  case 0x14: ;
  case 0x1a: ;
  case 0x1f: ;
  case 0x21: ;
  case 0x26: ;
  case 0x2a: ;
  case 0x2f: ;
  case 0x30: ;
  case 0x33: ;
    thunk_FUN_008a3430(this,param_2,param_3);
    return;
  case 0x16: ;
    FUN_008a37e0(this,param_2,param_3);
    return;
  case 0x18: ;
    FUN_008a3ab0(this,param_2,param_3);
    return;
  case 0x32: ;
    FUN_008a48b0(this,param_2,param_3);
    return;
  }
}

// FUN_00897830 @ 0x00897830 (SporeApp(V2).c:722382)
void FUN_00897830(void *this, int param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 4) = param_2;
  *(float *)(param_1 + 0x10) = param_2 + param_3[2];
  *(float *)(param_1 + 0x14) = -(*(float *)((int)this + 0x378) * param_3[3]);
  *(float *)(param_1 + 0x18) = *param_3 + param_3[2] + param_2;
  *(float *)(param_1 + 0x1c) = -((param_3[3] - param_3[1]) * *(float *)((int)this + 0x378));
  *(float *)(param_1 + 0xc) = param_3[4];
  return;
}

// FUN_008978b0 @ 0x008978b0 (SporeApp(V2).c:722397)
void FUN_008978b0(uint param_1, uint param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_3 + param_4;
  if (param_1 < param_2) {
    iVar1 = (param_2 - param_1) + 0x1f;
    if (3 < (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) {
      do {
        fVar3 = fVar4 - *(float *)(param_1 + 4);
        fVar2 = (fVar3 - *(float *)(param_1 + 4)) - *(float *)(param_1 + 0xc);
        *(float *)(param_1 + 0x10) = fVar2 + *(float *)(param_1 + 0x10);
        *(float *)(param_1 + 0x18) = fVar2 + *(float *)(param_1 + 0x18);
        *(float *)(param_1 + 4) = fVar3;
        *(float *)(param_1 + 0xc) = -*(float *)(param_1 + 0xc);
        fVar3 = fVar4 - *(float *)(param_1 + 0x24);
        fVar2 = (fVar3 - *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + fVar2;
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + fVar2;
        *(float *)(param_1 + 0x24) = fVar3;
        *(float *)(param_1 + 0x2c) = -*(float *)(param_1 + 0x2c);
        fVar3 = fVar4 - *(float *)(param_1 + 0x44);
        fVar2 = (fVar3 - *(float *)(param_1 + 0x44)) - *(float *)(param_1 + 0x4c);
        *(float *)(param_1 + 0x50) = fVar2 + *(float *)(param_1 + 0x50);
        *(float *)(param_1 + 0x44) = fVar3;
        *(float *)(param_1 + 0x58) = fVar2 + *(float *)(param_1 + 0x58);
        *(float *)(param_1 + 0x4c) = -*(float *)(param_1 + 0x4c);
        fVar3 = fVar4 - *(float *)(param_1 + 100);
        fVar2 = (fVar3 - *(float *)(param_1 + 100)) - *(float *)(param_1 + 0x6c);
        *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) + fVar2;
        *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + fVar2;
        *(float *)(param_1 + 100) = fVar3;
        *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x6c);
        param_1 = param_1 + 0x80;
      } while ((int)param_1 < (int)(param_2 - 0x60));
    }
    for (; param_1 < param_2; param_1 = param_1 + 0x20) {
      fVar3 = fVar4 - *(float *)(param_1 + 4);
      fVar2 = (fVar3 - *(float *)(param_1 + 4)) - *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = fVar2 + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x18) = fVar2 + *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 4) = fVar3;
      *(float *)(param_1 + 0xc) = -*(float *)(param_1 + 0xc);
    }
  }
  return;
}

// FUN_00897ab0 @ 0x00897ab0 (SporeApp(V2).c:722481)
int FUN_00897ab0(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    return *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  return *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
}

// FUN_00897ae0 @ 0x00897ae0 (SporeApp(V2).c:722492)
void FUN_00897ae0(void *this, uint param_1, uint param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar1 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  *param_3 = iVar1;
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    *param_4 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
    return;
  }
  *param_4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  return;
}

// FUN_00897b40 @ 0x00897b40 (SporeApp(V2).c:722514)
void FUN_00897b40(void *this, double param_1_, double param_2_, int param_3, int param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((0.1 < ABS(param_1)) || (0.1 < ABS(param_2))) {
    uVar2 = param_3 * 0x20 + *(int *)((int)this + 0x54);
    uVar3 = param_4 * 0x20 + *(int *)((int)this + 0x54);
    if (uVar2 < uVar3) {
      iVar1 = (uVar3 - uVar2) + 0x1f;
      if (3 < (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) {
        do {
          *(float *)(uVar2 + 4) = param_1 + *(float *)(uVar2 + 4);
          *(float *)(uVar2 + 8) = param_2 + *(float *)(uVar2 + 8);
          *(float *)(uVar2 + 0x10) = param_1 + *(float *)(uVar2 + 0x10);
          *(float *)(uVar2 + 0x14) = param_2 + *(float *)(uVar2 + 0x14);
          *(float *)(uVar2 + 0x18) = param_1 + *(float *)(uVar2 + 0x18);
          *(float *)(uVar2 + 0x1c) = param_2 + *(float *)(uVar2 + 0x1c);
          *(float *)(uVar2 + 0x24) = param_1 + *(float *)(uVar2 + 0x24);
          *(float *)(uVar2 + 0x28) = param_2 + *(float *)(uVar2 + 0x28);
          *(float *)(uVar2 + 0x30) = param_1 + *(float *)(uVar2 + 0x30);
          *(float *)(uVar2 + 0x34) = param_2 + *(float *)(uVar2 + 0x34);
          *(float *)(uVar2 + 0x38) = param_1 + *(float *)(uVar2 + 0x38);
          *(float *)(uVar2 + 0x3c) = param_2 + *(float *)(uVar2 + 0x3c);
          *(float *)(uVar2 + 0x44) = param_1 + *(float *)(uVar2 + 0x44);
          *(float *)(uVar2 + 0x48) = param_2 + *(float *)(uVar2 + 0x48);
          *(float *)(uVar2 + 0x50) = param_1 + *(float *)(uVar2 + 0x50);
          *(float *)(uVar2 + 0x54) = param_2 + *(float *)(uVar2 + 0x54);
          *(float *)(uVar2 + 0x58) = param_1 + *(float *)(uVar2 + 0x58);
          *(float *)(uVar2 + 0x5c) = param_2 + *(float *)(uVar2 + 0x5c);
          *(float *)(uVar2 + 100) = param_1 + *(float *)(uVar2 + 100);
          *(float *)(uVar2 + 0x68) = param_2 + *(float *)(uVar2 + 0x68);
          *(float *)(uVar2 + 0x70) = param_1 + *(float *)(uVar2 + 0x70);
          *(float *)(uVar2 + 0x74) = param_2 + *(float *)(uVar2 + 0x74);
          *(float *)(uVar2 + 0x78) = param_1 + *(float *)(uVar2 + 0x78);
          *(float *)(uVar2 + 0x7c) = param_2 + *(float *)(uVar2 + 0x7c);
          uVar2 = uVar2 + 0x80;
        } while ((int)uVar2 < (int)(uVar3 - 0x60));
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + 0x20) {
        *(float *)(uVar2 + 4) = param_1 + *(float *)(uVar2 + 4);
        *(float *)(uVar2 + 8) = param_2 + *(float *)(uVar2 + 8);
        *(float *)(uVar2 + 0x10) = param_1 + *(float *)(uVar2 + 0x10);
        *(float *)(uVar2 + 0x14) = param_2 + *(float *)(uVar2 + 0x14);
        *(float *)(uVar2 + 0x18) = param_1 + *(float *)(uVar2 + 0x18);
        *(float *)(uVar2 + 0x1c) = param_2 + *(float *)(uVar2 + 0x1c);
      }
    }
  }
  return;
}

// FUN_00897d60 @ 0x00897d60 (SporeApp(V2).c:722570)
int FUN_00897d60(int param_1)
{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  float fVar7;
  
  uVar4 = *(uint *)(param_1 + 0x90);
  if (uVar4 != 0) {
    psVar6 = (short *)(*(int *)(param_1 + 4) + -2 + uVar4 * 2);
    do {
      sVar2 = *psVar6;
      if (((sVar2 != 0x20) && (sVar2 != 0xa0)) && (sVar2 != 0x3000)) break;
      uVar4 = uVar4 - 1;
      psVar6 = psVar6 + -1;
    } while (uVar4 != 0);
  }
  *(uint *)(param_1 + 0x94) = uVar4;
  if (uVar4 < (uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x68) + uVar4 * 4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1;
  }
  if (iVar5 == 0) {
    fVar7 = 0.0;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x54);
    iVar5 = iVar5 * 0x20;
    fVar1 = *(float *)(iVar3 + -0x14 + iVar5);
    fVar7 = *(float *)(iVar3 + -0x1c + iVar5);
    iVar5 = iVar3 + -0x20 + iVar5;
    if (0.0 < fVar1) {
      *(float *)(param_1 + 0x9c) = fVar7 + fVar1;
      return iVar5;
    }
  }
  *(float *)(param_1 + 0x9c) = fVar7;
  return iVar5;
}

// FUN_00898090 @ 0x00898090 (SporeApp(V2).c:722769) [ci_lift, frame]
float10 FUN_00898090_ghidra(void *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_00897f90(param_1,param_2,param_3,local_8);
  return (float10)local_8[0];
}
#undef local_8

// FUN_008981f0 @ 0x008981f0 (SporeApp(V2).c:722865)
void FUN_008981f0(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    sym_4TextStyle((void *)((int)this + 0xfc),param_1);
    **(undefined4 **)((int)this + 900) = (void *)((int)this + 0xfc);
    *(undefined4 *)((int)this + 0x3bc) = **(undefined4 **)((int)this + 900);
  }
  return;
}

// FUN_00898230 @ 0x00898230 (SporeApp(V2).c:722878)
void FUN_00898230(void *this, uint param_1, uint *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 != '\0') {
    param_1 = param_1 + *(int *)((int)this + 0x4c4);
  }
  iVar3 = *(int *)((int)this + 0x3d4) - *(int *)((int)this + 0x3d0);
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x2c + iVar2;
  uVar6 = 0;
  if (iVar3 != iVar2) {
    piVar4 = (int *)(*(int *)((int)this + 0x3d0) + 8);
    uVar5 = 0;
    do {
      iVar1 = *piVar4;
      if (param_1 < iVar1 + uVar5) {
        *param_2 = uVar6;
        param_2[1] = uVar5;
        param_2[2] = param_1 - uVar5;
        return;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 0xb;
      uVar5 = iVar1 + uVar5;
    } while (uVar6 < (uint)(iVar3 - iVar2));
  }
  *param_2 = *(uint *)((int)this + 0x408);
  param_2[1] = *(uint *)((int)this + 0x40c);
  param_2[2] = *(uint *)((int)this + 0x410);
  return;
}

// FUN_008982c0 @ 0x008982c0 (SporeApp(V2).c:722919) [frame]
int FUN_008982c0(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = 0;
  FUN_00898230(this,param_1,local_c,param_2);
  return local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
}
#undef local_c

// FUN_00898300 @ 0x00898300 (SporeApp(V2).c:722931) [frame]
void FUN_00898300(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (param_1 < (uint)(*(int *)((int)this + 0x498) - *(int *)((int)this + 0x494) >> 2)) {
    uVar1 = *(uint *)(*(int *)((int)this + 0x494) + param_1 * 4);
  }
  else {
    uVar1 = *(int *)((int)this + 0x420) - *(int *)((int)this + 0x41c) >> 1;
  }
  local_c[0] = 0;
  FUN_00898230(this,uVar1,local_c,'\x01');
  iVar2 = local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
  *param_2 = *(undefined4 *)(iVar2 + 0x14);
  param_2[1] = *(undefined4 *)(iVar2 + 0x18);
  param_2[2] = *(undefined4 *)(iVar2 + 0x1c);
  param_2[3] = *(undefined4 *)(iVar2 + 0x20);
  param_2[4] = *(undefined4 *)(iVar2 + 0x24);
  return;
}
#undef local_c

// FUN_008985b0 @ 0x008985b0 (SporeApp(V2).c:723131) [ci_lift, frame, vcall_unknown_this]
void FUN_008985b0_ghidra(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  int *piVar2;
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar2 = *(int **)(param_1 + 8);
  local_44[0] = 0;
  for (; piVar2 != (int *)(param_1 + 4); piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[4] + 0x30))(local_44);
    pfVar1 = afStack_28;
    if (afStack_28[0] < *param_2 || afStack_28[0] == *param_2) {
      pfVar1 = param_2;
    }
    *param_2 = *pfVar1;
    pfVar1 = afStack_30;
    if (*param_3 <= afStack_30[0]) {
      pfVar1 = param_3;
    }
    *param_3 = *pfVar1;
  }
  return;
}
#undef local_44
#undef afStack_30
#undef afStack_28

// FUN_00898630 @ 0x00898630 (SporeApp(V2).c:723160) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00898630_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
  
  if (*(char *)((int)this + 0xf8) == '\0') {
    if (*(int *)((int)this + 0x2c) != 0) {
      if (param_1 < param_2) {
        iVar5 = param_1 * 0xc;
        do {
          uVar2 = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
          if (((0x7f < uVar2) && (*(int *)((int)this + 0x2c) != 1)) &&
             (piVar4 = *(int **)((int)this + 0x20), piVar4 != (int *)((int)this + 0x1c))) {
            do {
              uStack_1c = (uint)uVar2;
              cVar3 = (**(code **)(*(int *)piVar4[4] + 0x3c))();
              if (cVar3 != '\0') {
                if (piVar4 != (int *)((int)this + 0x1c)) {
                  iVar7 = piVar4[4];
                  goto LAB_008987ed;
                }
                break;
              }
              uStack_1c = 0x8987db;
              piVar4 = eastl_RBTreeIncrement(piVar4);
            } while (piVar4 != (int *)((int)this + 0x1c));
          }
          iVar7 = *(int *)(*(int *)((int)this + 0x20) + 0x10);
LAB_008987ed: ;
          *(int *)(iVar5 + 4 + *(int *)((int)this + 0x430)) = iVar7;
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0xc;
        } while (param_1 < param_2);
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x380) == 0) {
      uStack_1c = 0x898654;
      piVar4 = GetFontServer('\x01');
      *(int **)((int)this + 0x380) = piVar4;
    }
    if (*(int *)((int)this + 0x360) == 1) {
      uStack_1c = 0xffffffff;
      uVar9 = 0;
      uVar8 = 0;
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x380) + 0x1c))
                                ((void *)(*(int *)((int)this + 0x380)), **(undefined4 **)((int)this + 900),0,0,
                                 *(undefined2 *)((int)this + 0x3ce));
      iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4), (undefined2 *)((int)this + 0x3ce),1,&uStack_1c,0,2);
      if (iVar5 == 0) {
        *(undefined2 *)((int)this + 0x3ce) = 0x2a;
      }
      if (uVar8 < uVar9) {
        iVar5 = uVar8 * 0xc;
        iVar7 = uVar9 - uVar8;
        do {
          *(int **)(iVar5 + 4 + *(int *)((int)this + 0x430)) = piVar4;
          iVar5 = iVar5 + 0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return;
      }
    }
    else if (param_1 < param_2) {
      iVar5 = param_1 * 0xc;
      do {
        puVar1 = (undefined4 *)(iVar5 + *(int *)((int)this + 0x430));
        uStack_1c = (int)(puVar1[2] << 0x19) >> 0x19;
        uVar6 = (**(code **)(**(int **)((int)this + 0x380) + 0x1c))
                          ((void *)(*(int *)((int)this + 0x380)), *puVar1,0,0,*(undefined2 *)(*(int *)((int)this + 0x41c) + param_1 * 2));
        *(undefined4 *)(iVar5 + 4 + *(int *)((int)this + 0x430)) = uVar6;
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 0xc;
      } while (param_1 < param_2);
      return;
    }
  }
  return;
}
#undef uStack_1c

// FUN_00898820 @ 0x00898820 (SporeApp(V2).c:723252) [code_label, frame]
void FUN_00898820(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_008989fd();
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [28], 0x44)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar4 = 0;
  uVar6 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
  if (uVar6 != 0) {
    local_4c = *(undefined4 *)(param_1 + 0x41c);
    local_48 = uVar6;
    FUN_0088f790(local_24,(uint)&local_4c,1,0,0,0xffffffff);
    fVar1 = *(float *)(param_1 + 0x3c0);
    local_8 = 0;
    local_4 = 0;
    local_58 = 0.0;
    if (*(char *)(param_1 + 0x3cc) == '\0') {
      iVar5 = 4;
      if (*(int *)(param_1 + 0x34c) != 1) {
        iVar5 = *(int *)(param_1 + 0x34c);
      }
    }
    else {
      iVar5 = 0;
    }
    do {
      uVar2 = FUN_00888ef0(local_24,0xe);
      if (uVar2 == 0) {
        fVar8 = 0.0;
      }
      else {
        if (uVar2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x480) + uVar2 * 4);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
        }
        if (iVar3 != 0) {
          iVar3 = iVar3 + -1;
        }
        fVar8 = *(float *)(iVar3 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
                *(float *)(iVar3 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
      }
      if ((fVar1 < fVar8) && (iVar5 != 0)) {
        if (iVar5 == 3) {
          *(uint *)(param_1 + 0x4a8) = uVar2;
          local_58 = fVar8;
          goto LAB_008989f5;
        }
        if ((iVar5 == 2) || ((iVar5 == 4 && (uVar4 == 0)))) {
          FUN_0088f790(local_44,(uint)&local_4c,1,0,0,0xffffffff);
          local_28 = 0;
          FUN_00888220(local_44,uVar4);
          if (uVar6 <= uVar4) goto LAB_008989fd;
          do {
            local_58 = fVar8;
            uVar4 = uVar2;
            uVar2 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)local_44);
            fVar7 = S898390_get(param_1,uVar2);
            fVar8 = (float)fVar7;
          } while (fVar7 <= (float10)fVar1);
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
        else {
          if (uVar4 == 0) {
            fVar8 = 0.0;
            *(undefined4 *)(param_1 + 0x4a8) = 0;
            goto LAB_0089892c;
          }
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
LAB_008989f5: ;
        *(float *)(param_1 + 0x4b0) = local_58;
LAB_008989fd: ;
        *(undefined4 *)(param_1 + 0x414) = 1;
        return;
      }
      if ((uVar2 != uVar6) && (local_4 == 8)) {
        *(uint *)(param_1 + 0x4a8) = uVar2;
        *(undefined4 *)(param_1 + 0x414) = 1;
        *(float *)(param_1 + 0x4b0) = fVar8;
        return;
      }
      uVar4 = uVar2;
      local_58 = fVar8;
    } while (uVar2 < uVar6);
    *(uint *)(param_1 + 0x4a8) = uVar2;
LAB_0089892c: ;
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(float *)(param_1 + 0x4b0) = fVar8;
  }
  return;
}
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_28
#undef local_24
#undef local_8
#undef local_4

// FUN_00898bd0 @ 0x00898bd0 (SporeApp(V2).c:723473)
int * FUN_00898bd0(void *this, int param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)this = param_1;
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x38) = param_1;
  *(int *)((int)this + 0x4c) = param_1;
  *(int *)((int)this + 0x60) = param_1;
  *(int *)((int)this + 0x74) = param_1;
  *(int *)((int)this + 0x88) = param_1;
  return this;
}

// FUN_0089aed0 @ 0x0089aed0 (SporeApp(V2).c:725260) [frame]
void FUN_0089aed0(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)*param_2;
  if (piVar1 != param_2) {
    do {
      local_4 = (float)piVar1[3];
      local_8 = (float)piVar1[2];
      if ((*param_1 < local_4 + 0.2) && (local_8 < param_1[1] + 0.2)) {
        pfVar2 = param_1;
        if (local_8 <= *param_1) {
          pfVar2 = &local_8;
        }
        pfVar3 = param_1 + 1;
        local_8 = *pfVar2;
        if (*pfVar3 <= local_4) {
          pfVar3 = &local_4;
        }
        local_4 = *pfVar3;
        piVar1 = *(int **)(*piVar1 + 4);
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        if (((int *)param_2[4] <= piVar1) && (piVar1 < (int *)param_2[5])) {
          *piVar1 = param_2[2];
          param_2[2] = (int)piVar1;
          FUN_0089aed0(&local_8,param_2);
          return;
        }
        FUN_00f47380((int)piVar1);
        FUN_0089aed0(&local_8,param_2);
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != param_2);
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_2[6],"EASTL",0);
  }
  else {
    param_2[2] = *piVar1;
  }
  if ((float *)(piVar1 + 2) != (float *)0x0) {
    piVar1[2] = (int)*param_1;
    piVar1[3] = (int)param_1[1];
  }
  *piVar1 = (int)param_2;
  piVar1[1] = param_2[1];
  *(int **)param_2[1] = piVar1;
  param_2[1] = (int)piVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0089b010 @ 0x0089b010 (SporeApp(V2).c:725321)
undefined4 * FUN_0089b010(undefined4 *param_1)
{
  param_1[3] = 0x1e;
  param_1[4] = 0;
  FUN_0089a570(param_1 + 5);
  *(undefined1 *)(param_1 + 0x3d) = 1;
  sym_0TextStyle((undefined2 *)(param_1 + 0x3e));
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xde) = 0;
  *(undefined1 *)((int)param_1 + 0x379) = 0;
  *(undefined1 *)((int)param_1 + 0x37a) = 0;
  *(undefined1 *)((int)param_1 + 0x371) = 1;
  param_1[0xdd] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// FUN_0089b080 @ 0x0089b080 (SporeApp(V2).c:725343)
void FUN_0089b080(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar2 = *(void **)(param_1 + 0x2c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)pvVar1 - (int)pvVar2 >> 1) * -2;
  erase_0a5f80((undefined4 *)(param_1 + 0x40),*(undefined4 **)(param_1 + 0x40),
               *(undefined4 **)(param_1 + 0x44));
  eastl_sp_vector_allocator_erase_c5ef70((void *)(param_1 + 0x54),*(undefined4 **)(param_1 + 0x54),
               *(undefined4 **)(param_1 + 0x58));
  pvVar1 = *(void **)(param_1 + 0x6c);
  pvVar2 = *(void **)(param_1 + 0x68);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x80);
  pvVar2 = *(void **)(param_1 + 0x7c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}

// FUN_0089b1e0 @ 0x0089b1e0 (SporeApp(V2).c:725415)
void FUN_0089b1e0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089a5d0((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 0;
  uVar2 = *(undefined4 *)((int)this + 0x40c);
  *(undefined4 *)(iVar1 + -0x24) = param_2;
  *(undefined4 *)(iVar1 + -0x28) = uVar2;
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
}

// FUN_0089b250 @ 0x0089b250 (SporeApp(V2).c:725439)
void FUN_0089b250(void *this, undefined4 param_1, undefined4 *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089a5d0((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 1;
  *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)((int)this + 0x40c);
  *(uint *)(iVar1 + -0x24) = (param_3 != '\0') + 1 + (uint)(param_4 != '\0');
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(undefined4 *)(iVar1 + -0x18) = *param_2;
  *(undefined4 *)(iVar1 + -0x14) = param_2[1];
  *(undefined4 *)(iVar1 + -0x10) = param_2[2];
  *(undefined4 *)(iVar1 + -0xc) = param_2[3];
  uVar2 = param_2[4];
  *(char *)(iVar1 + -4) = param_3;
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(char *)(iVar1 + -3) = param_4;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
}

// FUN_0089b380 @ 0x0089b380 (SporeApp(V2).c:725504) [ci_lift, frame, unknown_ret]
undefined4 FUN_0089b380_ghidra(void *this, uint param_1_, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  ushort param_1 = (ushort)param_1_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 != '\0') && (param_1 == 0xfffc)) {
    param_1 = 0xfffd;
  }
  iVar5 = *(int *)((int)this + 0x420) - *(int *)((int)this + 0x41c) >> 1;
  FUN_00898a90((int *)((int)this + 0x41c),param_1);
  puVar1 = *(undefined4 **)((int)this + 0x434);
  if (puVar1 < *(undefined4 **)((int)this + 0x438)) {
    *(undefined4 **)((int)this + 0x434) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_008992d0((int *)((int)this + 0x430),puVar1,&local_c);
  }
  iVar2 = *(int *)((int)this + 0x434);
  if (iVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)((int)this + 0x430) + -0xc + iVar5 * 0xc;
  }
  *(undefined4 *)(iVar2 + -0xc) = param_2;
  uVar3 = FUN_00893fc0(param_1);
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) ^ (*(uint *)(iVar2 + -4) ^ uVar3) & 0x7f;
  switch((*(int *)(iVar2 + -4) << 0x19) >> 0x19) {
  case 2: ;
  case 4: ;
  case 6: ;
  case 0xe: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
  case 0x32: ;
    *(undefined1 *)((int)this + 0x524) = 1;
  }
  if (iVar4 != 0) {
    *(uint *)(iVar2 + -4) =
         *(uint *)(iVar2 + -4) ^
         ((uint)(*(ushort *)(*(int *)((int)this + 0x41c) + -2 + iVar5 * 2) - 0x200c < 2) * 0x10000 ^
         *(uint *)(iVar2 + -4)) & 0x10000;
    *(uint *)(iVar4 + 8) =
         *(uint *)(iVar4 + 8) ^
         ((uint)(param_1 - 0x200c < 2) * 0x20000 ^ *(uint *)(iVar4 + 8)) & 0x20000;
    *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffdffff;
    return GHIDRA_UNKNOWN_RET;
  }
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffcffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0089b520 @ 0x0089b520 (SporeApp(V2).c:725574) [frame]
void FUN_0089b520(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)param_1 + 0x41c) != *(int *)((int)param_1 + 0x420)) {
    FUN_0089b080((int)param_1 + 0x418);
    local_20 = **(int **)((int)param_1 + 0x430);
    uVar5 = 0;
    uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    local_1c = 0;
    if (uVar3 != 0) {
      local_24 = 1;
      iVar6 = 0;
      do {
        bVar8 = local_24 == uVar3;
        iVar1 = *(int *)(iVar6 + *(int *)((int)param_1 + 0x430));
        if (bVar8) {
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0xc;
          local_24 = local_24 + 1;
        }
        if ((local_20 != iVar1) || (bVar8)) {
          FUN_00898630(param_1,local_1c,uVar5);
          local_20 = iVar1;
          local_1c = uVar5;
        }
        local_24 = local_24 + 1;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar5 < uVar3);
    }
    if (*(char *)((int)param_1 + 0x524) == '\0') {
      puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
      uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
      local_10 = 0x1e;
      local_c = 0;
      local_8 = 0;
      local_4 = uVar3;
      if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
        *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0x1e;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = uVar3;
          FUN_008a3430(param_1,0,uVar3);
          return;
        }
      }
      else {
        FUN_008996d0((void *)((int)param_1 + 0x4cc),puVar2,&local_10);
      }
      FUN_008a3430(param_1,0,uVar3);
      return;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
    if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
      *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
    }
    else {
      local_10 = -1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_008996d0((undefined4 *)((int)param_1 + 0x4cc),puVar2,&local_10);
    }
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x430) + 8);
    piVar4 = *(int **)((int)param_1 + 0x4cc);
    local_18 = 0;
    local_20 = (iVar6 << 0x10) >> 0x1c;
    uVar5 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    uVar7 = 0;
    uVar3 = (iVar6 << 0x19) >> 0x19;
    local_14 = 0;
    bVar8 = uVar5 != 0;
    do {
      if (bVar8) {
        local_24 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x19) >> 0x19;
      }
      else {
        local_24 = -1;
      }
      if (uVar7 < uVar5) {
        iVar6 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x10) >> 0x1c;
      }
      else {
        iVar6 = -1;
      }
      bVar8 = iVar6 != local_20;
      if (((uVar7 == uVar5) || (local_24 != uVar3)) || (bVar8)) {
        piVar4[1] = local_20;
        *piVar4 = uVar3;
        piVar4[3] = uVar7;
        FUN_008976b0(param_1,uVar3,local_18,uVar7);
        uVar3 = local_24;
        local_20 = iVar6;
        local_18 = uVar7;
        if ((bVar8) && (uVar7 != uVar5)) {
          piVar4 = *(int **)((int)param_1 + 0x4d0);
          local_10 = local_24;
          local_c = iVar6;
          local_8 = uVar7;
          local_4 = uVar7;
          if (piVar4 < *(int **)((int)param_1 + 0x4d4)) {
            *(int **)((int)param_1 + 0x4d0) = piVar4 + 4;
            if (piVar4 != (int *)0x0) {
              *piVar4 = local_24;
              piVar4[1] = iVar6;
              piVar4[2] = uVar7;
              piVar4[3] = uVar7;
            }
          }
          else {
            FUN_008996d0((void *)((int)param_1 + 0x4cc),piVar4,&local_10);
          }
          piVar4 = (int *)(*(int *)((int)param_1 + 0x4d0) + -0x10);
        }
      }
      uVar7 = uVar7 + 1;
      local_14 = local_14 + 0xc;
      bVar8 = uVar7 < uVar5;
    } while (uVar7 <= uVar5);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089b7e0 @ 0x0089b7e0 (SporeApp(V2).c:725727) [frame, reloc_const_scaled]
void FUN_0089b7e0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  short *psVar4;
  
  if (*(int *)(param_1 + 0x4cc) == *(int *)(param_1 + 0x4d0)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4d0);
  uVar5 = *(uint *)(iVar1 + -0xc) & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  if (uVar5 != *(uint *)(param_1 + 0x14)) {
    psVar3 = (short *)&DAT_0142ef80;
    do {
      psVar4 = psVar3;
      psVar3 = psVar4 + 1;
    } while (*psVar3 != 0);
    iVar2 = *(int *)(param_1 + 0x41c);
    iVar6 = *(int *)(param_1 + 0x420) - iVar2 >> 1;
    if ((iVar6 == 0) ||
       (iVar6 = FUN_00897a60(iVar2 + 2 + (iVar6 + -1) * 2,iVar2,(short *)&DAT_0142ef80,
                             (short *)(&DAT_0142ef80 + ((int)(psVar4 + -(int)(((uint)GIMG(0x142ef80) - 0x2u) / 2u)) >> 1) * 2)),
       iVar6 == iVar2)) {
      local_8 = -1;
    }
    else {
      local_8 = (iVar6 - iVar2) + -2 >> 1;
    }
    if (local_8 != (*(int *)(param_1 + 0x420) - iVar2 >> 1) + -1) {
      if (local_8 == -1) {
        *(int *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) + -0x10;
        local_8 = 0;
      }
      else {
        local_8 = local_8 + 1;
        *(int *)(iVar1 + -4) = local_8;
      }
      local_c = *(undefined4 *)(param_1 + 0x14);
      local_4 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
      local_10 = 0xffffffff;
      FUN_0089a620((void *)(param_1 + 0x4cc),&local_10);
    }
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089b900 @ 0x0089b900 (SporeApp(V2).c:725787) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_0089b900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  short *psVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(uint *, 0x118)
#define local_114 GHIDRA_FVAR(uint *, 0x114)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  local_11c = *(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b4);
  if (0.0 <= local_11c) {
    uVar7 = *(uint *)(param_1 + 0x4ac);
    local_120 = 0;
    puVar5 = local_100;
    local_118 = local_100;
    local_114 = local_100;
    if (uVar7 != 0) {
      do {
        psVar1 = (short *)(*(int *)(param_1 + 0x41c) + local_120 * 2);
        sVar2 = *psVar1;
        if ((((sVar2 == 0x20) || (sVar2 == 0xa0)) || (sVar2 == 0x3000)) ||
           (((puVar6 = puVar5, sVar2 == 0x200b && (local_120 != 0)) &&
            ((ushort)psVar1[-1] - 0xe00 < 0x80)))) {
          if (puVar5 < &stack0x00000000) {
            local_114 = puVar5 + 1;
            puVar6 = local_114;
            if (puVar5 != (uint *)0x0) {
              *puVar5 = local_120;
            }
          }
          else {
            FUN_00899480(&local_118,puVar5,&local_120);
            puVar6 = local_114;
          }
        }
        local_120 = local_120 + 1;
        puVar5 = puVar6;
      } while (local_120 < uVar7);
      if (local_118 != puVar6) {
        uVar7 = (int)puVar6 - (int)local_118 >> 2;
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_11c = local_11c / fVar3;
        uVar8 = 0;
        local_120 = uVar7;
        if (uVar7 != 0) {
          do {
            if (local_118[uVar8] + 1 <
                (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
              iVar4 = *(int *)(*(int *)(param_1 + 0x480) + (local_118[uVar8] + 1) * 4);
            }
            else {
              iVar4 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
            }
            FUN_00897b40((void *)(param_1 + 0x418),local_11c,0.0,iVar4,
                         *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
      }
    }
    if ((local_118 != (uint *)0x0) && (local_118 != local_100)) {
      FUN_00f47380((int)local_118);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_0089bea0 @ 0x0089bea0 (SporeApp(V2).c:726100) [frame]
void FUN_0089bea0(float *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  void *this;
  float *pfVar3;
#define local_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_2;
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = param_1[3];
  pfVar1 = (float *)((int)param_2 + 4);
  pfVar3 = *(float **)((int)param_2 + 8);
  while (pfVar3 != pfVar1) {
    if ((((pfVar3[5] != local_c) || (pfVar3[7] != local_4)) || (fVar2 = pfVar3[4], local_8 < fVar2))
       || (pfVar3[6] < local_10)) {
      pfVar3 = (float *)eastl_RBTreeIncrement((int *)pfVar3);
    }
    else {
      if (fVar2 < local_10) {
        local_10 = fVar2;
      }
      if (local_8 < pfVar3[6]) {
        local_8 = pfVar3[6];
      }
      FUN_00898b20(this,&param_1,(int *)pfVar3);
      pfVar3 = param_1;
    }
  }
  param_1 = (float *)((uint)param_1 & 0xffffff00);
  FUN_0089a7d0(this,local_18,&local_10);
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089bf70 @ 0x0089bf70 (SporeApp(V2).c:726143) [ci_lift]
undefined4 * FUN_0089bf70_ghidra(void *this, int param_1)
{
  undefined4 *this_00;
  undefined4 uVar1;
  
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  this_00 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *this_00 = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  uVar1 = GetAllocator_083300();
  *(undefined4 *)this = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  if ((undefined4 *)(param_1 + 4) != this_00) {
    FUN_008888b0(this_00,*(void **)(param_1 + 4),*(int **)(param_1 + 8));
  }
  FUN_00898fc0((undefined4 *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0089bc80((void *)((int)this + 0x2c),(int *)(param_1 + 0x2c));
  FUN_00899110((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  FUN_008991f0((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  FUN_0089ba90((void *)((int)this + 0x68),(int *)(param_1 + 0x68));
  FUN_0089ba90((void *)((int)this + 0x7c),(int *)(param_1 + 0x7c));
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  return this;
}

// FUN_0089c110 @ 0x0089c110 (SporeApp(V2).c:726225) [frame]
undefined4 FUN_0089c110(void *this, uint param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x160);
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  float *pfVar9;
  int ***pppiVar10;
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FARR(int **, [2], 0x138)
#define local_130 GHIDRA_FVAR(int **, 0x130)
#define local_128 GHIDRA_FVAR(int **, 0x128)
#define local_124 GHIDRA_FVAR(int **, 0x124)
  
  FUN_00898ce0(local_138);
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar7 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar7 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
  }
  else {
    iVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  uVar3 = iVar7 * 0x20 + *(int *)((int)this + 0x54);
  uVar6 = iVar5 * 0x20 + *(int *)((int)this + 0x54);
  puVar8 = (uint *)(*(int *)((int)this + 0x40) + iVar7 * 8);
  if (uVar3 < uVar6) {
    pfVar9 = (float *)(uVar3 + 4);
    local_15c = ((uVar6 - uVar3) - 1 >> 5) + 1;
    do {
      local_158 = pfVar9[2] / (float)(*puVar8 >> 0xc & 3);
      fVar1 = *pfVar9;
      local_14c = fVar1 + local_158;
      pfVar4 = &local_14c;
      if (fVar1 <= local_14c) {
        pfVar4 = pfVar9;
      }
      local_154 = *pfVar4;
      local_160 = local_14c;
      pfVar4 = &local_160;
      if (local_14c <= fVar1) {
        pfVar4 = pfVar9;
      }
      local_150 = *pfVar4;
      FUN_0089aed0(&local_154,(int *)local_138);
      pfVar9 = pfVar9 + 8;
      puVar8 = puVar8 + 2;
      local_15c = local_15c + -1;
    } while (local_15c != 0);
  }
  pppiVar10 = (int ***)local_138[0];
  if ((int ***)local_138[0] != local_138) {
    do {
      local_148 = (int *)pppiVar10[2];
      local_144 = *(undefined4 *)((int)this + 0xa0);
      local_160 = (float)((uint)local_160 & 0xffffff00);
      local_140 = (int *)pppiVar10[3];
      local_13c = *(undefined4 *)((int)this + 0xa4);
      FUN_0089a7d0(param_3,&local_154,(float *)&local_148);
      pppiVar10 = (int ***)*pppiVar10;
    } while (pppiVar10 != local_138);
  }
  uVar2 = *(undefined4 *)((int)param_3 + 0x14);
  if ((int ***)local_138[0] != local_138) {
    do {
      pppiVar10 = (int ***)*local_138[0];
      if ((local_138[0] < local_128) || (local_124 <= local_138[0])) {
        FUN_00f47380((int)local_138[0]);
      }
      else {
        *local_138[0] = (int *)local_130;
        local_130 = local_138[0];
      }
      local_138[0] = (int **)pppiVar10;
    } while (pppiVar10 != local_138);
  }
  return uVar2;
}
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_128
#undef local_124

// FUN_0089c2d0 @ 0x0089c2d0 (SporeApp(V2).c:726326) [code_label, frame, vcall_this]
undefined4 FUN_0089c2d0(void *this, int param_1, double param_2_, float *param_3, void *param_4)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  extern uint LAB_0089c422();
  extern uint LAB_0089c4c9();
  undefined4 *puVar1;
  float *pfVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [11], 0x44)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == 0) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  FUN_00897ae0(this,(uint)param_2,(uint)param_3,(int *)&param_3,(int *)&param_2);
  puVar1 = *(undefined4 **)((int)this + 0x54);
  puVar5 = puVar1 + (int)param_3 * 8;
  local_58 = puVar1 + (int)param_2 * 8;
  puVar4 = (uint *)(*(int *)((int)this + 0x40) + (int)param_3 * 8);
  local_44[0] = 0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  if (puVar1 + (int)param_2 * 8 <= puVar5) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  param_3 = (float *)(puVar5 + 1);
  do {
    param_2 = param_3[2] / (float)(*puVar4 >> 0xc & 3);
    fVar7 = *param_3;
    local_60 = fVar7 + param_2;
    pfVar2 = &local_60;
    if (fVar7 <= local_60) {
      pfVar2 = param_3;
    }
    local_54 = *pfVar2;
    local_5c = local_60;
    pfVar2 = &local_5c;
    if (local_60 <= fVar7) {
      pfVar2 = param_3;
    }
    local_4c = *pfVar2;
    puVar6 = puVar5;
    if ((*puVar4 & 0x10) == 0) {
LAB_0089c422: ;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0089c4c9;
      (**(code **)(*(int *)*puVar6 + 0x30))((void *)(*puVar6), local_44);
      switch(param_1) {
      case 0: ;
      case 1: ;
        fVar7 = fStack_14;
        local_48 = fStack_18;
        break;
      case 2: ;
        fVar7 = fStack_c;
        local_48 = fStack_10;
        break;
      default: ;
        goto LAB_0089c498;
      case 4: ;
        fVar7 = fStack_4;
        local_48 = fStack_8;
      }
      local_50 = -local_48 - fVar7 * 0.5;
      local_48 = fVar7 * 0.5 - local_48;
LAB_0089c498: ;
      local_50 = (float)puVar6[2] + local_50;
      local_48 = (float)puVar6[2] + local_48;
      FUN_0089bea0(&local_54,param_4);
    }
    else {
      puVar3 = puVar4;
      for (; puVar1 <= puVar6; puVar6 = puVar6 + -8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + -2;
      }
      puVar3 = puVar4;
      for (puVar6 = puVar5;
          puVar6 < (undefined4 *)
                   ((*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 5) * 0x20 +
                   *(int *)((int)this + 0x54)); puVar6 = puVar6 + 8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + 2;
      }
    }
LAB_0089c4c9: ;
    puVar5 = puVar5 + 8;
    param_3 = param_3 + 8;
    puVar4 = puVar4 + 2;
    if (local_58 <= puVar5) {
      return *(undefined4 *)((int)param_4 + 0x14);
    }
  } while( true );
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0089c540 @ 0x0089c540 (SporeApp(V2).c:726439) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0089c540_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4cc);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x4dc))) {
    FUN_00f47380(iVar1);
  }
  FUN_008323d0(param_1 + 0x418);
  iVar1 = *(int *)(param_1 + 0x3d0);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x3dc) + 0xc))
              ((void *)(*(int *)(param_1 + 0x3dc)), iVar1,((*(int *)(param_1 + 0x3d8) - iVar1) / 0x2c) * 0x2c);
  }
  iVar1 = *(int *)(param_1 + 900);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x394))) {
    FUN_00f47380(iVar1);
  }
  FUN_0088fda0((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x24));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089c5d0 @ 0x0089c5d0 (SporeApp(V2).c:726464)
void FUN_0089c5d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  *(int *)((int)this + 0x4c4) = *(int *)((int)this + 0x3f8) + *(int *)((int)this + 0x3f4);
  *(uint *)((int)this + 0x414) =
       (-(uint)(*(int *)((int)this + 0x3fc) != *(int *)((int)this + 0x408)) & 0xfffffffe) + 2;
  *(undefined4 *)((int)this + 0x3e4) = *(undefined4 *)((int)this + 0x3f0);
  *(undefined4 *)((int)this + 0x3fc) = *(undefined4 *)((int)this + 0x3f0);
  *(undefined4 *)((int)this + 1000) = *(undefined4 *)((int)this + 0x3f4);
  *(undefined4 *)((int)this + 0x400) = *(undefined4 *)((int)this + 0x3f4);
  *(undefined4 *)((int)this + 0x3ec) = *(undefined4 *)((int)this + 0x3f8);
  *(undefined4 *)((int)this + 0x404) = *(undefined4 *)((int)this + 0x3f8);
  *(undefined1 *)((int)this + 0x3cc) = 0;
  puVar2 = *(undefined4 **)((int)this + 0x4cc);
  puVar3 = *(undefined4 **)((int)this + 0x4d0);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar2);
  *(int *)((int)this + 0x4d0) =
       *(int *)((int)this + 0x4d0) + ((int)puVar3 - (int)puVar2 >> 4) * -0x10;
  *(undefined4 *)((int)this + 0x528) = 0;
  *(undefined4 *)((int)this + 0x52c) = 0;
  if (param_1 != '\0') {
    iVar4 = *(int *)((int)this + 0x3bc);
    if ((iVar4 == 0) || (*(float *)(iVar4 + 0x274) <= 0.0)) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = *(float *)(iVar4 + 0x274) / *(float *)(iVar4 + 0x200);
    }
    fVar1 = *(float *)((int)this + 0x4bc);
    dVar6 = floor((double)*(float *)((int)this + 0x4b8));
    dVar7 = ceil((double)fVar1);
    dVar6 = floor(((double)(float)dVar6 - dVar7) * (double)*(float *)((int)this + 0x378) *
                  (double)fVar5);
    *(float *)((int)this + 0x3c8) = (float)dVar6 + *(float *)((int)this + 0x3c8);
  }
  if (*(undefined2 **)((int)this + 0x41c) != *(undefined2 **)((int)this + 0x420)) {
    **(undefined2 **)((int)this + 0x41c) = 0;
    *(undefined4 *)((int)this + 0x420) = *(undefined4 *)((int)this + 0x41c);
  }
  FUN_009e0480((void *)((int)this + 0x430),*(undefined4 **)((int)this + 0x430),
               *(undefined4 **)((int)this + 0x434));
  FUN_0089b080((int)this + 0x418);
  return;
}

// FUN_0089c750 @ 0x0089c750 (SporeApp(V2).c:726519) [frame]
void FUN_0089c750(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
#define local_30 GHIDRA_FVAR(ushort *, 0x30)
#define local_28 GHIDRA_FVAR(ushort *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)param_1 + 0x434) - *(int *)((int)param_1 + 0x430);
  iVar1 = *(int *)((int)param_1 + 0x420);
  iVar2 = *(int *)((int)param_1 + 0x41c);
  do {
    if ((0x3fff < (uint)(iVar4 / 0xc)) ||
       (*(uint *)((int)param_1 + 0x408) <= *(uint *)((int)param_1 + 0x3fc))) {
      uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
      if ((uint)(iVar1 - iVar2 >> 1) < uVar3) {
        EA_Text_Bidi(*(uint **)((int)param_1 + 0x14),*(ushort **)((int)param_1 + 0x41c),
                     *(int *)((int)param_1 + 0x430),uVar3);
      }
      return;
    }
    piVar7 = (int *)(*(uint *)((int)param_1 + 0x3fc) * 0x2c + *(int *)((int)param_1 + 0x3d0));
    switch(*piVar7) {
    case 0: ;
      iVar4 = -(iVar4 / 0xc);
      uVar5 = iVar4 + 0x4000;
      puVar6 = (ushort *)(piVar7[4] + *(int *)((int)param_1 + 0x404) * 2);
      local_30 = (ushort *)(piVar7[4] + piVar7[2] * 2);
      uVar3 = piVar7[2] - *(int *)((int)param_1 + 0x404);
      if (uVar5 < uVar3) {
        local_28 = puVar6;
        local_24 = uVar3;
        FUN_0088f790(local_20,(uint)&local_28,1,0,0,0xffffffff);
        uVar3 = 0;
        local_4 = 0;
        if (iVar4 != -0x4000) {
          do {
            uVar3 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)local_20);
          } while (uVar3 < uVar5);
        }
        local_30 = puVar6 + uVar3;
      }
      for (; puVar6 < local_30; puVar6 = puVar6 + 1) {
        FUN_0089b380(param_1,*puVar6,piVar7[3],'\x01');
        *(int *)((int)param_1 + 0x404) = *(int *)((int)param_1 + 0x404) + 1;
      }
      if (*(int *)((int)param_1 + 0x404) == piVar7[2]) break;
      goto LAB_0089c8dd;
    case 1: ;
      if ((char)piVar7[10] != '\0') {
        FUN_0089b380(param_1,0xfeff,piVar7[3],'\0');
      }
      FUN_0089b380(param_1,0xfffc,piVar7[3],'\0');
      if (*(char *)((int)piVar7 + 0x29) != '\0') {
        FUN_0089b380(param_1,0xfeff,piVar7[3],'\0');
      }
      break;
    case 2: ;
    case 3: ;
      FUN_0089b380(param_1,(*piVar7 != 2) + 0x2028,piVar7[3],'\0');
    }
    *(int *)((int)param_1 + 0x3fc) = *(int *)((int)param_1 + 0x3fc) + 1;
    *(int *)((int)param_1 + 0x400) = *(int *)((int)param_1 + 0x400) + *(int *)((int)param_1 + 0x404)
    ;
    *(undefined4 *)((int)param_1 + 0x404) = 0;
LAB_0089c8dd: ;
    iVar4 = *(int *)((int)param_1 + 0x434) - *(int *)((int)param_1 + 0x430);
  } while( true );
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_4

// FUN_0089c950 @ 0x0089c950 (SporeApp(V2).c:726599) [frame, vcall_this]
void FUN_0089c950(int param_1)
{
  GHIDRA_FRAME(0x50);
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  uVar4 = *(int *)(param_1 + 0x45c) - *(int *)(param_1 + 0x458) >> 3;
  uVar5 = 0;
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x46c) + iVar3);
      local_44[0] = 0;
      if ((*(byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8) & 0x10) == 0) {
        (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), local_44);
        fVar7 = fStack_30;
      }
      else {
        fStack_28 = -(float)puVar2[5];
        fVar7 = -(float)puVar2[7];
      }
      if (*(float *)(param_1 + 0x4b8) <= fStack_28 && fStack_28 != *(float *)(param_1 + 0x4b8)) {
        *(float *)(param_1 + 0x4b8) = fStack_28;
      }
      if (fVar7 < *(float *)(param_1 + 0x4bc)) {
        *(float *)(param_1 + 0x4bc) = fVar7;
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar5 < uVar4);
  }
  local_4c = *(float *)(param_1 + 0x3c4);
  local_48 = *(float *)(param_1 + 0x3c8);
  if (((*(int *)(param_1 + 0x340) == 3) && (*(int *)(param_1 + 0x41c) != *(int *)(param_1 + 0x420)))
     && ((sVar1 = *(short *)(*(int *)(param_1 + 0x420) + -2), sVar1 == 10 ||
         (((sVar1 == 0x2029 || (sVar1 == 0x85)) || (sVar1 == 0x2028)))))) {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x340)) {
  case 0: ;
  case 4: ;
    bVar6 = *(int *)(param_1 + 0x14) == 1;
    goto LAB_0089ca8c;
  case 1: ;
    if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
      local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) * 0.5 + local_4c;
    }
    break;
  case 2: ;
    bVar6 = *(int *)(param_1 + 0x14) == 0;
LAB_0089ca8c: ;
    if (bVar6) {
      if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
        local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) + local_4c;
      }
    }
    break;
  case 3: ;
    FUN_0089b900(param_1);
  }
  if (*(char *)(param_1 + 0x375) != '\0') {
    local_48 = *(float *)(param_1 + 0x4b8) * *(float *)(param_1 + 0x378) + local_48;
  }
  FUN_00897b40((void *)(param_1 + 0x418),local_4c,local_48,0,
               *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_30
#undef fStack_28

// FUN_0089cbc0 @ 0x0089cbc0 (SporeApp(V2).c:726702)
void FUN_0089cbc0(int param_1)
{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (*(undefined2 **)(param_1 + 4) != *(undefined2 **)(param_1 + 8)) {
    **(undefined2 **)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  }
  FUN_009e0480((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  FUN_0089b080(param_1);
  return;
}

// FUN_0089cdf0 @ 0x0089cdf0 (SporeApp(V2).c:726812) [ci_lift, unknown_ret]
undefined4 FUN_0089cdf0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(undefined4 *)((int)this + 0x4c4) = 0;
    *(undefined4 *)((int)this + 0x4c0) = 0;
    if (*(undefined2 **)((int)this + 0x41c) != *(undefined2 **)((int)this + 0x420)) {
      **(undefined2 **)((int)this + 0x41c) = 0;
      *(undefined4 *)((int)this + 0x420) = *(undefined4 *)((int)this + 0x41c);
    }
    FUN_009e0480((void *)((int)this + 0x430),*(undefined4 **)((int)this + 0x430),
                 *(undefined4 **)((int)this + 0x434));
    FUN_0089b080((int)this + 0x418);
    FUN_00fea240((void *)((int)this + 0x3d0),*(undefined4 **)((int)this + 0x3d0),
                 *(undefined4 **)((int)this + 0x3d4));
    *(undefined4 *)((int)this + 0x3e4) = 0;
    *(undefined4 *)((int)this + 0x3fc) = 0;
    *(undefined4 *)((int)this + 1000) = 0;
    *(undefined4 *)((int)this + 0x400) = 0;
    *(undefined4 *)((int)this + 0x408) = 0;
    *(undefined4 *)((int)this + 0x410) = 0;
    *(undefined4 *)((int)this + 0x40c) = 0;
    *(undefined4 *)((int)this + 0x3ec) = 0;
    *(undefined4 *)((int)this + 0x404) = 0;
    *(undefined4 *)((int)this + 0x4c8) = 0;
  }
  *(undefined4 *)((int)this + 0x3f0) = *(undefined4 *)((int)this + 0x3e4);
  *(undefined4 *)((int)this + 0x3fc) = *(undefined4 *)((int)this + 0x3e4);
  *(undefined4 *)((int)this + 0x3f4) = *(undefined4 *)((int)this + 1000);
  *(undefined4 *)((int)this + 0x400) = *(undefined4 *)((int)this + 1000);
  *(undefined4 *)((int)this + 0x3f8) = *(undefined4 *)((int)this + 0x3ec);
  *(undefined4 *)((int)this + 0x404) = *(undefined4 *)((int)this + 0x3ec);
  FUN_0089cb60((void *)((int)this + 900),1);
  *(int *)((int)this + 0x3bc) = (int)this + 0xfc;
  *(undefined1 *)((int)this + 0x524) = 0;
  *(undefined4 *)((int)this + 0x414) = 2;
  FUN_0089c5d0(this,'\0');
  *(undefined4 *)((int)this + 0x4c4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089cf10 @ 0x0089cf10 (SporeApp(V2).c:726855)
undefined4 FUN_0089cf10(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)param_1 + 0x414) != 1) {
    *(undefined4 *)((int)param_1 + 0x528) = 0;
    *(undefined4 *)((int)param_1 + 0x52c) = 0;
    puVar1 = *(undefined4 **)((int)param_1 + 0x4cc);
    puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
    *(int *)((int)param_1 + 0x4d0) =
         *(int *)((int)param_1 + 0x4d0) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    FUN_0089c750(param_1);
    FUN_0089b520(param_1);
    FUN_00898820((int)param_1);
  }
  return *(undefined4 *)((int)param_1 + 0x414);
}

// FUN_0089cf80 @ 0x0089cf80 (SporeApp(V2).c:726881) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0089cf80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb0;
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  byte *pbVar11;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  iVar7 = *(int *)(param_1 + 0x430);
  if (iVar7 != *(int *)(param_1 + 0x434)) {
    local_40 = 0x2026;
    piVar2 = *(int **)(iVar7 + 4);
    local_48 = 0;
    local_20 = piVar2;
    Typesetter_GetGlyphsForChar((short *)&local_40,1,iVar7,(undefined2 *)&local_3c,&local_48,&DAT_013fe614,1);
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), local_3c,&local_34);
    afStack_28[1] = 0.0;
    fStack_c = -((fStack_30 - fStack_38) * *(float *)(param_1 + 0x378));
    uVar5 = (*(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5) - 1;
    uVar6 = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5;
    local_20 = (int *)0x0;
    fStack_14 = -(*(float *)(param_1 + 0x378) * fStack_30);
    fStack_1c = fStack_2c;
    uVar10 = 0;
    if (uVar5 < uVar6) {
      pbVar11 = (byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8);
      iVar7 = uVar5 * 0x20;
      do {
        if (((*pbVar11 & 0xe0) == 0) &&
           (*(float *)(iVar7 + 4 + *(int *)(param_1 + 0x46c)) <=
            *(float *)(param_1 + 0x3c0) - fStack_2c)) {
          afStack_28[1] = *(float *)(uVar5 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
          uVar10 = uVar5;
          break;
        }
        pbVar11 = pbVar11 + -8;
        uVar5 = uVar5 - 1;
        iVar7 = iVar7 + -0x20;
      } while (uVar5 < uVar6);
    }
    uVar5 = *(uint *)(*(int *)(param_1 + 0x458) + uVar10 * 8);
    *(undefined2 *)(*(int *)(param_1 + 0x444) + uVar10 * 2) = (undefined2)uStack_44;
    iVar7 = *(int *)(param_1 + 0x458);
    *(uint *)(iVar7 + uVar10 * 8) = (uStack_44 & 0xffff9100 | 0x1100) ^ uVar5 & 0x4000;
    *(undefined4 *)(iVar7 + 4 + uVar10 * 8) = local_40;
    fStack_18 = local_34 + afStack_28[1];
    fStack_10 = local_34 + local_3c + afStack_28[1];
    pfVar8 = afStack_28;
    pfVar9 = (float *)(uVar10 * 0x20 + *(int *)(param_1 + 0x46c));
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar7 = *(int *)(param_1 + 0x444);
    uVar6 = uVar10 + 1;
    uVar5 = (int)puVar3 - iVar7 >> 1;
    if (uVar5 < uVar6) {
      FUN_008931d0((int *)(param_1 + 0x444),puVar3,uVar6 - uVar5,(undefined2 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(iVar7 + uVar6 * 2);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + ((int)puVar3 - (int)pvVar1 >> 1) * -2;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x45c);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x458) >> 3;
    if (uVar5 < uVar6) {
      FUN_00899ae0((void *)(param_1 + 0x458),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      *(int *)(param_1 + 0x45c) =
           *(int *)(param_1 + 0x45c) +
           ((int)((int)puVar3 - (*(int *)(param_1 + 0x458) + uVar6 * 8)) >> 3) * -8;
    }
    FUN_0089bdb0((void *)(param_1 + 0x46c),uVar6);
    puVar3 = *(undefined4 **)(param_1 + 0x498);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x494) >> 2;
    if (uVar5 < uVar6) {
      FUN_00886de0((void *)(param_1 + 0x494),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(*(int *)(param_1 + 0x494) + uVar6 * 4);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x498) = *(int *)(param_1 + 0x498) + ((int)puVar3 - (int)pvVar1 >> 2) * -4;
    }
    iVar7 = *(int *)(param_1 + 0x484);
    iVar4 = *(int *)(param_1 + 0x480);
    uVar5 = *(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2;
    while ((uVar5 = uVar5 - 1, uVar5 < (uint)(iVar7 - iVar4 >> 2) &&
           (uVar10 < *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4)))) {
      *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4) = uVar10;
    }
  }
  return;
}
#undef local_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_0089d300 @ 0x0089d300 (SporeApp(V2).c:727021)
undefined4 * FUN_0089d300(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0089bb70((void *)((int)this + 0x14),param_1 + 5);
  *(undefined1 *)((int)this + 0xf4) = *(undefined1 *)(param_1 + 0x3d);
  sym_4TextStyle((void *)((int)this + 0xf8),param_1 + 0x3e);
  *(undefined1 *)((int)this + 0x370) = *(undefined1 *)(param_1 + 0xdc);
  *(undefined1 *)((int)this + 0x371) = *(undefined1 *)((int)param_1 + 0x371);
  *(undefined4 *)((int)this + 0x374) = param_1[0xdd];
  *(undefined1 *)((int)this + 0x378) = *(undefined1 *)(param_1 + 0xde);
  *(undefined1 *)((int)this + 0x379) = *(undefined1 *)((int)param_1 + 0x379);
  *(undefined1 *)((int)this + 0x37a) = *(undefined1 *)((int)param_1 + 0x37a);
  return this;
}

// FUN_0089d3b0 @ 0x0089d3b0 (SporeApp(V2).c:727047) [ci_lift, code_label, frame, regvars, stackref]
void FUN_0089d3b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0089d4a8();
  extern uint LAB_0089d596();
  undefined4 stack0x00000000;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_40 GHIDRA_FARR(uint, [16], 0x40)
  
  piVar1 = (int *)((int)this + 0x4cc);
  local_5c = piVar1;
  if ((*(int *)((int)this + 0x4d0) - *(int *)((int)this + 0x4cc) & 0xfffffff0U) == 0x10) {
    uVar9 = *(uint *)(*piVar1 + 4) & 0x80000001;
    bVar12 = uVar9 == 0;
    if ((int)uVar9 < 0) {
      bVar12 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar12) {
      FUN_0089d2b0(param_1,piVar1);
      return;
    }
  }
  uVar11 = *(int *)((int)this + 0x4d0) - *piVar1 >> 4;
  uVar9 = 0x80000000;
  local_64 = 0x7fffffff;
  local_60 = 0;
  local_58 = local_40;
  local_54 = local_40;
  if (uVar11 != 0) {
    do {
      uVar2 = *(uint *)(local_60 * 0x10 + 4 + *piVar1);
      if (local_54 < &stack0x00000000) {
        puVar8 = local_54 + 1;
        if (local_54 != (uint *)0x0) {
          *local_54 = local_60;
        }
      }
      else {
        sym_1_DoInsertValue_3ab9d0(&local_58,local_54,&local_60);
        puVar8 = local_54;
      }
      local_54 = puVar8;
      if ((int)uVar9 < (int)uVar2) {
        uVar9 = uVar2;
      }
      uVar6 = uVar2 & 0x80000001;
      bVar12 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar12 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if ((!bVar12) && ((int)uVar2 < (int)local_64)) {
        local_64 = uVar2;
      }
      local_60 = local_60 + 1;
    } while (local_60 < uVar11);
    if (uVar9 != 0x80000000) goto LAB_0089d4a8;
  }
  uVar9 = 0;
LAB_0089d4a8: ;
  if (local_64 == 0x7fffffff) {
    local_64 = 1;
  }
  do {
    uVar9 = uVar9 - 1;
    puVar8 = local_58;
    if ((int)uVar9 < (int)local_64) {
      uVar9 = (int)local_54 - (int)local_58 >> 2;
      param_1[1] = param_1[1] + (param_1[1] - *param_1 >> 4) * -0x10;
      uVar11 = 0;
      if (uVar9 != 0) {
        do {
          puVar4 = (undefined4 *)(puVar8[uVar11] * 0x10 + *local_5c);
          puVar3 = (undefined4 *)param_1[1];
          if (puVar3 < (undefined4 *)param_1[2]) {
            param_1[1] = (int)(puVar3 + 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar4;
              puVar3[1] = puVar4[1];
              puVar3[2] = puVar4[2];
              puVar3[3] = puVar4[3];
              puVar8 = local_58;
            }
          }
          else {
            FUN_008996d0(param_1,puVar3,puVar4);
            puVar8 = local_58;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar9);
      }
      if ((puVar8 != (uint *)0x0) && (puVar8 != local_40)) {
        FUN_00f47380((int)puVar8);
      }
      return;
    }
joined_r0x0089d4c5: ;
    puVar7 = puVar8;
    if (puVar7 != local_54) {
      puVar8 = local_54;
      if (puVar7 != local_54) {
        do {
          if ((int)uVar9 <= *(int *)(*puVar7 * 0x10 + 4 + *piVar1)) {
            puVar10 = puVar7;
            puVar8 = local_54;
            if (puVar7 != local_54) goto LAB_0089d596;
            break;
          }
          puVar7 = puVar7 + 1;
          puVar8 = local_54;
        } while (puVar7 != local_54);
      }
      goto joined_r0x0089d4c5;
    }
  } while( true );
  while (puVar10 = puVar10 + 1, puVar10 != local_54) {
LAB_0089d596: ;
    if (*(int *)(*puVar10 * 0x10 + 4 + *piVar1) < (int)uVar9) break;
  }
  puVar5 = puVar10 + -1;
  puVar8 = puVar10;
  if (puVar7 < puVar5) {
    do {
      uVar11 = *puVar7;
      *puVar7 = *puVar5;
      *puVar5 = uVar11;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + -1;
      piVar1 = local_5c;
    } while (puVar7 < puVar5);
  }
  goto joined_r0x0089d4c5;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_0089d610 @ 0x0089d610 (SporeApp(V2).c:727195) [frame]
void FUN_0089d610(void *param_1)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (*(char *)((int)param_1 + 0x524) != '\0') {
    uVar6 = 0;
    uVar4 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    if (uVar4 != 0) {
      puVar8 = (uint *)(*(int *)((int)param_1 + 0x4cc) + 4);
      while( true ) {
        uVar11 = *puVar8 & 0x80000001;
        bVar13 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar13 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar13) break;
        uVar6 = uVar6 + 1;
        puVar8 = puVar8 + 4;
        if (uVar4 <= uVar6) {
          return;
        }
      }
      local_58 = local_40;
      local_54 = local_40;
      FUN_0089d3b0(param_1,(int *)&local_58);
      fVar16 = *(float *)(*(int *)((int)param_1 + 0x46c) + 4);
      local_60 = (int)local_54 - (int)local_58 >> 4;
      puVar7 = local_58;
      if (local_60 != 0) {
        local_64 = 0;
        local_6c = fVar16;
        do {
          uVar4 = *(uint *)(puVar7 + local_64 + 0xc);
          uVar6 = *(uint *)(puVar7 + local_64 + 8);
          if (uVar6 < uVar4) {
            if (uVar6 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar9 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar6 * 4);
            }
            else {
              iVar9 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar3 = *(int *)((int)param_1 + 0x46c);
            iVar10 = iVar9 * 0x20;
            fVar1 = *(float *)(iVar10 + 0xc + iVar3);
            fVar2 = *(float *)(iVar10 + 4 + iVar3);
            fVar15 = fVar2;
            if (fVar1 <= 0.0) {
              fVar15 = fVar2 + fVar1;
            }
            if (uVar4 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar5 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar4 * 4);
            }
            else {
              iVar5 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar12 = iVar5 * 0x20;
            fVar1 = *(float *)(iVar12 + -0x14 + iVar3);
            fVar14 = *(float *)(iVar12 + -0x1c + iVar3);
            if (0.0 < fVar1) {
              fVar14 = fVar14 + fVar1;
            }
            fVar14 = fVar14 - fVar15;
            FUN_00897b40((void *)((int)param_1 + 0x418),fVar16 - fVar2,0.0,iVar9,iVar5);
            uVar4 = *(uint *)(puVar7 + local_64 + 4) & 0x80000001;
            bVar13 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar13 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar13) {
              FUN_008978b0(iVar10 + iVar3,iVar12 + iVar3,local_6c,fVar14 + fVar16);
            }
            fVar16 = fVar14 + fVar16;
            puVar7 = local_58;
            local_6c = fVar16;
          }
          local_64 = local_64 + 0x10;
          local_60 = local_60 + -1;
        } while (local_60 != 0);
      }
      if ((puVar7 != (undefined1 *)0x0) && (puVar7 != local_40)) {
        FUN_00f47380((int)puVar7);
      }
    }
  }
  return;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_40

// FUN_0089d820 @ 0x0089d820 (SporeApp(V2).c:727308)
int * FUN_0089d820(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = 0;
  FUN_0089a570((void *)((int)this + 0x18));
  sym_0TextStyle((undefined2 *)((int)this + 0xfc));
  FUN_0089d300((void *)((int)this + 4),(undefined4 *)&DAT_01549840);
  iVar1 = (int)this + 0x39c;
  *(undefined4 *)((int)this + 0x380) = 0;
  *(int *)((int)this + 0x394) = iVar1;
  *(int *)((int)this + 0x388) = iVar1;
  *(int *)((int)this + 900) = iVar1;
  *(int *)((int)this + 0x38c) = (int)this + 0x3bc;
  FUN_0089cb60((int *)((int)this + 900),1);
  *(undefined4 *)((int)this + 0x3bc) = 0;
  *(undefined4 *)((int)this + 0x3c0) = 0;
  *(undefined4 *)((int)this + 0x3c4) = 0;
  *(undefined4 *)((int)this + 0x3c8) = 0;
  *(undefined1 *)((int)this + 0x3cc) = 0;
  *(undefined2 *)((int)this + 0x3ce) = 0x25cf;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x3d0) = 0;
  *(undefined4 *)((int)this + 0x3d4) = 0;
  *(undefined4 *)((int)this + 0x3d8) = 0;
  *(undefined4 *)((int)this + 0x3dc) = uVar2;
  *(undefined4 *)((int)this + 0x3e0) = 0;
  *(undefined4 *)((int)this + 0x3e4) = 0;
  *(undefined4 *)((int)this + 1000) = 0;
  *(undefined4 *)((int)this + 0x3ec) = 0;
  *(undefined4 *)((int)this + 0x3f0) = 0;
  *(undefined4 *)((int)this + 0x3f4) = 0;
  *(undefined4 *)((int)this + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x3fc) = 0;
  *(undefined4 *)((int)this + 0x400) = 0;
  *(undefined4 *)((int)this + 0x404) = 0;
  *(undefined4 *)((int)this + 0x408) = 0;
  *(undefined4 *)((int)this + 0x40c) = 0;
  *(undefined4 *)((int)this + 0x410) = 0;
  *(undefined4 *)((int)this + 0x414) = 2;
  FUN_00898bd0((int *)((int)this + 0x418),0);
  iVar1 = (int)this + 0x4e4;
  *(undefined4 *)((int)this + 0x4c8) = 0;
  *(int *)((int)this + 0x4dc) = iVar1;
  *(int *)((int)this + 0x4d0) = iVar1;
  *(int *)((int)this + 0x4cc) = iVar1;
  *(int *)((int)this + 0x4d4) = (int)this + 0x524;
  *(undefined1 *)((int)this + 0x524) = 0;
  *(undefined4 *)((int)this + 0x528) = 0;
  *(undefined4 *)((int)this + 0x52c) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)this = param_1;
  *(int *)((int)this + 0x3dc) = param_1;
  *(int *)((int)this + 0x418) = param_1;
  *(int *)((int)this + 0x428) = param_1;
  *(int *)((int)this + 0x43c) = param_1;
  *(int *)((int)this + 0x450) = param_1;
  *(int *)((int)this + 0x464) = param_1;
  *(int *)((int)this + 0x478) = param_1;
  *(int *)((int)this + 0x48c) = param_1;
  *(int *)((int)this + 0x4a0) = param_1;
  return this;
}

// FUN_0089d9a0 @ 0x0089d9a0 (SporeApp(V2).c:727378) [ci_lift, regvars]
void FUN_0089d9a0_ghidra(void *param_1)
{
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  int iVar4;
  
  if ((*(int *)((int)param_1 + 0x414) == 0) &&
     (*(int *)((int)param_1 + 0x3fc) != *(int *)((int)param_1 + 0x408))) {
    FUN_0089cf10(param_1);
  }
  FUN_00897d60((int)param_1 + 0x418);
  uVar1 = *(uint *)((int)param_1 + 0x4a8);
  if (*(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1 != uVar1) {
    if (uVar1 < (uint)(*(int *)(extraout_ECX + 0x6c) - *(int *)(extraout_ECX + 0x68) >> 2)) {
      uVar2 = *(uint *)(*(int *)(extraout_ECX + 0x68) + uVar1 * 4);
    }
    else {
      uVar2 = *(int *)(extraout_ECX + 0x30) - *(int *)(extraout_ECX + 0x2c) >> 1;
    }
    GlyphVec_resize_893480((void *)((int)param_1 + 0x444),uVar2);
    FUN_0089bd50((void *)((int)param_1 + 0x458),uVar2);
    FUN_0089bdb0((void *)((int)param_1 + 0x46c),uVar2);
    FUN_00887240((void *)((int)param_1 + 0x494),uVar2);
    FUN_00898a30((void *)((int)param_1 + 0x41c),uVar1);
    FUN_0089bc00((void *)((int)param_1 + 0x430),uVar1);
    FUN_00887240((void *)((int)param_1 + 0x480),uVar1);
    uVar2 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    uVar3 = 0;
    if (uVar2 != 0) {
      iVar4 = *(int *)((int)param_1 + 0x4cc);
      do {
        uVar3 = uVar3 + 1;
        if (uVar1 <= *(uint *)(iVar4 + 0xc)) {
          *(uint *)(iVar4 + 0xc) = uVar1;
          FUN_0089be20((int *)((int)param_1 + 0x4cc),uVar3);
          break;
        }
        iVar4 = iVar4 + 0x10;
      } while (uVar3 < uVar2);
    }
  }
  FUN_00898230(param_1,*(int *)((int)param_1 + 0x3ec) + *(int *)((int)param_1 + 1000) +
                       *(int *)((int)param_1 + 0x4a8),(uint *)((int)param_1 + 0x3f0),'\0');
  *(uint *)((int)param_1 + 0x3fc) = *(uint *)((int)param_1 + 0x3f0);
  *(int *)((int)param_1 + 0x4c8) = *(int *)((int)param_1 + 0x4c8) + *(int *)((int)param_1 + 0x4a8);
  *(undefined4 *)((int)param_1 + 0x400) = *(undefined4 *)((int)param_1 + 0x3f4);
  *(undefined4 *)((int)param_1 + 0x404) = *(undefined4 *)((int)param_1 + 0x3f8);
  *(undefined4 *)((int)param_1 + 0x414) = 1;
  if (*(char *)((int)param_1 + 0x3cc) != '\0') {
    FUN_0089cf80((int)param_1);
  }
  FUN_0089b7e0((int)param_1);
  FUN_0089c950((int)param_1);
  FUN_0089d610(param_1);
  return;
}
