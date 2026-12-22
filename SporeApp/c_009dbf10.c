/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009dbf10 @ 0x009dbf10 (SporeApp(V2).c:940990)
void FUN_009dbf10(void *this, double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  
  iVar2 = *(int *)this;
  iVar3 = 0;
  if (iVar2 != 0) {
    pfVar6 = *(float **)((int)this + 4);
    iVar4 = 0;
    do {
      iVar5 = iVar4;
      if (param_1 < *pfVar6) break;
      iVar5 = iVar4 + 1;
      pfVar6 = pfVar6 + 3;
      iVar3 = iVar4;
      iVar4 = iVar5;
    } while (iVar5 != iVar2);
    if ((iVar5 != 0) && (iVar5 != iVar2)) {
      iVar2 = *(int *)((int)this + 4);
      iVar3 = iVar3 * 0xc;
      fVar1 = *(float *)(iVar2 + 4 + iVar3);
      *param_2 = ((param_1 - *(float *)(iVar2 + iVar3)) /
                 (*(float *)(iVar2 + iVar5 * 0xc) - *(float *)(iVar2 + iVar3))) *
                 (*(float *)(iVar2 + iVar5 * 0xc + 4) - fVar1) + fVar1;
      goto LAB_009dbfa1;
    }
  }
  iVar2 = *(int *)((int)this + 4);
  iVar3 = iVar3 * 0xc;
  *param_2 = *(float *)(iVar3 + 4 + iVar2);
  param_2[1] = *(float *)(iVar3 + 8 + iVar2);
LAB_009dbfa1: ;
  if (param_1 == *(float *)(iVar3 + *(int *)((int)this + 4))) {
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}

// FUN_009dbfd0 @ 0x009dbfd0 (SporeApp(V2).c:941038)
void FUN_009dbfd0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)((int)this + 4) = *puVar1;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  return;
}

// FUN_009dc050 @ 0x009dc050 (SporeApp(V2).c:941070)
void FUN_009dc050(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)((int)this + 4) = *puVar1;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return;
}

// FUN_009dc0f0 @ 0x009dc0f0 (SporeApp(V2).c:941107) [ci_lift, unknown_ret]
undefined4 FUN_009dc0f0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar3 = param_3 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        if (param_1 == 0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          puVar1 = (undefined4 *)(param_1 + 4);
        }
        puVar3[-3] = *puVar1;
        *param_3 = &PTR_LAB_01447cb0;
        puVar3[-2] = *(undefined4 *)(param_1 + 8);
        puVar3[-1] = *(undefined4 *)(param_1 + 0xc);
        *puVar3 = *(undefined4 *)(param_1 + 0x10);
        puVar4 = (undefined4 *)(param_1 + 0x14);
        puVar1 = puVar3;
        for (iVar2 = 0xc; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar1 = *puVar4;
          puVar4 = puVar4 + 1;
        }
      }
      param_1 = param_1 + 0x44;
      param_3 = param_3 + 0x11;
      puVar3 = puVar3 + 0x11;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dc160 @ 0x009dc160 (SporeApp(V2).c:941147) [ci_lift, unknown_ret]
undefined4 FUN_009dc160_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar3 = param_3 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        if (param_1 == 0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          puVar1 = (undefined4 *)(param_1 + 4);
        }
        puVar3[-3] = *puVar1;
        *param_3 = &PTR_LAB_01447cb4;
        puVar3[-2] = *(undefined4 *)(param_1 + 8);
        puVar3[-1] = *(undefined4 *)(param_1 + 0xc);
        *puVar3 = *(undefined4 *)(param_1 + 0x10);
        puVar3[1] = *(undefined4 *)(param_1 + 0x14);
        puVar1 = (undefined4 *)(param_1 + 0x18);
        puVar4 = puVar3 + 2;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      param_1 = param_1 + 0x58;
      param_3 = param_3 + 0x16;
      puVar3 = puVar3 + 0x16;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dc1d0 @ 0x009dc1d0 (SporeApp(V2).c:941189) [ci_lift, unknown_ret]
undefined4 FUN_009dc1d0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    if (param_3 != (undefined4 *)0x0) {
      if (param_1 == 0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)(param_1 + 4);
      }
      param_3[1] = *puVar1;
      *param_3 = &PTR_LAB_01447cb8;
      param_3[2] = *(undefined4 *)(param_1 + 8);
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
      param_3[5] = *(undefined4 *)(param_1 + 0x14);
      param_3[6] = *(undefined4 *)(param_1 + 0x18);
    }
    param_3 = param_3 + 7;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dc230 @ 0x009dc230 (SporeApp(V2).c:941217)
void * FUN_009dc230(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009dbfd0(param_3,param_1);
    param_1 = param_1 + 0x44;
    param_3 = (void *)((int)param_3 + 0x44);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009dc270 @ 0x009dc270 (SporeApp(V2).c:941233)
void * FUN_009dc270(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009dc050(param_3,param_1);
    param_1 = param_1 + 0x58;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009dc2b0 @ 0x009dc2b0 (SporeApp(V2).c:941249)
void FUN_009dc2b0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(param_3 + 4) = *puVar1;
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    param_3 = param_3 + 0x1c;
  }
  return;
}

// nSPCreatureAnim_step_length_3474a0 @ 0x009dc300 (SporeApp(V2).c:941274) [ci_lift, unknown_ret]
undefined4 nSPCreatureAnim_step_length_3474a0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 2);
    }
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dc340 @ 0x009dc340 (SporeApp(V2).c:941290)
void * FUN_009dc340(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x44;
    param_3 = (void *)((int)param_3 + -0x44);
    FUN_009dbfd0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009dc380 @ 0x009dc380 (SporeApp(V2).c:941306)
void * FUN_009dc380(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x58;
    param_3 = (void *)((int)param_3 + -0x58);
    FUN_009dc050(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009dc3c0 @ 0x009dc3c0 (SporeApp(V2).c:941322)
void FUN_009dc3c0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  while (param_2 != param_1) {
    if (param_2 + -0x1c == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_2 + -0x18);
    }
    *(undefined4 *)(param_3 + -0x18) = *puVar1;
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = param_2 + -0x1c;
    param_3 = param_3 + -0x1c;
  }
  return;
}

// FUN_009dc5b0 @ 0x009dc5b0 (SporeApp(V2).c:941348)
void FUN_009dc5b0(float *param_1, uint param_2, int param_3, double param_4_, int param_5)
{
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  double dVar6;
  
  uVar3 = (*(int *)(param_5 + 0x10) - *(int *)(param_5 + 0xc)) / 0xc;
  if (param_2 < (uint)((*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0xc)) / 0xc)) {
    if (param_2 < uVar3) {
      iVar1 = *(int *)(param_5 + 0xc);
      iVar2 = param_2 * 0xc;
      pfVar4 = (float *)(*(int *)(param_3 + 0xc) + iVar2);
      fVar5 = FUN_009b3c10(*(float *)(iVar1 + iVar2) - *(float *)(*(int *)(param_3 + 0xc) + iVar2),
                           1.0);
      fVar5 = fVar5 * (float10)param_4 + (float10)*pfVar4;
      dVar6 = floor((double)fVar5);
      *param_1 = (float)fVar5 - (float)dVar6;
      param_1[1] = (*(float *)(iVar1 + iVar2 + 4) - pfVar4[1]) * param_4 + pfVar4[1];
      param_1[2] = pfVar4[2];
      return;
    }
    pfVar4 = (float *)(*(int *)(param_3 + 0xc) + param_2 * 0xc);
  }
  else {
    if (uVar3 <= param_2) {
      return;
    }
    pfVar4 = (float *)(*(int *)(param_5 + 0xc) + param_2 * 0xc);
  }
  *param_1 = *pfVar4;
  param_1[1] = pfVar4[1];
  param_1[2] = pfVar4[2];
  return;
}

// FUN_009dc6a0 @ 0x009dc6a0 (SporeApp(V2).c:941389)
int FUN_009dc6a0(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar5 = 0;
  iVar6 = 0;
  iVar4 = 0;
  uVar3 = 0;
  if (1 < *(int *)(param_1 + 0x18)) {
    piVar7 = (int *)(*(int *)(param_1 + 0x1c) + 0xb8);
    iVar8 = (*(int *)(param_1 + 0x18) - 2U >> 1) + 1;
    uVar3 = iVar8 * 2;
    do {
      iVar2 = *piVar7;
      piVar1 = piVar7 + -1;
      iVar5 = iVar5 + ((piVar7[-0x29] - piVar7[-0x2a]) / 0xc) * 8;
      piVar7 = piVar7 + 0x52;
      iVar8 = iVar8 + -1;
      iVar6 = iVar6 + ((iVar2 - *piVar1) / 0xc) * 8;
    } while (iVar8 != 0);
  }
  if (uVar3 < *(uint *)(param_1 + 0x18)) {
    piVar7 = (int *)(uVar3 * 0xa4 + 0x10 + *(int *)(param_1 + 0x1c));
    iVar4 = ((piVar7[1] - *piVar7) / 0xc) * 8;
  }
  return iVar5 + iVar6 + iVar4;
}

// FUN_009dc760 @ 0x009dc760 (SporeApp(V2).c:941427)
void FUN_009dc760(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)this;
  if (*(int *)this != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)((int)this + 4) + iVar3;
      *(undefined4 *)(param_1 + 0x18 + uVar2 * 8) = *(undefined4 *)(*(int *)((int)this + 4) + iVar3)
      ;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
      *(undefined4 *)(param_1 + 0x14 + uVar2 * 8) = *(undefined4 *)(iVar1 + 4);
    } while (uVar2 < *(uint *)this);
  }
  return;
}

// FUN_009dc7a0 @ 0x009dc7a0 (SporeApp(V2).c:941452)
float10 FUN_009dc7a0(float *param_1)
{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *param_1;
  fVar4 = param_1[1];
  fVar1 = SQRT((float10)fVar4 * (float10)fVar4 + (float10)fVar2 * (float10)fVar2);
  if ((float10)12.0 < fVar1) {
    fVar3 = SQRT(fVar4 * fVar4 + fVar2 * fVar2);
    if (fVar3 != 0.0) {
      fVar3 = 1.0 / fVar3;
      fVar2 = fVar3 * fVar2;
      fVar4 = fVar3 * fVar4;
    }
    fVar1 = (float10)12.0;
    *param_1 = fVar2 * 12.0;
    param_1[1] = fVar4 * 12.0;
  }
  return fVar1;
}

// FUN_009dc860 @ 0x009dc860 (SporeApp(V2).c:941479)
void FUN_009dc860(void *this, double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)this;
  iVar2 = (*(int *)((int)this + 4) - iVar1) / 0x44;
  iVar3 = 0;
  if (3 < iVar2) {
    piVar4 = (int *)(iVar1 + 0x48);
    do {
      if (param_1 < (float)piVar4[-0x11]) goto LAB_009dc8fe;
      if (param_1 < (float)*piVar4) {
        iVar3 = iVar3 + 1;
        goto LAB_009dc8fe;
      }
      if (param_1 < (float)piVar4[0x11]) {
        iVar3 = iVar3 + 2;
        goto LAB_009dc8fe;
      }
      if (param_1 < (float)piVar4[0x22]) {
        iVar3 = iVar3 + 3;
        goto LAB_009dc8fe;
      }
      iVar3 = iVar3 + 4;
      piVar4 = piVar4 + 0x44;
    } while (iVar3 < iVar2 + -3);
  }
  if (iVar3 < iVar2) {
    piVar4 = (int *)(iVar1 + 4 + iVar3 * 0x44);
    do {
      if (param_1 < (float)*piVar4) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x11;
    } while (iVar3 < iVar2);
  }
LAB_009dc8fe: ;
  if (iVar3 == iVar2) {
    *param_2 = iVar2 + -1;
    param_2[1] = iVar2 + -1;
    return;
  }
  param_2[1] = iVar3;
  if (iVar3 != 0) {
    *param_2 = iVar3 + -1;
    return;
  }
  *param_2 = 0;
  return;
}

// FUN_009dc930 @ 0x009dc930 (SporeApp(V2).c:941535)
void FUN_009dc930(void *this, undefined4 *param_1, float *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *local_20;
  int local_1c;
  
  iVar3 = *(int *)((int)this + 4);
  iVar9 = *(int *)this;
  param_1[1] = (int)ghidra_p2f((void *)(param_2));
  *param_1 = &PTR_LAB_01447cb0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  iVar7 = *param_3;
  iVar10 = param_3[1];
  iVar4 = *(int *)this;
  iVar1 = iVar4 + iVar7 * 0x44;
  iVar2 = iVar4 + iVar10 * 0x44;
  if (iVar7 == iVar10) {
    param_1[2] = *(undefined4 *)(iVar1 + 8);
    param_1[3] = *(undefined4 *)(iVar1 + 0xc);
    param_1[4] = *(undefined4 *)(iVar1 + 0x10);
    return;
  }
  if (0 < iVar7) {
    iVar7 = iVar7 + -1;
  }
  if (iVar10 < (iVar3 - iVar9) / 0x44 + -1) {
    iVar10 = iVar10 + 1;
  }
  iVar3 = iVar4 + iVar10 * 0x44;
  iVar4 = iVar4 + iVar7 * 0x44;
  fVar11 = (ghidra_p2f((void *)(param_2)) - (float)*(int *)(iVar1 + 4)) /
           (float)(*(int *)(iVar2 + 4) - *(int *)(iVar1 + 4));
  local_20 = (float *)(iVar2 + 0x14);
  param_2 = (float *)(iVar1 + 0x18);
  fVar13 = fVar11 * fVar11;
  fVar12 = fVar13 * fVar11;
  iVar9 = iVar1 - iVar2;
  pfVar5 = (float *)(iVar2 + 8);
  local_1c = 3;
  do {
    iVar7 = *(int *)(iVar4 + 4);
    iVar10 = *(int *)(iVar1 + 4);
    iVar8 = iVar10;
    if (iVar10 < iVar7) {
      iVar8 = 100;
    }
    iVar8 = iVar8 - iVar7;
    fVar15 = (float)iVar8;
    if (iVar8 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    iVar7 = *(int *)(iVar2 + 4);
    iVar8 = iVar7;
    if (iVar10 <= iVar7) {
      iVar8 = iVar7 - iVar10;
    }
    bVar6 = *(byte *)((int)param_2 + 5) & 3;
    if ((*(byte *)((int)param_2 + 5) & 3) == 0) {
      fVar15 = (*pfVar5 - *(float *)((iVar3 - iVar2) + (iVar4 - iVar3) + (int)pfVar5)) /
               ((float)iVar8 + fVar15);
LAB_009dcb68: ;
      fVar15 = fVar15 * (float)iVar8;
    }
    else if (bVar6 == 1) {
      fVar15 = *pfVar5 - *(float *)(iVar9 + (int)pfVar5);
    }
    else {
      if (bVar6 == 3) {
        fVar15 = *param_2;
        goto LAB_009dcb68;
      }
      fVar15 = 0.0;
    }
    iVar8 = iVar7;
    if (iVar7 < iVar10) {
      iVar8 = 100;
    }
    fVar14 = (float)(iVar8 - iVar10);
    if (iVar8 - iVar10 < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    iVar10 = *(int *)(iVar3 + 4);
    if (iVar7 <= iVar10) {
      iVar10 = iVar10 - iVar7;
    }
    bVar6 = *(byte *)(local_20 + 2) & 3;
    if ((*(byte *)(local_20 + 2) & 3) == 0) {
      fVar14 = ((*(float *)((iVar3 - iVar2) + (int)pfVar5) - *(float *)(iVar9 + (int)pfVar5)) /
               ((float)iVar10 + fVar14)) * fVar14;
    }
    else if (bVar6 == 1) {
      fVar14 = *pfVar5 - *(float *)(iVar9 + (int)pfVar5);
    }
    else if (bVar6 == 3) {
      fVar14 = fVar14 * *local_20;
    }
    else {
      fVar14 = 0.0;
    }
    param_2 = param_2 + 4;
    *(float *)(((int)param_1 - iVar2) + (int)pfVar5) =
         *(float *)(iVar9 + (int)pfVar5) * ((1.0 - fVar13 * 3.0) + fVar12 * 2.0) +
         fVar14 * (fVar12 - fVar13) + fVar15 * ((fVar11 - fVar13 * 2.0) + fVar12) +
         (fVar13 * 3.0 - fVar12 * 2.0) * *pfVar5;
    local_20 = local_20 + 4;
    pfVar5 = pfVar5 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      return;
    }
  } while( true );
}

// FUN_009dcc50 @ 0x009dcc50 (SporeApp(V2).c:941684) [frame]
undefined4 * FUN_009dcc50(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_009dc860(this,ghidra_p2f((void *)(param_2)),local_8);
  FUN_009dc930(this,param_1,param_2,local_8);
  return param_1;
}
#undef local_8

// FUN_009dcc90 @ 0x009dcc90 (SporeApp(V2).c:941696)
void FUN_009dcc90(void *this, double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)this;
  iVar2 = (*(int *)((int)this + 4) - iVar1) / 0x58;
  iVar3 = 0;
  if (3 < iVar2) {
    piVar4 = (int *)(iVar1 + 0x5c);
    do {
      if (param_1 < (float)piVar4[-0x16]) goto LAB_009dcd25;
      if (param_1 < (float)*piVar4) {
        iVar3 = iVar3 + 1;
        goto LAB_009dcd25;
      }
      if (param_1 < (float)piVar4[0x16]) {
        iVar3 = iVar3 + 2;
        goto LAB_009dcd25;
      }
      if (param_1 < (float)piVar4[0x2c]) {
        iVar3 = iVar3 + 3;
        goto LAB_009dcd25;
      }
      iVar3 = iVar3 + 4;
      piVar4 = piVar4 + 0x58;
    } while (iVar3 < iVar2 + -3);
  }
  if (iVar3 < iVar2) {
    piVar4 = (int *)(iVar3 * 0x58 + 4 + iVar1);
    do {
      if (param_1 < (float)*piVar4) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x16;
    } while (iVar3 < iVar2);
  }
LAB_009dcd25: ;
  if (iVar3 == iVar2) {
    *param_2 = iVar2 + -1;
    param_2[1] = iVar2 + -1;
    return;
  }
  param_2[1] = iVar3;
  if (iVar3 != 0) {
    *param_2 = iVar3 + -1;
    return;
  }
  *param_2 = 0;
  return;
}

// FUN_009dcd60 @ 0x009dcd60 (SporeApp(V2).c:941752)
void FUN_009dcd60(void *this, float *param_1, double param_2_, int *param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *local_1c;
  int local_18;
  
  iVar3 = *(int *)((int)this + 4);
  iVar9 = *(int *)this;
  param_1[1] = (float)(int)param_2;
  param_1[2] = 1e-06;
  param_1[3] = 1e-06;
  param_1[4] = 1e-06;
  *param_1 = ghidra_p2f((void *)(&PTR_LAB_01447cb4));
  param_1[5] = 0.999999;
  param_1[6] = 0.0;
  param_1[10] = 0.0;
  param_1[7] = 0.0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[0xb] = 0.0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 0.0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  iVar6 = *param_3;
  iVar2 = param_3[1];
  iVar7 = *(int *)this;
  iVar5 = iVar6 * 0x58 + iVar7;
  iVar1 = iVar2 * 0x58 + iVar7;
  if (iVar6 == iVar2) {
    param_1[2] = *(float *)(iVar5 + 8);
    param_1[3] = *(float *)(iVar5 + 0xc);
    param_1[4] = *(float *)(iVar5 + 0x10);
    param_1[5] = *(float *)(iVar5 + 0x14);
    return;
  }
  if (0 < iVar6) {
    iVar6 = iVar6 + -1;
  }
  if (iVar2 < (iVar3 - iVar9) / 0x58 + -1) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = iVar2 * 0x58 + iVar7;
  iVar7 = iVar6 * 0x58 + iVar7;
  local_1c = (float *)(iVar1 + 0x18);
  fVar12 = (param_2 - (float)*(int *)(iVar5 + 4)) /
           (float)(*(int *)(iVar1 + 4) - *(int *)(iVar5 + 4));
  fVar14 = fVar12 * fVar12;
  fVar13 = fVar14 * fVar12;
  iVar9 = iVar5 - iVar1;
  iVar6 = (int)param_1 - iVar1;
  pfVar4 = (float *)(iVar1 + 8);
  local_18 = 4;
  param_1 = (float *)(iVar5 + 0x1c);
  do {
    iVar2 = *(int *)(iVar7 + 4);
    iVar11 = *(int *)(iVar5 + 4);
    iVar10 = iVar11;
    if (iVar11 < iVar2) {
      iVar10 = 100;
    }
    iVar10 = iVar10 - iVar2;
    fVar16 = (float)iVar10;
    if (iVar10 < 0) {
      fVar16 = fVar16 + 4.2949673e+09;
    }
    iVar2 = *(int *)(iVar1 + 4);
    iVar10 = iVar2;
    if (iVar11 <= iVar2) {
      iVar10 = iVar2 - iVar11;
    }
    bVar8 = *(byte *)((int)param_1 + 5) & 3;
    if ((*(byte *)((int)param_1 + 5) & 3) == 0) {
      fVar16 = (*pfVar4 - *(float *)((iVar3 - iVar1) + (iVar7 - iVar3) + (int)pfVar4)) /
               ((float)iVar10 + fVar16);
LAB_009dcfc0: ;
      fVar16 = fVar16 * (float)iVar10;
    }
    else if (bVar8 == 1) {
      fVar16 = *pfVar4 - *(float *)(iVar9 + (int)pfVar4);
    }
    else {
      if (bVar8 == 3) {
        fVar16 = *param_1;
        goto LAB_009dcfc0;
      }
      fVar16 = 0.0;
    }
    iVar11 = iVar2;
    if (iVar2 < *(int *)(iVar5 + 4)) {
      iVar11 = 100;
    }
    iVar11 = iVar11 - *(int *)(iVar5 + 4);
    fVar15 = (float)iVar11;
    if (iVar11 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    iVar11 = *(int *)(iVar3 + 4);
    if (iVar2 <= iVar11) {
      iVar11 = iVar11 - iVar2;
    }
    bVar8 = *(byte *)(local_1c + 2) & 3;
    if ((*(byte *)(local_1c + 2) & 3) == 0) {
      fVar15 = ((*(float *)((iVar3 - iVar1) + (int)pfVar4) - *(float *)(iVar9 + (int)pfVar4)) /
               ((float)iVar11 + fVar15)) * fVar15;
    }
    else if (bVar8 == 1) {
      fVar15 = *pfVar4 - *(float *)(iVar9 + (int)pfVar4);
    }
    else if (bVar8 == 3) {
      fVar15 = fVar15 * *local_1c;
    }
    else {
      fVar15 = 0.0;
    }
    param_1 = param_1 + 4;
    *(float *)(iVar6 + (int)pfVar4) =
         *(float *)(iVar9 + (int)pfVar4) * ((1.0 - fVar14 * 3.0) + fVar13 * 2.0) +
         fVar15 * (fVar13 - fVar14) + fVar16 * ((fVar12 - fVar14 * 2.0) + fVar13) +
         (fVar14 * 3.0 - fVar13 * 2.0) * *pfVar4;
    local_1c = local_1c + 4;
    pfVar4 = pfVar4 + 1;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      return;
    }
  } while( true );
}

// FUN_009dd0c0 @ 0x009dd0c0 (SporeApp(V2).c:941909) [frame]
float * FUN_009dd0c0(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_009dcc90(this,param_2,local_8);
  FUN_009dcd60(this,param_1,param_2,local_8);
  return param_1;
}
#undef local_8

// FUN_009dd100 @ 0x009dd100 (SporeApp(V2).c:941921)
void FUN_009dd100(void *this, double param_1_, int *param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)this;
  iVar2 = (*(int *)((int)this + 4) - iVar1) / 0x1c;
  iVar3 = 0;
  if (3 < iVar2) {
    piVar4 = (int *)(iVar1 + 0x20);
    do {
      if (param_1 < (float)piVar4[-7]) goto LAB_009dd193;
      if (param_1 < (float)*piVar4) {
        iVar3 = iVar3 + 1;
        goto LAB_009dd193;
      }
      if (param_1 < (float)piVar4[7]) {
        iVar3 = iVar3 + 2;
        goto LAB_009dd193;
      }
      if (param_1 < (float)piVar4[0xe]) {
        iVar3 = iVar3 + 3;
        goto LAB_009dd193;
      }
      iVar3 = iVar3 + 4;
      piVar4 = piVar4 + 0x1c;
    } while (iVar3 < iVar2 + -3);
  }
  if (iVar3 < iVar2) {
    piVar4 = (int *)(iVar1 + 4 + iVar3 * 0x1c);
    do {
      if (param_1 < (float)*piVar4) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 7;
    } while (iVar3 < iVar2);
  }
LAB_009dd193: ;
  if (iVar3 == iVar2) {
    *param_2 = iVar2 + -1;
    param_2[1] = iVar2 + -1;
    return;
  }
  param_2[1] = iVar3;
  if (iVar3 != 0) {
    *param_2 = iVar3 + -1;
    return;
  }
  *param_2 = 0;
  return;
}

// FUN_009dd1d0 @ 0x009dd1d0 (SporeApp(V2).c:941977)
void FUN_009dd1d0(void *this, undefined4 *param_1, double param_2_, int *param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar6 = *(int *)((int)this + 4);
  iVar3 = *(int *)this;
  param_1[1] = (int)param_2;
  *param_1 = &PTR_LAB_01447cb8;
  param_1[2] = 0x3f000000;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  iVar7 = *param_3;
  iVar8 = param_3[1];
  iVar4 = *(int *)this;
  iVar1 = iVar4 + iVar7 * 0x1c;
  iVar2 = iVar4 + iVar8 * 0x1c;
  if (iVar7 == iVar8) {
    param_1[2] = *(undefined4 *)(iVar1 + 8);
    return;
  }
  if (0 < iVar7) {
    iVar7 = iVar7 + -1;
  }
  if (iVar8 < (iVar6 - iVar3) / 0x1c + -1) {
    iVar8 = iVar8 + 1;
  }
  iVar6 = iVar4 + iVar7 * 0x1c;
  iVar4 = iVar4 + iVar8 * 0x1c;
  iVar3 = *(int *)(iVar2 + 4);
  iVar7 = *(int *)(iVar1 + 4);
  fVar10 = (param_2 - (float)iVar7) / (float)(iVar3 - iVar7);
  fVar12 = fVar10 * fVar10;
  fVar11 = fVar12 * fVar10;
  iVar8 = *(int *)(iVar6 + 4);
  iVar9 = iVar7;
  if (iVar7 < iVar8) {
    iVar9 = 100;
  }
  iVar9 = iVar9 - iVar8;
  fVar14 = (float)iVar9;
  if (iVar9 < 0) {
    fVar14 = fVar14 + 4.2949673e+09;
  }
  iVar8 = iVar3;
  if (iVar7 <= iVar3) {
    iVar8 = iVar3 - iVar7;
  }
  bVar5 = *(byte *)(iVar1 + 0x15) & 3;
  if ((*(byte *)(iVar1 + 0x15) & 3) == 0) {
    fVar14 = (*(float *)(iVar2 + 8) - *(float *)(iVar6 + 8)) / ((float)iVar8 + fVar14);
  }
  else {
    if (bVar5 == 1) {
      fVar14 = *(float *)(iVar2 + 8) - *(float *)(iVar1 + 8);
      goto LAB_009dd382;
    }
    if (bVar5 != 3) {
      fVar14 = 0.0;
      goto LAB_009dd382;
    }
    fVar14 = *(float *)(iVar1 + 0x10);
  }
  fVar14 = fVar14 * (float)iVar8;
LAB_009dd382: ;
  iVar6 = iVar3;
  if (iVar3 < iVar7) {
    iVar6 = 100;
  }
  fVar13 = (float)(iVar6 - iVar7);
  if (iVar6 - iVar7 < 0) {
    fVar13 = fVar13 + 4.2949673e+09;
  }
  iVar6 = *(int *)(iVar4 + 4);
  if (iVar3 <= iVar6) {
    iVar6 = iVar6 - iVar3;
  }
  bVar5 = *(byte *)(iVar2 + 0x14) & 3;
  if ((*(byte *)(iVar2 + 0x14) & 3) == 0) {
    fVar13 = ((*(float *)(iVar4 + 8) - *(float *)(iVar1 + 8)) / ((float)iVar6 + fVar13)) * fVar13;
  }
  else if (bVar5 == 1) {
    fVar13 = *(float *)(iVar2 + 8) - *(float *)(iVar1 + 8);
  }
  else if (bVar5 == 3) {
    fVar13 = *(float *)(iVar2 + 0xc) * fVar13;
  }
  else {
    fVar13 = 0.0;
  }
  param_1[2] = *(float *)(iVar2 + 8) * (fVar12 * 3.0 - fVar11 * 2.0) +
               *(float *)(iVar1 + 8) * ((1.0 - fVar12 * 3.0) + fVar11 * 2.0) +
               fVar13 * (fVar11 - fVar12) + fVar14 * ((fVar10 - fVar12 * 2.0) + fVar11);
  return;
}

// FUN_009dd440 @ 0x009dd440 (SporeApp(V2).c:942091) [frame]
undefined4 * FUN_009dd440(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_009dd100(this,param_2,local_8);
  FUN_009dd1d0(this,param_1,param_2,local_8);
  return param_1;
}
#undef local_8

// FUN_009dd480 @ 0x009dd480 (SporeApp(V2).c:942103)
float10 FUN_009dd480(int *param_1, double param_2_, int *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    pfVar7 = (float *)param_1[1];
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = iVar5;
      iVar5 = iVar4;
      if (param_2 < *pfVar7) break;
      iVar5 = iVar4 + 1;
      pfVar7 = pfVar7 + 0x29;
      iVar6 = iVar4;
    } while (iVar5 != iVar3);
    if (iVar5 != 0) {
      iVar6 = iVar6 * 0xa4;
      if (iVar5 == iVar3) {
        *param_3 = iVar6 + 4 + param_1[1];
        param_3[1] = iVar6 + 4 + param_1[1];
        return (float10)0;
      }
      iVar3 = param_1[1];
      fVar1 = *(float *)(iVar3 + iVar5 * 0xa4);
      fVar2 = *(float *)(iVar6 + iVar3);
      *param_3 = iVar6 + iVar3 + 4;
      param_3[1] = iVar5 * 0xa4 + 4 + param_1[1];
      return (float10)((param_2 - fVar2) / (fVar1 - fVar2));
    }
  }
  *param_3 = param_1[1] + 4;
  param_3[1] = param_1[1] + 4;
  return (float10)0;
}

// FUN_009dd530 @ 0x009dd530 (SporeApp(V2).c:942149)
void FUN_009dd530(undefined4 *param_1, int param_2, int param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar2 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        if (param_2 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)(param_2 + 4);
        }
        puVar2[-3] = *puVar3;
        *param_4 = &PTR_LAB_01447cb0;
        puVar2[-2] = *(undefined4 *)(param_2 + 8);
        puVar2[-1] = *(undefined4 *)(param_2 + 0xc);
        *puVar2 = *(undefined4 *)(param_2 + 0x10);
        puVar4 = (undefined4 *)(param_2 + 0x14);
        puVar3 = puVar2;
        for (iVar1 = 0xc; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
        }
      }
      param_2 = param_2 + 0x44;
      param_4 = param_4 + 0x11;
      puVar2 = puVar2 + 0x11;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009dd5b0 @ 0x009dd5b0 (SporeApp(V2).c:942191)
void FUN_009dd5b0(undefined4 *param_1, int param_2, int param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar2 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        if (param_2 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)(param_2 + 4);
        }
        puVar2[-3] = *puVar3;
        *param_4 = &PTR_LAB_01447cb4;
        puVar2[-2] = *(undefined4 *)(param_2 + 8);
        puVar2[-1] = *(undefined4 *)(param_2 + 0xc);
        *puVar2 = *(undefined4 *)(param_2 + 0x10);
        puVar2[1] = *(undefined4 *)(param_2 + 0x14);
        puVar3 = (undefined4 *)(param_2 + 0x18);
        puVar4 = puVar2 + 2;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      param_2 = param_2 + 0x58;
      param_4 = param_4 + 0x16;
      puVar2 = puVar2 + 0x16;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009dd630 @ 0x009dd630 (SporeApp(V2).c:942235)
void FUN_009dd630(undefined4 *param_1, int param_2, int param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        if (param_2 == 0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          puVar1 = (undefined4 *)(param_2 + 4);
        }
        param_4[1] = *puVar1;
        *param_4 = &PTR_LAB_01447cb8;
        param_4[2] = *(undefined4 *)(param_2 + 8);
        param_4[3] = *(undefined4 *)(param_2 + 0xc);
        param_4[4] = *(undefined4 *)(param_2 + 0x10);
        param_4[5] = *(undefined4 *)(param_2 + 0x14);
        param_4[6] = *(undefined4 *)(param_2 + 0x18);
      }
      param_2 = param_2 + 0x1c;
      param_4 = param_4 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009dd6a0 @ 0x009dd6a0 (SporeApp(V2).c:942268)
int FUN_009dd6a0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x18);
  iVar10 = 0;
  if (local_8 != 0) {
    piVar8 = (int *)(*(int *)(param_1 + 0x1c) + 0x24);
    do {
      uVar11 = 0;
      uVar7 = piVar8[1] - *piVar8 >> 6;
      if (uVar7 != 0) {
        piVar9 = (int *)(*piVar8 + 0x30);
        do {
          piVar1 = piVar9 + -10;
          piVar2 = piVar9 + -0xb;
          piVar3 = piVar9 + -5;
          piVar4 = piVar9 + -6;
          iVar6 = *piVar9;
          piVar5 = piVar9 + -1;
          uVar11 = uVar11 + 1;
          piVar9 = piVar9 + 0x10;
          iVar10 = ((*piVar3 - *piVar4) / 0x58) * 0x58 + iVar10 +
                   ((*piVar1 - *piVar2) / 0x44) * 0x44 + 0xc + ((iVar6 - *piVar5) / 0x1c) * 0x1c;
        } while (uVar11 < uVar7);
      }
      piVar8 = piVar8 + 0x29;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return iVar10;
}

// FUN_009dd780 @ 0x009dd780 (SporeApp(V2).c:942315)
void FUN_009dd780(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  param_1[5] = *(uint *)((int)this + 0x18);
  local_1c = param_1 + param_1[4] * 2 + 6;
  local_8 = 0;
  if (*(int *)((int)this + 0x18) != 0) {
    local_18 = 0;
    puVar6 = local_1c;
    do {
      uVar7 = 0;
      puVar8 = (uint *)(*(int *)((int)this + 0x1c) + local_18);
      param_1 = puVar6;
      puVar10 = local_1c;
      if (puVar8[3] != 0xffffffff) {
        param_1 = puVar6 + 0x1f;
        *puVar6 = *puVar8;
        puVar6[1] = puVar8[2];
        puVar6[2] = puVar8[3];
        puVar6[3] = puVar8[0xe];
        puVar6[4] = puVar8[0xf];
        puVar6[5] = puVar8[0x10];
        puVar6[6] = puVar8[0x11];
        puVar6[7] = puVar8[0x12];
        puVar6[8] = puVar8[0x13];
        puVar6[9] = puVar8[0x14];
        puVar6[10] = puVar8[0x15];
        puVar6[0xb] = puVar8[0x16];
        puVar6[0xc] = puVar8[0x17];
        puVar6[0xd] = puVar8[0x18];
        puVar6[0xe] = puVar8[0x19];
        puVar6[0xf] = puVar8[0x1a];
        puVar6[0x10] = puVar8[0x1b];
        puVar6[0x11] = puVar8[0x1c];
        puVar6[0x12] = puVar8[0x1d];
        puVar6[0x13] = puVar8[0x1e];
        puVar6[0x14] = puVar8[0x1f];
        puVar6[0x15] = puVar8[0x20];
        puVar6[0x16] = puVar8[0x21];
        puVar6[0x17] = puVar8[0x22];
        puVar6[0x18] = puVar8[0x23];
        puVar6[0x19] = puVar8[0x24];
        puVar6[0x1a] = puVar8[0x25];
        puVar6[0x1b] = puVar8[0x26];
        puVar6[0x1c] = puVar8[0x27];
        uVar3 = (int)(puVar8[5] - puVar8[4]) / 0xc;
        puVar6[0x1d] = uVar3;
        if (uVar3 != 0) {
          iVar4 = 0;
          puVar10 = param_1;
          do {
            uVar7 = uVar7 + 1;
            *puVar10 = *(uint *)(iVar4 + puVar8[4]);
            param_1 = puVar10 + 2;
            puVar10[1] = *(uint *)(puVar8[4] + 4 + iVar4);
            iVar4 = iVar4 + 0xc;
            puVar10 = param_1;
          } while (uVar7 < puVar6[0x1d]);
        }
        local_c = 0;
        uVar7 = (int)(puVar8[10] - puVar8[9]) >> 6;
        puVar6[0x1e] = uVar7;
        puVar10 = param_1;
        if (uVar7 != 0) {
          local_20 = 0;
          puVar10 = param_1;
          do {
            iVar9 = puVar8[9] + local_20;
            *puVar10 = (*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4)) / 0x44;
            puVar10[1] = (*(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x18)) / 0x58;
            iVar4 = 0;
            param_1 = puVar10 + 3;
            puVar10[2] = (*(int *)(iVar9 + 0x30) - *(int *)(iVar9 + 0x2c)) / 0x1c;
            local_14 = 0;
            if (*puVar10 != 0) {
              puVar5 = puVar10 + 7;
              do {
                puVar5[-3] = *(uint *)(*(int *)(iVar9 + 4) + 4 + iVar4);
                iVar1 = *(int *)(iVar9 + 4) + 8 + iVar4;
                puVar5[-2] = *(uint *)(*(int *)(iVar9 + 4) + 8 + iVar4);
                puVar5[-1] = *(uint *)(iVar1 + 4);
                iVar2 = *(int *)(iVar9 + 4);
                *puVar5 = *(uint *)(iVar1 + 8);
                puVar6 = (uint *)(iVar2 + 0x14 + iVar4);
                puVar5[1] = *puVar6;
                puVar5[2] = puVar6[1];
                puVar5[3] = puVar6[2];
                puVar5[4] = puVar6[3];
                puVar6 = (uint *)(*(int *)(iVar9 + 4) + 0x24 + iVar4);
                puVar5[5] = *puVar6;
                puVar5[6] = puVar6[1];
                puVar5[7] = puVar6[2];
                puVar5[8] = puVar6[3];
                puVar6 = (uint *)(*(int *)(iVar9 + 4) + 0x34 + iVar4);
                puVar5[9] = *puVar6;
                puVar5[10] = puVar6[1];
                puVar5[0xb] = puVar6[2];
                puVar5[0xc] = puVar6[3];
                local_14 = local_14 + 1;
                param_1 = param_1 + 0x11;
                iVar4 = iVar4 + 0x44;
                puVar5 = puVar5 + 0x11;
                puVar6 = local_1c;
              } while (local_14 < *puVar10);
            }
            iVar4 = 0;
            local_14 = 0;
            if (puVar10[1] != 0) {
              puVar5 = param_1 + 4;
              do {
                puVar5[-3] = *(uint *)(iVar4 + 4 + *(int *)(iVar9 + 0x18));
                iVar2 = *(int *)(iVar9 + 0x18);
                iVar1 = iVar4 + 8 + iVar2;
                puVar5[-2] = *(uint *)(iVar4 + 8 + iVar2);
                param_1 = param_1 + 0x16;
                puVar5[-1] = *(uint *)(iVar1 + 4);
                *puVar5 = *(uint *)(iVar1 + 8);
                puVar6 = (uint *)(iVar4 + 0x18 + iVar2);
                puVar5[1] = *(uint *)(iVar1 + 0xc);
                puVar5[2] = *puVar6;
                puVar5[3] = puVar6[1];
                puVar5[4] = puVar6[2];
                puVar5[5] = puVar6[3];
                puVar6 = (uint *)(iVar4 + 0x28 + *(int *)(iVar9 + 0x18));
                puVar5[6] = *puVar6;
                puVar5[7] = puVar6[1];
                puVar5[8] = puVar6[2];
                puVar5[9] = puVar6[3];
                puVar6 = (uint *)(iVar4 + 0x38 + *(int *)(iVar9 + 0x18));
                puVar5[10] = *puVar6;
                puVar5[0xb] = puVar6[1];
                puVar5[0xc] = puVar6[2];
                puVar5[0xd] = puVar6[3];
                puVar6 = (uint *)(iVar4 + 0x48 + *(int *)(iVar9 + 0x18));
                puVar5[0xe] = *puVar6;
                puVar5[0xf] = puVar6[1];
                puVar5[0x10] = puVar6[2];
                puVar5[0x11] = puVar6[3];
                local_14 = local_14 + 1;
                iVar4 = iVar4 + 0x58;
                puVar5 = puVar5 + 0x16;
                puVar6 = local_1c;
              } while (local_14 < puVar10[1]);
            }
            local_14 = 0;
            if (puVar10[2] != 0) {
              local_10 = 0;
              do {
                param_1[1] = *(uint *)(*(int *)(iVar9 + 0x2c) + 4 + local_10);
                param_1[2] = *(uint *)(*(int *)(iVar9 + 0x2c) + 8 + local_10);
                puVar5 = (uint *)(*(int *)(iVar9 + 0x2c) + 0xc + local_10);
                param_1[3] = *puVar5;
                param_1[4] = puVar5[1];
                param_1[5] = puVar5[2];
                param_1[6] = puVar5[3];
                local_14 = local_14 + 1;
                param_1 = param_1 + 7;
                local_10 = local_10 + 0x1c;
              } while (local_14 < puVar10[2]);
            }
            local_20 = local_20 + 0x40;
            local_c = local_c + 1;
            puVar10 = param_1;
          } while (local_c < puVar6[0x1e]);
        }
      }
      local_1c = puVar10;
      local_18 = local_18 + 0xa4;
      local_8 = local_8 + 1;
      puVar6 = param_1;
    } while (local_8 < *(uint *)((int)this + 0x18));
  }
  return;
}

// FUN_009ddbb0 @ 0x009ddbb0 (SporeApp(V2).c:942510) [vcall_this]
void FUN_009ddbb0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1c4) = (float)fVar2;
  return;
}

// FUN_009ddbe0 @ 0x009ddbe0 (SporeApp(V2).c:942524) [vcall_this]
void FUN_009ddbe0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1bc) = (float)fVar2;
  return;
}

// FUN_009ddc10 @ 0x009ddc10 (SporeApp(V2).c:942538) [vcall_this]
void FUN_009ddc10(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x120) = (float)fVar2;
  return;
}

// FUN_009ddc40 @ 0x009ddc40 (SporeApp(V2).c:942552) [vcall_this]
void FUN_009ddc40(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x124) = uVar2;
  return;
}

// FUN_009ddc70 @ 0x009ddc70 (SporeApp(V2).c:942566) [vcall_this]
void FUN_009ddc70(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x110) = (float)fVar2;
  return;
}

// FUN_009ddca0 @ 0x009ddca0 (SporeApp(V2).c:942580) [vcall_this]
void FUN_009ddca0(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  iVar3 = 0x7c - (int)puVar2;
  param_1 = (void *)0x3;
  do {
    iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + iVar3 + (int)puVar2) = (float)fVar4;
    puVar2 = puVar2 + 1;
    param_1 = (void *)((int)param_1 + -1);
  } while (param_1 != (void *)0x0);
  return;
}

// FUN_009ddcf0 @ 0x009ddcf0 (SporeApp(V2).c:942603) [vcall_this]
void FUN_009ddcf0(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,4);
  iVar3 = 0x24 - (int)puVar2;
  param_1 = &DAT_00000004;
  do {
    iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + iVar3 + (int)puVar2) = (float)fVar4;
    puVar2 = puVar2 + 1;
    param_1 = (void *)((int)param_1 + -1);
  } while (param_1 != (void *)0x0);
  return;
}

// FUN_009ddd40 @ 0x009ddd40 (SporeApp(V2).c:942626) [vcall_this]
void FUN_009ddd40(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 8) = (float)fVar2;
  return;
}

// FUN_009ddd70 @ 0x009ddd70 (SporeApp(V2).c:942640) [vcall_this]
void FUN_009ddd70(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int local_8;
  undefined1 uStack_4;
  
  iVar3 = *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4);
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)FUN_00838320(param_1,6);
    iVar3 = *(int *)(*(int *)((int)this + 0xc) + 4);
    iVar3 = *(int *)(iVar3 + 0xd4) +
            ((*(int *)(iVar3 + 0xd8) - *(int *)(iVar3 + 0xd4)) / 0x44) * 0x44 + -0x28;
    local_8 = 3;
    do {
      iVar6 = 0;
      do {
        fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
        iVar7 = iVar6 + 1;
        puVar2 = puVar2 + 1;
        uStack_4 = (undefined1)(int)ROUND(fVar8);
        *(undefined1 *)(iVar6 + iVar3) = uStack_4;
        iVar6 = iVar7;
      } while (iVar7 < 2);
      iVar3 = iVar3 + 0x10;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  else {
    if (iVar3 == 1) {
      puVar2 = (undefined4 *)FUN_00838320(param_1,8);
      iVar3 = *(int *)(*(int *)((int)this + 0xc) + 4);
      iVar3 = ((*(int *)(iVar3 + 0xec) - *(int *)(iVar3 + 0xe8)) / 0x58) * 0x58 +
              *(int *)(iVar3 + 0xe8) + -0x38;
      local_8 = 4;
      do {
        iVar6 = 0;
        do {
          fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
          iVar7 = iVar6 + 1;
          puVar2 = puVar2 + 1;
          uStack_4 = (undefined1)(int)ROUND(fVar8);
          *(undefined1 *)(iVar6 + iVar3) = uStack_4;
          iVar6 = iVar7;
        } while (iVar7 < 2);
        iVar3 = iVar3 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return;
    }
    if (iVar3 == 2) {
      iVar1 = FUN_00838320(param_1,2);
      iVar3 = *(int *)(*(int *)((int)this + 0xc) + 4);
      iVar6 = *(int *)(iVar3 + 0x100);
      iVar7 = *(int *)(iVar3 + 0xfc);
      iVar3 = *(int *)(iVar3 + 0xfc);
      iVar4 = 0;
      do {
        fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                   ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(iVar1 + iVar4 * 4));
        iVar5 = iVar4 + 1;
        GHIDRA_PART(uchar, local_8, 0) = (undefined1)(int)ROUND(fVar8);
        *(undefined1 *)(iVar4 + iVar3 + -8 + ((iVar6 - iVar7) / 0x1c) * 0x1c) = (undefined1)local_8;
        iVar4 = iVar5;
      } while (iVar5 < 2);
      return;
    }
  }
  return;
}

// FUN_009de150 @ 0x009de150 (SporeApp(V2).c:942720) [vcall_this]
void FUN_009de150(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x150) = (float)fVar2;
  return;
}

// FUN_009de180 @ 0x009de180 (SporeApp(V2).c:942734) [vcall_this]
void FUN_009de180(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x154) = (float)fVar2;
  return;
}

// FUN_009de1b0 @ 0x009de1b0 (SporeApp(V2).c:942748) [vcall_this]
void FUN_009de1b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x158) = (float)fVar2;
  return;
}

// FUN_009de1e0 @ 0x009de1e0 (SporeApp(V2).c:942762) [vcall_this]
void FUN_009de1e0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x15c) = (float)fVar2;
  return;
}

// FUN_009de210 @ 0x009de210 (SporeApp(V2).c:942776) [vcall_this]
void FUN_009de210(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x160) = (float)fVar2;
  return;
}

// FUN_009de240 @ 0x009de240 (SporeApp(V2).c:942790) [vcall_this]
void FUN_009de240(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x164) = (float)fVar2;
  return;
}

// FUN_009de270 @ 0x009de270 (SporeApp(V2).c:942804) [vcall_this]
void FUN_009de270(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x168) = (float)fVar2;
  return;
}

// FUN_009de2a0 @ 0x009de2a0 (SporeApp(V2).c:942818) [vcall_this]
void FUN_009de2a0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x16c) = (float)fVar2;
  return;
}

// FUN_009de2d0 @ 0x009de2d0 (SporeApp(V2).c:942832) [vcall_this]
void FUN_009de2d0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x170) = (float)fVar2;
  return;
}

// FUN_009de300 @ 0x009de300 (SporeApp(V2).c:942846) [vcall_this]
void FUN_009de300(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x174) = (float)fVar2;
  return;
}

// FUN_009de330 @ 0x009de330 (SporeApp(V2).c:942860) [vcall_this]
void FUN_009de330(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x178) = (float)fVar2;
  return;
}

// FUN_009de360 @ 0x009de360 (SporeApp(V2).c:942874) [vcall_this]
void FUN_009de360(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x17c) = (float)fVar2;
  return;
}

// FUN_009de390 @ 0x009de390 (SporeApp(V2).c:942888) [vcall_this]
void FUN_009de390(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x180) = (float)fVar2;
  return;
}

// FUN_009de3c0 @ 0x009de3c0 (SporeApp(V2).c:942902) [vcall_this]
void FUN_009de3c0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x184) = (float)fVar2;
  return;
}

// FUN_009de3f0 @ 0x009de3f0 (SporeApp(V2).c:942916) [vcall_this]
void FUN_009de3f0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x188) = (float)fVar2;
  return;
}

// FUN_009de420 @ 0x009de420 (SporeApp(V2).c:942930) [vcall_this]
void FUN_009de420(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x18c) = (float)fVar2;
  return;
}

// FUN_009de450 @ 0x009de450 (SporeApp(V2).c:942944) [vcall_this]
void FUN_009de450(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 400) = (float)fVar2;
  return;
}

// FUN_009de480 @ 0x009de480 (SporeApp(V2).c:942958) [vcall_this]
void FUN_009de480(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x194) = (float)fVar2;
  return;
}

// FUN_009de4b0 @ 0x009de4b0 (SporeApp(V2).c:942972) [vcall_this]
void FUN_009de4b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x198) = (float)fVar2;
  return;
}

// FUN_009de4e0 @ 0x009de4e0 (SporeApp(V2).c:942986) [vcall_this]
void FUN_009de4e0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x19c) = (float)fVar2;
  return;
}

// FUN_009de510 @ 0x009de510 (SporeApp(V2).c:943000) [vcall_this]
void FUN_009de510(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1a0) = (float)fVar2;
  return;
}

// FUN_009de540 @ 0x009de540 (SporeApp(V2).c:943014) [vcall_this]
void FUN_009de540(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1a4) = (float)fVar2;
  return;
}

// FUN_009de570 @ 0x009de570 (SporeApp(V2).c:943028) [vcall_this]
void FUN_009de570(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1a8) = (float)fVar2;
  return;
}

// FUN_009de5a0 @ 0x009de5a0 (SporeApp(V2).c:943042) [vcall_this]
void FUN_009de5a0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1ac) = (float)fVar2;
  return;
}

// FUN_009de5d0 @ 0x009de5d0 (SporeApp(V2).c:943056) [vcall_this]
void FUN_009de5d0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1b0) = (float)fVar2;
  return;
}

// FUN_009de600 @ 0x009de600 (SporeApp(V2).c:943070) [vcall_this]
void FUN_009de600(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x1b4) = (float)fVar2;
  return;
}

// FUN_009de630 @ 0x009de630 (SporeApp(V2).c:943084) [code_label]
uint FUN_009de630(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  puVar3 = (uint *)(param_1 + 0xac);
  while ((uVar2 = *puVar3, uVar2 != 0 &&
         (iVar7 = *(int *)(uVar2 + 0x24) - *(int *)(uVar2 + 0x20) >> 6, iVar7 != 0))) {
    iVar5 = 0;
    uVar1 = uVar2;
    if (0 < iVar7) {
      piVar4 = (int *)(*(int *)(uVar2 + 0x20) + 0x1c);
      do {
        uVar2 = 0;
        if ((piVar4[-5] - piVar4[-6]) / 0x44 == 0) return uVar2 & 0xffffff00;
        uVar2 = 0;
        if ((*piVar4 - piVar4[-1]) / 0x58 == 0) return uVar2 & 0xffffff00;
        uVar1 = (piVar4[5] - piVar4[4]) / 0x1c;
        uVar2 = 0;
        if (uVar1 == 0) return uVar2 & 0xffffff00;
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 0x10;
      } while (iVar5 < iVar7);
    }
    iVar6 = iVar6 + 1;
    puVar3 = puVar3 + 1;
    if (1 < iVar6) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_009de6e0 @ 0x009de6e0 (SporeApp(V2).c:943127) [vcall_this]
bool FUN_009de6e0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  void *this;
  uint uVar5;
  
  iVar1 = FUN_009dd6a0((int)param_1);
  iVar2 = FUN_009dc6a0((int)param_1);
  uVar5 = iVar1 + iVar2 + 0x18 + *param_1 * 8 + param_1[6] * 0x7c;
  puVar3 = (uint *)DoAllocateBuckets_e68c90(uVar5,"Anim/bingr",0);
  *puVar3 = 0x54494147;
  puVar3[1] = uVar5;
  puVar3[2] = 0xb;
  puVar3[3] = 1;
  FUN_009dc760(param_1,(int)puVar3);
  FUN_009dd780(this,puVar3);
  uVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), puVar3,puVar3[1]);
  uVar5 = puVar3[1];
  FUN_00f47380((int)puVar3);
  return uVar4 == uVar5;
}

// FUN_009de770 @ 0x009de770 (SporeApp(V2).c:943155)
void FUN_009de770(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x40) {
    iVar1 = *(int *)(param_1 + 0x2c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_009de7d0 @ 0x009de7d0 (SporeApp(V2).c:943179)
int FUN_009de7d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x2c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x40;
    param_3 = param_3 + 0x40;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009de840 @ 0x009de840 (SporeApp(V2).c:943208)
undefined4 * FUN_009de840(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Anim/gait/untagged",0);
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009df400 @ 0x009df400 (SporeApp(V2).c:943225)
void FUN_009df400(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x44) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x44,"Anim/gait/untagged",0);
    }
    FUN_009dc0f0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x44) * 0x11;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x11;
  }
  return;
}

// FUN_009df4c0 @ 0x009df4c0 (SporeApp(V2).c:943253)
void FUN_009df4c0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x58) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x58,"Anim/gait/untagged",0);
    }
    FUN_009dc160(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x58) * 0x16;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x16;
  }
  return;
}

// FUN_009df570 @ 0x009df570 (SporeApp(V2).c:943281)
void FUN_009df570(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Anim/gait/untagged",0);
    }
    FUN_009dc1d0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x1c) * 7;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 7;
  }
  return;
}

// FUN_009df630 @ 0x009df630 (SporeApp(V2).c:943309)
void FUN_009df630(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Anim/gait/untagged",0);
    }
    FUN_00a11310(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_009df6e0 @ 0x009df6e0 (SporeApp(V2).c:943337)
undefined4 * FUN_009df6e0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x44,"Anim/gait/untagged",0);
  }
  FUN_009dd530(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009df740 @ 0x009df740 (SporeApp(V2).c:943354)
undefined4 * FUN_009df740(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x58,"Anim/gait/untagged",0);
  }
  FUN_009dd5b0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009df7a0 @ 0x009df7a0 (SporeApp(V2).c:943371)
undefined4 * FUN_009df7a0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Anim/gait/untagged",0);
  }
  FUN_009dd630(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009df800 @ 0x009df800 (SporeApp(V2).c:943388)
void FUN_009df800(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Anim/gait/untagged",0);
    }
    nSPCreatureAnim_step_length_3474a0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_009df8b0 @ 0x009df8b0 (SporeApp(V2).c:943416)
int * FUN_009df8b0(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Anim/gait/untagged",0);
  }
  iVar1 = param_1 * 0xc;
  *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    puVar2 = puVar2 + 3;
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1;
  return this;
}

// FUN_009df930 @ 0x009df930 (SporeApp(V2).c:943446)
undefined4 * FUN_009df930(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Anim/gait/untagged",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00898b80(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_009df9b0 @ 0x009df9b0 (SporeApp(V2).c:943471)
int * FUN_009df9b0(void *this, int *param_1)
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
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_009de840(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00898b80(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_009dfae0 @ 0x009dfae0 (SporeApp(V2).c:943516) [ci_lift, unknown_ret]
undefined4 FUN_009dfae0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Anim/gait/untagged",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009dfb60 @ 0x009dfb60 (SporeApp(V2).c:943543) [code_label]
undefined4 * FUN_009dfb60(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009dfbb5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009dfbb5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009dfbb5: ;
  FUN_009dfae0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009dfbf0 @ 0x009dfbf0 (SporeApp(V2).c:943586) [ci_lift, regvars, vcall_this]
void FUN_009dfbf0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xcc) = (int)uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  FUN_009df630((void *)(iVar1 + 0x128),*(uint *)(iVar1 + 0xcc));
  return;
}

// FUN_009dfc40 @ 0x009dfc40 (SporeApp(V2).c:943606)
void FUN_009dfc40(int param_1)
{
  int iVar1;
  
  FUN_009de770(*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009dfc90 @ 0x009dfc90 (SporeApp(V2).c:943625)
void FUN_009dfc90(int param_1)
{
  int iVar1;
  
  FUN_009de770(*(uint *)(param_1 + 0x13c),*(uint *)(param_1 + 0x140));
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x128);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xd4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009dfd30 @ 0x009dfd30 (SporeApp(V2).c:943656)
void FUN_009dfd30(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xac) != 0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  FUN_009de770(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009dfda0 @ 0x009dfda0 (SporeApp(V2).c:943681)
int * FUN_009dfda0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    iVar1 = *param_1;
    uVar3 = (param_1[1] - iVar1) / 0x44;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x44) < uVar3) {
      puVar6 = FUN_009df6e0(uVar3,iVar1,param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 0x11;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x44;
      if (uVar4 < uVar3) {
        FUN_009dc230(iVar1,iVar1 + uVar4 * 0x44,pvVar2);
        param_1 = (int *)piVar5[1];
        FUN_009dd530(&param_1,*piVar5 + (((int)*(undefined4 **)((int)this + 4) - *(int *)this) /
                                        0x44) * 0x44,(int)param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_009dc230(iVar1,param_1[1],pvVar2);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x44;
  }
  return this;
}

// FUN_009dfec0 @ 0x009dfec0 (SporeApp(V2).c:943724)
int * FUN_009dfec0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    iVar1 = *param_1;
    uVar3 = (param_1[1] - iVar1) / 0x58;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x58) < uVar3) {
      puVar6 = FUN_009df740(uVar3,iVar1,param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 0x16;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 0x16;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x58;
    if (uVar4 < uVar3) {
      FUN_009dc270(iVar1,uVar4 * 0x58 + iVar1,pvVar2);
      param_1 = (int *)piVar5[1];
      FUN_009dd5b0(&param_1,(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x58) * 0x58 +
                            *piVar5,(int)param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
      return this;
    }
    FUN_009dc270(iVar1,param_1[1],pvVar2);
    *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
  }
  return this;
}

// FUN_009dffe0 @ 0x009dffe0 (SporeApp(V2).c:943767)
int * FUN_009dffe0(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    iVar1 = *param_1;
    uVar2 = (param_1[1] - iVar1) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar2) {
      puVar5 = FUN_009df7a0(uVar2,iVar1,param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 7;
    }
    else {
      uVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
      if (uVar3 < uVar2) {
        FUN_009dc2b0(iVar1,iVar1 + uVar3 * 0x1c,*(int *)this);
        param_1 = (int *)piVar4[1];
        FUN_009dd630(&param_1,*piVar4 + (((int)*(undefined4 **)((int)this + 4) - *(int *)this) /
                                        0x1c) * 0x1c,(int)param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_009dc2b0(iVar1,param_1[1],*(int *)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x1c;
  }
  return this;
}

// FUN_009e0110 @ 0x009e0110 (SporeApp(V2).c:943808)
void FUN_009e0110(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int local_4;
  
  pvVar3 = *(void **)((int)this + 4);
  if (pvVar3 != *(void **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < pvVar3)) {
      param_2 = (void *)((int)param_2 + 0x44);
    }
    if (pvVar3 != (void *)0x0) {
      FUN_009dbe30(pvVar3,(int)pvVar3 + -0x44);
    }
    FUN_009dc340((int)param_1,(int)*(void **)((int)this + 4) + -0x44,*(void **)((int)this + 4));
    FUN_009dbfd0(param_1,(int)param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x44;
    return;
  }
  local_4 = ((int)pvVar3 - *(int *)this) / 0x44;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009e01be;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x44,"Anim/gait/untagged",0);
LAB_009e01be: ;
  pvVar3 = (void *)FUN_009dc0f0(*(int *)this,(int)param_1,puVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_009dbe30(pvVar3,(int)param_2);
  }
  uVar4 = FUN_009dc0f0((int)param_1,*(int *)((int)this + 4),(undefined4 *)((int)pvVar3 + 0x44));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 0x11;
  return;
}

// FUN_009e0230 @ 0x009e0230 (SporeApp(V2).c:943860)
void FUN_009e0230(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  pvVar3 = *(void **)((int)this + 4);
  if (pvVar3 != *(void **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < pvVar3)) {
      param_2 = (void *)((int)param_2 + 0x58);
    }
    if (pvVar3 != (void *)0x0) {
      FUN_009dbe80(pvVar3,(int)pvVar3 + -0x58);
    }
    FUN_009dc380((int)param_1,(int)*(void **)((int)this + 4) + -0x58,*(void **)((int)this + 4));
    FUN_009dc050(param_1,(int)param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  iVar5 = ((int)pvVar3 - *(int *)this) / 0x58;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009e02cd;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x58,"Anim/gait/untagged",0);
LAB_009e02cd: ;
  pvVar3 = (void *)FUN_009dc160(*(int *)this,(int)param_1,puVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_009dbe80(pvVar3,(int)param_2);
  }
  uVar4 = FUN_009dc160((int)param_1,*(int *)((int)this + 4),(undefined4 *)((int)pvVar3 + 0x58));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 0x16;
  return;
}

// FUN_009e0330 @ 0x009e0330 (SporeApp(V2).c:943912)
void FUN_009e0330(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int local_4;
  
  pvVar3 = *(void **)((int)this + 4);
  if (pvVar3 != *(void **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < pvVar3)) {
      param_2 = (void *)((int)param_2 + 0x1c);
    }
    if (pvVar3 != (void *)0x0) {
      FUN_009dbed0(pvVar3,(int)pvVar3 + -0x1c);
    }
    FUN_009dc3c0((int)param_1,*(int *)((int)this + 4) + -0x1c,*(int *)((int)this + 4));
    if (param_2 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)((int)param_2 + 4);
    }
    *(undefined4 *)((int)param_1 + 4) = *puVar2;
    *(undefined4 *)((int)param_1 + 8) = *(undefined4 *)((int)param_2 + 8);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)((int)param_2 + 0x18);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)pvVar3 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009e040b;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Anim/gait/untagged",0);
LAB_009e040b: ;
  pvVar3 = (void *)FUN_009dc1d0(*(int *)this,(int)param_1,puVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_009dbed0(pvVar3,(int)param_2);
  }
  uVar4 = FUN_009dc1d0((int)param_1,*(int *)((int)this + 4),(undefined4 *)((int)pvVar3 + 0x1c));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 7;
  return;
}

// FUN_009e0480 @ 0x009e0480 (SporeApp(V2).c:943975)
undefined4 * FUN_009e0480(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 3) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3 = puVar3 + 3;
  }
  iVar4 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 1) - (iVar4 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_009e04e0 @ 0x009e04e0 (SporeApp(V2).c:943998)
void FUN_009e04e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009e05a5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Anim/gait/untagged",0);
LAB_009e05a5: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_009e0610 @ 0x009e0610 (SporeApp(V2).c:944064) [frame]
void FUN_009e0610(void *this, int *param_1)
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
    FUN_009df930(local_14,this);
    FUN_009df9b0(this,param_1);
    FUN_009df9b0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_009e06a0 @ 0x009e06a0 (SporeApp(V2).c:944097)
void FUN_009e06a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar2 + -1);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009e0765;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Anim/gait/untagged",0);
LAB_009e0765: ;
  puVar3 = (undefined4 *)nSPCreatureAnim_step_length_3474a0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_2 + 2);
  }
  uVar4 = nSPCreatureAnim_step_length_3474a0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_009e07d0 @ 0x009e07d0 (SporeApp(V2).c:944163)
int FUN_009e07d0(int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (uint *)(param_1 + 0x24);
    do {
      FUN_009de770(*puVar2,puVar2[1]);
      uVar1 = *puVar2;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      uVar1 = puVar2[-5];
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      param_1 = param_1 + 0xa4;
      puVar2 = puVar2 + 0x29;
      param_3 = param_3 + 0xa4;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009e0850 @ 0x009e0850 (SporeApp(V2).c:944192) [ci_lift, regvars, vcall_this]
void FUN_009e0850_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc0) = (int)uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  FUN_009df400((void *)(iVar1 + 0xd4),*(uint *)(iVar1 + 0xc0));
  return;
}

// FUN_009e08a0 @ 0x009e08a0 (SporeApp(V2).c:944212) [ci_lift, regvars, vcall_this]
void FUN_009e08a0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xbc) = (int)uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  FUN_009df4c0((void *)(iVar1 + 0xe8),*(uint *)(iVar1 + 0xbc));
  return;
}

// FUN_009e08f0 @ 0x009e08f0 (SporeApp(V2).c:944232) [ci_lift, regvars, vcall_this]
void FUN_009e08f0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xb8) = (int)uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  FUN_009df570((void *)(iVar1 + 0xfc),*(uint *)(iVar1 + 0xb8));
  return;
}

// FUN_009e0940 @ 0x009e0940 (SporeApp(V2).c:944252)
void FUN_009e0940(undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)*param_1;
  iVar2 = param_1[1];
  FUN_009dc230(iVar2,iVar2,pvVar1);
  iVar2 = (int)((ulonglong)((longlong)(iVar2 - (int)pvVar1) * -0x78787879) >> 0x20);
  param_1[1] = param_1[1] + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x44;
  return;
}

// FUN_009e0980 @ 0x009e0980 (SporeApp(V2).c:944268)
void FUN_009e0980(undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)*param_1;
  iVar2 = param_1[1];
  FUN_009dc270(iVar2,iVar2,pvVar1);
  iVar2 = (int)((ulonglong)((longlong)(iVar2 - (int)pvVar1) * -0x2e8ba2e9) >> 0x20);
  param_1[1] = param_1[1] + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  return;
}

// FUN_009e09c0 @ 0x009e09c0 (SporeApp(V2).c:944284)
void FUN_009e09c0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_009dc2b0(iVar2,iVar2,iVar1);
  iVar2 = iVar2 - iVar1;
  iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x6db6db6d) >> 0x20) - iVar2;
  param_1[1] = param_1[1] + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return;
}

// FUN_009e0a00 @ 0x009e0a00 (SporeApp(V2).c:944301) [frame]
void FUN_009e0a00(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = *(undefined4 **)this;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < param_1) {
    FUN_009df8b0(local_14,param_1,param_2);
    FUN_009e0610(this,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  else {
    if ((uint)(((int)*(undefined4 **)((int)this + 4) - (int)puVar1) / 0xc) < param_1) {
      FUN_00a177f0(puVar1,*(undefined4 **)((int)this + 4),param_2);
      FUN_006e5760(*(undefined4 **)((int)this + 4),
                   param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc,param_2);
      *(uint *)((int)this + 4) =
           *(int *)((int)this + 4) +
           (param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc;
      return;
    }
    FUN_00cca0e0(puVar1,param_1,param_2);
    FUN_009e0480(this,(undefined4 *)(*(int *)this + param_1 * 0xc),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_14

// FUN_009e0b20 @ 0x009e0b20 (SporeApp(V2).c:944334)
int FUN_009e0b20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0xc;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_2 + 2);
      return *(int *)this + iVar2 * 0xc;
    }
  }
  else {
    FUN_009e06a0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0xc;
}

// FUN_009e0b90 @ 0x009e0b90 (SporeApp(V2).c:944359)
void FUN_009e0b90(uint param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  if (param_1 < param_2) {
    puVar2 = (uint *)(param_1 + 0x24);
    iVar3 = ((param_2 - param_1) - 1) / 0xa4 + 1;
    do {
      FUN_009de770(*puVar2,puVar2[1]);
      uVar1 = *puVar2;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      uVar1 = puVar2[-5];
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      puVar2 = puVar2 + 0x29;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_009e0c00 @ 0x009e0c00 (SporeApp(V2).c:944388) [frame]
undefined4 * FUN_009e0c00(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_009dfae0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_009dfae0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_009dfae0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009dfb60(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009e0cd0 @ 0x009e0cd0 (SporeApp(V2).c:944419)
undefined4 * FUN_009e0cd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      *param_3 = *param_1;
      FUN_009dfda0(param_3 + 1,param_1 + 1);
      FUN_009dfec0(param_3 + 6,param_1 + 6);
      FUN_009dffe0(param_3 + 0xb,param_1 + 0xb);
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009e0d30 @ 0x009e0d30 (SporeApp(V2).c:944440)
undefined4 * FUN_009e0d30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x10;
    puVar2 = param_3 + -0x10;
    if (puVar2 != puVar1) {
      *puVar2 = *puVar1;
      FUN_009dfda0(param_3 + -0xf,param_2 + -0xf);
      FUN_009dfec0(param_3 + -10,param_2 + -10);
      FUN_009dffe0(param_3 + -5,param_2 + -5);
    }
    param_2 = puVar1;
    param_3 = puVar2;
  } while (puVar1 != param_1);
  return puVar2;
}

// FUN_009e0d90 @ 0x009e0d90 (SporeApp(V2).c:944466) [vcall_this]
void FUN_009e0d90(void *this, void *param_1)
{
  int iVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  float10 fVar6;
  
  iVar2 = *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_00838320(param_1,6);
    param_1 = (void *)0x88;
    do {
      iVar2 = 2;
      pvVar4 = param_1;
      do {
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
        *(float *)((int)pvVar4 + *(int *)(*(int *)((int)this + 0xc) + 4)) = (float)fVar6;
        puVar3 = puVar3 + 1;
        pvVar4 = (void *)((int)pvVar4 + 4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_1 = (void *)((int)param_1 + 0x10);
    } while ((int)param_1 < 0xb8);
    iVar2 = *(int *)(*(int *)((int)this + 0xc) + 4);
    pvVar4 = *(void **)(iVar2 + 0xd8);
    if (pvVar4 < *(void **)(iVar2 + 0xdc)) {
      *(int *)(iVar2 + 0xd8) = (int)pvVar4 + 0x44;
      if (pvVar4 != (void *)0x0) {
        FUN_009dbe30(pvVar4,iVar2 + 0x74);
        return;
      }
    }
    else {
      FUN_009e0110((void *)(iVar2 + 0xd4),pvVar4,(void *)(iVar2 + 0x74));
    }
  }
  else if (iVar2 == 1) {
    puVar3 = (undefined4 *)FUN_00838320(param_1,8);
    param_1 = (void *)0x34;
    do {
      iVar2 = 2;
      pvVar4 = param_1;
      do {
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
        iVar5 = *(int *)((int)this + 0xc);
        *(float *)((int)pvVar4 + *(int *)(iVar5 + 4)) = (float)fVar6;
        puVar3 = puVar3 + 1;
        pvVar4 = (void *)((int)pvVar4 + 4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_1 = (void *)((int)param_1 + 0x10);
    } while ((int)param_1 < 0x74);
    iVar2 = *(int *)(iVar5 + 4);
    pvVar4 = *(void **)(iVar2 + 0xec);
    if (*(void **)(iVar2 + 0xf0) <= pvVar4) {
      FUN_009e0230((void *)(iVar2 + 0xe8),pvVar4,(void *)(iVar2 + 0x1c));
      return;
    }
    *(int *)(iVar2 + 0xec) = (int)pvVar4 + 0x58;
    if (pvVar4 != (void *)0x0) {
      FUN_009dbe80(pvVar4,iVar2 + 0x1c);
      return;
    }
  }
  else if (iVar2 == 2) {
    iVar2 = FUN_00838320(param_1,2);
    iVar5 = 0xc;
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(iVar2 + -0xc + iVar5));
      iVar1 = *(int *)((int)this + 0xc);
      *(float *)(iVar5 + *(int *)(iVar1 + 4)) = (float)fVar6;
      iVar5 = iVar5 + 4;
    } while (iVar5 < 0x14);
    pvVar4 = *(void **)(iVar1 + 4);
    this_00 = *(void **)((int)pvVar4 + 0x100);
    if (*(void **)((int)pvVar4 + 0x104) <= this_00) {
      FUN_009e0330((void *)((int)pvVar4 + 0xfc),this_00,pvVar4);
      return;
    }
    *(int *)((int)pvVar4 + 0x100) = (int)this_00 + 0x1c;
    if (this_00 != (void *)0x0) {
      FUN_009dbed0(this_00,(int)pvVar4);
      return;
    }
  }
  return;
}

// FUN_009e0f80 @ 0x009e0f80 (SporeApp(V2).c:944561) [vcall_this]
void FUN_009e0f80(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x114) = (float)fVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  puVar2 = *(undefined4 **)(iVar1 + 300);
  if (puVar2 < *(undefined4 **)(iVar1 + 0x130)) {
    *(undefined4 **)(iVar1 + 300) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(iVar1 + 0x110);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x114);
      puVar2[2] = *(undefined4 *)(iVar1 + 0x118);
      return;
    }
  }
  else {
    FUN_009e04e0((void *)(iVar1 + 0x128),puVar2,(undefined4 *)(iVar1 + 0x110));
  }
  return;
}

// FUN_009e1030 @ 0x009e1030 (SporeApp(V2).c:944590)
undefined4 * FUN_009e1030(undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = 0x32;
  pvVar1 = (void *)param_1[1];
  iVar2 = param_1[2];
  FUN_009dc230(iVar2,iVar2,pvVar1);
  iVar2 = (int)((ulonglong)((longlong)(iVar2 - (int)pvVar1) * -0x78787879) >> 0x20);
  param_1[2] = param_1[2] + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x44;
  pvVar1 = (void *)param_1[6];
  iVar2 = param_1[7];
  FUN_009dc270(iVar2,iVar2,pvVar1);
  iVar2 = (int)((ulonglong)((longlong)(iVar2 - (int)pvVar1) * -0x2e8ba2e9) >> 0x20);
  param_1[7] = param_1[7] + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  iVar2 = param_1[0xb];
  iVar3 = param_1[0xc];
  FUN_009dc2b0(iVar3,iVar3,iVar2);
  iVar3 = iVar3 - iVar2;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
  param_1[0xc] = param_1[0xc] + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_009e1100 @ 0x009e1100 (SporeApp(V2).c:944628)
undefined4 * FUN_009e1100(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)this = *param_1;
  FUN_009dfda0((void *)((int)this + 4),param_1 + 1);
  FUN_009dfec0((void *)((int)this + 0x18),param_1 + 6);
  FUN_009dffe0((undefined4 *)((int)this + 0x2c),param_1 + 0xb);
  return this;
}

// FUN_009e1160 @ 0x009e1160 (SporeApp(V2).c:944649) [ci_lift, frame]
void FUN_009e1160_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = param_1;
  this_00 = (int *)((int)this + 0xc);
  local_4 = (*(int *)((int)this + 0x10) - *this_00) / 0xc;
  param_1 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
  puVar4 = &param_1;
  if (local_4 <= param_1) {
    puVar4 = &local_4;
  }
  uVar1 = *puVar4;
  local_4 = uVar1;
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  uVar2 = *puVar4;
  if (uVar1 != 0) {
    iVar9 = 0;
    uVar10 = uVar1;
    do {
      iVar6 = *(int *)(uVar3 + 0xc);
      iVar5 = iVar6 + iVar9;
      puVar7 = (undefined4 *)(*this_00 + iVar9);
      *puVar7 = *(undefined4 *)(iVar6 + iVar9);
      puVar7[1] = *(undefined4 *)(iVar5 + 4);
      iVar9 = iVar9 + 0xc;
      uVar10 = uVar10 - 1;
      puVar7[2] = *(undefined4 *)(iVar5 + 8);
    } while (uVar10 != 0);
  }
  param_2 = uVar2;
  FUN_009df630(this_00,uVar2);
  if (uVar1 < uVar2) {
    iVar9 = uVar1 * 0xc;
    iVar6 = param_2 - uVar1;
    do {
      puVar7 = *(undefined4 **)((int)this + 0x10);
      puVar8 = (undefined4 *)(*(int *)(uVar3 + 0xc) + iVar9);
      if (puVar7 < *(undefined4 **)((int)this + 0x14)) {
        *(undefined4 **)((int)this + 0x10) = puVar7 + 3;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar8;
          puVar7[1] = puVar8[1];
          puVar7[2] = puVar8[2];
        }
      }
      else {
        FUN_009e04e0(this_00,puVar7,puVar8);
      }
      iVar9 = iVar9 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}
#undef local_4

// FUN_009e1260 @ 0x009e1260 (SporeApp(V2).c:944722) [frame]
void FUN_009e1260(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  byte param_2 = (byte)param_2_;
  int *this_00;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 0xc);
  local_4 = (*(int *)((int)this + 0x10) - *this_00) / 0xc;
  uVar2 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
  local_8 = uVar2;
  puVar3 = &local_8;
  if (local_4 <= uVar2) {
    puVar3 = &local_4;
  }
  uVar1 = *puVar3;
  if (uVar2 < local_4) {
    iVar5 = local_4 - uVar2;
    do {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (((param_2 & 2) == 0) && (uVar1 != 0)) {
    iVar5 = 0;
    uVar8 = uVar1;
    do {
      iVar4 = *(int *)(param_1 + 0xc) + iVar5;
      puVar6 = (undefined4 *)(*this_00 + iVar5);
      *puVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar5);
      puVar6[1] = *(undefined4 *)(iVar4 + 4);
      iVar5 = iVar5 + 0xc;
      uVar8 = uVar8 - 1;
      puVar6[2] = *(undefined4 *)(iVar4 + 8);
    } while (uVar8 != 0);
  }
  local_4 = uVar1;
  FUN_009df630(this_00,uVar2);
  if (uVar1 < uVar2) {
    iVar5 = uVar1 * 0xc;
    iVar4 = uVar2 - uVar1;
    do {
      puVar6 = *(undefined4 **)((int)this + 0x10);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar5);
      if (puVar6 < *(undefined4 **)((int)this + 0x14)) {
        *(undefined4 **)((int)this + 0x10) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar7;
          puVar6[1] = puVar7[1];
          puVar6[2] = puVar7[2];
        }
      }
      else {
        FUN_009e04e0(this_00,puVar6,puVar7);
      }
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_009e1370 @ 0x009e1370 (SporeApp(V2).c:944794) [frame]
void FUN_009e1370(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 0xc);
  local_4 = (*(int *)((int)this + 0x10) - *this_00) / 0xc;
  uVar2 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
  local_8 = uVar2;
  puVar3 = &local_8;
  if (local_4 <= uVar2) {
    puVar3 = &local_4;
  }
  uVar1 = *puVar3;
  if (uVar2 < local_4) {
    iVar5 = local_4 - uVar2;
    do {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (uVar1 != 0) {
    iVar5 = 0;
    uVar8 = uVar1;
    do {
      iVar4 = *(int *)(param_1 + 0xc) + iVar5;
      puVar6 = (undefined4 *)(*this_00 + iVar5);
      *puVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar5);
      puVar6[1] = *(undefined4 *)(iVar4 + 4);
      iVar5 = iVar5 + 0xc;
      uVar8 = uVar8 - 1;
      puVar6[2] = *(undefined4 *)(iVar4 + 8);
    } while (uVar8 != 0);
  }
  local_4 = uVar1;
  FUN_009df630(this_00,uVar2);
  if (uVar1 < uVar2) {
    iVar5 = uVar1 * 0xc;
    iVar4 = uVar2 - uVar1;
    do {
      puVar6 = *(undefined4 **)((int)this + 0x10);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar5);
      if (puVar6 < *(undefined4 **)((int)this + 0x14)) {
        *(undefined4 **)((int)this + 0x10) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar7;
          puVar6[1] = puVar7[1];
          puVar6[2] = puVar7[2];
        }
      }
      else {
        FUN_009e04e0(this_00,puVar6,puVar7);
      }
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_009e1470 @ 0x009e1470 (SporeApp(V2).c:944866) [frame]
void FUN_009e1470(void *this, int param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = this;
  piVar4 = (int *)(param_3 + 8);
  if (*(int *)(param_3 + 8) <= *(int *)(param_1 + 8)) {
    piVar4 = (int *)(param_1 + 8);
  }
  *(int *)((int)this + 8) = *piVar4;
  local_10 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
  local_18 = (*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0xc)) / 0xc;
  puVar2 = &local_18;
  if (local_18 <= local_10) {
    puVar2 = &local_10;
  }
  local_18 = *puVar2;
  piVar4 = (int *)((int)this + 0xc);
  uVar5 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0xc;
  local_10 = uVar5;
  puVar2 = &local_18;
  if (uVar5 <= local_18) {
    puVar2 = &local_10;
  }
  local_10 = *puVar2;
  if (local_18 < uVar5) {
    iVar3 = uVar5 - local_18;
    do {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (((*(byte *)this & 2) == 0) && (uVar6 = 0, local_10 != 0)) {
    iVar3 = 0;
    do {
      FUN_009dc5b0((float *)(*piVar4 + iVar3),uVar6,param_1,param_2,param_3);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar6 < local_10);
  }
  uVar6 = local_18;
  FUN_009df630(piVar4,local_18);
  for (; uVar5 < uVar6; uVar5 = uVar5 + 1) {
    local_c = 0.0;
    local_8 = 0.5;
    local_4 = 0.0;
    FUN_009dc5b0(&local_c,uVar5,param_1,param_2,param_3);
    pfVar1 = *(float **)((int)this + 0x10);
    if (pfVar1 < *(float **)((int)this + 0x14)) {
      *(float **)((int)this + 0x10) = pfVar1 + 3;
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_c;
        pfVar1[1] = local_8;
        pfVar1[2] = local_4;
      }
    }
    else {
      FUN_009e04e0(piVar4,pfVar1,&local_c);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009e1610 @ 0x009e1610 (SporeApp(V2).c:944943)
void FUN_009e1610(void *this, float *param_1)
{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  
  uVar1 = *(uint *)this;
  uVar3 = 0;
  if (uVar1 != 0) {
    pfVar2 = *(float **)((int)this + 4);
    do {
      if (*param_1 <= *pfVar2) break;
      uVar3 = uVar3 + 1;
      pfVar2 = pfVar2 + 3;
    } while (uVar3 < uVar1);
  }
  if ((uVar3 < uVar1) &&
     (pfVar2 = (float *)(*(int *)((int)this + 4) + uVar3 * 0xc),
     *(float *)(*(int *)((int)this + 4) + uVar3 * 0xc) == *param_1)) {
    *pfVar2 = *param_1;
    pfVar2[1] = param_1[1];
    pfVar2[2] = param_1[2];
    return;
  }
  FUN_009e0b20((int *)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 0xc),param_1)
  ;
  *(int *)this = *(int *)this + 1;
  return;
}

// FUN_009e1690 @ 0x009e1690 (SporeApp(V2).c:944976) [ci_lift, unknown_ret]
undefined4 FUN_009e1690_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1[-2] = 0;
        puVar1[-1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        *param_3 = *param_1;
        FUN_009dfda0(puVar1 + -2,param_1 + 1);
        FUN_009dfec0(puVar1 + 3,param_1 + 6);
        FUN_009dffe0(puVar1 + 8,param_1 + 0xb);
      }
      param_1 = param_1 + 0x10;
      param_3 = param_3 + 0x10;
      puVar1 = puVar1 + 0x10;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009e1710 @ 0x009e1710 (SporeApp(V2).c:945009)
void FUN_009e1710(int param_1)
{
  int iVar1;
  
  FUN_009e0b90(*(uint *)(param_1 + 0x1c),*(uint *)(param_1 + 0x20));
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009e1760 @ 0x009e1760 (SporeApp(V2).c:945028) [frame]
void FUN_009e1760(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_009df800((void *)((int)this + 4),*(uint *)(param_1 + 0x10));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      local_8 = *(undefined4 *)(param_1 + 0x1c + uVar1 * 8);
      local_c = *(float *)(param_1 + 0x18 + uVar1 * 8);
      FUN_009e1610(this,&local_c);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x10));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_009e17d0 @ 0x009e17d0 (SporeApp(V2).c:945050) [frame]
int * FUN_009e17d0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_009e0c00(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_009e1850 @ 0x009e1850 (SporeApp(V2).c:945086) [frame]
#undef DAT_0166c06c
#define DAT_0166c06c (*(int *)GIMG(0x166c06c))
undefined4 * FUN_009e1850(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_2;
  pvVar1 = DAT_0166c06c;
  sym_1_find_5c3d00(DAT_0166c06c,&local_4,&param_2);
  if ((local_4 == (int)pvVar1 + 4) ||
     (puVar3 = *(undefined4 **)(local_4 + 0x14), puVar3 == (undefined4 *)0x0)) {
    puVar3 = FUN_00a08a20(uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      param_2 = uVar2;
      piVar4 = FUN_009e17d0(DAT_0166c06c,&param_2);
      *piVar4 = (int)puVar3;
    }
  }
  return puVar3;
}
#undef local_4
#undef DAT_0166c06c
#define DAT_0166c06c (*(undefined * *)GIMG(0x166c06c))

// FUN_009e18c0 @ 0x009e18c0 (SporeApp(V2).c:945112) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_009e18c0_ghidra(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return (undefined4)FUN_009e1850(param_1,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009e18f0 @ 0x009e18f0 (SporeApp(V2).c:945124)
void FUN_009e18f0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 6) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 6,"Anim/gait/untagged",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_009e1690(puVar2,puVar1,puVar4);
    FUN_009de7d0((int)puVar2,(int)puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 6) * 0x10;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x10;
  }
  return;
}

// FUN_009e1990 @ 0x009e1990 (SporeApp(V2).c:945157)
void FUN_009e1990(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009e1100(puVar1,puVar1 + -0x10);
    }
    FUN_009e0d30(param_1,*(undefined4 **)((int)this + 4) + -0x10,*(undefined4 **)((int)this + 4));
    if (param_1 != param_2) {
      *param_1 = *param_2;
      FUN_009dfda0(param_1 + 1,param_2 + 1);
      FUN_009dfec0(param_1 + 6,param_2 + 6);
      FUN_009dffe0(param_1 + 0xb,param_2 + 0xb);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x40;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 6;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_009e1a59;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 6,"Anim/gait/untagged",0);
LAB_009e1a59: ;
  puVar1 = *(undefined4 **)this;
  this_00 = (void *)FUN_009e1690(puVar1,param_1,local_8);
  FUN_009de7d0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_009e1100(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = FUN_009e1690(param_1,puVar1,(undefined4 *)((int)this_00 + 0x40));
  FUN_009de7d0((int)param_1,(int)puVar1,(int)this_00 + 0x40);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x10;
  return;
}

// FUN_009e1af0 @ 0x009e1af0 (SporeApp(V2).c:945219) [ci_lift, regvars, vcall_this]
void FUN_009e1af0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 200) = (int)uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  FUN_009e18f0((void *)(iVar1 + 0x13c),*(uint *)(iVar1 + 200));
  return;
}

// FUN_009e1b40 @ 0x009e1b40 (SporeApp(V2).c:945239) [ci_lift, regvars, vcall_this]
void FUN_009e1b40_ghidra(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  if ((*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd4)) / 0x44 < *(int *)(iVar1 + 0xc0)) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4) = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
    if ((*(int *)(iVar1 + 0xec) - *(int *)(iVar1 + 0xe8)) / 0x58 < *(int *)(iVar1 + 0xbc)) {
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4) = 1;
    }
    else {
      iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
      if ((*(int *)(iVar1 + 0x100) - *(int *)(iVar1 + 0xfc)) / 0x1c < *(int *)(iVar1 + 0xb8)) {
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4) = 2;
      }
      else {
        iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
        puVar3 = *(undefined4 **)(iVar1 + 0x140);
        if (puVar3 < *(undefined4 **)(iVar1 + 0x144)) {
          *(undefined4 **)(iVar1 + 0x140) = puVar3 + 0x10;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_009e1100(puVar3,(undefined4 *)(iVar1 + 0xd0));
          }
        }
        else {
          FUN_009e1990((void *)(iVar1 + 0x13c),puVar3,(undefined4 *)(iVar1 + 0xd0));
        }
        FUN_009e0940((undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xd4));
        FUN_009e0980((undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xe8));
        FUN_009e09c0((int *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xfc));
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0xc4) = 0;
      }
    }
  }
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  uVar5 = ftol2(extraout_ECX,extraout_EDX);
  uVar4 = (undefined4)uVar5;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 4);
  iVar2 = *(int *)(iVar1 + 0xc4);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x78) = uVar4;
  }
  else {
    if (iVar2 == 1) {
      *(undefined4 *)(iVar1 + 0x20) = uVar4;
      return;
    }
    if (iVar2 == 2) {
      *(undefined4 *)(iVar1 + 4) = uVar4;
      return;
    }
  }
  return;
}

// FUN_009e1df0 @ 0x009e1df0 (SporeApp(V2).c:945307)
undefined4 * FUN_009e1df0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  param_1[1] = DAT_01550b20;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = DAT_01550b24;
  param_1[0xe] = DAT_0166c024;
  param_1[0xf] = DAT_0166c028;
  param_1[0x10] = DAT_0166c02c;
  param_1[0x11] = DAT_01550b2c;
  param_1[0x12] = DAT_01550b30;
  param_1[0x13] = DAT_01550b34;
  param_1[0x14] = DAT_01550b38;
  param_1[0x15] = DAT_01550b3c;
  param_1[0x16] = DAT_0166c030;
  param_1[0x17] = DAT_01550b40;
  param_1[0x18] = DAT_0166c034;
  param_1[0x19] = DAT_01550b44;
  param_1[0x1a] = DAT_0166c038;
  param_1[0x1b] = DAT_01550b48;
  param_1[0x1c] = DAT_01550b4c;
  param_1[0x1d] = DAT_0166c03c;
  param_1[0x1e] = DAT_0166c040;
  param_1[0x1f] = DAT_01550b50;
  param_1[0x20] = DAT_01550b54;
  param_1[0x21] = DAT_01550b58;
  param_1[0x22] = DAT_01550b5c;
  param_1[0x23] = DAT_0166c044;
  param_1[0x24] = DAT_01550b60;
  param_1[0x25] = DAT_01550b64;
  param_1[0x26] = DAT_01550b68;
  *(undefined1 *)(param_1 + 0x27) = 1;
  FUN_009e0480(param_1 + 3,(undefined4 *)param_1[3],(undefined4 *)param_1[4]);
  if (DAT_015515dc != 0) {
    puVar1 = (undefined4 *)param_1[9];
    puVar2 = (undefined4 *)param_1[8];
    puVar3 = FUN_009e0cd0(puVar1,puVar1,puVar2);
    FUN_009de770((uint)puVar3,param_1[9]);
    param_1[9] = param_1[9] + ((int)puVar1 - (int)puVar2 >> 6) * -0x40;
  }
  return param_1;
}

// FUN_009e1fe0 @ 0x009e1fe0 (SporeApp(V2).c:945363) [ci_lift, frame]
void FUN_009e1fe0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 0x20);
  local_c = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 6;
  local_8 = *(int *)((int)this + 0x24) - *this_00 >> 6;
  puVar3 = &local_c;
  if (local_8 <= local_c) {
    puVar3 = &local_8;
  }
  local_4 = *puVar3;
  puVar3 = &local_c;
  if (param_2 <= local_c) {
    puVar3 = &param_2;
  }
  local_8 = *puVar3;
  if (local_4 != 0) {
    iVar4 = 0;
    param_2 = local_4;
    do {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar4);
      puVar7 = (undefined4 *)(*this_00 + iVar4);
      if (puVar7 != puVar6) {
        *puVar7 = *puVar6;
        FUN_009dfda0(puVar7 + 1,puVar6 + 1);
        FUN_009dfec0(puVar7 + 6,puVar6 + 6);
        FUN_009dffe0(puVar7 + 0xb,puVar6 + 0xb);
      }
      iVar4 = iVar4 + 0x40;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    param_2 = 0;
  }
  uVar2 = local_4;
  uVar1 = local_8;
  FUN_009e18f0(this_00,local_8);
  if (uVar2 < uVar1) {
    uVar5 = uVar2 << 6;
    local_c = uVar1 - uVar2;
    do {
      puVar6 = *(undefined4 **)((int)this + 0x24);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + uVar5);
      param_2 = uVar5;
      if (puVar6 < *(undefined4 **)((int)this + 0x28)) {
        *(undefined4 **)((int)this + 0x24) = puVar6 + 0x10;
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 0;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          *puVar6 = *puVar7;
          FUN_009dfda0(puVar6 + 1,puVar7 + 1);
          FUN_009dfec0(puVar6 + 6,puVar7 + 6);
          FUN_009dffe0(puVar6 + 0xb,puVar7 + 0xb);
          uVar5 = param_2;
        }
      }
      else {
        FUN_009e1990(this_00,puVar6,puVar7);
      }
      uVar5 = uVar5 + 0x40;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009e2140 @ 0x009e2140 (SporeApp(V2).c:945449) [frame]
void FUN_009e2140(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 0x20);
  local_c = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 6;
  uVar4 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 6;
  local_8 = uVar4;
  puVar2 = &local_8;
  if (local_c <= uVar4) {
    puVar2 = &local_c;
  }
  uVar7 = *puVar2;
  local_4 = uVar7;
  if (uVar4 < local_c) {
    local_c = local_c - uVar4;
    do {
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -0x40;
      iVar3 = *(int *)((int)this + 0x24);
      iVar1 = *(int *)(iVar3 + 0x2c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar1 = *(int *)(iVar3 + 0x18);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar3 = *(int *)(iVar3 + 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  if (((param_2 & 0x4000000) == 0) && (uVar7 != 0)) {
    iVar3 = 0;
    param_2 = uVar7;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar3);
      puVar6 = (undefined4 *)(*this_00 + iVar3);
      if (puVar6 != puVar5) {
        *puVar6 = *puVar5;
        FUN_009dfda0(puVar6 + 1,puVar5 + 1);
        FUN_009dfec0(puVar6 + 6,puVar5 + 6);
        FUN_009dffe0(puVar6 + 0xb,puVar5 + 0xb);
      }
      iVar3 = iVar3 + 0x40;
      param_2 = param_2 - 1;
      uVar4 = local_8;
      uVar7 = local_4;
    } while (param_2 != 0);
  }
  FUN_009e18f0(this_00,uVar4);
  if (uVar7 < uVar4) {
    iVar3 = uVar7 << 6;
    local_8 = uVar4 - uVar7;
    do {
      puVar5 = *(undefined4 **)((int)this + 0x24);
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar3);
      if (puVar5 < *(undefined4 **)((int)this + 0x28)) {
        *(undefined4 **)((int)this + 0x24) = puVar5 + 0x10;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[0xb] = 0;
          puVar5[0xc] = 0;
          puVar5[0xd] = 0;
          *puVar5 = *puVar6;
          FUN_009dfda0(puVar5 + 1,puVar6 + 1);
          FUN_009dfec0(puVar5 + 6,puVar6 + 6);
          FUN_009dffe0(puVar5 + 0xb,puVar6 + 0xb);
        }
      }
      else {
        FUN_009e1990(this_00,puVar5,puVar6);
      }
      iVar3 = iVar3 + 0x40;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009e22f0 @ 0x009e22f0 (SporeApp(V2).c:945549) [frame]
void FUN_009e22f0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 0x20);
  local_c = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 6;
  uVar5 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 6;
  local_8 = uVar5;
  puVar2 = &local_8;
  if (local_c <= uVar5) {
    puVar2 = &local_c;
  }
  uVar8 = *puVar2;
  local_4 = uVar8;
  if (uVar5 < local_c) {
    local_c = local_c - uVar5;
    do {
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -0x40;
      iVar3 = *(int *)((int)this + 0x24);
      iVar1 = *(int *)(iVar3 + 0x2c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar1 = *(int *)(iVar3 + 0x18);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar3 = *(int *)(iVar3 + 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  if (uVar8 != 0) {
    iVar3 = 0;
    local_c = uVar8;
    do {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar3);
      puVar7 = (undefined4 *)(*this_00 + iVar3);
      if (puVar7 != puVar6) {
        *puVar7 = *puVar6;
        FUN_009dfda0(puVar7 + 1,puVar6 + 1);
        FUN_009dfec0(puVar7 + 6,puVar6 + 6);
        FUN_009dffe0(puVar7 + 0xb,puVar6 + 0xb);
      }
      iVar3 = iVar3 + 0x40;
      local_c = local_c - 1;
    } while (local_c != 0);
    local_c = 0;
    uVar5 = local_8;
    uVar8 = local_4;
  }
  FUN_009e18f0(this_00,uVar5);
  if (uVar8 < uVar5) {
    uVar4 = uVar8 << 6;
    local_c = uVar5 - uVar8;
    do {
      puVar6 = *(undefined4 **)((int)this + 0x24);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + uVar4);
      local_8 = uVar4;
      if (puVar6 < *(undefined4 **)((int)this + 0x28)) {
        *(undefined4 **)((int)this + 0x24) = puVar6 + 0x10;
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 0;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          *puVar6 = *puVar7;
          FUN_009dfda0(puVar6 + 1,puVar7 + 1);
          FUN_009dfec0(puVar6 + 6,puVar7 + 6);
          FUN_009dffe0(puVar6 + 0xb,puVar7 + 0xb);
          uVar4 = local_8;
        }
      }
      else {
        FUN_009e1990(this_00,puVar6,puVar7);
      }
      uVar4 = uVar4 + 0x40;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009e2490 @ 0x009e2490 (SporeApp(V2).c:945653) [ci_lift, frame, unknown_ret]
undefined4 FUN_009e2490_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_e8 GHIDRA_FVAR(undefined **, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined **, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(undefined4, [2], 0xb8)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FARR(undefined1, [2], 0xac)
#define local_aa GHIDRA_FARR(undefined2, [27], 0xaa)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != 0) && (local_74 = *(int *)(param_1 + 0x18), local_74 != 0)) {
    local_30 = 0;
    if (0 < local_74) {
      do {
        iVar9 = local_30 * 0xa4 + 4 + *(int *)(param_1 + 0x1c);
        local_28 = (void *)(iVar9 + 0x20);
        if ((*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x20) & 0xffffffc0U) == 0) {
          uVar2 = (*(int *)(iVar9 + 0x10) - *(int *)(iVar9 + 0xc)) / 0xc;
          local_24 = uVar2;
          FUN_009e18f0(local_28,uVar2);
          local_2c = 0;
          if (0 < (int)uVar2) {
            local_4 = 0x3f6aa0bc;
            local_14 = 0x3f74355c;
            do {
              FUN_009e1030(&local_70);
              iVar9 = (int)((ulonglong)((longlong)((int)local_68 - local_6c) * -0x78787879) >> 0x20)
              ;
              puVar5 = local_68 + ((iVar9 >> 5) - (iVar9 >> 0x1f)) * 0x11;
              local_c8 = 0;
              local_cc = &PTR_LAB_01447cb0;
              local_c4 = 0;
              local_c0 = 0x3f800000;
              local_bc = 0;
              iVar9 = 2;
              puVar7 = &local_b0;
              local_68 = puVar5;
              do {
                puVar7[-2] = 0;
                puVar7[-1] = 0;
                *(undefined1 *)puVar7 = 0;
                *(undefined1 *)((int)puVar7 + 1) = 0;
                *(undefined2 *)((int)puVar7 + 2) = 0;
                puVar7 = puVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar7 = &local_b0;
              iVar9 = 3;
              do {
                puVar7[-2] = 0;
                puVar7[-1] = 0;
                *(undefined1 *)puVar7 = 0;
                *(undefined1 *)((int)puVar7 + 1) = 0;
                *(undefined2 *)((int)puVar7 + 2) = 0;
                puVar7 = puVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_64) {
                local_68 = puVar5 + 0x11;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0;
                  *puVar5 = &PTR_LAB_01447cb0;
                  puVar5[2] = 0;
                  puVar5[3] = 0x3f800000;
                  puVar5[4] = 0;
                  puVar7 = local_b8;
                  puVar5 = puVar5 + 5;
                  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar7 = puVar7 + 1;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0110(&local_6c,puVar5,&local_cc);
              }
              puVar7 = local_68;
              local_c8 = 0x19;
              local_cc = &PTR_LAB_01447cb0;
              local_c4 = 0;
              local_c0 = 0;
              local_bc = 0x3f800000;
              iVar9 = 2;
              puVar5 = &local_b0;
              do {
                puVar5[-2] = 0;
                puVar5[-1] = 0;
                *(undefined1 *)puVar5 = 0;
                *(undefined1 *)((int)puVar5 + 1) = 0;
                *(undefined2 *)((int)puVar5 + 2) = 0;
                puVar5 = puVar5 + 4;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar5 = &local_b0;
              iVar9 = 3;
              do {
                puVar5[-2] = 0;
                puVar5[-1] = 0;
                *(undefined1 *)puVar5 = 0;
                *(undefined1 *)((int)puVar5 + 1) = 0;
                *(undefined2 *)((int)puVar5 + 2) = 0;
                puVar5 = puVar5 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar7 < local_64) {
                local_68 = puVar7 + 0x11;
                if (puVar7 != (undefined4 *)0x0) {
                  puVar7[1] = 0x19;
                  *puVar7 = &PTR_LAB_01447cb0;
                  puVar7[2] = 0;
                  puVar7[3] = 0;
                  puVar7[4] = 0x3f800000;
                  puVar5 = local_b8;
                  puVar7 = puVar7 + 5;
                  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar7 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar7 = puVar7 + 1;
                  }
                }
              }
              else {
                FUN_009e0110(&local_6c,puVar7,&local_cc);
              }
              puVar7 = local_68;
              local_c8 = 0x32;
              local_cc = &PTR_LAB_01447cb0;
              local_c4 = 0;
              local_c0 = 0xbf800000;
              local_bc = 0;
              iVar9 = 2;
              puVar5 = &local_b0;
              do {
                puVar5[-2] = 0;
                puVar5[-1] = 0;
                *(undefined1 *)puVar5 = 0;
                *(undefined1 *)((int)puVar5 + 1) = 0;
                *(undefined2 *)((int)puVar5 + 2) = 0;
                puVar5 = puVar5 + 4;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar5 = &local_b0;
              iVar9 = 3;
              do {
                puVar5[-2] = 0;
                puVar5[-1] = 0;
                *(undefined1 *)puVar5 = 0;
                *(undefined1 *)((int)puVar5 + 1) = 0;
                *(undefined2 *)((int)puVar5 + 2) = 0;
                puVar5 = puVar5 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar7 < local_64) {
                local_68 = puVar7 + 0x11;
                if (puVar7 != (undefined4 *)0x0) {
                  puVar7[1] = 0x32;
                  *puVar7 = &PTR_LAB_01447cb0;
                  puVar7[2] = 0;
                  puVar7[3] = 0xbf800000;
                  puVar7[4] = 0;
                  puVar5 = local_b8;
                  puVar7 = puVar7 + 5;
                  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar7 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar7 = puVar7 + 1;
                  }
                }
              }
              else {
                FUN_009e0110(&local_6c,puVar7,&local_cc);
              }
              puVar5 = local_68;
              puVar6 = (undefined1 *)(local_6c + (((int)local_68 - local_6c) / 0x44) * 0x44 + -0x28)
              ;
              iVar9 = 3;
              do {
                puVar6[1] = 1;
                *puVar6 = 1;
                *(undefined2 *)(puVar6 + 2) = 1;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              local_c8 = 100;
              local_cc = &PTR_LAB_01447cb0;
              local_c4 = 0;
              local_c0 = 0x3f800000;
              local_bc = 0;
              iVar9 = 2;
              puVar7 = &local_b0;
              do {
                puVar7[-2] = 0;
                puVar7[-1] = 0;
                *(undefined1 *)puVar7 = 0;
                *(undefined1 *)((int)puVar7 + 1) = 0;
                *(undefined2 *)((int)puVar7 + 2) = 0;
                puVar7 = puVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar7 = &local_b0;
              iVar9 = 3;
              do {
                puVar7[-2] = 0;
                puVar7[-1] = 0;
                *(undefined1 *)puVar7 = 0;
                *(undefined1 *)((int)puVar7 + 1) = 0;
                *(undefined2 *)((int)puVar7 + 2) = 0;
                puVar7 = puVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_64) {
                local_68 = puVar5 + 0x11;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 100;
                  *puVar5 = &PTR_LAB_01447cb0;
                  puVar5[2] = 0;
                  puVar5[3] = 0x3f800000;
                  puVar5[4] = 0;
                  puVar7 = local_b8;
                  puVar5 = puVar5 + 5;
                  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar7 = puVar7 + 1;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0110(&local_6c,puVar5,&local_cc);
              }
              iVar9 = (int)((ulonglong)((longlong)((int)local_54 - local_58) * -0x2e8ba2e9) >> 0x20)
              ;
              puVar5 = local_54 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 0x16;
              local_c8 = 0;
              local_cc = &PTR_LAB_01447cb4;
              local_c4 = 0x358637bd;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_b8[0] = 0x3f7fffef;
              iVar9 = 3;
              puVar6 = local_ac;
              local_54 = puVar5;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0x358637bd;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = 0x3f7fffef;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              uVar4 = local_4;
              puVar5 = local_54;
              local_c4 = 0x3ecccccd;
              local_c8 = 0xc;
              local_cc = &PTR_LAB_01447cb4;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_b8[0] = local_4;
              iVar9 = 3;
              puVar6 = local_ac;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0xc;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0x3ecccccd;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = uVar4;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              puVar5 = local_54;
              local_c8 = 0x19;
              local_cc = &PTR_LAB_01447cb4;
              local_c4 = 0x358637bd;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_b8[0] = 0x3f7fffef;
              iVar9 = 3;
              puVar6 = local_ac;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0x19;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0x358637bd;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = 0x3f7fffef;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              uVar4 = local_14;
              puVar5 = local_54;
              local_c4 = 0xbe99999a;
              local_c8 = 0x26;
              local_cc = &PTR_LAB_01447cb4;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_b8[0] = local_14;
              iVar9 = 3;
              puVar6 = local_ac;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0x26;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0xbe99999a;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = uVar4;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              puVar5 = local_54;
              local_c8 = 0x32;
              local_cc = &PTR_LAB_01447cb4;
              local_c4 = 0x358637bd;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_b8[0] = 0x3f7fffef;
              iVar9 = 3;
              puVar6 = local_ac;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0x32;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0x358637bd;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = 0x3f7fffef;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              puVar5 = local_54;
              puVar6 = (undefined1 *)((((int)local_54 - local_58) / 0x58) * 0x58 + local_58 + -0x38)
              ;
              iVar9 = 4;
              do {
                puVar6[1] = 1;
                *puVar6 = 1;
                *(undefined2 *)(puVar6 + 2) = 1;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              local_c4 = 0x358637bd;
              local_c0 = 0x358637bd;
              local_bc = 0x358637bd;
              local_c8 = 100;
              local_cc = &PTR_LAB_01447cb4;
              local_b8[0] = 0x3f7fffef;
              iVar9 = 3;
              puVar6 = local_ac;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (-1 < iVar9);
              puVar6 = local_ac;
              iVar9 = 4;
              do {
                *(undefined4 *)(puVar6 + -8) = 0;
                *(undefined4 *)(puVar6 + -4) = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined2 *)(puVar6 + 2) = 0;
                puVar6 = puVar6 + 0x10;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              if (puVar5 < local_50) {
                local_54 = puVar5 + 0x16;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 100;
                  *puVar5 = &PTR_LAB_01447cb4;
                  puVar5[2] = 0x358637bd;
                  puVar5[3] = 0x358637bd;
                  puVar5[4] = 0x358637bd;
                  puVar7 = local_b8;
                  puVar5[5] = 0x3f7fffef;
                  puVar5 = puVar5 + 6;
                  for (iVar9 = 0x10; puVar7 = puVar7 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar5 = *puVar7;
                    puVar5 = puVar5 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_58,puVar5,&local_cc);
              }
              puVar5 = local_40;
              iVar9 = local_44;
              FUN_009dc2b0((int)local_40,(int)local_40,local_44);
              iVar9 = (int)puVar5 - iVar9;
              iVar9 = (int)((ulonglong)((longlong)iVar9 * 0x6db6db6d) >> 0x20) - iVar9;
              local_40 = puVar5 + ((iVar9 >> 4) - (iVar9 >> 0x1f)) * 7;
              local_e0 = 0x3f000000;
              local_e4 = 0;
              local_e8 = &PTR_LAB_01447cb8;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[2] = 0x3f000000;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  local_40[1] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              local_e4 = 5;
              local_e8 = &PTR_LAB_01447cb8;
              local_e0 = 0x3f400000;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[1] = 5;
                  local_40[2] = 0x3f400000;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              local_e4 = 0x19;
              local_e8 = &PTR_LAB_01447cb8;
              local_e0 = 0x3d4ccccd;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[1] = 0x19;
                  local_40[2] = 0x3d4ccccd;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              local_e4 = 0x2d;
              local_e8 = &PTR_LAB_01447cb8;
              local_e0 = 0x3f400000;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[1] = 0x2d;
                  local_40[2] = 0x3f400000;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              local_e4 = 0x32;
              local_e8 = &PTR_LAB_01447cb8;
              local_e0 = 0x3f000000;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[1] = 0x32;
                  local_40[2] = 0x3f000000;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              iVar9 = local_44 + -0x10 + (((int)local_40 - local_44) / 0x1c) * 0x1c;
              *(undefined2 *)(iVar9 + 10) = 1;
              *(undefined1 *)(iVar9 + 9) = 1;
              *(undefined1 *)(iVar9 + 8) = 1;
              local_e4 = 100;
              local_e8 = &PTR_LAB_01447cb8;
              local_e0 = 0x3f000000;
              local_dc = 0;
              local_d8 = 0;
              local_d4 = 0;
              if (local_40 < local_3c) {
                puVar5 = local_40 + 7;
                if (local_40 != (undefined4 *)0x0) {
                  local_40[1] = 100;
                  local_40[2] = 0x3f000000;
                  local_40[3] = 0;
                  local_40[4] = 0;
                  local_40[5] = 0;
                  *local_40 = &PTR_LAB_01447cb8;
                  local_40[6] = local_d0;
                }
              }
              else {
                FUN_009e0330(&local_44,local_40,&local_e8);
                puVar5 = local_40;
              }
              local_40 = puVar5;
              puVar5 = *(undefined4 **)((int)local_28 + 4);
              if (puVar5 < *(undefined4 **)((int)local_28 + 8)) {
                *(undefined4 **)((int)local_28 + 4) = puVar5 + 0x10;
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = 0;
                  puVar5[2] = 0;
                  puVar5[3] = 0;
                  puVar5[6] = 0;
                  puVar5[7] = 0;
                  puVar5[8] = 0;
                  puVar5[0xb] = 0;
                  puVar5[0xc] = 0;
                  puVar5[0xd] = 0;
                  *puVar5 = local_70;
                  FUN_009dfda0(puVar5 + 1,&local_6c);
                  FUN_009dfec0(puVar5 + 6,&local_58);
                  FUN_009dffe0(puVar5 + 0xb,&local_44);
                }
              }
              else {
                FUN_009e1990(local_28,puVar5,&local_70);
              }
              if ((local_44 != 0) && (*(int *)(local_44 + -4) != 0)) {
                FUN_00f47380(local_44);
              }
              if ((local_58 != 0) && (*(int *)(local_58 + -4) != 0)) {
                FUN_00f47380(local_58);
              }
              if ((local_6c != 0) && (*(int *)(local_6c + -4) != 0)) {
                FUN_00f47380(local_6c);
              }
              local_2c = local_2c + 1;
            } while (local_2c < (int)local_24);
          }
        }
        local_30 = local_30 + 1;
      } while (local_30 < local_74);
    }
    if (0 < local_74) {
      iVar9 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x1c) + 4 + iVar9;
        iVar3 = (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) / 0xc;
        if (0 < iVar3) {
          iVar10 = 0;
          iVar8 = 0;
          do {
            *(int *)(iVar10 + 8 + *(int *)(iVar1 + 0xc)) = iVar8;
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0xc;
          } while (iVar8 < iVar3);
        }
        iVar9 = iVar9 + 0xa4;
        local_74 = local_74 + -1;
      } while (local_74 != 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_aa
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_4

// FUN_009e3580 @ 0x009e3580 (SporeApp(V2).c:946440)
undefined4 * FUN_009e3580(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0x3f000000;
  *param_1 = &PTR_LAB_01447cb8;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[8] = 0;
  param_1[9] = 0x358637bd;
  param_1[10] = 0x358637bd;
  param_1[0xb] = 0x358637bd;
  param_1[7] = &PTR_LAB_01447cb4;
  param_1[0xc] = 0x3f7fffef;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = &PTR_LAB_01447cb0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 0;
  *(undefined2 *)((int)param_1 + 0xa2) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_009e1030(param_1 + 0x34);
  param_1[0x44] = 0;
  param_1[0x45] = 0x3f000000;
  param_1[0x46] = 0;
  FUN_009e1df0(param_1 + 0x47);
  param_1[0x6f] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x70) = 1;
  param_1[0x71] = 0;
  return param_1;
}

// FUN_009e3790 @ 0x009e3790 (SporeApp(V2).c:946515)
undefined4 * FUN_009e3790(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (this != param_1) {
    FUN_009dbc60(this,param_1);
    FUN_009e1370(this_00,(int)param_1);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(this,(int)param_1);
    }
  }
  return this;
}

// FUN_009e37c0 @ 0x009e37c0 (SporeApp(V2).c:946532)
void FUN_009e37c0(void *this, uint *param_1, double param_2_, uint *param_3)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  void *this_00;
  uint *puVar2;
  float10 fVar3;
  double dVar4;
  
  puVar2 = param_3;
  if ((param_1[2] == 0xffffffff) || (puVar2 = param_1, param_3[2] == 0xffffffff)) {
    if (this != puVar2) {
      FUN_009dbc60(this,puVar2);
      FUN_009e1370(this_00,(int)puVar2);
      if (DAT_015515dc != 0) {
        FUN_009e22f0(this,(int)puVar2);
        return;
      }
    }
  }
  else {
    if ((DAT_015515dc == 0) && ((*(byte *)this & 1) == 0)) {
      *(float *)((int)this + 4) =
           ((float)param_3[1] - (float)param_1[1]) * param_2 + (float)param_1[1];
    }
    FUN_009e1470(this,(int)param_1,param_2,(int)param_3);
    uVar1 = *(uint *)this;
    if ((uVar1 & 4) == 0) {
      *(float *)((int)this + 0x34) =
           ((float)param_3[0xd] - (float)param_1[0xd]) * param_2 + (float)param_1[0xd];
    }
    if ((uVar1 & 8) == 0) {
      *(float *)((int)this + 0x38) =
           ((float)param_3[0xe] - (float)param_1[0xe]) * param_2 + (float)param_1[0xe];
    }
    if ((uVar1 & 0x10) == 0) {
      *(float *)((int)this + 0x3c) =
           ((float)param_3[0xf] - (float)param_1[0xf]) * param_2 + (float)param_1[0xf];
    }
    if ((uVar1 & 0x20) == 0) {
      *(float *)((int)this + 0x40) =
           ((float)param_3[0x10] - (float)param_1[0x10]) * param_2 + (float)param_1[0x10];
    }
    if ((uVar1 & 0x40) == 0) {
      *(float *)((int)this + 0x44) =
           ((float)param_3[0x11] - (float)param_1[0x11]) * param_2 + (float)param_1[0x11];
    }
    if (-1 < (char)uVar1) {
      *(float *)((int)this + 0x48) =
           ((float)param_3[0x12] - (float)param_1[0x12]) * param_2 + (float)param_1[0x12];
    }
    if ((uVar1 & 0x100) == 0) {
      *(float *)((int)this + 0x4c) =
           ((float)param_3[0x13] - (float)param_1[0x13]) * param_2 + (float)param_1[0x13];
    }
    if ((uVar1 & 0x200) == 0) {
      *(float *)((int)this + 0x50) =
           ((float)param_3[0x14] - (float)param_1[0x14]) * param_2 + (float)param_1[0x14];
    }
    if ((uVar1 & 0x400) == 0) {
      *(float *)((int)this + 0x54) =
           ((float)param_3[0x15] - (float)param_1[0x15]) * param_2 + (float)param_1[0x15];
    }
    if ((uVar1 & 0x800) == 0) {
      *(float *)((int)this + 0x58) =
           ((float)param_3[0x16] - (float)param_1[0x16]) * param_2 + (float)param_1[0x16];
    }
    if ((uVar1 & 0x1000) == 0) {
      *(float *)((int)this + 0x5c) =
           ((float)param_3[0x17] - (float)param_1[0x17]) * param_2 + (float)param_1[0x17];
    }
    if ((uVar1 & 0x2000000) == 0) {
      *(float *)((int)this + 0x60) =
           ((float)param_3[0x18] - (float)param_1[0x18]) * param_2 + (float)param_1[0x18];
    }
    if ((uVar1 & 0x2000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x19] - (float)param_1[0x19],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x19];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 100) = (float)fVar3 - (float)dVar4;
    }
    if ((*(uint *)this & 0x4000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x1a] - (float)param_1[0x1a],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x1a];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 0x68) = (float)fVar3 - (float)dVar4;
    }
    if ((*(uint *)this & 0x8000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x1b] - (float)param_1[0x1b],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x1b];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 0x6c) = (float)fVar3 - (float)dVar4;
    }
    uVar1 = *(uint *)this;
    if ((uVar1 & 0x10000) == 0) {
      *(float *)((int)this + 0x70) =
           ((float)param_3[0x1c] - (float)param_1[0x1c]) * param_2 + (float)param_1[0x1c];
    }
    if ((uVar1 & 0x8000000) == 0) {
      *(float *)((int)this + 0x74) =
           ((float)param_3[0x1d] - (float)param_1[0x1d]) * param_2 + (float)param_1[0x1d];
    }
    if ((uVar1 & 0x10000000) == 0) {
      *(float *)((int)this + 0x78) =
           ((float)param_3[0x1e] - (float)param_1[0x1e]) * param_2 + (float)param_1[0x1e];
    }
    if ((uVar1 & 0x20000) == 0) {
      *(float *)((int)this + 0x7c) =
           ((float)param_3[0x1f] - (float)param_1[0x1f]) * param_2 + (float)param_1[0x1f];
    }
    if ((uVar1 & 0x40000) == 0) {
      *(float *)((int)this + 0x80) =
           ((float)param_3[0x20] - (float)param_1[0x20]) * param_2 + (float)param_1[0x20];
    }
    if ((uVar1 & 0x80000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x21] - (float)param_1[0x21],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x21];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 0x84) = (float)fVar3 - (float)dVar4;
    }
    if ((*(uint *)this & 0x100000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x22] - (float)param_1[0x22],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x22];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 0x88) = (float)fVar3 - (float)dVar4;
    }
    if ((*(uint *)this & 0x200000) == 0) {
      fVar3 = FUN_009b3c10((float)param_3[0x23] - (float)param_1[0x23],1.0);
      fVar3 = fVar3 * (float10)param_2 + (float10)(float)param_1[0x23];
      dVar4 = floor((double)fVar3);
      *(float *)((int)this + 0x8c) = (float)fVar3 - (float)dVar4;
    }
    uVar1 = *(uint *)this;
    if ((uVar1 & 0x400000) == 0) {
      *(float *)((int)this + 0x90) =
           ((float)param_3[0x24] - (float)param_1[0x24]) * param_2 + (float)param_1[0x24];
    }
    if ((uVar1 & 0x800000) == 0) {
      *(float *)((int)this + 0x94) =
           ((float)param_3[0x25] - (float)param_1[0x25]) * param_2 + (float)param_1[0x25];
    }
    if ((uVar1 & 0x1000000) == 0) {
      *(float *)((int)this + 0x98) =
           ((float)param_3[0x26] - (float)param_1[0x26]) * param_2 + (float)param_1[0x26];
    }
  }
  return;
}

// FUN_009e3cf0 @ 0x009e3cf0 (SporeApp(V2).c:946683) [frame]
undefined4 * FUN_009e3cf0(undefined4 *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *this;
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  this = param_1 + 2;
  *param_1 = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_009e1df0(this);
  local_a4 = CONCAT31(GHIDRA_PART(uint3, local_a4, 1),1);
  param_1[1] = local_a4;
  *param_1 = 0x3f4ccccd;
  FUN_009e1df0(local_a0);
  if (this != local_a0) {
    FUN_009dbc60(this,local_a0);
    FUN_009e1370(this,(int)local_a0);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(this,(int)local_a0);
    }
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  FUN_009de770(local_80,local_7c);
  if ((local_80 != 0) && (*(int *)(local_80 - 4) != 0)) {
    FUN_00f47380(local_80);
  }
  if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
    FUN_00f47380(local_94);
  }
  return param_1;
}
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e3de0 @ 0x009e3de0 (SporeApp(V2).c:946723) [frame]
void FUN_009e3de0(undefined4 *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *this;
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  local_a4 = CONCAT31(GHIDRA_PART(uint3, local_a4, 1),1);
  param_1[1] = local_a4;
  *param_1 = 0x3f4ccccd;
  FUN_009e1df0(local_a0);
  this = param_1 + 2;
  if (this != local_a0) {
    FUN_009dbc60(this,local_a0);
    FUN_009e1370(this,(int)local_a0);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(this,(int)local_a0);
    }
  }
  param_1[0x2a] = 0;
  if (param_1[0x2b] != 0) {
    param_1[0x2b] = 0;
  }
  if (param_1[0x2c] != 0) {
    param_1[0x2c] = 0;
  }
  FUN_009de770(local_80,local_7c);
  if ((local_80 != 0) && (*(int *)(local_80 - 4) != 0)) {
    FUN_00f47380(local_80);
  }
  if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
    FUN_00f47380(local_94);
  }
  return;
}
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e3ec0 @ 0x009e3ec0 (SporeApp(V2).c:946764)
undefined4 * FUN_009e3ec0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  puVar4 = param_1 + 0x50;
  *param_1 = 0;
  param_1[0x4f] = 0;
  iVar2 = 0x17;
  puVar1 = puVar4;
  do {
    FUN_009e3cf0(puVar1);
    puVar1 = puVar1 + 0x2d;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_009e1df0(param_1 + 0x488);
  puVar3 = param_1 + 0x37;
  local_8 = 6;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    iVar2 = 4;
    do {
      puVar3[-0x18] = 0;
      *puVar3 = 0;
      puVar3[-0x30] = 0;
      FUN_009e3de0(puVar4);
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 0x2d;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *puVar1 = 0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}

// FUN_009e3f70 @ 0x009e3f70 (SporeApp(V2).c:946807)
void FUN_009e3f70(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_c;
  int local_8;
  
  if (0 < param_1) {
    puVar4 = (undefined4 *)((int)this + 0x140);
    piVar2 = (int *)((int)this + 0x1c);
    local_8 = param_1;
    local_c = this;
    do {
      local_c = local_c + 1;
      iVar1 = param_2;
      piVar3 = piVar2;
      puVar5 = puVar4;
      if (0 < param_2) {
        do {
          piVar3[0x18] = 0;
          piVar3[0x30] = 0;
          if (*piVar3 != 0) {
            *piVar3 = 0;
          }
          FUN_009e3de0(puVar5);
          iVar1 = iVar1 + -1;
          piVar3 = piVar3 + 1;
          puVar5 = puVar5 + 0x2d;
        } while (iVar1 != 0);
      }
      *local_c = 0;
      puVar4 = puVar4 + 0xb4;
      piVar2 = piVar2 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *(undefined4 *)((int)this + 0x13c) = 0;
  return;
}

// FUN_009e4030 @ 0x009e4030 (SporeApp(V2).c:946853)
void FUN_009e4030(void *this, double param_1_, undefined4 *param_2)
{
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
  
  iVar2 = *(int *)this;
  iVar6 = 0;
  if (iVar2 != 0) {
    pfVar5 = *(float **)((int)this + 4);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3;
      if (param_1 < *pfVar5) break;
      iVar4 = iVar3 + 1;
      pfVar5 = pfVar5 + 0x29;
      iVar6 = iVar3;
    } while (iVar4 != iVar2);
    if ((iVar4 != 0) && (iVar4 != iVar2)) {
      iVar2 = *(int *)((int)this + 4);
      iVar6 = iVar6 * 0xa4;
      FUN_009e37c0(param_2,(uint *)(iVar6 + 4 + iVar2),
                   (param_1 - *(float *)(iVar6 + iVar2)) /
                   (*(float *)(iVar4 * 0xa4 + iVar2) - *(float *)(iVar6 + iVar2)),
                   (uint *)(iVar4 * 0xa4 + iVar2 + 4));
      goto LAB_009e40e3;
    }
  }
  iVar6 = iVar6 * 0xa4;
  puVar1 = (undefined4 *)(iVar6 + 4 + *(int *)((int)this + 4));
  if (param_2 != puVar1) {
    FUN_009dbc60(param_2,puVar1);
    FUN_009e1370(this_00,(int)puVar1);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(param_2,(int)puVar1);
    }
  }
LAB_009e40e3: ;
  if (param_1 != *(float *)(iVar6 + *(int *)((int)this + 4))) {
    *(undefined1 *)(param_2 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_2 + 0x27) = 1;
  return;
}

// FUN_009e4120 @ 0x009e4120 (SporeApp(V2).c:946907)
undefined4 * FUN_009e4120(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this_00;
  
  *(undefined4 *)this = *param_1;
  puVar1 = param_1 + 1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_009dbc60((void *)((int)this + 4),puVar1);
  FUN_009e1370(this_00,(int)puVar1);
  if (DAT_015515dc != 0) {
    FUN_009e22f0((void *)((int)this + 4),(int)puVar1);
  }
  return this;
}

// FUN_009e4170 @ 0x009e4170 (SporeApp(V2).c:946931)
void FUN_009e4170(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    do {
      if (puVar2 != (undefined4 *)0x18) {
        uVar1 = *param_3;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        puVar2[-6] = uVar1;
        *puVar2 = 0;
        puVar3 = param_3 + 1;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        FUN_009dbc60(puVar2 + -5,puVar3);
        FUN_009e1370(this,(int)puVar3);
        if (DAT_015515dc != 0) {
          FUN_009e22f0(puVar2 + -5,(int)puVar3);
        }
      }
      param_2 = param_2 + -1;
      puVar2 = puVar2 + 0x29;
    } while (param_2 != 0);
  }
  return;
}

// FUN_009e41e0 @ 0x009e41e0 (SporeApp(V2).c:946967) [ci_lift, unknown_ret]
undefined4 FUN_009e41e0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 1;
    puVar2 = param_3 + 6;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *param_1;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *param_3 = uVar1;
        *puVar2 = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        FUN_009dbc60(puVar2 + -5,puVar3);
        FUN_009e1370(this,(int)puVar3);
        if (DAT_015515dc != 0) {
          FUN_009e22f0(puVar2 + -5,(int)puVar3);
        }
      }
      param_1 = param_1 + 0x29;
      param_3 = param_3 + 0x29;
      puVar3 = puVar3 + 0x29;
      puVar2 = puVar2 + 0x29;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009e4260 @ 0x009e4260 (SporeApp(V2).c:947005)
undefined4 * FUN_009e4260(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *this;
  undefined4 *this_00;
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    this_00 = param_3 + 1;
    puVar1 = param_1 + 1;
    do {
      *param_3 = *param_1;
      if (this_00 != puVar1) {
        FUN_009dbc60(this_00,puVar1);
        FUN_009e1370(this,(int)puVar1);
        if (DAT_015515dc != 0) {
          FUN_009e22f0(this_00,(int)puVar1);
        }
      }
      param_1 = param_1 + 0x29;
      param_3 = param_3 + 0x29;
      this_00 = this_00 + 0x29;
      puVar1 = puVar1 + 0x29;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009e42d0 @ 0x009e42d0 (SporeApp(V2).c:947036)
int FUN_009e42d0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *this_00;
  
  if (param_2 != param_1) {
    this_00 = (undefined4 *)(param_3 + 4);
    puVar2 = (undefined4 *)(param_2 + 4);
    do {
      puVar1 = (undefined4 *)(param_2 + -0xa4);
      param_2 = param_2 + -0xa4;
      puVar2 = puVar2 + -0x29;
      *(undefined4 *)(param_3 + -0xa4) = *puVar1;
      param_3 = param_3 + -0xa4;
      this_00 = this_00 + -0x29;
      if (this_00 != puVar2) {
        FUN_009dbc60(this_00,puVar2);
        FUN_009e1370(this,(int)puVar2);
        if (DAT_015515dc != 0) {
          FUN_009e22f0(this_00,(int)puVar2);
        }
      }
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_009e4350 @ 0x009e4350 (SporeApp(V2).c:947069) [frame]
undefined4 * FUN_009e4350(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xb0);
  undefined4 *this_00;
  undefined4 *puVar1;
  void *this_01;
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  puVar1 = FUN_009e1df0(local_a0);
  if (this != puVar1) {
    FUN_009dbc60(this,puVar1);
    FUN_009e1370(this_01,(int)puVar1);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(this,(int)puVar1);
    }
  }
  FUN_009de770(local_80,local_7c);
  if ((local_80 != 0) && (*(int *)(local_80 - 4) != 0)) {
    FUN_00f47380(local_80);
  }
  if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
    FUN_00f47380(local_94);
  }
  *(undefined4 *)((int)this + 8) = param_1;
  FUN_009df630(this_00,param_2);
  local_ac = 0;
  local_a8 = 0x3f000000;
  local_a4 = 0;
  FUN_009e0a00(this_00,param_2,&local_ac);
  if (DAT_015515dc != 0) {
    FUN_009e18f0((undefined4 *)((int)this + 0x20),param_2);
  }
  return this;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c
