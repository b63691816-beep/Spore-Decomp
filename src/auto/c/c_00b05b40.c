/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// RefVec_F05b40 @ 0x00b05b40 (SporeApp(V2).c:1122666) [vcall_this]
int RefVec_F05b40(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == piVar1) && (piVar1 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return *(int *)this + iVar3 * 4;
      }
    }
  }
  else {
    FUN_00aea5d0(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 4;
}

// FUN_00b05ba0 @ 0x00b05ba0 (SporeApp(V2).c:1122694)
void * FUN_00b05ba0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == param_1) {
    return this;
  }
  FUN_00b04420(this,*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)((int)param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00b05000(this,*(int **)((int)param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
  }
  return this;
}

// FUN_00b05c30 @ 0x00b05c30 (SporeApp(V2).c:1122736)
undefined4 * FUN_00b05c30(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00b050e0(this,param_1,param_2);
  return param_1;
}

// FUN_00b05c60 @ 0x00b05c60 (SporeApp(V2).c:1122745)
int * FUN_00b05c60(void *this, int *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    pvVar1 = *(void **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar7 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)pvVar1 >> 5) < uVar8) {
      iVar5 = FUN_00b044c0(uVar8,puVar7,puVar2);
      FUN_00b006f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)pvVar1 >> 5;
    if (uVar6 < uVar8) {
      FUN_00b027f0(puVar7,puVar7 + uVar6 * 8,pvVar1);
      FUN_00b02710((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *piVar4),
                   (undefined4 *)piVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00b027f0(puVar7,puVar2,pvVar1);
    FUN_00b006f0(puVar7,*(undefined4 **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// EffectVec_F05d50 @ 0x00b05d50 (SporeApp(V2).c:1122793)
void * EffectVec_F05d50(void *this, void *param_1)
{
  if ((undefined4 *)((int)param_1 + 0x20) < *(undefined4 **)((int)this + 4)) {
    FUN_00b027f0((undefined4 *)((int)param_1 + 0x20),*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x20;
  FUN_00b00150(*(undefined4 **)((int)this + 4));
  return param_1;
}

// FUN_00b05d80 @ 0x00b05d80 (SporeApp(V2).c:1122806) [vcall_this]
int * FUN_00b05d80(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_005f4e10(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  puVar1 = (undefined4 *)**(int **)((int)this + 4);
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return param_1;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return param_1;
}

// FUN_00b05fa0 @ 0x00b05fa0 (SporeApp(V2).c:1122828) [frame, vcall_this]
void FUN_00b05fa0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *this;
  int *piVar2;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  this = param_2;
  piVar1 = param_1;
  FUN_00b04350(param_2,(undefined4 *)param_2[3]);
  piVar2 = this + 1;
  *piVar2 = (int)piVar2;
  this[2] = (int)piVar2;
  this[3] = 0;
  *(undefined1 *)(this + 4) = 0;
  this[5] = 0;
  local_24 = (int *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&local_24,1,0);
  param_1 = (int *)0x0;
  if (local_24 != (int *)0x0) {
    do {
      param_2 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a800(piVar2,&uStack_18,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar2 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x2e9688e,&param_2,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar2 = param_2;
      uStack_c = uStack_14;
      uStack_10 = uStack_18;
      piStack_8 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_00b04f70(this,&uStack_1c,&uStack_10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < local_24);
  }
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef piStack_8

// FUN_00b060f0 @ 0x00b060f0 (SporeApp(V2).c:1122895)
void FUN_00b060f0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 7) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 << 7,"Simulator",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_00b03ca0((int)piVar2,(int)piVar1,pvVar4);
    FUN_00affcc0(piVar2,piVar1,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar3 >> 7) * 0x80 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x80 + (int)pvVar4);
  }
  return;
}

// FUN_00b06190 @ 0x00b06190 (SporeApp(V2).c:1122929)
void FUN_00b06190(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b01cb0(puVar1,puVar1 + -8);
    }
    FUN_00b02b50(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x20),
                 *(void **)((int)this + 4));
    FUN_00b01d30(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00b06237;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 << 5,"Simulator",0);
LAB_00b06237: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00b027b0(puVar1,param_1,local_8);
  FUN_00b01470(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00b01cb0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00b027b0(param_1,puVar1,(void *)((int)this_00 + 0x20));
  FUN_00b01470(param_1,puVar1,(int)this_00 + 0x20);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x20 + (int)local_8);
  return;
}

// FUN_00b062c0 @ 0x00b062c0 (SporeApp(V2).c:1122987)
void FUN_00b062c0(int *param_1, int *param_2, float *param_3)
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
    FUN_00b05410(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00b00820(param_1,param_1 + 0x1c,param_3);
      FUN_00b008f0(param_1 + 0x1c,param_2,param_3);
      return;
    }
    FUN_00b00820(param_1,param_2,param_3);
  }
  return;
}

// FUN_00b06340 @ 0x00b06340 (SporeApp(V2).c:1123013)
void FUN_00b06340(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00b054a0(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00b009b0(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_00b00a80(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00b009b0(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00b06420 @ 0x00b06420 (SporeApp(V2).c:1123039)
void FUN_00b06420(undefined4 *param_1, undefined4 *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00b055c0(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00b00b40(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_00b00c10(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00b00b40(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00b06500 @ 0x00b06500 (SporeApp(V2).c:1123066)
int FUN_00b06500(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    FUN_00ac44a0((void *)(param_3 + 8),(int *)(param_1 + 8));
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b06550 @ 0x00b06550 (SporeApp(V2).c:1123085)
int FUN_00b06550(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    *(undefined1 *)(param_3 + -0x20) = *(undefined1 *)(param_2 + -0x20);
    FUN_00ac44a0((void *)(param_3 + -0x1c),(int *)(param_2 + -0x1c));
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}

// FUN_00b065c0 @ 0x00b065c0 (SporeApp(V2).c:1123109) [frame, vcall_this]
void FUN_00b065c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar6 = (int *)param_2[1];
  iVar7 = *param_2;
  uVar4 = param_1[1] - *param_1 >> 7;
  if ((uint)((int)piVar6 - iVar7 >> 2) < uVar4) {
    local_8 = 0;
    FUN_00babb70(param_2,piVar6,(void *)(uVar4 - ((int)piVar6 - iVar7 >> 2)),&local_8);
  }
  else {
    FUN_00e25bd0(param_2,(int *)(iVar7 + uVar4 * 4),piVar6);
  }
  local_4 = param_1[1] - *param_1 >> 7;
  local_c = 0;
  if (local_4 != 0) {
    local_8 = 0;
    do {
      iVar7 = *param_1 + local_8;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator/cTreeData_BackwardsCompatibility",0);
      if (puVar5 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00b01770(puVar5);
      }
      iVar1 = *param_2;
      piVar2 = *(int **)(iVar1 + local_c * 4);
      if (piVar6 != piVar2) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)(iVar1 + local_c * 4) = piVar6;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_00537dc0(piVar6 + 3,(ushort *)(iVar7 + 0xc));
      piVar6[0x12] = *(int *)(iVar7 + 0x48);
      piVar6[0x13] = *(int *)(iVar7 + 0x4c);
      piVar6[0x14] = *(int *)(iVar7 + 0x50);
      piVar6[0x15] = *(int *)(iVar7 + 0x54);
      piVar6[0x16] = *(int *)(iVar7 + 0x58);
      piVar2 = *(int **)(iVar7 + 0x68);
      piVar3 = (int *)piVar6[0x1a];
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar6[0x1a] = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      local_8 = local_8 + 0x80;
      piVar6[0x17] = *(int *)(iVar7 + 0x5c);
      piVar6[0x18] = *(int *)(iVar7 + 0x60);
      piVar6[0x19] = *(int *)(iVar7 + 100);
      piVar6[0x1b] = *(int *)(iVar7 + 0x6c);
      piVar6[0x1c] = *(int *)(iVar7 + 0x70);
      piVar6[0x1d] = *(int *)(iVar7 + 0x74);
      *(undefined1 *)(piVar6 + 0x1f) = *(undefined1 *)(iVar7 + 0x7c);
      local_c = local_c + 1;
    } while (local_c < local_4);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b06810 @ 0x00b06810 (SporeApp(V2).c:1123190) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00b06810_ghidra(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  uint in_EAX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)((int)this + 0x160e8);
  puVar1 = *(undefined4 **)((int)this + 0x160ec);
  uVar3 = in_EAX & 0xffffff00;
  if (puVar5 != puVar1) {
    while ((puVar5[4] == 0 || (puVar5[4] != param_1))) {
      puVar5 = puVar5 + 8;
      if (puVar5 == puVar1) {
        return uVar3;
      }
    }
    puVar4 = puVar5 + 8;
    if (puVar4 < puVar1) {
      puVar4 = FUN_00b027f0(puVar4,puVar1,puVar5);
    }
    *(int *)((int)this + 0x160ec) = *(int *)((int)this + 0x160ec) + -0x20;
    puVar5 = *(undefined4 **)((int)this + 0x160ec);
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    piVar2 = (int *)puVar5[4];
    if (piVar2 != (int *)0x0) {
      puVar5[4] = 0;
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)puVar5[5];
    if (piVar2 != (int *)0x0) {
      puVar5[5] = 0;
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    }
    puVar5[6] = 0;
    if ((int *)puVar5[5] != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*(int *)puVar5[5] + 0x38))();
    }
    if ((int *)puVar5[4] != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*(int *)puVar5[4] + 4))();
    }
    uVar3 = CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar3;
}

// FUN_00b068c0 @ 0x00b068c0 (SporeApp(V2).c:1123243) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b068c0_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar3 = param_1;
  if (*(int *)((int)param_1 + 0x14) != 0) {
    local_8 = *(int **)((int)param_1 + 8);
    piVar5 = (int *)((int)param_1 + 4);
    if (param_2 != (int *)0x0 || param_3 != 0) {
      local_4 = piVar5;
      puVar1 = (undefined4 *)FUN_00b02430(param_1,local_10,(uint *)&param_2);
      piVar5 = (int *)puVar1[1];
      local_8 = (int *)*puVar1;
    }
    param_2 = local_8;
    local_4 = piVar5;
    if (local_8 != piVar5) {
      do {
        piVar4 = (int *)param_2[6];
        local_10[0] = piVar4;
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
          if ((int *)piVar4[0x71] != (int *)0x0) {
            (**(code **)(*(int *)piVar4[0x71] + 0xc))(1);
            piVar5 = (int *)piVar4[0x71];
            if (piVar5 != (int *)0x0) {
              piVar4[0x71] = 0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          pvVar3 = (void *)piVar4[0x68];
          pvVar2 = (void *)piVar4[0x67];
          memcpy(pvVar2,pvVar3,0);
          piVar4[0x68] = piVar4[0x68] + ((int)pvVar3 - (int)pvVar2 >> 2) * -4;
          pvVar3 = param_1;
          piVar5 = local_4;
        }
        if ((uint)(*(int *)((int)this + 0x1b9178) - *(int *)((int)this + 0x1b9174) >> 2) <
            DAT_015673b8) {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
          piVar6 = *(int **)((int)this + 0x1b9178);
          if (piVar6 < *(int **)((int)this + 0x1b917c)) {
            *(int **)((int)this + 0x1b9178) = piVar6 + 1;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
            }
          }
          else {
            FUN_00aea5d0((int *)((int)this + 0x1b9174),piVar6,(int *)local_10);
            piVar4 = local_10[0];
          }
        }
        else {
          piVar6 = piVar4;
          pvVar2 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar2,piVar6);
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        param_2 = eastl_RBTreeIncrement(param_2);
      } while (param_2 != piVar5);
    }
    FUN_00b04ed0(pvVar3,(int *)&param_1,local_8,piVar5);
  }
  return;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_00b06a40 @ 0x00b06a40 (SporeApp(V2).c:1123323) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167af5c
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
int * FUN_00b06a40_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = (int *)*param_1;
  local_4 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    piVar4[0x55] = 0;
    piVar4[0x56] = 0x6d60a1cc;
    piVar4[0x57] = -1;
    piVar4[0x58] = -1;
    piVar4[0x59] = -1;
    piVar1 = (int *)piVar4[0x42];
    if (piVar1 != (int *)0x0) {
      piVar4[0x42] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar4[0x5b] = 6;
    piVar4[0x52] = piVar4[0x52] & 0xfffffffd;
    piVar1 = (int *)piVar4[0x42];
    if (piVar1 != (int *)0x0) {
      piVar4[0x42] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = piVar4 + 0xd;
    (**(code **)(piVar4[0xd] + 0x38))((void *)(piVar4 + 0xd), &DAT_0167af5c);
    *(undefined1 *)((int)piVar4 + 0xa5) = 1;
    *(undefined1 *)((int)piVar4 + 0xa9) = 0;
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3f800000);
    iVar2 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    }
    if (param_2 != '\0') {
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3f800000);
      piVar1 = *(int **)((int)this + 0x1b8f48);
      if (piVar1 < *(int **)((int)this + 0x1b8f4c)) {
        *(int **)((int)this + 0x1b8f48) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x1b8f44),piVar1,(int *)&local_4);
        piVar4 = local_4;
      }
    }
  }
  if (param_1 + 1 < *(int **)((int)this + 0x1b9060)) {
    FUN_006782c0(param_1 + 1,*(int **)((int)this + 0x1b9060),param_1);
  }
  *(int *)((int)this + 0x1b9060) = *(int *)((int)this + 0x1b9060) + -4;
  if ((int *)**(int **)((int)this + 0x1b9060) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0x1b9060) + 4))();
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return param_1;
}
#undef local_4
#undef DAT_0167af5c
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))

// FUN_00b06bd0 @ 0x00b06bd0 (SporeApp(V2).c:1123396) [vcall_this]
void FUN_00b06bd0(void *this, float *param_1, double param_2_, int *param_3)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int *this_00;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  
  this_00 = param_3;
  FUN_00e25bd0(param_3,(int *)*param_3,(int *)param_3[1]);
  piVar3 = *(int **)((int)this + 0x1b905c);
  if (piVar3 != *(int **)((int)this + 0x1b9060)) {
    do {
      piVar4 = (int *)*piVar3;
      pfVar2 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
      if ((*pfVar2 - *param_1) * (*pfVar2 - *param_1) +
          (pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
          (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) < param_2 * param_2) {
        param_3 = piVar4;
        (**(code **)*piVar4)((void *)(piVar4));
        piVar1 = (int *)this_00[1];
        if (piVar1 < (int *)this_00[2]) {
          this_00[1] = (int)(piVar1 + 1);
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar4;
            (**(code **)*piVar4)((void *)(piVar4));
          }
        }
        else {
          FUN_00aea5d0(this_00,piVar1,(int *)&param_3);
          piVar4 = param_3;
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 0x1b9060));
  }
  return;
}

// FUN_00b06cd0 @ 0x00b06cd0 (SporeApp(V2).c:1123441) [vcall_this]
void FUN_00b06cd0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x16504);
  piVar1 = *(int **)(param_1 + 0x16508);
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[0x19];
      if (piVar1 != (int *)0x0) {
        puVar3[0x19] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar3[1] = puVar3[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    }
    if (piVar2 + 1 < *(int **)(param_1 + 0x16508)) {
      FUN_005f4e10(piVar2 + 1,*(int **)(param_1 + 0x16508),piVar2);
    }
    *(int *)(param_1 + 0x16508) = *(int *)(param_1 + 0x16508) + -4;
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x16508);
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    piVar1 = *(int **)(param_1 + 0x16508);
  }
  return;
}

// RefVec_F06d90 @ 0x00b06d90 (SporeApp(V2).c:1123481)
void RefVec_F06d90(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00babb70(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00b06de0 @ 0x00b06de0 (SporeApp(V2).c:1123502)
void FUN_00b06de0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00b01cb0(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00b06190(this,this_00,param_1);
  }
  return;
}

// FUN_00b06e10 @ 0x00b06e10 (SporeApp(V2).c:1123523) [frame, vcall_this]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
void FUN_00b06e10(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  ushort *puVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(ushort, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  puVar2 = (ushort *)param_2[1];
  FUN_00f339d0(puVar2,puVar2,pvVar1);
  iVar5 = (int)puVar2 - (int)pvVar1;
  iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x6db6db6d) >> 0x20) - iVar5;
  this[1] = this[1] + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x38;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00b04c50(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_34 = DAT_0167af5c;
      uStack_30 = DAT_0167af60;
      uStack_2c = DAT_0167af64;
      uStack_28 = 0x3f800000;
      uStack_38 = 0;
      uStack_36 = 0;
      uStack_24 = DAT_0167b554;
      uStack_20 = DAT_0167b558;
      uStack_1c = DAT_0167b55c;
      uStack_18 = DAT_0167b560;
      uStack_14 = DAT_0167b564;
      uStack_10 = DAT_0167b568;
      uStack_c = DAT_0167b56c;
      uStack_8 = DAT_0167b570;
      uStack_4 = DAT_0167b574;
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_006b9230(&uStack_38,piVar3);
      puVar2 = (ushort *)this[1];
      if (puVar2 < (ushort *)this[2]) {
        this[1] = puVar2 + 0x1c;
        if (puVar2 != (ushort *)0x0) {
          *puVar2 = uStack_38;
          puVar2[1] = uStack_36;
          *(undefined4 *)(puVar2 + 2) = uStack_34;
          *(undefined4 *)(puVar2 + 4) = uStack_30;
          *(undefined4 *)(puVar2 + 6) = uStack_2c;
          *(undefined4 *)(puVar2 + 8) = uStack_28;
          FUN_0041cb40(puVar2 + 10,&uStack_24);
        }
      }
      else {
        FUN_00423960(this,puVar2,&uStack_38);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00b0704b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_38
#undef uStack_36
#undef uStack_34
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
#undef uStack_8
#undef uStack_4
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b07050 @ 0x00b07050 (SporeApp(V2).c:1123608)
int * FUN_00b07050(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    iVar1 = *param_1;
    pvVar2 = *(void **)this;
    iVar3 = param_1[1];
    uVar6 = iVar3 - iVar1 >> 7;
    if ((uint)(*(int *)((int)this + 8) - (int)pvVar2 >> 7) < uVar6) {
      iVar3 = FUN_00b053b0(uVar6,iVar1,iVar3);
      FUN_00affc90(*(int **)this,*(int **)((int)this + 4));
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(uint *)((int)this + 4) = uVar6 * 0x80 + iVar3;
      *(uint *)((int)this + 8) = uVar6 * 0x80 + iVar3;
      *(int *)this = iVar3;
      return this;
    }
    uVar4 = *(int *)((int)this + 4) - (int)pvVar2 >> 7;
    if (uVar4 < uVar6) {
      FUN_00b03f10(iVar1,uVar4 * 0x80 + iVar1,pvVar2);
      FUN_00b037e0((int *)&param_1,(*(int *)((int)this + 4) - *(int *)this >> 7) * 0x80 + *piVar5,
                   piVar5[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar6 * 0x80 + *(int *)this;
      return this;
    }
    piVar5 = FUN_00b03f10(iVar1,iVar3,pvVar2);
    FUN_00affc90(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar6 * 0x80 + *(int *)this;
  }
  return this;
}

// FUN_00b07140 @ 0x00b07140 (SporeApp(V2).c:1123653) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b07140_ghidra(void *this, void *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00b03f10(param_2,*(int *)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x20) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - (int)param_1 >> 7) * -0x80;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b07190 @ 0x00b07190 (SporeApp(V2).c:1123670)
void FUN_00b07190(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x20;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00b03680(piVar1,(int)(piVar1 + -0x20));
    }
    FUN_00b03f50((int)param_1,(int)*(void **)((int)this + 4) + -0x80,*(void **)((int)this + 4));
    FUN_00b03740(param_1,(int)param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x80;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 7;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00b0723a;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 << 7,"Simulator",0);
LAB_00b0723a: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00b03ca0((int)piVar1,(int)param_1,local_8);
  FUN_00affcc0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00b03680(this_00,(int)param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00b03ca0((int)param_1,(int)piVar1,(void *)((int)this_00 + 0x80));
  FUN_00affcc0(param_1,piVar1,(int)this_00 + 0x80);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x80 + (int)local_8);
  return;
}

// FUN_00b072d0 @ 0x00b072d0 (SporeApp(V2).c:1123727)
void FUN_00b072d0(int param_1, int param_2, int param_3)
{
  if (param_1 != param_2) {
    do {
      *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_3 + 4);
      FUN_00ac44a0((void *)(param_1 + 8),(int *)(param_3 + 8));
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
      param_1 = param_1 + 0x24;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00b07980 @ 0x00b07980 (SporeApp(V2).c:1123942) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015673a8
#define DAT_015673a8 (*(int * *)GIMG(0x15673a8))
undefined1 FUN_00b07980_ghidra(void *this, uint *param_1, int param_2_, void *param_3, void *param_4, void *param_5)
{
  GHIDRA_FRAME(0xb0);
  char param_2 = (char)param_2_;
  extern uint LAB_00b07b69();
  ushort *this_00;
  int *piVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  void *pvVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint uVar13;
  int *piVar14;
  ushort *puVar15;
  uint uVar16;
  float *pfVar17;
#define local_b0 GHIDRA_FVAR(ushort *, 0xb0)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define puStack_84 GHIDRA_FVAR(uint *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (((*(uint *)((int)this + 0x1ba18c) & 1) == 0) ||
     ((*(uint *)((int)this + 0x1ba18c) >> 1 & 1) == 0)) {
    return 0;
  }
  puVar15 = (ushort *)param_1[2];
  piVar1 = (int *)param_1[8];
  uVar2 = *param_1;
  local_88 = this;
  pvVar5 = (void *)FUN_00b3d3b0();
  puVar6 = (uint *)FUN_00b2b1e0(pvVar5,(int)param_1);
  if (puVar6 == (uint *)0x0) {
    return 0;
  }
  pvVar5 = (void *)FUN_00b3d420();
  piVar7 = (int *)FUN_00b90410(pvVar5,puVar6);
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  iVar8 = FUN_00b8f860((int)piVar7);
  if (iVar8 == 0x3a8be428) {
    return 0;
  }
  uVar9 = FUN_00b8f860((int)piVar7);
  local_6c = piVar1;
  local_68 = uVar9;
  local_70 = FUN_00ad2830((int)piVar7);
  local_98 = (int *)0x0;
  if ((((param_2 != '\0') && (local_70 != 0)) && (iVar8 = FUN_004d9070(local_70), iVar8 != 0)) &&
     (uVar2 != 0)) {
    piVar10 = (int *)FUN_0067ddd0();
    iVar8 = *piVar10;
    piVar10 = FUN_00a16f40((int *)&local_98);
    cVar4 = (**(code **)(iVar8 + 0x2c))(DAT_015673a8,DAT_015673ac,piVar10);
    if (cVar4 != '\0') {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      iVar8 = FUN_004d9070(local_70);
      piStack_64 = (int *)(iVar8 * uVar2);
      piStack_5c = piVar1;
      uStack_58 = uVar9;
      FUN_00ac9480(&uStack_54,(int *)&local_98);
      (**(code **)(*local_98 + 8))((void *)(local_98), 0);
      FUN_00b06de0((void *)((int)this + 0x160e8),&piStack_64);
      FUN_00b00150(&piStack_64);
    }
  }
  local_94 = (int *)0x0;
  local_90 = (int *)0x0;
  uVar11 = FUN_00b034f0((int *)&local_94,piVar1,uVar9,uVar2,param_4);
  local_b0 = param_4;
  if ((char)uVar11 == '\0') {
    if (param_5 != (void *)0x0) {
      uVar9 = FUN_00b034f0((int *)&local_94,piVar1,uVar9,uVar2,param_5);
      local_b0 = param_5;
      if ((char)uVar9 != '\0') goto LAB_00b07b69;
    }
    local_88 = (void *)0xffffffff;
    iVar8 = FUN_00b8f860((int)piVar7);
    puVar6 = FUN_00b04ba0(this,(uint)piVar1,iVar8);
    if ((puVar6 == (uint *)0x0) || (GHIDRA_PART(uchar, local_a0, 0) = '\0', *puVar6 == puVar6[1])) {
      GHIDRA_PART(uchar, local_a0, 0) = '\x01';
    }
    uVar13 = 0;
    if (uVar2 != 0) {
      puStack_84 = (uint *)CONCAT31(GHIDRA_PART(uint3, puStack_84, 1),param_2 == '\0');
      local_b0 = puVar15;
      do {
        piVar10 = FUN_00b02060((int)this);
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)((void *)(piVar10));
        }
        piVar10[0x13] = (int)piVar1;
        piVar10[0x15] = uVar13;
        piVar14 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
        piVar10[0x25] = *piVar14;
        piVar10[0x26] = piVar14[1];
        piVar10[0x27] = piVar14[2];
        uVar9 = FUN_00b07560(this,(int)piVar10,piVar7,local_b0,(char)local_a0,(uint)puStack_84,
                             (int *)&local_88,local_98);
        if ((char)uVar9 == '\0') {
          piVar14 = piVar10;
          pvVar5 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar5,piVar14);
        }
        else {
          piStack_64 = local_6c;
          uStack_60 = local_68;
          piStack_5c = piVar10;
          (**(code **)*piVar10)((void *)(piVar10));
          FUN_00b04f70(param_3,&iStack_74,(uint *)&piStack_64);
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
        local_b0 = local_b0 + 0x26;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar2);
    }
  }
  else {
LAB_00b07b69: ;
    iVar8 = FUN_00b8f860((int)piVar7);
    puStack_84 = FUN_00b04ba0(this,(uint)piVar1,iVar8);
    local_a0 = -1;
    local_a4 = 0;
    piStack_8c = local_94;
    if (local_94 != local_90) {
      puVar15 = puVar15 + 6;
      do {
        if (uVar2 <= local_a4) break;
        piVar7 = (int *)FUN_00afff30((int *)puStack_84,local_a4);
        piVar1 = (int *)piStack_8c[6];
        piVar1[0x15] = local_a4;
        this_00 = (ushort *)(piVar1 + 0x16);
        FUN_00537dc0(this_00,puVar15 + -6);
        fStack_80 = *(float *)(puVar15 + -4);
        fStack_7c = *(float *)(puVar15 + -2);
        pfVar12 = &fStack_80;
        pfVar17 = afStack_c;
        fStack_78 = *(float *)puVar15;
        pvVar5 = (void *)FUN_00b3d350();
        pfVar12 = (float *)FUN_00b815a0(pvVar5,pfVar17,pfVar12);
        fStack_80 = *pfVar12;
        fStack_7c = pfVar12[1];
        fStack_78 = pfVar12[2];
        piVar1[0x17] = (int)*pfVar12;
        piVar1[0x18] = (int)pfVar12[1];
        fVar3 = pfVar12[2];
        *this_00 = *this_00 | 4;
        *(short *)((int)piVar1 + 0x5aU) = *(short *)((int)piVar1 + 0x5aU) + 1;
        piVar1[0x19] = (int)fVar3;
        if (piVar1[0x74] != 0) {
          FUN_00434040((undefined2 *)&puStack_44);
          (**(code **)(*(int *)piVar1[0x74] + 0x20))(&puStack_44);
          uStack_48 = uStack_48 | 4;
          sStack_46 = sStack_46 + 1;
          puStack_44 = puStack_84;
          fStack_40 = fStack_80;
          fStack_3c = fStack_7c;
          (**(code **)(*(int *)piVar1[0x74] + 0x18))(&uStack_48);
        }
        iVar8 = FUN_00b3d350();
        FUN_00b88420(iVar8);
        pfVar12 = &fStack_80;
        pvVar5 = (void *)FUN_00b3d350();
        uVar13 = FUN_00b7e840(pvVar5,pfVar12);
        if (((uVar13 & 0x18000000) != 0) && (piVar7 != (int *)0x0)) {
          piVar7[0x12] = 0;
          piVar7[0x13] = 0;
        }
        if ((piVar7 != (int *)0x0) && (param_2 != '\0')) {
          FUN_00537dc0(piVar7 + 3,this_00);
        }
        FUN_00ac9480(piVar1 + 0x71,(int *)&local_98);
        uVar16 = 0;
        uVar13 = FUN_004d9070(local_70);
        pvVar5 = local_88;
        if (uVar13 != 0) {
          do {
            local_a0 = local_a0 + 1;
            *(int *)(piVar1[0x67] + uVar16 * 4) = local_a0;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar13);
        }
        if ((piVar7 != (int *)0x0) && (iVar8 = *(int *)((int)local_88 + 0x16500), iVar8 != 0)) {
          if (*(int *)(iVar8 + 0x24) == *(int *)(iVar8 + 0x28)) {
            FUN_00b02120((int)local_88);
          }
          if ((piVar7[0x1e] == -1) &&
             (pvVar5 = *(void **)((int)pvVar5 + 0x16500),
             *(int *)((int)pvVar5 + 0x24) != *(int *)((int)pvVar5 + 0x28))) {
            piVar10 = FUN_00703d50(pvVar5,(float)piVar7[0x1b],(float *)(piVar7 + 4),piVar7);
            piVar7[0x1e] = (int)piVar10;
          }
        }
        if (local_b0 != param_5) {
          (**(code **)*piVar1)((void *)(piVar1));
          piStack_64 = local_6c;
          uStack_60 = local_68;
          piStack_5c = piVar1;
          (**(code **)*piVar1)((void *)(piVar1));
          FUN_00b04f70(param_3,&iStack_74,(uint *)&piStack_64);
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piStack_8c = eastl_RBTreeIncrement(piStack_8c);
        local_a4 = local_a4 + 1;
        puVar15 = puVar15 + 0x26;
      } while (piStack_8c != local_90);
    }
    if (local_b0 != param_5) {
      FUN_00b04ed0(local_b0,&iStack_74,local_94,local_90);
    }
  }
  if (local_98 != (int *)0x0) {
    (**(code **)(*local_98 + 4))((void *)(local_98));
  }
  return 1;
}
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef piStack_8c
#undef local_88
#undef puStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef iStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef piStack_64
#undef uStack_60
#undef piStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef sStack_46
#undef puStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_c
#undef DAT_015673a8
#define DAT_015673a8 (*(undefined4 *)GIMG(0x15673a8))

// FUN_00b07fa0 @ 0x00b07fa0 (SporeApp(V2).c:1124196) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_00b07fa0_ghidra(void *this, int param_1, int param_2_, void *param_3, void *param_4)
{
  GHIDRA_FRAME(0x40);
  char param_2 = (char)param_2_;
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  pvVar2 = param_3;
  local_39 = 0;
  if (*(int *)((int)param_3 + 0x14) == 0) {
    return 0;
  }
  piVar11 = *(int **)(param_1 + 0x20);
  uVar9 = *(uint *)(param_1 + 0x30);
  pvVar3 = (void *)FUN_00b3d3b0();
  puVar4 = (uint *)FUN_00b2b1e0(pvVar3,param_1);
  if (puVar4 != (uint *)0x0) {
    pvVar3 = (void *)FUN_00b3d420();
    iVar5 = FUN_00b90410(pvVar3,puVar4);
    if (iVar5 != 0) {
      local_14 = FUN_00b8f860(iVar5);
      param_1 = -1;
      local_18 = piVar11;
      FUN_00b02430(pvVar2,&local_20,(uint *)&local_18);
      piVar7 = local_20;
      iVar10 = 0;
      piVar6 = local_20;
      if (local_20 != local_1c) {
        do {
          piVar6 = eastl_RBTreeIncrement(piVar6);
          iVar10 = iVar10 + 1;
        } while (piVar6 != local_1c);
        if (iVar10 != 0) {
          uVar9 = uVar9 & 1;
          local_39 = 1;
          do {
            piVar6 = (int *)piVar7[6];
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            if (param_2 != '\0') {
              FUN_00b06810(this,piVar6[0x71]);
            }
            if ((int *)piVar6[0x71] != (int *)0x0) {
              (**(code **)(*(int *)piVar6[0x71] + 0xc))(1);
              piVar1 = (int *)piVar6[0x71];
              if (piVar1 != (int *)0x0) {
                piVar6[0x71] = 0;
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
            param_1 = param_1 + 1;
            piVar6[0x15] = param_1;
            piVar6[0x72] = 0;
            iVar8 = 0;
            iVar10 = piVar6[0x68] - piVar6[0x67] >> 2;
            if (0 < iVar10) {
              do {
                *(undefined4 *)(piVar6[0x67] + iVar8 * 4) = 0xffffffff;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar10);
            }
            if (uVar9 == 0) {
              iStack_c = local_14;
              piStack_10 = piVar11;
              piStack_8 = piVar6;
              (**(code **)*piVar6)((void *)(piVar6));
              FUN_00b04f70(param_4,&uStack_24,(uint *)&piStack_10);
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
            piVar7 = eastl_RBTreeIncrement(piVar7);
          } while (piVar7 != local_1c);
          if (uVar9 == 0) {
            FUN_00b04ed0(param_3,(int *)&param_2,local_20,local_1c);
            return 1;
          }
          FUN_00b068c0(this,param_3,piVar11,local_14);
          piVar7 = *(int **)((int)this + 0x16504);
          if (piVar7 != *(int **)((int)this + 0x16508)) {
            do {
              piVar6 = *(int **)(*piVar7 + 100);
              if (piVar6 != (int *)0x0) {
                *(undefined4 *)(*piVar7 + 100) = 0;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 != *(int **)((int)this + 0x16508));
          }
          iVar5 = FUN_00b8f860(iVar5);
          puVar4 = FUN_00b04ba0(this,(uint)piVar11,iVar5);
          if (puVar4 != (uint *)0x0) {
            piVar11 = (int *)*puVar4;
            if (piVar11 != (int *)puVar4[1]) {
              do {
                iVar5 = *piVar11;
                if ((iVar5 != 0) && (iVar10 = *(int *)((int)this + 0x16500), iVar10 != 0)) {
                  if (*(int *)(iVar10 + 0x24) == *(int *)(iVar10 + 0x28)) {
                    FUN_00b02120((int)this);
                  }
                  if (-1 < (int)*(uint *)(iVar5 + 0x78)) {
                    pvVar2 = *(void **)((int)this + 0x16500);
                    if (*(int *)((int)pvVar2 + 0x24) != *(int *)((int)pvVar2 + 0x28)) {
                      FUN_00702da0(pvVar2,*(uint *)(iVar5 + 0x78));
                    }
                    *(undefined4 *)(iVar5 + 0x78) = 0xffffffff;
                  }
                }
                piVar11 = piVar11 + 1;
              } while (piVar11 != (int *)puVar4[1]);
            }
            FUN_00b057b0((int *)puVar4);
          }
        }
      }
    }
  }
  return local_39;
}
#undef local_39
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef piStack_8

// FUN_00b08670 @ 0x00b08670 (SporeApp(V2).c:1124335) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015673a4
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef DAT_0167b550
#define DAT_015673a4 (*(uint *)GIMG(0x15673a4))
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
#define DAT_0167b550 (*(uint *)GIMG(0x167b550))
void FUN_00b08670_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x200);
  undefined4 stack0xfffffe0c;
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  char cVar14;
  undefined4 uVar15;
#define local_200 GHIDRA_FVAR(int *, 0x200)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define pvStack_190 GHIDRA_FVAR(void *, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(void *, 0x17c)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define afStack_168 GHIDRA_FARR(float, [3], 0x168)
#define afStack_15c GHIDRA_FARR(float, [3], 0x15c)
#define afStack_150 GHIDRA_FARR(float, [3], 0x150)
#define piStack_144 GHIDRA_FVAR(int *, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define local_130 GHIDRA_FVAR(undefined1 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined1 *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined1 *, 0x128)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FARR(undefined1, [236], 0x118)
#define auStack_2c GHIDRA_FARR(undefined1, [20], 0x2c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  local_130 = local_118;
  local_128 = local_18;
  local_11c = 0;
  local_200 = (int *)0xb086b6;
  local_17c = param_1;
  local_12c = local_130;
  piVar2 = (int *)FUN_00b3d240();
  local_200 = DAT_0167af64;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_1b0,1,DAT_0167af5c,DAT_0167af60);
  pfVar8 = *(float **)((int)param_1 + 0x1b905c);
  if (pfVar8 != *(float **)((int)param_1 + 0x1b9060)) {
    do {
      piVar2 = (int *)ghidra_f2p(*pfVar8);
      if ((piVar2 == (int *)0x0) || ((*(byte *)(piVar2 + 0x21) & 0x10) != 0)) {
        pfVar8 = pfVar8 + 1;
      }
      else {
        switch(piVar2[0x5b]) {
        case 1: ;
          iVar3 = FUN_00b3d310();
          if (*(int *)(iVar3 + 0x20) == 0) {
            piVar9 = piVar2 + 0xd;
            uVar4 = FUN_00b53940(piVar9);
            if ((*(char *)((int)piVar2 + 0xa5) != '\0') ||
               ((uVar4 != 0 &&
                (iVar3 = *(int *)(uVar4 + 0x58),
                *(float *)(iVar3 + 0xd0) * *(float *)(iVar3 + 0xd0) +
                *(float *)(iVar3 + 0xd4) * *(float *)(iVar3 + 0xd4) +
                *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xd8) < 1.1)))) {
              *(undefined1 *)((int)piVar2 + 0xa5) = 0;
              FUN_00b54200(piVar9);
              iVar3 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
              fStack_1ec = *(float *)(iVar3 + 8);
              pfVar7 = FUN_00449c20(afStack_150,(float *)&stack0xfffffe0c);
              fVar11 = (float)iStack_10;
              if (iStack_10 < 0) {
                fVar11 = fVar11 + 4.2949673e+09;
              }
              local_200 = (int *)ghidra_f2p((fVar11 * -0.009800001));
              uVar15 = 1;
              pfVar13 = (float *)&stack0xfffffe0c;
              fStack_1ec = pfVar7[2] * ghidra_p2f((void *)(local_200));
              pvVar5 = (void *)FUN_00b3d310();
              FUN_00b452f0(pvVar5,piVar9,pfVar13,uVar15);
            }
          }
          else if (*(char *)((int)piVar2 + 0xa5) != '\0') {
            *(undefined1 *)((int)piVar2 + 0xa5) = 0;
          }
          piVar9 = piVar2 + 0xd;
          pfVar6 = (float *)(**(code **)(piVar2[0xd] + 0x6c))((void *)(piVar2 + 0xd), auStack_2c);
          pfVar7 = &fStack_1ec;
          pfVar13 = &fStack_184;
          fStack_1ec = (pfVar6[3] + *pfVar6) * 0.5;
          fStack_1e8 = (pfVar6[4] + pfVar6[1]) * 0.5;
          fStack_1e4 = (pfVar6[5] + pfVar6[2]) * 0.5;
          pvVar5 = (void *)FUN_00b3d350();
          FUN_00b81630(pvVar5,pfVar13,pfVar7);
          fStack_1a4 = fStack_1ec - fStack_184;
          fStack_1a0 = fStack_1e8 - fStack_180;
          fStack_19c = fStack_1e4 - ghidra_p2f((void *)(local_17c));
          fVar10 = (float10)(**(code **)(*piVar9 + 0x70))((void *)(piVar9));
          if ((float10)ghidra_p2f((void *)(local_200)) <= fVar10 + (float10)0.03) {
            if (piVar2[0x5b] != 2) {
              piVar2[0x5a] = 0;
              piVar2[0x5b] = 2;
            }
            iVar3 = FUN_00b058a0((int)piVar2);
            if (iVar3 != 0) {
              fStack_1a8 = *(float *)(iVar3 + 0x6c);
              fVar10 = (float10)(**(code **)(*piVar9 + 0x70))((void *)(piVar9));
              fStack_194 = *(float *)(iVar3 + 0x18);
              local_200 = (int *)ghidra_f2p((float)(fVar10 + (float10)0.05));
              fStack_1b8 = fStack_1e8 - *(float *)(iVar3 + 0x10);
              local_1b0 = fStack_1e0 - fStack_194;
              fStack_1b4 = fStack_1e4 - *(float *)(iVar3 + 0x14);
              fVar12 = ghidra_p2f((void *)(local_200)) + fStack_1a8;
              fVar11 = SQRT(fStack_1b4 * fStack_1b4 +
                            local_1b0 * local_1b0 + fStack_1b8 * fStack_1b8);
              if ((fVar11 < fVar12) && (1.5258789e-05 < fVar11)) {
                fVar11 = 1.0 / fVar11;
                cVar14 = '\0';
                pfVar7 = &fStack_1dc;
                pfVar13 = afStack_168;
                fStack_1d4 = local_1b0 * fVar11 * fVar12 + fStack_194;
                fStack_1dc = *(float *)(iVar3 + 0x10) + fVar11 * fStack_1b8 * fVar12;
                fStack_1d8 = fStack_1b4 * fVar11 * fVar12 + *(float *)(iVar3 + 0x14);
                pvVar5 = (void *)FUN_00b3d350();
                pfVar7 = FUN_00b82b40(pvVar5,pfVar13,pfVar7,cVar14);
                fStack_1dc = *pfVar7;
                fStack_1d8 = pfVar7[1];
                fStack_1d4 = pfVar7[2];
                (**(code **)(*piVar9 + 0x38))((void *)(piVar9), &fStack_1dc);
              }
            }
          }
          iVar3 = FUN_00b3d310();
          if (*(int *)(iVar3 + 0x20) == 2) {
            pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
            pfVar7 = &fStack_18c;
            pfVar13 = pfVar6;
            pvVar5 = (void *)FUN_00b3d350();
            FUN_00b81630(pvVar5,pfVar7,pfVar13);
            fStack_16c = fStack_184 - pfVar6[2];
            fStack_174 = fStack_18c - *pfVar6;
            fStack_170 = fStack_188 - pfVar6[1];
            fStack_1a4 = fStack_174 * fStack_174 + fStack_16c * fStack_16c + fStack_170 * fStack_170
            ;
            if (fStack_1a4 <= 0.1) {
              (**(code **)(*piVar9 + 0x38))((void *)(piVar9), &fStack_18c);
              pfVar8 = pfVar8 + 1;
              param_1 = pvStack_190;
              break;
            }
            fVar11 = (float)iStack_10;
            fStack_1d0 = fStack_18c;
            fStack_1cc = fStack_188;
            fStack_1c8 = fStack_184;
            if (iStack_10 < 0) {
              fVar11 = fVar11 + 4.2949673e+09;
            }
            fVar11 = fVar11 * 0.009800001;
            if (fVar11 * fVar11 < fStack_1a4) {
              pfVar7 = FUN_00436ce0(afStack_15c,&fStack_174);
              fStack_1d0 = fVar11 * *pfVar7 + *pfVar6;
              fStack_1cc = pfVar7[1] * fVar11 + pfVar6[1];
              fStack_1c8 = pfVar7[2] * fVar11 + pfVar6[2];
            }
            (**(code **)(*piVar9 + 0x38))((void *)(piVar9), &fStack_1d0);
          }
        default: ;
switchD_00b08730_caseD_3: ;
          pfVar8 = pfVar8 + 1;
          param_1 = pvStack_190;
          break;
        case 2: ;
          pfVar7 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
          fStack_1ac = (*pfVar7 - fStack_1c4) * (*pfVar7 - fStack_1c4) +
                       (pfVar7[2] - fStack_1bc) * (pfVar7[2] - fStack_1bc) +
                       (pfVar7[1] - fStack_1c0) * (pfVar7[1] - fStack_1c0);
          piVar9 = piStack_144;
          if (piStack_144 != piStack_140) {
            do {
              pfVar7 = (float *)(**(code **)(*(int *)(*piVar9 + 0x34) + 0x2c))((void *)(*piVar9 + 0x34));
              if (fStack_1ac <=
                  (*pfVar7 - fStack_1c4) * (*pfVar7 - fStack_1c4) +
                  (pfVar7[2] - fStack_1bc) * (pfVar7[2] - fStack_1bc) +
                  (pfVar7[1] - fStack_1c0) * (pfVar7[1] - fStack_1c0)) break;
              piVar9 = piVar9 + 1;
            } while (piVar9 != piStack_140);
          }
          local_200 = piVar2;
          (**(code **)*piVar2)((void *)(piVar2));
          RefVec_F05b40(&piStack_144,piVar9,(int *)&local_200);
          if (local_200 != (int *)0x0) {
            (**(code **)(*local_200 + 4))((void *)(local_200));
          }
          if ((piVar2[0x5a] == 0) && (*(char *)((int)piVar2 + 0xa5) != '\0')) {
            *(undefined1 *)((int)piVar2 + 0xa5) = 0;
            FUN_00b54200(piVar2 + 0xd);
          }
          piVar2[0x5a] = piVar2[0x5a] + iStack_10;
          if (((((*(byte *)(piVar2 + 0x52) & 1) != 0) || ((uint)piVar2[0x5a] <= DAT_015673a4)) ||
              (piVar2[0x42] != 0)) || (piVar2[0x5b] == 4)) goto switchD_00b08730_caseD_3;
          pcVar1 = *(code **)(piVar2[0xd] + 0x94);
          *(undefined1 *)(piVar2 + 0x29) = 0;
          *(undefined1 *)((int)piVar2 + 0xa3) = 0;
          (*pcVar1)(&DAT_01567410);
          pfVar8 = pfVar8 + 1;
          piVar2[0x5b] = 4;
          param_1 = pvStack_190;
          break;
        case 4: ;
          piVar2[0x5a] = piVar2[0x5a] + iStack_10;
          if (((uint)piVar2[0x5a] <= DAT_0167b550) || (piVar2[0x5b] == 5))
          goto switchD_00b08730_caseD_3;
          piVar9 = (int *)piVar2[0x42];
          if (piVar9 != (int *)0x0) {
            piVar2[0x42] = 0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          pfVar8 = pfVar8 + 1;
          piVar2[0x5b] = 5;
          param_1 = pvStack_190;
          break;
        case 5: ;
          pfVar8 = (float *)FUN_00b06a40(param_1,(int *)pfVar8,'\x01');
        }
      }
    } while (pfVar8 != *(float **)((int)param_1 + 0x1b9060));
  }
  FUN_00ae6970((int *)&piStack_144);
  return;
}
#undef local_200
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef local_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef fStack_194
#undef pvStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef local_17c
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef afStack_168
#undef afStack_15c
#undef afStack_150
#undef piStack_144
#undef piStack_140
#undef local_130
#undef local_12c
#undef local_128
#undef local_11c
#undef local_118
#undef auStack_2c
#undef local_18
#undef iStack_10
#undef DAT_015673a4
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef DAT_0167b550
#define DAT_015673a4 (*(int *)GIMG(0x15673a4))
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))
#define DAT_0167b550 (*(int *)GIMG(0x167b550))

// FUN_00b08e90 @ 0x00b08e90
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ fStack_10 = DAT_0167af64; */
int * FUN_00b08e90_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00b08e90_ghidra");
  return (int *)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  float fVar7;
  int *local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_20 = (int *)0x0;
  if (*(int *)((int)param_1 + 0x1b8f48) - *(int *)((int)param_1 + 0x1b8f44) >> 2 == 0) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
    pvVar5 = (void *)(**(code **)(*piVar2 + 0x1c))();
    fStack_18 = DAT_0167af5c;
    fStack_14 = DAT_0167af60;
    fStack_10 = DAT_0167af64;
    fStack_c = DAT_0167af5c;
    fStack_8 = DAT_0167af60;
    fStack_4 = DAT_0167af64;
    if (pvVar5 != (void *)0x0) {
      FUN_007c3d30(pvVar5,&fStack_18,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    piVar2 = *(int **)((int)param_1 + 0x1b905c);
    piVar1 = *(int **)((int)param_1 + 0x1b9060);
    fStack_1c = 0.0;
    piVar6 = piVar1;
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      iVar4 = *piVar2;
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x16c) != 3)) && ((*(byte *)(iVar4 + 0x148) & 1) == 0)
          ) && (*(int *)(iVar4 + 0x108) == 0)) {
        pfVar3 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))();
        fVar7 = (pfVar3[2] - fStack_10) * (pfVar3[2] - fStack_10) +
                (pfVar3[1] - fStack_14) * (pfVar3[1] - fStack_14) +
                (*pfVar3 - fStack_18) * (*pfVar3 - fStack_18);
        if (fStack_1c < fVar7) {
          piVar6 = piVar2;
          fStack_1c = fVar7;
        }
      }
    }
    if (piVar6 == *(int **)((int)param_1 + 0x1b9060)) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
      local_20 = piVar2;
    }
    FUN_00b06a40(param_1,piVar6,'\0');
  }
  else {
    piVar2 = *(int **)(*(int *)((int)param_1 + 0x1b8f48) + -4);
    local_20 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
      local_20 = piVar2;
    }
    *(int *)((int)param_1 + 0x1b8f48) = *(int *)((int)param_1 + 0x1b8f48) + -4;
    if ((int *)**(int **)((int)param_1 + 0x1b8f48) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)param_1 + 0x1b8f48) + 4))();
    }
  }
  if (local_20 != (int *)0x0) {
    piVar2 = local_20 + 0xd;
    (**(code **)(local_20[0xd] + 0x40))(0x3f800000);
    iVar4 = FUN_00b3d310();
    if (iVar4 != 0) {
      pvVar5 = (void *)FUN_00b3d310();
      FUN_00b453a0(pvVar5,piVar2);
    }
    (**(code **)(*local_20 + 4))();
  }
  return local_20;
#endif

// FUN_00b09070 @ 0x00b09070 (SporeApp(V2).c:1124684) [frame]
void FUN_00b09070(void *this, float *param_1, double param_2_, undefined4 *param_3, float *param_4)
{
  GHIDRA_FRAME(0x420);
  float param_2 = (float)param_2_;
  void *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  int **ppiVar8;
  uint uVar9;
  char cVar10;
  float *pfVar11;
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FVAR(int *, 0x418)
#define local_414 GHIDRA_FVAR(int *, 0x414)
#define local_400 GHIDRA_FARR(int, [256], 0x400)
  
  pvVar5 = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,pvVar5,0);
  pfVar11 = (float *)0x0;
  local_418 = local_400;
  cVar10 = '\x01';
  uVar9 = 6;
  ppiVar8 = &local_418;
  param_3[1] = param_3[1] + ((int)pvVar5 - (int)_Dst >> 2) * -4;
  local_414 = local_418;
  pvVar5 = (void *)FUN_00b3d3c0();
  FUN_00b79c30(pvVar5,param_1,ppiVar8,uVar9,param_2,cVar10,pfVar11);
  FUN_00d01790(param_3,(int)local_414 - (int)local_418 >> 2);
  piVar4 = local_414;
  piVar7 = local_418;
  do {
    if (piVar7 == piVar4) {
      if (param_4 != (float *)0x0) {
        FUN_00b062c0((int *)*param_3,(int *)param_3[1],param_4);
      }
      if ((local_418 != (int *)0x0) && (local_418[-1] != 0)) {
        FUN_00f47380((int)local_418);
      }
      return;
    }
    iVar1 = *piVar7;
    iVar2 = *(int *)(iVar1 + 0x88);
    if (iVar2 == 0) {
      uVar6 = 0x3a8be428;
LAB_00b0913d: ;
      local_41c = FUN_00b03320(this,uVar6,*(uint *)(iVar1 + 0x50),*(uint *)(iVar1 + 0x5c));
      if (local_41c != 0) {
        piVar3 = (int *)param_3[1];
        if (piVar3 < (int *)param_3[2]) {
          param_3[1] = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = local_41c;
          }
        }
        else {
          FUN_00b96600(param_3,piVar3,&local_41c);
        }
      }
    }
    else {
      if (iVar2 == 1) {
        uVar6 = 0x29c388a;
        goto LAB_00b0913d;
      }
      if (iVar2 == 2) {
        uVar6 = 0x6d60a1cc;
        goto LAB_00b0913d;
      }
    }
    piVar7 = piVar7 + 1;
  } while( true );
}
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00b091d0 @ 0x00b091d0 (SporeApp(V2).c:1124765) [code_label, vcall_this]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
void FUN_00b091d0(int param_1)
{
  extern uint LAB_00eb9968();
  uint *puVar1;
  int *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  this = (int *)(param_1 + 0x16504);
  if (*(int *)(param_1 + 0x16508) - *(int *)(param_1 + 0x16504) >> 2 != 0) {
    FUN_00b06cd0(param_1);
  }
  piVar4 = (int *)SP_ModelManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), &LAB_00eb9968);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_00473270(this,0x14);
  uVar8 = 0;
  uVar5 = *(int *)(param_1 + 0x16508) - *this >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = (int *)(*this + uVar8 * 4);
      if (*(int *)(*this + uVar8 * 4) == 0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e81370,DAT_0167afa8,0x10);
        puVar9 = (undefined4 *)*piVar2;
        if (puVar6 != puVar9) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x10] = puVar6[0x10] + 1;
          }
          *piVar2 = (int)puVar6;
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        iVar3 = *(int *)(*this + uVar8 * 4);
        puVar9 = &DAT_0167b554;
        puVar6 = (undefined4 *)(iVar3 + 0x1c);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xc) = DAT_0167af5c;
        *(undefined4 *)(iVar3 + 0x10) = DAT_0167af60;
        *(undefined4 *)(iVar3 + 0x14) = DAT_0167af64;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar1 = (uint *)(*(int *)(*this + uVar8 * 4) + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar9 = *(undefined4 **)(*this + uVar8 * 4);
        (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b0932c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b09340 @ 0x00b09340 (SporeApp(V2).c:1124844) [frame]
void FUN_00b09340(void *this, float *param_1, double param_2_, int *param_3, int param_4_, int *param_5)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  int *this_00;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = param_3;
  local_8 = (*(int *)((int)this + 0x1e5f4) - *(int *)((int)this + 0x1e5f0)) / 0x19a8;
  if (local_8 == 0) {
    _Src = (void *)param_3[1];
    _Dst = (void *)*param_3;
    memcpy(_Dst,_Src,0);
    this_00[1] = this_00[1] + ((int)_Src - (int)_Dst >> 2) * -4;
    return;
  }
  local_4 = 0x20;
  puVar5 = &local_8;
  if (0x1f < (int)local_8) {
    puVar5 = &local_4;
  }
  FUN_00d01790(param_3,*puVar5);
  piVar4 = param_5;
  uVar6 = *(uint *)((int)this + 0x1e5f0);
  local_4 = *(uint *)((int)this + 0x1e5f4);
  if (uVar6 != local_4) {
    piVar7 = (int *)(uVar6 + 0x30);
    do {
      if ((((piVar4 == (int *)0x0) ||
           (((iVar2 = *piVar4, iVar2 == piVar7[-2] && (piVar4[1] == piVar7[-1])) &&
            (piVar4[2] == *piVar7)))) ||
          (((iVar2 == piVar7[1] && (piVar4[1] == piVar7[2])) && (piVar4[2] == piVar7[3])))) ||
         (((iVar2 == piVar7[4] && (piVar4[1] == piVar7[5])) && (piVar4[2] == piVar7[6])))) {
        piVar1 = piVar7 + -10;
        if (((float)piVar7[-9] - param_1[1]) * ((float)piVar7[-9] - param_1[1]) +
            ((float)piVar7[-8] - param_1[2]) * ((float)piVar7[-8] - param_1[2]) +
            ((float)piVar7[-10] - *param_1) * ((float)piVar7[-10] - *param_1) <
            ((float)piVar7[-7] + param_2) * ((float)piVar7[-7] + param_2)) {
          piVar3 = (int *)this_00[1];
          param_3 = piVar1;
          if (piVar3 < (int *)this_00[2]) {
            this_00[1] = (int)(piVar3 + 1);
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piVar1;
            }
          }
          else {
            FUN_00b96600(this_00,piVar3,&param_3);
          }
        }
      }
      uVar6 = uVar6 + 0x19a8;
      piVar7 = piVar7 + 0x66a;
    } while (uVar6 != local_4);
  }
  if (param_4 != '\0') {
    FUN_00b06420((undefined4 *)*this_00,(undefined4 *)this_00[1],*param_1,param_1[1],param_1[2]);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b09510 @ 0x00b09510 (SporeApp(V2).c:1124917) [frame]
void * FUN_00b09510(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)this + 0x2c,0xe000,0x38,8);
  local_8 = (int)this + 0xe02c;
  local_4 = 0x38;
  local_c = (int)this + 0x2c;
  FUN_00b00610(this,param_1,local_14);
  FUN_00b05ba0(this,param_1);
  return this;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00b09570 @ 0x00b09570 (SporeApp(V2).c:1124937)
undefined4 * FUN_00b09570(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(int *)((int)this + 0x44) = (int)this + 0x5c;
  *(int *)((int)this + 0x48) = (int)this + 0x5c;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(int *)((int)this + 0x4c) = (int)this + 0x9c;
  FUN_01011cc0((int *)((int)this + 0x44),param_1 + 0x11);
  *(int *)((int)this + 0x9c) = (int)this + 0xb4;
  *(int *)((int)this + 0xa0) = (int)this + 0xb4;
  *(int *)((int)this + 0xa4) = (int)this + 0xf4;
  *(undefined4 *)((int)this + 0xb0) = 0;
  FUN_01011cc0((int *)((int)this + 0x9c),param_1 + 0x27);
  *(int *)((int)this + 0xf4) = (int)this + 0x10c;
  *(int *)((int)this + 0xf8) = (int)this + 0x10c;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(int *)((int)this + 0xfc) = (int)this + 0x14c;
  FUN_01011cc0((int *)((int)this + 0xf4),param_1 + 0x3d);
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(int *)((int)this + 0x158) = (int)this + 0x170;
  *(int *)((int)this + 0x15c) = (int)this + 0x170;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(int *)((int)this + 0x160) = (int)this + 0x970;
  FUN_00b07050((int *)((int)this + 0x158),param_1 + 0x56);
  *(int *)((int)this + 0x970) = (int)this + 0x988;
  *(int *)((int)this + 0x974) = (int)this + 0x988;
  *(undefined4 *)((int)this + 0x984) = 0;
  *(int *)((int)this + 0x978) = (int)this + 0x1188;
  FUN_00b07050((int *)((int)this + 0x970),param_1 + 0x25c);
  *(int *)((int)this + 0x1188) = (int)this + 0x11a0;
  *(int *)((int)this + 0x118c) = (int)this + 0x11a0;
  *(undefined4 *)((int)this + 0x119c) = 0;
  *(int *)((int)this + 0x1190) = (int)this + 0x19a0;
  FUN_00b07050((int *)((int)this + 0x1188),param_1 + 0x462);
  return this;
}

// FUN_00b096e0 @ 0x00b096e0 (SporeApp(V2).c:1124994)
undefined4 * FUN_00b096e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00b09570(param_3 + 2,param_1 + 2);
    }
    param_1 = param_1 + 0x66a;
    param_3 = param_3 + 0x66a;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b09740 @ 0x00b09740 (SporeApp(V2).c:1125013) [ci_lift, frame, reloc_const]
uint FUN_00b09740_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  int iVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1567428)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)((int)this + 0x158);
    if (*(int *)((int)this + 0x158) != *(int *)((int)this + 0x15c)) {
      FUN_00b065c0(piVar1,(int *)((int)this + 0x44));
      FUN_00b07140(piVar1,(void *)*piVar1,*(int *)((int)this + 0x15c));
    }
    piVar1 = (int *)((int)this + 0x970);
    if (*(int *)((int)this + 0x970) != *(int *)((int)this + 0x974)) {
      FUN_00b065c0(piVar1,(int *)((int)this + 0x9c));
      FUN_00b07140(piVar1,(void *)*piVar1,*(int *)((int)this + 0x974));
    }
    iVar3 = *(int *)((int)this + 0x1188);
    piVar1 = (int *)((int)this + 0x1188);
    if (iVar3 != *(int *)((int)this + 0x118c)) {
      FUN_00b065c0(piVar1,(int *)((int)this + 0xf4));
      iVar3 = FUN_00b07140(piVar1,(void *)*piVar1,*(int *)((int)this + 0x118c));
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),(char)uVar2);
  }
  return uVar2;
}
#undef local_a14

// FUN_00b09830 @ 0x00b09830 (SporeApp(V2).c:1125047) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00b09830_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa4;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *this_00;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
#define afStack_4c GHIDRA_FARR(float, [5], 0x4c)
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  this_00 = (int *)0x0;
  if ((char)param_2 != '\0') {
    pvVar1 = (void *)FUN_00b3d440();
    piVar2 = FUN_00b08e90(pvVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
      param_2 = piVar2;
      iVar3 = FUN_00b3d440();
      piVar4 = *(int **)(iVar3 + 0x1b9060);
      if (piVar4 < *(int **)(iVar3 + 0x1b9064)) {
        *(int **)(iVar3 + 0x1b9060) = piVar4 + 1;
        this_00 = piVar2;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar2;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        FUN_00aea5d0((void *)(iVar3 + 0x1b905c),piVar4,(int *)&param_2);
        this_00 = param_2;
      }
      (**(code **)(*this_00 + 0x5c))((void *)(this_00));
      if (this_00[0x5b] != 1) {
        this_00[0x5b] = 1;
      }
      FUN_006271a0(auStack_38,(ushort *)(*(int *)((int)this + 0xa4) + param_1 * 0x38),
                   (undefined2 *)((int)this + 0x58));
      piVar2 = this_00 + 0xd;
      (**(code **)(this_00[0xd] + 0x38))((void *)(this_00 + 0xd), auStack_34);
      FUN_00472b80(afStack_4c,afStack_28,0.0);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &stack0xffffffa4);
      *(undefined1 *)((int)this_00 + 0xa9) = 1;
      *(undefined1 *)((int)this_00 + 0xab) = 0;
      *(undefined1 *)(this_00 + 0x29) = 1;
      *(undefined1 *)((int)this_00 + 0xa3) = 1;
      piVar4 = (int *)FUN_00b53940(piVar2);
      if (piVar4 == (int *)0x0) {
        piVar8 = piVar2;
        pvVar1 = (void *)FUN_00b3d310();
        FUN_00b5a260(pvVar1,piVar8,piVar4);
      }
      FUN_00b54200(piVar2);
      FUN_00b54230(piVar2,(void *)0x0);
      piVar4 = (int *)(**(code **)(*piVar2 + 0x98))((void *)(piVar2));
      if (((*piVar4 != DAT_0156741c) || (piVar4[1] != DAT_01567420)) || (piVar4[2] != DAT_01567424))
      {
        (**(code **)(*piVar2 + 0x94))((void *)(piVar2), &DAT_0156741c);
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] | 1;
        (**(code **)(*(int *)*puVar5 + 0x16c))((void *)(*puVar5), puVar5,1);
        FUN_00537dc0(puVar5 + 2,auStack_38);
        FUN_00c3f8b0(this_00,1,'\0');
      }
      this_00[0x56] = *(int *)((int)this + 0x50);
      this_00[0x57] = *(int *)((int)this + 0x4c);
      this_00[0x58] = *(int *)((int)this + 0x54);
      this_00[0x54] = -1;
    }
  }
  param_2 = *(int **)((int)this + 0x4c);
  uVar10 = *(uint *)((int)this + 0x54);
  iVar3 = *(int *)((int)this + 0x50);
  pvVar1 = (void *)FUN_00b3d440();
  puVar6 = FUN_00b04ba0(pvVar1,(uint)param_2,iVar3);
  if (((puVar6 != (uint *)0x0) && (uVar10 < (uint)((int)(puVar6[1] - *puVar6) >> 2))) &&
     (iVar3 = *(int *)(*puVar6 + uVar10 * 4), iVar3 != 0)) {
    lVar7 = __allshl((byte)param_1,0);
    *(uint *)(iVar3 + 0x48) = *(uint *)(iVar3 + 0x48) & ~(uint)lVar7;
    *(uint *)(iVar3 + 0x4c) = *(uint *)(iVar3 + 0x4c) & ~(uint)((ulonglong)lVar7 >> 0x20);
  }
  uVar10 = *(uint *)(*(int *)((int)this + 0x19c) + param_1 * 4);
  uVar9 = *(uint *)((int)this + 0x1c8);
  uVar11 = 0;
  pvVar1 = (void *)FUN_00b3d440();
  FUN_00b023d0(pvVar1,uVar9,uVar10,uVar11);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  FUN_00571f80();
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return this_00;
}
#undef afStack_4c
#undef auStack_38
#undef auStack_34
#undef afStack_28

// FUN_00b09b00 @ 0x00b09b00 (SporeApp(V2).c:1125157) [ci_lift, vcall_unknown_this]
void FUN_00b09b00_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x1b8e14);
  if (piVar1 != *(int **)(param_1 + 0x1b8e18)) {
    do {
      piVar2 = (int *)*piVar1;
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar2);
      if (piVar1 + 1 < *(int **)(param_1 + 0x1b8e18)) {
        FUN_006782c0(piVar1 + 1,*(int **)(param_1 + 0x1b8e18),piVar1);
      }
      *(int *)(param_1 + 0x1b8e18) = *(int *)(param_1 + 0x1b8e18) + -4;
      if ((int *)**(int **)(param_1 + 0x1b8e18) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0x1b8e18) + 4))();
      }
    } while (piVar1 != *(int **)(param_1 + 0x1b8e18));
  }
  *(uint *)(param_1 + 0x1ba18c) = *(uint *)(param_1 + 0x1ba18c) & 0xffffffef;
  *(undefined4 *)(param_1 + 0x1659c) = 0;
  FUN_00b06cd0(param_1);
  return;
}

// FUN_00b09b80 @ 0x00b09b80 (SporeApp(V2).c:1125187)
int * FUN_00b09b80(void *this, int param_1, uint param_2, int *param_3)
{
  void *this_00;
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  
  lVar3 = __allshl((byte)param_2,0);
  if (((uint)lVar3 & *(uint *)(param_1 + 0x48)) == 0 &&
      ((uint)((ulonglong)lVar3 >> 0x20) & *(uint *)(param_1 + 0x4c)) == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)0x0;
  this_00 = (void *)FUN_00b03320(this,*(undefined4 *)(param_1 + 0x58),*(uint *)(param_1 + 0x50),
                                 *(uint *)(param_1 + 0x54));
  if (this_00 != (void *)0x0) {
    uVar1 = FUN_00b058f0((int)this_00);
    if (param_2 < uVar1) {
      piVar2 = FUN_00b09830(this_00,param_2,param_3);
    }
  }
  return piVar2;
}

// FUN_00b09bf0 @ 0x00b09bf0 (SporeApp(V2).c:1125216) [code_label, frame, vcall_this]
#undef DAT_015673a0
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bbe4
#define DAT_015673a0 (*(float *)GIMG(0x15673a0))
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
#define _DAT_0167bbe4 (*(undefined4 *)GIMG(0x167bbe4))
void FUN_00b09bf0(void *this, int param_1)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_00b09ee7();
  extern uint LAB_00b0a00d();
  uint uVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  longlong lVar16;
  float *pfVar17;
  float *pfVar18;
  undefined4 uVar19;
#define local_140 GHIDRA_FVAR(int, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define afStack_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_100 GHIDRA_FARR(undefined1, [256], 0x100)
  
  fVar3 = (float)param_1;
  if (param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if ((_DAT_0167bbe4 & 1) == 0) {
    _DAT_0167bbe4 = _DAT_0167bbe4 | 1;
    FUN_00936090(&DAT_0167bbe0,-1);
  }
  local_118 = local_100;
  local_114 = local_118;
  if (((*(uint *)((int)this + 0x1ba18c) >> 3 & 1) != 0) ||
     ((*(uint *)((int)this + 0x1ba18c) >> 5 & 1) != 0)) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    fStack_13c = DAT_0167af5c;
    uStack_138 = DAT_0167af60;
    uStack_134 = DAT_0167af64;
    fStack_130 = DAT_0167af5c;
    uStack_12c = DAT_0167af60;
    uStack_128 = DAT_0167af64;
    if (pvVar5 != (void *)0x0) {
      FUN_007c3d30(pvVar5,&fStack_13c,&fStack_130,(undefined4 *)0x0,(undefined4 *)0x0);
      pfVar18 = &fStack_13c;
      pfVar17 = afStack_124;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar5,pfVar17,pfVar18);
      FUN_00b09340(this,afStack_124,200.0,(int *)&local_118,'\0',(int *)0x0);
    }
  }
  if ((*(uint *)((int)this + 0x1ba18c) >> 5 & 1) != 0) {
    iVar11 = (int)local_114 - (int)local_118 >> 2;
    local_140 = 0;
    if (0 < iVar11) {
      do {
        iVar7 = *(int *)(local_118 + local_140 * 4);
        fVar15 = *(float *)(iVar7 + 0x150) - fVar3 * 0.001;
        *(float *)(iVar7 + 0x150) = fVar15;
        if (fVar15 < 0.0) {
          FUN_00936090(&DAT_0167bbe0,-1);
          fVar13 = FUN_009360d0((int *)&DAT_01601760);
          fVar14 = (float10)1;
          fVar13 = (fVar13 + fVar13) - fVar14;
          if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < (float10)-1.0)) {
            fVar14 = (float10)-1.0;
          }
          *(float *)(iVar7 + 0x150) = (float)(fVar14 + (float10)DAT_015673a0);
          fVar14 = FUN_009360d0((int *)&DAT_0167bbe0);
          if ((float10)0.5 <= fVar14) {
            piVar4 = (int *)(iVar7 + 0xf4);
          }
          else {
            piVar4 = (int *)(iVar7 + 0x9c);
          }
          if (*piVar4 != piVar4[1]) {
            uVar6 = piVar4[1] - *piVar4 >> 2;
            uVar12 = uVar6;
            do {
              do {
                if (uVar12 == 0) goto LAB_00b09ee7;
                uVar12 = uVar12 - 1;
                iVar7 = FUN_00a68fb0(&DAT_0167bbe0,uVar6);
                iVar7 = *(int *)(*piVar4 + iVar7 * 4);
                uVar1 = *(uint *)(iVar7 + 0x48);
                uVar2 = *(uint *)(iVar7 + 0x4c);
              } while (uVar2 <= uVar1);
              uVar8 = uVar1 + 1 & ~uVar1;
              if (uVar8 == 0) {
                iVar9 = 0x20;
              }
              else {
                iVar9 = 1;
                if ((uVar8 & 0xffff) == 0) {
                  iVar9 = 0x11;
                  uVar8 = uVar8 >> 0x10;
                }
                if ((char)uVar8 == '\0') {
                  iVar9 = iVar9 + 8;
                  uVar8 = uVar8 >> 8;
                }
                if ((uVar8 & 0xf) == 0) {
                  iVar9 = iVar9 + 4;
                  uVar8 = uVar8 >> 4;
                }
                if ((uVar8 & 3) == 0) {
                  iVar9 = iVar9 + 2;
                  uVar8 = uVar8 >> 2;
                }
                iVar9 = iVar9 - (uVar8 & 1);
              }
              lVar16 = __allshl((byte)iVar9,0);
              *(uint *)(iVar7 + 0x48) = (uint)lVar16 | uVar1;
              *(uint *)(iVar7 + 0x4c) = (uint)((ulonglong)lVar16 >> 0x20) | uVar2;
              iVar7 = FUN_00b03320(this,*(undefined4 *)(iVar7 + 0x58),*(uint *)(iVar7 + 0x50),
                                   *(uint *)(iVar7 + 0x54));
            } while (iVar7 == 0);
            uVar12 = *(uint *)(*(int *)(iVar7 + 0x19c) + iVar9 * 4);
            uVar6 = *(uint *)(iVar7 + 0x1c8);
            uVar19 = 0x3f800000;
            pvVar5 = (void *)FUN_00b3d440();
            FUN_00b023d0(pvVar5,uVar6,uVar12,uVar19);
          }
        }
LAB_00b09ee7: ;
        local_140 = local_140 + 1;
      } while (local_140 < iVar11);
    }
  }
  if ((*(uint *)((int)this + 0x1ba18c) >> 3 & 1) != 0) {
    iVar11 = (int)local_114 - (int)local_118 >> 2;
    iVar7 = 0;
    if (0 < iVar11) {
      do {
        iVar9 = *(int *)(local_118 + iVar7 * 4);
        fVar15 = *(float *)(iVar9 + 0x14c) - fVar3 * 0.001;
        *(float *)(iVar9 + 0x14c) = fVar15;
        if (fVar15 < 0.0) {
          FUN_00936090(&DAT_0167bbe0,-1);
          fVar14 = FUN_00b00000();
          *(float *)(iVar9 + 0x14c) = (float)fVar14;
          fVar14 = FUN_009360d0((int *)&DAT_0167bbe0);
          piVar4 = (int *)(iVar9 + 0x9c);
          if ((float10)0.5 <= fVar14) {
            piVar4 = (int *)(iVar9 + 0xf4);
          }
          uVar6 = piVar4[1] - *piVar4 >> 2;
          uVar12 = uVar6;
          do {
            if (uVar12 == 0) goto LAB_00b0a00d;
            uVar12 = uVar12 - 1;
            iVar9 = FUN_00a68fb0(&DAT_0167bbe0,uVar6);
            iVar9 = *(int *)(*piVar4 + iVar9 * 4);
          } while (*(int *)(iVar9 + 0x48) == 0);
          uVar12 = *(uint *)(iVar9 + 0x48);
          if (uVar12 == 0) {
            uVar12 = 0x20;
          }
          else {
            iVar10 = 1;
            if ((uVar12 & 0xffff) == 0) {
              iVar10 = 0x11;
              uVar12 = uVar12 >> 0x10;
            }
            if ((char)uVar12 == '\0') {
              iVar10 = iVar10 + 8;
              uVar12 = uVar12 >> 8;
            }
            if ((uVar12 & 0xf) == 0) {
              iVar10 = iVar10 + 4;
              uVar12 = uVar12 >> 4;
            }
            if ((uVar12 & 3) == 0) {
              iVar10 = iVar10 + 2;
              uVar12 = uVar12 >> 2;
            }
            uVar12 = iVar10 - (uVar12 & 1);
          }
          FUN_00b09b80(this,iVar9,uVar12,(int *)&DAT_00000001);
        }
LAB_00b0a00d: ;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar11);
    }
  }
  if ((local_118 != (undefined1 *)0x0) && (*(int *)(local_118 + -4) != 0)) {
    FUN_00f47380((int)local_118);
  }
  return;
}
#undef local_140
#undef fStack_13c
#undef uStack_138
#undef uStack_134
#undef fStack_130
#undef uStack_12c
#undef uStack_128
#undef afStack_124
#undef local_118
#undef local_114
#undef local_100
#undef DAT_015673a0
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#undef _DAT_0167bbe4
#define DAT_015673a0 (*(undefined4 *)GIMG(0x15673a0))
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b0a3f0 @ 0x00b0a3f0 (SporeApp(V2).c:1125517)
undefined4 * FUN_00b0a3f0(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  FUN_01011cc0((void *)((int)this + 0x44),param_1 + 0x11);
  FUN_01011cc0((void *)((int)this + 0x9c),param_1 + 0x27);
  FUN_01011cc0((void *)((int)this + 0xf4),param_1 + 0x3d);
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  FUN_00b07050((void *)((int)this + 0x158),param_1 + 0x56);
  FUN_00b07050((void *)((int)this + 0x970),param_1 + 0x25c);
  FUN_00b07050((void *)((int)this + 0x1188),param_1 + 0x462);
  return this;
}

// FUN_00b0a4f0 @ 0x00b0a4f0 (SporeApp(V2).c:1125550)
undefined4 * FUN_00b0a4f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00b0a3f0(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 0x66a;
    param_3 = param_3 + 0x66a;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b0a530 @ 0x00b0a530 (SporeApp(V2).c:1125567)
undefined4 * FUN_00b0a530(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x19a8;
    puVar2 = param_3 + -0x66a;
    *puVar2 = *(undefined4 *)(param_2 + -0x19a8);
    FUN_00b0a3f0(param_3 + -0x668,(undefined4 *)(param_2 + -0x19a0));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00b0a590 @ 0x00b0a590 (SporeApp(V2).c:1125589) [frame, vcall_this]
void FUN_00b0a590(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int *this;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar6 = 0;
  if ((*(int *)(param_1 + 0x1b8e10) != 0) && (*(int *)(param_1 + 0x1b8e10) != 1)) {
    *(undefined4 *)(param_1 + 0x1b8e10) = 0;
  }
  FUN_00b09b00(param_1);
  if (*(int *)(param_1 + 0x1b8e10) == 0) {
    this = (int *)(param_1 + 0x1b8e14);
    RefVec_F06d90(this,DAT_015673b0);
    uVar4 = *(int *)(param_1 + 0x1b8e18) - *this >> 2;
    if (uVar4 != 0) {
      do {
        piVar2 = (int *)(*this + uVar6 * 4);
        if (*(int *)(*this + uVar6 * 4) == 0) {
          piVar5 = FUN_00b00220();
          piVar3 = (int *)*piVar2;
          if (piVar5 != piVar3) {
            if (piVar5 != (int *)0x0) {
              (**(code **)*piVar5)((void *)(piVar5));
            }
            *piVar2 = (int)piVar5;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          local_c = 0xb5bc5ab6;
          local_8 = 0xe6bce5;
          local_4 = 0;
          (**(code **)(*(int *)(*(int *)(*this + uVar6 * 4) + 0x34) + 0x94))((void *)(*(int *)(*this + uVar6 * 4) + 0x34), &local_c);
          puVar1 = (uint *)(*(int *)(*this + uVar6 * 4) + 0x84);
          *puVar1 = *puVar1 | 0x80;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
  }
  if (*(int *)(param_1 + 0x1b8e10) == 1) {
    if ((*(byte *)(param_1 + 0x1ba18c) & 0x10) != 0) {
      *(uint *)(param_1 + 0x1ba18c) = *(uint *)(param_1 + 0x1ba18c) & 0xffffffef;
      *(undefined4 *)(param_1 + 0x1659c) = 0;
      FUN_00b06cd0(param_1);
    }
    if ((*(byte *)(param_1 + 0x1ba18c) & 1) == 0) {
      *(uint *)(param_1 + 0x1ba18c) = *(uint *)(param_1 + 0x1ba18c) & 0xffffffef;
    }
    else {
      *(uint *)(param_1 + 0x1ba18c) = *(uint *)(param_1 + 0x1ba18c) | 0x10;
    }
    if ((*(byte *)(param_1 + 0x1ba18c) & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x1659c) = 6;
      FUN_00b091d0(param_1);
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b0a6f0 @ 0x00b0a6f0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ fStack_43c = DAT_0167af64; */
void FUN_00b0a6f0_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00b0a6f0_ghidra");
}
#if 0
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_498;
  int *piStack_494;
  float fStack_490;
  int *piStack_48c;
  float fStack_488;
  int *piStack_484;
  float fStack_480;
  int *piStack_47c;
  int *piStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  void *local_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  int *piStack_418;
  int *piStack_414;
  int aiStack_400 [256];
  
  local_438 = param_1;
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))();
  this = (void *)(**(code **)(*piVar3 + 0x1c))();
  fStack_444 = DAT_0167af5c;
  fStack_440 = DAT_0167af60;
  fStack_43c = DAT_0167af64;
  fStack_474 = DAT_0167af5c;
  fStack_470 = DAT_0167af60;
  fStack_46c = DAT_0167af64;
  if (this != (void *)0x0) {
    FUN_007c3d30(this,&fStack_444,&fStack_474,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  fStack_480 = DAT_0167af64;
  fStack_448 = DAT_0167af64;
  fStack_488 = DAT_0167af5c;
  piStack_484 = (int *)DAT_0167af60;
  fStack_450 = DAT_0167af5c;
  fStack_44c = DAT_0167af60;
  pfVar11 = (float *)0x0;
  piStack_48c = (int *)0x41a00000;
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    piStack_48c = (int *)0x41c80000;
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00b1fdb0(iVar5);
    if (iVar5 != 0) {
      piVar3 = (int *)(iVar5 + 0xc0);
      pfVar11 = (float *)(**(code **)(*piVar3 + 0x30))();
      pfVar11 = (float *)FUN_0059aed0(&fStack_42c,(float *)&DAT_0167b84c,pfVar11);
      fVar15 = fStack_474 * *pfVar11 + pfVar11[1] * fStack_470 + pfVar11[2] * fStack_46c;
      fVar16 = fStack_474 - fVar15 * *pfVar11;
      fVar17 = fStack_46c - pfVar11[2] * fVar15;
      fVar15 = fStack_470 - pfVar11[1] * fVar15;
      piStack_478 = (int *)(1.0 / SQRT(fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16));
      fStack_498 = (float)piStack_478 * fVar16 * 16.0;
      piStack_494 = (int *)(fVar15 * (float)piStack_478 * 16.0);
      fStack_490 = fVar17 * (float)piStack_478 * 16.0;
      pfVar11 = (float *)(**(code **)(*piVar3 + 0x2c))();
      fStack_488 = *pfVar11 + fStack_498;
      piStack_484 = (int *)(pfVar11[1] + (float)piStack_494);
      fStack_480 = pfVar11[2] + fStack_490;
      pfVar11 = (float *)(**(code **)(*piVar3 + 0x2c))();
      fStack_450 = *pfVar11;
      fStack_44c = pfVar11[1];
      fStack_448 = pfVar11[2];
      pfVar11 = &fStack_450;
      goto LAB_00b0aa43;
    }
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00a1ad60(iVar5);
    iVar5 = FUN_00ff3f00(iVar5);
    if ((((iVar5 != 0) && (uVar6 = FUN_0104cd50(iVar5), (char)uVar6 != '\0')) &&
        (iVar7 = FUN_0104f930(iVar5), iVar7 != 0)) && (*(void **)(iVar5 + 0x124) != (void *)0x0)) {
      FUN_00cb8ba0(*(void **)(iVar5 + 0x124),&fStack_42c,&fStack_498);
      fStack_488 = fStack_498;
      piStack_484 = piStack_494;
      fStack_480 = fStack_490;
      goto LAB_00b0aa43;
    }
  }
  else if (puVar4 != &DAT_01654c01) {
    piVar3 = (int *)FUN_00b3d240();
    pfVar8 = (float *)(**(code **)(*piVar3 + 0x38))
                                (&fStack_42c,1,DAT_0167af5c,DAT_0167af60,DAT_0167af64);
    fStack_488 = *pfVar8;
    piStack_484 = (int *)pfVar8[1];
    fStack_480 = pfVar8[2];
    goto LAB_00b0aa43;
  }
  fStack_488 = fStack_474 * 20.0 + fStack_444;
  piStack_484 = (int *)(fStack_470 * 20.0 + fStack_440);
  fStack_480 = fStack_46c * 20.0 + fStack_43c;
LAB_00b0aa43:
  piStack_418 = aiStack_400;
  piStack_414 = piStack_418;
  FUN_00b0a0c0(param_1,&fStack_488,&piStack_418,*(uint *)((int)param_1 + 0x1659c),(float)piStack_48c
               ,'\x01',pfVar11,'\x01');
  piVar3 = *(int **)((int)param_1 + 0x16504);
  piVar9 = *(int **)((int)param_1 + 0x16508);
  piStack_478 = piStack_418;
  piVar10 = piStack_418;
  piVar12 = piVar3;
  if (piVar3 != piVar9) {
    do {
      piVar12 = piVar3;
      if (piVar10 == piStack_414) break;
      piStack_47c = (int *)*piVar10;
      if (piStack_47c == (int *)0x0) {
LAB_00b0ae12:
        piVar10 = piVar10 + 1;
        piStack_478 = piVar10;
      }
      else {
        puVar2 = (undefined4 *)*piVar3;
        piVar12 = piVar3 + 1;
        piStack_48c = piVar12;
        if (piVar12 != piVar9) {
          fStack_434 = (float)piStack_47c[0x1d];
          puVar13 = (undefined4 *)*piVar12;
          piStack_48c = piVar3 + 2;
          fStack_420 = (float)piStack_47c[0x1c] * 0.55;
          puVar2[3] = piStack_47c[4];
          puVar2[4] = piStack_47c[5];
          iVar5 = piStack_47c[6];
          *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) | 4;
          *(short *)((int)puVar2 + 10) = *(short *)((int)puVar2 + 10) + 1;
          puVar2[5] = iVar5;
          fStack_454 = fStack_434 * 0.35;
          fStack_434 = fStack_434 - fStack_454;
          piVar3 = piStack_47c + 8;
          piVar9 = puVar2 + 7;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar9 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar9 = piVar9 + 1;
          }
          *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) | 2;
          fStack_45c = fStack_420 * 0.5;
          *(short *)((int)puVar2 + 10) = *(short *)((int)puVar2 + 10) + 1;
          fStack_468 = -fStack_45c;
          fStack_44c = fStack_45c - fStack_468;
          fStack_450 = fStack_45c - fStack_468;
          puVar2[0x1f] = fStack_45c;
          puVar2[0x20] = fStack_45c;
          puVar2[0x1c] = fStack_468;
          puVar2[0x21] = fStack_454;
          fStack_460 = 0.0;
          puVar2[0x1d] = fStack_468;
          puVar2[0x1e] = 0;
          puVar2[0x1b] = SQRT(fStack_450 * fStack_450 +
                              fStack_44c * fStack_44c + fStack_454 * fStack_454);
          piVar3 = (int *)puVar2[0x19];
          fStack_464 = fStack_468;
          fStack_458 = fStack_45c;
          fStack_430 = fStack_454;
          if (piVar3 != (int *)0x0) {
            puVar2[0x19] = 0;
            (**(code **)(*piVar3 + 4))();
          }
          piVar3 = (int *)puVar2[0x19];
          if (piStack_47c != piVar3) {
            (**(code **)*piStack_47c)();
            puVar2[0x19] = piStack_47c;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          puVar2[1] = puVar2[1] | 1;
          (**(code **)(*(int *)*puVar2 + 0x16c))(puVar2,1);
          piVar9 = piStack_484;
          fStack_424 = (float)piStack_484[4];
          piVar3 = (int *)(1.0 / SQRT(fStack_424 * fStack_424 +
                                      (float)piStack_484[5] * (float)piStack_484[5] +
                                      (float)piStack_484[6] * (float)piStack_484[6]));
          fVar15 = (float)piStack_484[5];
          fVar16 = (float)piStack_484[6];
          fVar17 = (float)piStack_484[4];
          fVar1 = (float)piStack_484[5];
          fStack_498 = (float)piStack_484[6];
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 4;
          fStack_498 = fStack_498 + (float)piVar3 * fVar16 * (float)local_438;
          puVar13[3] = fStack_424 * (float)piVar3 * (float)local_438 + fVar17;
          puVar13[4] = fVar1 + (float)piVar3 * fVar15 * (float)local_438;
          puVar13[5] = fStack_498;
          piVar10 = piStack_484 + 8;
          piVar12 = puVar13 + 7;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar12 = piVar12 + 1;
          }
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 2;
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          fStack_468 = 0.0;
          fStack_470 = -fStack_428;
          fStack_464 = fStack_428;
          fStack_460 = fStack_428;
          puVar13[0x1f] = fStack_428;
          fStack_45c = fStack_43c;
          puVar13[0x20] = fStack_428;
          puVar13[0x21] = fStack_43c;
          puVar13[0x1c] = fStack_470;
          puVar13[0x1d] = fStack_470;
          puVar13[0x1e] = 0;
          fStack_434 = fStack_428 - fStack_470;
          fStack_430 = fStack_428 - fStack_470;
          puVar13[0x1b] =
               SQRT(fStack_430 * fStack_430 + fStack_434 * fStack_434 + fStack_43c * fStack_43c);
          piVar10 = (int *)puVar13[0x19];
          piStack_484 = piVar3;
          fStack_46c = fStack_470;
          if (piVar10 != (int *)0x0) {
            puVar13[0x19] = 0;
            (**(code **)(*piVar10 + 4))();
          }
          piVar3 = (int *)puVar13[0x19];
          if (piVar9 != piVar3) {
            (**(code **)*piVar9)();
            puVar13[0x19] = piVar9;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          puVar13[1] = puVar13[1] | 1;
          (**(code **)(*(int *)*puVar13 + 0x16c))(puVar13,1);
          piVar10 = piStack_478;
          piVar12 = piStack_48c;
          param_1 = local_438;
          goto LAB_00b0ae12;
        }
      }
      piVar9 = *(int **)((int)param_1 + 0x16508);
      piVar3 = piVar12;
    } while (piVar12 != piVar9);
  }
  if (piVar12 != *(int **)((int)param_1 + 0x16508)) {
    do {
      puVar2 = (undefined4 *)*piVar12;
      puVar2[1] = puVar2[1] & 0xfffffffe;
      puVar13 = &DAT_0167b554;
      puVar14 = puVar2 + 7;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
      puVar2[6] = 0x3f800000;
      puVar2[3] = DAT_0167af5c;
      puVar2[4] = DAT_0167af60;
      puVar2[5] = DAT_0167af64;
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined2 *)((int)puVar2 + 10) = 0;
      piVar3 = (int *)puVar2[0x19];
      if (piVar3 != (int *)0x0) {
        puVar2[0x19] = 0;
        (**(code **)(*piVar3 + 4))();
      }
      (**(code **)(*(int *)*puVar2 + 0x16c))(puVar2,0);
      piVar12 = piVar12 + 1;
    } while (piVar12 != *(int **)((int)local_438 + 0x16508));
  }
  if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
    FUN_00f47380((int)piStack_418);
  }
  return;
#endif

// FUN_00b0aee0 @ 0x00b0aee0 (SporeApp(V2).c:1125968) [vcall_this]
int FUN_00b0aee0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_00b06500(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x38e38e39) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x24;
  return param_1;
}

// FUN_00b0af40 @ 0x00b0af40 (SporeApp(V2).c:1125987) [frame]
void FUN_00b0af40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_24 GHIDRA_FARR(undefined **, [9], 0x24)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x24) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x24,"Simulator",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_00b05770((int)puVar1,(int)param_1,puVar5);
    FUN_00affd00(puVar1,puVar3,(int)puVar5);
    FUN_00b05730(param_1,uVar4,(int)param_3);
    puVar1 = param_1 + uVar4 * 9;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00b05770((int)puVar3,(int)param_1,puVar1);
    FUN_00affd00(puVar3,param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 9;
  }
  else if (param_2 != 0) {
    FUN_00b04520(local_24,(int)param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x24;
    local_24[0] = &PTR_FUN_0145c650;
    if (uVar4 < uVar6) {
      FUN_00b056e0((int *)&param_3,(int)(puVar5 + uVar4 * -9),(int)puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x24;
      FUN_00b06550((int)param_1,(int)(puVar5 + uVar4 * -9),(int)puVar5);
      FUN_00b072d0((int)puVar1,(int)(puVar1 + uVar4 * 9),(int)local_24);
      FUN_007ced20(local_24);
      return;
    }
    FUN_00b05730(puVar5,uVar4 - uVar6,(int)local_24);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x24;
    FUN_00b056e0((int *)&param_1,(int)param_1,(int)puVar5,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x24;
    FUN_00b072d0((int)puVar1,(int)puVar5,(int)local_24);
    FUN_007ced20(local_24);
    return;
  }
  return;
}
#undef local_24

// SP_cFruitManager_InitForPlanet @ 0x00b0b150 (SporeApp(V2).c:1126060) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015673a8
#define DAT_015673a8 (*(int * *)GIMG(0x15673a8))
void FUN_00b0b150_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_EBP;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((param_1[0x6e863] & 1U) != 0) {
    piStack_4 = param_1;
    if (((uint)param_1[0x6e863] >> 1 & 1) == 0) {
      FUN_00b02120((int)param_1);
      iVar1 = FUN_00b3d350();
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar1 = FUN_00b3d350();
        piVar3 = *(int **)(iVar1 + 0x24);
      }
      if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3)), iVar1 != 0)) {
        piVar2 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
        uVar8 = 0x463cda3;
        piVar7 = piVar2;
        FUN_006a1250(piVar2,0x463cda3,&DAT_0156741c,unaff_EDI,unaff_EBP);
        uVar6 = 0x463d9ba;
        piVar3 = piVar2;
        FUN_006a1250(piVar2,0x463d9ba,&DAT_01567410,piVar7,uVar8);
        piStack_4 = (int *)0x0;
        FUN_006a12a0(piVar2,0x463cdb4,&piStack_4,piVar3,uVar6);
        DAT_015673a8 = piStack_4;
        DAT_015673ac = 0;
      }
      uVar5 = param_1[0x6e3d2] - param_1[0x6e3d1] >> 2;
      if (uVar5 < DAT_015673b4) {
        do {
          piVar3 = FUN_00b00220();
          piStack_4 = piVar3;
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
          }
          piVar7 = (int *)param_1[0x6e3d2];
          if (piVar7 < (int *)param_1[0x6e3d3]) {
            param_1[0x6e3d2] = (int)(piVar7 + 1);
            if (piVar7 == (int *)0x0) goto LAB_00b0b25c;
            *piVar7 = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)((void *)(piVar3));
              goto LAB_00b0b25c;
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0x6e3d1,piVar7,(int *)&piStack_4);
            piVar3 = piStack_4;
LAB_00b0b25c: ;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < DAT_015673b4);
      }
      uVar5 = param_1[0x6e45e] - param_1[0x6e45d] >> 2;
      if (uVar5 < DAT_015673b8) {
        do {
          uVar6 = 0x2e96892;
          pvVar4 = (void *)FUN_00b3d300();
          piVar3 = FUN_00b20c60(pvVar4,uVar6);
          piStack_4 = piVar3;
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
          }
          (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
          piVar7 = (int *)param_1[0x6e45e];
          if (piVar7 < (int *)param_1[0x6e45f]) {
            param_1[0x6e45e] = (int)(piVar7 + 1);
            if (piVar7 != (int *)0x0) {
              *piVar7 = (int)piVar3;
              (**(code **)*piVar3)((void *)(piVar3));
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0x6e45d,piVar7,(int *)&piStack_4);
            piVar3 = piStack_4;
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < DAT_015673b8);
      }
      if ((uint)(param_1[0x6e419] - param_1[0x6e417] >> 2) < 0x40) {
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
        memcpy(pvVar4,(void *)param_1[0x6e417],param_1[0x6e418] - param_1[0x6e417]);
        iVar1 = param_1[0x6e417];
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = param_1[0x6e417];
        param_1[0x6e417] = (int)pvVar4;
        param_1[0x6e418] = (int)((int)pvVar4 + (param_1[0x6e418] - iVar1 >> 2) * 4);
        param_1[0x6e419] = (int)pvVar4 + 0x100;
      }
    }
    if ((((uint)param_1[0x6e863] >> 2 & 1) != 0) || (((uint)param_1[0x6e863] >> 1 & 1) == 0)) {
      FUN_00b0a590((int)param_1);
    }
    param_1[0x6e863] = param_1[0x6e863] | 2;
    param_1[0x6e863] = param_1[0x6e863] & 0xfffffffb;
  }
  return;
}
#undef piStack_4
#undef DAT_015673a8
#define DAT_015673a8 (*(undefined4 *)GIMG(0x15673a8))

// FUN_00b0bb50 @ 0x00b0bb50 (SporeApp(V2).c:1126182)
void FUN_00b0bb50(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x5940];
  *param_1 = &PTR_FUN_0145c868;
  param_1[1] = &PTR_LAB_0145c818;
  param_1[2] = &PTR_LAB_0145c814;
  if (iVar1 != 0) {
    FUN_00750310(iVar1);
    FUN_00f47380(iVar1);
  }
  FUN_00b0aee0(param_1 + 0x6e3cc,param_1[0x6e3cc],param_1[0x6e3cd]);
  FUN_00ae6970(param_1 + 0x6e45d);
  FUN_00ae6970(param_1 + 0x6e417);
  FUN_00ae6970(param_1 + 0x6e3d1);
  FUN_00b002a0(param_1 + 0x6e3cc);
  FUN_00ae6970(param_1 + 0x6e385);
  FUN_00b051f0(param_1[0x797c],param_1[0x797d]);
  iVar1 = param_1[0x797c];
  if ((iVar1 != 0) && (iVar1 != param_1[0x7980])) {
    FUN_00f47380(iVar1);
  }
  FUN_00b04350(param_1 + 0x5968,(undefined4 *)param_1[0x596b]);
  FUN_005f3680((int *)param_1[0x5941],(int *)param_1[0x5942]);
  iVar1 = param_1[0x5941];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b006f0((undefined4 *)param_1[0x583a],(undefined4 *)param_1[0x583b]);
  iVar1 = param_1[0x583a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b04420(param_1 + 0x2020,(undefined4 *)param_1[0x2023]);
  FUN_00b04350(param_1 + 0xd,(undefined4 *)param_1[0x10]);
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b0bd10 @ 0x00b0bd10 (SporeApp(V2).c:1126232) [frame]
void FUN_00b0bd10(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(undefined **, [9], 0x24)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x24) < param_1) {
    FUN_007cef40(local_24);
    local_24[0] = &PTR_FUN_0145c650;
    FUN_00b0af40(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x24,local_24);
    FUN_007ced20(local_24);
    return;
  }
  FUN_00b0aee0(this,*(int *)this + param_1 * 0x24,*(int *)((int)this + 4));
  return;
}
#undef local_24

// FUN_00b0bdb0 @ 0x00b0bdb0 (SporeApp(V2).c:1126251)
undefined4 * FUN_00b0bdb0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  param_1[1] = &PTR_LAB_0145c818;
  *param_1 = &PTR_FUN_0145c868;
  param_1[2] = &PTR_LAB_0145c814;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00b05a80(param_1 + 0xd);
  FUN_00b05ae0(param_1 + 0x2020);
  param_1[0x583a] = param_1 + 0x5840;
  param_1[0x583b] = param_1 + 0x5840;
  param_1[0x583c] = param_1 + 0x5940;
  param_1[0x583f] = 0;
  param_1[0x5941] = param_1 + 0x5947;
  param_1[0x5942] = param_1 + 0x5947;
  param_1[0x5946] = 0;
  param_1[0x5943] = param_1 + 0x5967;
  param_1[0x5967] = 0;
  FUN_00b05a80(param_1 + 0x5968);
  puVar1 = param_1 + 0x7982;
  param_1[0x7980] = puVar1;
  param_1[0x797d] = puVar1;
  param_1[0x797c] = puVar1;
  param_1[0x797e] = param_1 + 0x6e382;
  param_1[0x6e384] = 0;
  param_1[0x6e38a] = 0;
  param_1[0x6e385] = param_1 + 0x6e38b;
  param_1[0x6e386] = param_1 + 0x6e38b;
  param_1[0x6e387] = param_1 + 0x6e3cb;
  param_1[0x6e3cb] = 0xffffffff;
  param_1[0x6e3cc] = 0;
  param_1[0x6e3cd] = 0;
  param_1[0x6e3ce] = 0;
  param_1[0x6e3d6] = 0;
  param_1[0x6e3d1] = param_1 + 0x6e3d7;
  param_1[0x6e3d2] = param_1 + 0x6e3d7;
  param_1[0x6e3d3] = param_1 + 0x6e417;
  param_1[0x6e417] = param_1 + 0x6e41d;
  param_1[0x6e418] = param_1 + 0x6e41d;
  param_1[0x6e419] = param_1 + 0x6e45d;
  param_1[0x6e41c] = 0;
  param_1[0x6e45d] = param_1 + 0x6e463;
  param_1[0x6e45e] = param_1 + 0x6e463;
  param_1[0x6e462] = 0;
  param_1[0x6e45f] = param_1 + 0x6e863;
  param_1[0x6e863] = 0;
  param_1[0x6e864] = 0;
  param_1[0x6e863] = param_1[0x6e863] & 0xfffffffc;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Simulator/HierGrid",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00703ce0(puVar1);
  }
  param_1[0x5940] = uVar2;
  FUN_00b0bd10(param_1 + 0x6e3cc,1);
  return param_1;
}

// FUN_00b0bf80 @ 0x00b0bf80 (SporeApp(V2).c:1126322)
undefined4 * FUN_00b0bf80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b0bb50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b0bfa0 @ 0x00b0bfa0 (SporeApp(V2).c:1126334)
void FUN_00b0bfa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x66a;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0x66a];
      FUN_00b09570(puVar1 + 2,puVar1 + -0x668);
    }
    FUN_00b0a530((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x66a),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00b0a3f0(param_1 + 2,param_2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x19a8;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x19a8;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b0c073;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x19a8,"Simulator",0);
LAB_00b0c073: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00b096e0(puVar1,param_1,local_8);
  FUN_00b048f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00b09570(puVar3 + 2,param_2 + 2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00b096e0(param_1,puVar1,puVar3 + 0x66a);
  FUN_00b048f0((int)param_1,(int)puVar1,(int)(puVar3 + 0x66a));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x66a;
  return;
}

// FUN_00b0c110 @ 0x00b0c110 (SporeApp(V2).c:1126395)
int FUN_00b0c110(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x19a8;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 0x66a;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00b09570(puVar1 + 2,param_2 + 2);
      return iVar2 * 0x19a8 + *(int *)this;
    }
  }
  else {
    FUN_00b0bfa0(this,param_1,param_2);
  }
  return iVar2 * 0x19a8 + *(int *)this;
}

// FUN_00b0c190 @ 0x00b0c190 (SporeApp(V2).c:1126426) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b0c190_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0xe488);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
#define local_e488 GHIDRA_FVAR(int *, 0xe488)
#define local_e484 GHIDRA_FVAR(int *, 0xe484)
#define local_e480 GHIDRA_FVAR(undefined1 *, 0xe480)
#define local_e474 GHIDRA_FVAR(undefined4, 0xe474)
#define local_e470 GHIDRA_FARR(int, [256], 0xe470)
#define local_e070 GHIDRA_FARR(undefined1, [4], 0xe070)
#define local_e06c GHIDRA_FVAR(int, 0xe06c)
#define local_e068 GHIDRA_FVAR(int *, 0xe068)
#define puStack_e064 GHIDRA_FVAR(undefined4 *, 0xe064)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xb0c1a0;
  *(undefined4 *)((int)this + 0x1b8f2c) = 0xffffffff;
  if ((*(uint *)((int)this + 0x1ba18c) >> 1 & 1) != 0) {
    FUN_00704060(*(undefined4 **)((int)this + 0x16500));
    FUN_00b068c0(this,(void *)((int)this + 0x34),(int *)0x0,0);
    FUN_00b068c0(this,(void *)((int)this + 0x165a0),(int *)0x0,0);
    if (*(int *)((int)this + 0x8094) != 0) {
      FUN_00b09510(local_e070,(void *)((int)this + 0x8080));
      if (local_e068 != &local_e06c) {
        do {
          if ((int *)local_e068[10] != (int *)0x0) {
            (**(code **)(*(int *)local_e068[10] + 0xc))(1);
          }
          local_e068 = eastl_RBTreeIncrement(local_e068);
        } while (local_e068 != &local_e06c);
      }
      FUN_00b04420((void *)((int)this + 0x8080),*(undefined4 **)((int)this + 0x808c));
      iVar6 = (int)this + 0x8084;
      *(int *)iVar6 = iVar6;
      *(int *)((int)this + 0x8088) = iVar6;
      *(undefined4 *)((int)this + 0x808c) = 0;
      *(undefined1 *)((int)this + 0x8090) = 0;
      *(undefined4 *)((int)this + 0x8094) = 0;
      FUN_00b04420(local_e070,puStack_e064);
    }
    if (*(int *)((int)this + 0x160e8) != *(int *)((int)this + 0x160ec)) {
      local_e488 = local_e470;
      local_e480 = local_e070;
      local_e474 = 0;
      local_e484 = local_e488;
      FUN_00b05c60(&local_e488,(int *)((int)this + 0x160e8));
      if (local_e488 != local_e484) {
        piVar4 = local_e488 + 4;
        do {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 1);
          }
          piVar7 = piVar4 + 4;
          piVar4 = piVar4 + 8;
        } while (piVar7 != local_e484);
      }
      iVar6 = *(int *)((int)this + 0x160ec);
      puVar1 = *(undefined4 **)((int)this + 0x160e8);
      FUN_00b006f0(puVar1,*(undefined4 **)((int)this + 0x160ec));
      *(int *)((int)this + 0x160ec) =
           *(int *)((int)this + 0x160ec) + (iVar6 - (int)puVar1 >> 5) * -0x20;
      FUN_00b006f0(local_e488,local_e484);
      if ((local_e488 != (int *)0x0) && (local_e488[-1] != 0)) {
        FUN_00f47380((int)local_e488);
      }
    }
    piVar4 = *(int **)((int)this + 0x1b905c);
    if (piVar4 != *(int **)((int)this + 0x1b9060)) {
      do {
        piVar4 = FUN_00b06a40(this,piVar4,'\x01');
      } while (piVar4 != *(int **)((int)this + 0x1b9060));
    }
    piVar4 = *(int **)((int)this + 0x1b8f44);
    if (piVar4 != *(int **)((int)this + 0x1b8f48)) {
      do {
        piVar7 = (int *)*piVar4;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar5,piVar7);
        if (piVar4 + 1 < *(int **)((int)this + 0x1b8f48)) {
          FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x1b8f48),piVar4);
        }
        *(int *)((int)this + 0x1b8f48) = *(int *)((int)this + 0x1b8f48) + -4;
        if ((int *)**(int **)((int)this + 0x1b8f48) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x1b8f48) + 4))();
        }
      } while (piVar4 != *(int **)((int)this + 0x1b8f48));
    }
    piVar4 = *(int **)((int)this + 0x1b9174);
    if (piVar4 != *(int **)((int)this + 0x1b9178)) {
      do {
        piVar7 = (int *)*piVar4;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar5,piVar7);
        if (piVar4 + 1 < *(int **)((int)this + 0x1b9178)) {
          FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x1b9178),piVar4);
        }
        *(int *)((int)this + 0x1b9178) = *(int *)((int)this + 0x1b9178) + -4;
        if ((int *)**(int **)((int)this + 0x1b9178) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x1b9178) + 4))();
        }
      } while (piVar4 != *(int **)((int)this + 0x1b9178));
    }
    FUN_00b09b00((int)this);
    *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xfffffffd;
  }
  if (param_1 != '\0') {
    iVar6 = *(int *)((int)this + 0x1e5f0);
    iVar2 = *(int *)((int)this + 0x1e5f4);
    if (iVar6 != iVar2) {
      piVar4 = (int *)(iVar6 + 0xa4);
      do {
        FUN_00b057b0(piVar4 + -0x16);
        FUN_00b057b0(piVar4);
        FUN_00b057b0(piVar4 + 0x16);
        iVar6 = iVar6 + 0x19a8;
        piVar4 = piVar4 + 0x66a;
      } while (iVar6 != iVar2);
    }
    iVar6 = *(int *)((int)this + 0x1e5f4);
    uVar3 = *(uint *)((int)this + 0x1e5f0);
    FUN_00b051f0(uVar3,*(uint *)((int)this + 0x1e5f4));
    iVar6 = (int)((ulonglong)((longlong)(int)(iVar6 - uVar3) * -0x27e98ca1) >> 0x20);
    *(int *)((int)this + 0x1e5f4) =
         *(int *)((int)this + 0x1e5f4) + ((iVar6 >> 10) - (iVar6 >> 0x1f)) * 0x19a8;
  }
  return;
}
#undef local_e488
#undef local_e484
#undef local_e480
#undef local_e474
#undef local_e470
#undef local_e070
#undef local_e06c
#undef local_e068
#undef puStack_e064
#undef uStack_c

// FUN_00b0c520 @ 0x00b0c520 (SporeApp(V2).c:1126562) [ci_lift]
void FUN_00b0c520_ghidra(void *this, undefined *param_1)
{
  if (*(undefined **)((int)this + 0x1b8f2c) != param_1) {
    if (param_1 != &DAT_01654c08) {
      FUN_00b01db0(this,param_1);
      if ((*(byte *)((int)this + 0x1ba18c) & 1) != 0) {
        SP_cFruitManager_InitForPlanet(this);
        *(undefined **)((int)this + 0x1b8f2c) = param_1;
        return;
      }
      FUN_00b0c190(this,'\0');
    }
    *(undefined **)((int)this + 0x1b8f2c) = param_1;
  }
  return;
}

// FUN_00b0c570 @ 0x00b0c570 (SporeApp(V2).c:1126582) [ci_lift, unknown_ret]
undefined4 FUN_00b0c570_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_00b02750(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00b0c110(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b0c610 @ 0x00b0c610 (SporeApp(V2).c:1126607) [ci_lift, frame]
uint * FUN_00b0c610_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x3350);
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_3350 GHIDRA_FARR(undefined1, [68], 0x3350)
#define local_330c GHIDRA_FARR(int, [22], 0x330c)
#define local_32b4 GHIDRA_FARR(int, [22], 0x32b4)
#define local_325c GHIDRA_FARR(int, [25], 0x325c)
#define local_31f8 GHIDRA_FARR(int, [518], 0x31f8)
#define local_29e0 GHIDRA_FARR(int, [518], 0x29e0)
#define local_21c8 GHIDRA_FARR(int, [518], 0x21c8)
#define local_19b0 GHIDRA_FARR(uint, [2], 0x19b0)
#define local_19a8 GHIDRA_FARR(undefined1, [68], 0x19a8)
#define local_1964 GHIDRA_FARR(int, [22], 0x1964)
#define local_190c GHIDRA_FARR(int, [22], 0x190c)
#define local_18b4 GHIDRA_FARR(int, [25], 0x18b4)
#define local_1850 GHIDRA_FARR(int, [518], 0x1850)
#define local_1038 GHIDRA_FARR(int, [518], 0x1038)
#define local_820 GHIDRA_FARR(int, [517], 0x820)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xb0c620;
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00b02750(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 2;
  }
  puVar3 = (undefined4 *)FUN_00b04270((int)local_3350);
  local_19b0[0] = *param_1;
  FUN_00b09570(local_19a8,puVar3);
  iVar4 = FUN_00b0c570(this,puVar2,local_19b0);
  FUN_00b00560(local_820);
  FUN_00b00560(local_1038);
  FUN_00b00560(local_1850);
  FUN_00ae6970(local_18b4);
  FUN_00ae6970(local_190c);
  FUN_00ae6970(local_1964);
  FUN_00b00560(local_21c8);
  FUN_00b00560(local_29e0);
  FUN_00b00560(local_31f8);
  FUN_00ae6970(local_325c);
  FUN_00ae6970(local_32b4);
  FUN_00ae6970(local_330c);
  return (uint *)(iVar4 + 8);
}
#undef local_3350
#undef local_330c
#undef local_32b4
#undef local_325c
#undef local_31f8
#undef local_29e0
#undef local_21c8
#undef local_19b0
#undef local_19a8
#undef local_1964
#undef local_190c
#undef local_18b4
#undef local_1850
#undef local_1038
#undef local_820
#undef uStack_c

// FUN_00b0c730 @ 0x00b0c730 (SporeApp(V2).c:1126660) [ci_lift, frame, vcall_this]
void FUN_00b0c730_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x3368);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
#define local_3364 GHIDRA_FVAR(uint, 0x3364)
#define uStack_3360 GHIDRA_FVAR(uint, 0x3360)
#define uStack_335c GHIDRA_FVAR(uint, 0x335c)
#define puStack_3358 GHIDRA_FVAR(uint *, 0x3358)
#define auStack_3350 GHIDRA_FARR(undefined4, [17], 0x3350)
#define piStack_330c GHIDRA_FVAR(int *, 0x330c)
#define piStack_3308 GHIDRA_FVAR(int *, 0x3308)
#define piStack_32b4 GHIDRA_FVAR(int *, 0x32b4)
#define piStack_32b0 GHIDRA_FVAR(int *, 0x32b0)
#define piStack_325c GHIDRA_FVAR(int *, 0x325c)
#define piStack_3258 GHIDRA_FVAR(int *, 0x3258)
#define piStack_31f8 GHIDRA_FVAR(int *, 0x31f8)
#define piStack_31f4 GHIDRA_FVAR(int *, 0x31f4)
#define piStack_29e0 GHIDRA_FVAR(int *, 0x29e0)
#define piStack_29dc GHIDRA_FVAR(int *, 0x29dc)
#define piStack_21c8 GHIDRA_FVAR(int *, 0x21c8)
#define piStack_21c4 GHIDRA_FVAR(int *, 0x21c4)
#define auStack_19b0 GHIDRA_FARR(uint, [2], 0x19b0)
#define auStack_19a8 GHIDRA_FARR(undefined1, [68], 0x19a8)
#define piStack_1964 GHIDRA_FVAR(int *, 0x1964)
#define piStack_1960 GHIDRA_FVAR(int *, 0x1960)
#define piStack_190c GHIDRA_FVAR(int *, 0x190c)
#define piStack_1908 GHIDRA_FVAR(int *, 0x1908)
#define piStack_18b4 GHIDRA_FVAR(int *, 0x18b4)
#define piStack_18b0 GHIDRA_FVAR(int *, 0x18b0)
#define piStack_1850 GHIDRA_FVAR(int *, 0x1850)
#define piStack_184c GHIDRA_FVAR(int *, 0x184c)
#define piStack_1038 GHIDRA_FVAR(int *, 0x1038)
#define piStack_1034 GHIDRA_FVAR(int *, 0x1034)
#define piStack_820 GHIDRA_FVAR(int *, 0x820)
#define piStack_81c GHIDRA_FVAR(int *, 0x81c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xb0c740;
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)*param_2;
  puVar7 = FUN_00b0a4f0(puVar1,puVar1,puVar2);
  FUN_00b051f0((uint)puVar7,param_2[1]);
  iVar10 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar2) * -0x27e98ca1) >> 0x20);
  param_2[1] = param_2[1] + ((iVar10 >> 10) - (iVar10 >> 0x1f)) * 0x19a8;
  local_3364 = 0;
  piVar8 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  FUN_0093a780(piVar8,&local_3364,1,0);
  uStack_3360 = 0;
  if (local_3364 != 0) {
    do {
      FUN_00b04270((int)auStack_3350);
      piVar8 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
      FUN_0093a780(piVar8,&uStack_335c,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00b09740(auStack_3350,param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      auStack_19b0[0] = uStack_335c;
      FUN_00b09570(auStack_19a8,auStack_3350);
      puVar3 = (uint *)param_2[1];
      puVar9 = FUN_00b02750((uint *)*param_2,(int)puVar3,auStack_19b0);
      if ((puVar9 == puVar3) || (auStack_19b0[0] < *puVar9)) {
        puStack_3358 = (uint *)FUN_00b0c110(param_2,puVar9,auStack_19b0);
        bVar4 = true;
        piVar8 = piStack_820;
        piVar5 = piStack_81c;
      }
      else {
        bVar4 = false;
        puStack_3358 = puVar9;
        piVar8 = piStack_820;
        piVar5 = piStack_81c;
      }
      for (; piVar6 = piStack_81c, piVar8 < piStack_81c; piVar8 = piVar8 + 0x20) {
        piStack_81c = piVar5;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar5 = piStack_81c;
        piStack_81c = piVar6;
      }
      piVar8 = piStack_1038;
      piVar6 = piStack_1034;
      piStack_81c = piVar5;
      if ((piStack_820 != (int *)0x0) && (piStack_820[-1] != 0)) {
        FUN_00f47380((int)piStack_820);
        piVar8 = piStack_1038;
        piVar6 = piStack_1034;
      }
      for (; piVar5 = piStack_1034, piVar8 < piStack_1034; piVar8 = piVar8 + 0x20) {
        piStack_1034 = piVar6;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar6 = piStack_1034;
        piStack_1034 = piVar5;
      }
      piVar8 = piStack_1850;
      piVar5 = piStack_184c;
      piStack_1034 = piVar6;
      if ((piStack_1038 != (int *)0x0) && (piStack_1038[-1] != 0)) {
        FUN_00f47380((int)piStack_1038);
        piVar8 = piStack_1850;
        piVar5 = piStack_184c;
      }
      for (; piVar6 = piStack_184c, piVar8 < piStack_184c; piVar8 = piVar8 + 0x20) {
        piStack_184c = piVar5;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar5 = piStack_184c;
        piStack_184c = piVar6;
      }
      piVar8 = piStack_18b4;
      piVar6 = piStack_18b0;
      piStack_184c = piVar5;
      if ((piStack_1850 != (int *)0x0) && (piStack_1850[-1] != 0)) {
        FUN_00f47380((int)piStack_1850);
        piVar8 = piStack_18b4;
        piVar6 = piStack_18b0;
      }
      for (; piVar5 = piStack_18b0, piVar8 < piStack_18b0; piVar8 = piVar8 + 1) {
        piStack_18b0 = piVar6;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar6 = piStack_18b0;
        piStack_18b0 = piVar5;
      }
      piVar8 = piStack_190c;
      piVar5 = piStack_1908;
      piStack_18b0 = piVar6;
      if ((piStack_18b4 != (int *)0x0) && (piStack_18b4[-1] != 0)) {
        FUN_00f47380((int)piStack_18b4);
        piVar8 = piStack_190c;
        piVar5 = piStack_1908;
      }
      for (; piVar6 = piStack_1908, piVar8 < piStack_1908; piVar8 = piVar8 + 1) {
        piStack_1908 = piVar5;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar5 = piStack_1908;
        piStack_1908 = piVar6;
      }
      piVar8 = piStack_1964;
      piVar6 = piStack_1960;
      piStack_1908 = piVar5;
      if ((piStack_190c != (int *)0x0) && (piStack_190c[-1] != 0)) {
        FUN_00f47380((int)piStack_190c);
        piVar8 = piStack_1964;
        piVar6 = piStack_1960;
      }
      for (; piVar5 = piStack_1960, piVar8 < piStack_1960; piVar8 = piVar8 + 1) {
        piStack_1960 = piVar6;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar6 = piStack_1960;
        piStack_1960 = piVar5;
      }
      piStack_1960 = piVar6;
      if ((piStack_1964 != (int *)0x0) && (piStack_1964[-1] != 0)) {
        FUN_00f47380((int)piStack_1964);
      }
      piVar8 = piStack_21c8;
      piVar5 = piStack_21c4;
      if (!bVar4) {
        FUN_00b0a3f0(puStack_3358 + 2,auStack_3350);
        piVar8 = piStack_21c8;
        piVar5 = piStack_21c4;
      }
      for (; piVar6 = piStack_21c4, piVar8 < piStack_21c4; piVar8 = piVar8 + 0x20) {
        piStack_21c4 = piVar5;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar5 = piStack_21c4;
        piStack_21c4 = piVar6;
      }
      piVar8 = piStack_29e0;
      piVar6 = piStack_29dc;
      piStack_21c4 = piVar5;
      if ((piStack_21c8 != (int *)0x0) && (piStack_21c8[-1] != 0)) {
        FUN_00f47380((int)piStack_21c8);
        piVar8 = piStack_29e0;
        piVar6 = piStack_29dc;
      }
      for (; piVar5 = piStack_29dc, piVar8 < piStack_29dc; piVar8 = piVar8 + 0x20) {
        piStack_29dc = piVar6;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar6 = piStack_29dc;
        piStack_29dc = piVar5;
      }
      piVar8 = piStack_31f8;
      piVar5 = piStack_31f4;
      piStack_29dc = piVar6;
      if ((piStack_29e0 != (int *)0x0) && (piStack_29e0[-1] != 0)) {
        FUN_00f47380((int)piStack_29e0);
        piVar8 = piStack_31f8;
        piVar5 = piStack_31f4;
      }
      for (; piVar6 = piStack_31f4, piVar8 < piStack_31f4; piVar8 = piVar8 + 0x20) {
        piStack_31f4 = piVar5;
        (**(code **)(*piVar8 + 8))((void *)(piVar8), 0);
        piVar5 = piStack_31f4;
        piStack_31f4 = piVar6;
      }
      piVar8 = piStack_325c;
      piVar6 = piStack_3258;
      piStack_31f4 = piVar5;
      if ((piStack_31f8 != (int *)0x0) && (piStack_31f8[-1] != 0)) {
        FUN_00f47380((int)piStack_31f8);
        piVar8 = piStack_325c;
        piVar6 = piStack_3258;
      }
      for (; piVar5 = piStack_3258, piVar8 < piStack_3258; piVar8 = piVar8 + 1) {
        piStack_3258 = piVar6;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar6 = piStack_3258;
        piStack_3258 = piVar5;
      }
      piVar8 = piStack_32b4;
      piVar5 = piStack_32b0;
      piStack_3258 = piVar6;
      if ((piStack_325c != (int *)0x0) && (piStack_325c[-1] != 0)) {
        FUN_00f47380((int)piStack_325c);
        piVar8 = piStack_32b4;
        piVar5 = piStack_32b0;
      }
      for (; piVar6 = piStack_32b0, piVar8 < piStack_32b0; piVar8 = piVar8 + 1) {
        piStack_32b0 = piVar5;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar5 = piStack_32b0;
        piStack_32b0 = piVar6;
      }
      piVar8 = piStack_330c;
      piVar6 = piStack_3308;
      piStack_32b0 = piVar5;
      if ((piStack_32b4 != (int *)0x0) && (piStack_32b4[-1] != 0)) {
        FUN_00f47380((int)piStack_32b4);
        piVar8 = piStack_330c;
        piVar6 = piStack_3308;
      }
      for (; piVar5 = piStack_3308, piVar8 < piStack_3308; piVar8 = piVar8 + 1) {
        piStack_3308 = piVar6;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
        piVar6 = piStack_3308;
        piStack_3308 = piVar5;
      }
      piStack_3308 = piVar6;
      if ((piStack_330c != (int *)0x0) && (piStack_330c[-1] != 0)) {
        FUN_00f47380((int)piStack_330c);
      }
      uStack_3360 = uStack_3360 + 1;
    } while (uStack_3360 < local_3364);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_3364
#undef uStack_3360
#undef uStack_335c
#undef puStack_3358
#undef auStack_3350
#undef piStack_330c
#undef piStack_3308
#undef piStack_32b4
#undef piStack_32b0
#undef piStack_325c
#undef piStack_3258
#undef piStack_31f8
#undef piStack_31f4
#undef piStack_29e0
#undef piStack_29dc
#undef piStack_21c8
#undef piStack_21c4
#undef auStack_19b0
#undef auStack_19a8
#undef piStack_1964
#undef piStack_1960
#undef piStack_190c
#undef piStack_1908
#undef piStack_18b4
#undef piStack_18b0
#undef piStack_1850
#undef piStack_184c
#undef piStack_1038
#undef piStack_1034
#undef piStack_820
#undef piStack_81c
#undef uStack_c

// FUN_00b0ce40 @ 0x00b0ce40 (SporeApp(V2).c:1126931) [vcall_this]
void FUN_00b0ce40(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00b0ceb0 @ 0x00b0ceb0 (SporeApp(V2).c:1126951)
int FUN_00b0ceb0(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)this + param_1 * 8);
  iVar2 = *(int *)this + param_1 * 8;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = *(uint *)(iVar2 + 8);
    iVar2 = iVar2 + 8;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00b0cef0 @ 0x00b0cef0 (SporeApp(V2).c:1126972) [vcall_this]
void FUN_00b0cef0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar4 - iVar1 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  iVar4 = *piVar2;
  uVar6 = 0;
  if (piVar2[1] - iVar4 >> 2 != 0) {
    do {
      piVar3 = *(int **)(iVar4 + uVar6 * 4);
      if (piVar3 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0x179c807);
      }
      (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar5);
      iVar4 = *piVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(piVar2[1] - iVar4 >> 2));
  }
  return;
}

// FUN_00b0cf80 @ 0x00b0cf80 (SporeApp(V2).c:1127010)
void FUN_00b0cf80(undefined4 *param_1, uint *param_2, uint *param_3, uint *param_4)
{
  uint *puVar1;
  
  if (param_3 != param_2) {
    puVar1 = param_2;
    do {
      param_2 = puVar1;
      if (puVar1[1] == *param_4) break;
      do {
        param_2 = puVar1 + 2;
        if ((*puVar1 >> 0x1e & 1) != 0) break;
        puVar1 = param_2;
      } while ((int)*param_2 < 0);
      puVar1 = param_2;
    } while (param_3 != param_2);
  }
  *param_1 = param_2;
  return;
}

// FUN_00b0cfd0 @ 0x00b0cfd0 (SporeApp(V2).c:1127034) [ci_lift, vcall_unknown_this]
void FUN_00b0cfd0_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((-1 < *param_1) && ((int *)param_1[1] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
  }
  return;
}

// FUN_00b0d010 @ 0x00b0d010 (SporeApp(V2).c:1127047)
int FUN_00b0d010(uint *param_1, uint *param_2)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  do {
    puVar2 = param_1;
    if (param_2 == param_1) {
      return iVar1;
    }
    do {
      param_1 = puVar2 + 2;
      if ((*puVar2 >> 0x1e & 1) != 0) break;
      puVar2 = param_1;
    } while ((int)*param_1 < 0);
    iVar1 = iVar1 + 1;
  } while( true );
}

// FUN_00b0d050 @ 0x00b0d050 (SporeApp(V2).c:1127070) [vcall_this]
int * FUN_00b0d050(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  if ((*param_1 < 0) && (-1 < *(int *)this)) {
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
      *(int *)this = *param_1;
      return this;
    }
  }
  else if (-1 < *param_1) {
    if (*(int *)this < 0) {
      if ((int *)((int)this + 4) != (int *)0x0) {
        puVar1 = (undefined4 *)param_1[1];
        *(int *)((int)this + 4) = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
          *(int *)this = *param_1;
          return this;
        }
      }
    }
    else {
      FUN_00ac9480((void *)((int)this + 4),param_1 + 1);
    }
  }
  *(int *)this = *param_1;
  return this;
}

// FUN_00b0d0d0 @ 0x00b0d0d0 (SporeApp(V2).c:1127104) [vcall_this]
int * FUN_00b0d0d0(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b0d120 @ 0x00b0d120 (SporeApp(V2).c:1127133) [vcall_this]
void FUN_00b0d120(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00b0d170 @ 0x00b0d170 (SporeApp(V2).c:1127157) [vcall_this]
int * FUN_00b0d170(int param_1, int param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00b0d1d0 @ 0x00b0d1d0 (SporeApp(V2).c:1127186)
void * FUN_00b0d1d0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b0d050(param_3,param_1);
    param_1 = param_1 + 2;
    param_3 = (void *)((int)param_3 + 8);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b0d210 @ 0x00b0d210 (SporeApp(V2).c:1127202)
void * FUN_00b0d210(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -2;
    param_3 = (void *)((int)param_3 + -8);
    FUN_00b0d050(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00b0d2a0 @ 0x00b0d2a0 (SporeApp(V2).c:1127218) [vcall_this]
void FUN_00b0d2a0(void *this, int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(*(int *)this + 4 + param_1 * 8);
  puVar1 = (uint *)(*(int *)this + param_1 * 8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x18) & 0x3fffffff | 0x80000000;
  *(int *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x14) == param_1) {
    iVar3 = FUN_00b0ceb0(this,param_1);
    *(int *)((int)this + 0x14) = iVar3;
  }
  return;
}

// FUN_00b0d2f0 @ 0x00b0d2f0 (SporeApp(V2).c:1127241)
int FUN_00b0d2f0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00dc6730(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00b0d350 @ 0x00b0d350 (SporeApp(V2).c:1127258)
undefined4 FUN_00b0d350(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0x3fffffff) {
    return *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) + 4 +
            (*(uint *)(param_1 + 0x24) & 0x7f) * 8);
  }
  return 0;
}

// FUN_00b0d500 @ 0x00b0d500 (SporeApp(V2).c:1127271)
void FUN_00b0d500(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  
  FUN_00b0d2a0(this,(int)param_2 - *(int *)this >> 3);
  do {
    puVar1 = param_2 + 2;
    if ((*param_2 >> 0x1e & 1) != 0) break;
    param_2 = puVar1;
  } while ((int)*puVar1 < 0);
  *param_1 = puVar1;
  return;
}

// FUN_00b0d540 @ 0x00b0d540 (SporeApp(V2).c:1127288) [vcall_this]
void FUN_00b0d540(int *param_1, int *param_2)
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
    if ((int *)*piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00b0d5b3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00b0d5c0 @ 0x00b0d5c0 (SporeApp(V2).c:1127320)
int * FUN_00b0d5c0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_00dc6730((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00b0d610 @ 0x00b0d610 (SporeApp(V2).c:1127334)
void FUN_00b0d610(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145cc08;
  param_1[1] = &PTR_LAB_0145cbb8;
  param_1[2] = &PTR_LAB_0145cbb0;
  if (param_1[8] != 0) {
    FUN_00f47380(param_1[8]);
  }
  FUN_00b0cfd0((int *)param_1[0x1f],(int *)param_1[0x20]);
  if (param_1[0x1f] != 0) {
    FUN_00f47380(param_1[0x1f]);
  }
  FUN_00b0cfd0((int *)param_1[0x18],(int *)param_1[0x19]);
  if (param_1[0x18] != 0) {
    FUN_00f47380(param_1[0x18]);
  }
  FUN_00b0cfd0((int *)param_1[0x11],(int *)param_1[0x12]);
  if (param_1[0x11] != 0) {
    FUN_00f47380(param_1[0x11]);
  }
  FUN_0075f3f0(param_1 + 0xe);
  FUN_00afb7a0(param_1 + 9);
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b0d710 @ 0x00b0d710 (SporeApp(V2).c:1127364) [vcall_this]
void FUN_00b0d710(void *this, int *param_1, void *param_2, int *param_3)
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
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00b0ce40(piVar1,(int)pvVar5,param_3);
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
      (**(code **)(*param_3 + 0x60))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00dc6730((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_00b0d170((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00b0d120(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00b0ce40(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00dc6730((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00b0d120(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x5c))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00b0d8d0 @ 0x00b0d8d0 (SporeApp(V2).c:1127440) [frame]
undefined4 * FUN_00b0d8d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined8 uVar2;
  void *this;
  DWORD *pDVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  pDVar3 = (DWORD *)0x0;
  *param_1 = &PTR_FUN_0145cc08;
  param_1[1] = &PTR_LAB_0145cbb8;
  param_1[2] = &PTR_LAB_0145cbb0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0x3fffffff;
  param_1[0x17] = 0x3fffffff;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0x3fffffff;
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0x3fffffff;
  param_1[0x25] = 0x3fffffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/Stopwatch",0);
  if (this != (void *)0x0) {
    pDVar3 = FUN_0093a560(this,3,'\0');
  }
  param_1[8] = pDVar3;
  if (*pDVar3 == 0 && pDVar3[1] == 0) {
    if (pDVar3[4] == 1) {
      uVar2 = rdtsc();
      *pDVar3 = (DWORD)uVar2;
      pDVar3[1] = (DWORD)((ulonglong)uVar2 >> 0x20);
      return param_1;
    }
    QueryPerformanceCounter(&local_8);
    *pDVar3 = local_8.s.LowPart;
    pDVar3[1] = local_8.s.HighPart;
  }
  return param_1;
}
#undef local_8

// FUN_00b0d9d0 @ 0x00b0d9d0 (SporeApp(V2).c:1127500)
undefined4 * FUN_00b0d9d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b0d610(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b0dc60 @ 0x00b0dc60 (SporeApp(V2).c:1127512) [frame, vcall_this]
void FUN_00b0dc60(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint *puVar2;
  uint uVar3;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (*(uint *)(param_1 + 0x74) < 0x3fffffff) {
    puVar2 = (uint *)(*(int *)(param_1 + 0x60) + *(uint *)(param_1 + 0x74) * 8);
  }
  else {
    puVar2 = *(uint **)(param_1 + 100);
  }
  if (*(uint **)(param_1 + 100) != puVar2) {
    do {
      piVar1 = (int *)puVar2[1];
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
      uStack_2c = 0;
      piStack_30 = piVar1;
      FUN_00abf010(&iStack_20,piVar1 + 0xb,(int *)&piStack_30);
      if (iStack_1c + iStack_20 != iStack_18 + iStack_14) {
        do {
          (**(code **)(*piVar1 + 0x44))((void *)(piVar1), iStack_20,iStack_1c,iStack_18,iStack_14,uStack_10,uStack_c);
          FUN_00abeb20(&iStack_20);
        } while (iStack_1c + iStack_20 != iStack_18 + iStack_14);
      }
      while (piVar1[9] != 0x3fffffff) {
        if (*(int *)(*(int *)(piVar1[3] + ((uint)piVar1[9] >> 7) * 4) + 4 + (piVar1[9] & 0x7fU) * 8)
            == 0) break;
        uVar3 = piVar1[9];
        if (0x3ffffffe < uVar3) {
          uVar3 = (piVar1[4] - piVar1[3] >> 2) * 0x80 + -0x7f + piVar1[8];
        }
        (**(code **)(*piVar1 + 0x50))((void *)(piVar1), auStack_28,piVar1 + 3,uVar3);
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      do {
        uVar3 = *puVar2;
        puVar2 = puVar2 + 2;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar2 < 0);
    } while (*(uint **)(param_1 + 100) != puVar2);
  }
  return;
}
#undef piStack_30
#undef uStack_2c
#undef auStack_28
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_00b0ddd0 @ 0x00b0ddd0 (SporeApp(V2).c:1127572)
int * FUN_00b0ddd0(void *this, int *param_1)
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
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00b0d2f0(uVar8,piVar1,piVar3);
      FUN_00afb1a0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_00b0d0d0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00dc6730((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_00b0d0d0(piVar1,piVar3,piVar2);
    FUN_00afb1a0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00b0dec0 @ 0x00b0dec0 (SporeApp(V2).c:1127620) [vcall_this]
void FUN_00b0dec0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00b0d0d0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00b0df20 @ 0x00b0df20 (SporeApp(V2).c:1127639) [vcall_this]
void FUN_00b0df20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      }
    }
    FUN_00b0d170((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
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
      local_8 = (void *)0x0;
      goto LAB_00b0dfee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00b0dfee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00b0e070 @ 0x00b0e070 (SporeApp(V2).c:1127714) [vcall_this]
void FUN_00b0e070(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  size_t sVar4;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-2], -1 < piVar1[-2])) &&
       (piVar1 + 1 != (int *)0x0)) {
      puVar2 = (undefined4 *)piVar1[-1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    FUN_00b0d210(param_1,(int *)((int)*(void **)((int)this + 4) + -8),*(void **)((int)this + 4));
    FUN_00b0d050(param_1,param_2);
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
      local_8 = (void *)0x0;
      goto LAB_00b0e139;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00b0e139: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(local_8,*(void **)this,sVar4);
  piVar1 = (int *)((int)pvVar3 + ((int)sVar4 >> 3) * 8);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_2;
    if ((-1 < *param_2) && (piVar1 + 1 != (int *)0x0)) {
      puVar2 = (undefined4 *)param_2[1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(piVar1 + 2,param_1,sVar4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar4 >> 3) * 8);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 8);
  return;
}

// FUN_00b0e1d0 @ 0x00b0e1d0 (SporeApp(V2).c:1127781) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00b0e1d0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x28);
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != piVar1) {
    do {
      if ((int *)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0x34))((void *)(param_1));
      }
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
      if (piVar3 + 1 < *(int **)((int)this + 0x28)) {
        FUN_00b0d0d0(piVar3 + 1,*(int **)((int)this + 0x28),piVar3);
      }
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
      if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x28) + 0x5c))();
      }
      uVar2 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00b0e250 @ 0x00b0e250 (SporeApp(V2).c:1127816) [frame]
void FUN_00b0e250(void *this, int *param_1)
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
    return;
  }
  FUN_00b0d5c0(local_14,this);
  FUN_00b0ddd0(this,param_1);
  FUN_00b0ddd0(param_1,local_14);
  FUN_00afb7a0(local_14);
  return;
}
#undef local_14

// FUN_00b0e2d0 @ 0x00b0e2d0 (SporeApp(V2).c:1127845) [frame, vcall_this]
void FUN_00b0e2d0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -0x80000000;
      return;
    }
  }
  else {
    local_8 = -0x80000000;
    FUN_00b0e070(param_1,piVar1,&local_8);
    if ((-1 < local_8) && (local_4 != (int *)0x0)) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b0e490 @ 0x00b0e490 (SporeApp(V2).c:1127872) [code_label, vcall_this]
uint FUN_00b0e490(void *this, int *param_1)
{
  extern uint LAB_00b0e54f();
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = *(uint *)((int)this + 0x18);
  if (uVar6 == 0x3fffffff) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    uVar6 = *(int *)((int)this + 4) - *(int *)this >> 3;
    FUN_00b0e2d0(this);
    if (uVar6 != 0) {
      puVar1 = (uint *)(*(int *)this + -8 + uVar6 * 8);
      *puVar1 = *puVar1 & 0xbfffffff;
    }
    iVar2 = uVar6 * 8;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) | 0x40000000;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) & 0x7fffffff;
    piVar4 = (int *)(iVar2 + 4 + *(int *)this);
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00b0e54f;
      (**(code **)*piVar3)((void *)(piVar3));
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    puVar1 = (uint *)(*(int *)this + uVar6 * 8);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + uVar6 * 8) & 0x3fffffff;
    *puVar1 = *puVar1 & 0x7fffffff;
    piVar3 = (int *)(*(int *)this + 4 + uVar6 * 8);
    if (piVar3 != (int *)0x0) {
      puVar5 = (undefined4 *)*param_1;
      *piVar3 = (int)puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
    }
  }
LAB_00b0e54f: ;
  if (uVar6 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar6;
  }
  return uVar6;
}

// FUN_00b0e560 @ 0x00b0e560 (SporeApp(V2).c:1127929) [vcall_this]
void FUN_00b0e560(int *param_1, int *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *this;
  int *piVar4;
  int iVar5;
  
  piVar3 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  iVar5 = 0;
  FUN_0093a780(piVar4,(uint *)&param_1,1,0);
  this = param_2;
  piVar4 = (int *)param_2[1];
  iVar2 = *param_2;
  if ((int *)((int)piVar4 - iVar2 >> 2) < param_1) {
    param_2 = (int *)0x0;
    FUN_00b0d710(this,piVar4,(void *)((int)param_1 - ((int)piVar4 - iVar2 >> 2)),(int *)&param_2);
  }
  else {
    FUN_00b0dec0(param_2,(int *)(iVar2 + (int)param_1 * 4),piVar4);
  }
  if (0 < (int)param_1) {
    do {
      iVar2 = *this;
      piVar4 = *(int **)(iVar2 + iVar5 * 4);
      puVar1 = (undefined4 *)(iVar2 + iVar5 * 4);
      if (piVar4 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), param_3,puVar1,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1);
  }
  return;
}

// FUN_00b0e610 @ 0x00b0e610 (SporeApp(V2).c:1127972) [frame, vcall_this]
undefined4 FUN_00b0e610(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 uVar2;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00b0e250(&local_14,(int *)((int)this + 0x20));
  FUN_00b0dec0(&local_14,local_14,local_10);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)((int)this + 0x94),1,0);
  FUN_00b0e560(param_1,(int *)((int)this + 0x20),0x11c0ba3);
  uVar2 = FUN_00afb7a0((int *)&local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b0e6a0 @ 0x00b0e6a0 (SporeApp(V2).c:1127996) [frame]
void FUN_00b0e6a0(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00b0e250(&local_14,(int *)(param_1 + 0x20));
  FUN_00b0dec0(&local_14,local_14,local_10);
  pvVar2 = *(void **)(param_1 + 0x5c);
  piVar3 = *(int **)(param_1 + 0x60);
  piVar4 = FUN_00b0d1d0(piVar3,piVar3,pvVar2);
  FUN_00b0cfd0(piVar4,*(int **)(param_1 + 0x60));
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + ((int)piVar3 - (int)pvVar2 >> 3) * -8;
  *(undefined4 *)(param_1 + 0x70) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x74) = 0x3fffffff;
  pvVar2 = *(void **)(param_1 + 0x78);
  piVar3 = *(int **)(param_1 + 0x7c);
  piVar4 = FUN_00b0d1d0(piVar3,piVar3,pvVar2);
  FUN_00b0cfd0(piVar4,*(int **)(param_1 + 0x7c));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + ((int)piVar3 - (int)pvVar2 >> 3) * -8;
  *(undefined4 *)(param_1 + 0x8c) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x90) = 0x3fffffff;
  puVar1 = (undefined4 *)(param_1 + 0x34);
  FUN_0075f3f0(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_00afb7a0((int *)&local_14);
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b0e780 @ 0x00b0e780 (SporeApp(V2).c:1128037) [vcall_this]
uint * FUN_00b0e780(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_00abec70(this);
  uVar3 = (param_1[1] - *param_1 >> 2) * 0x80 + -0x7f + param_1[5];
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = (int *)(*(int *)(*param_1 + (uVar4 >> 7) * 4) + (uVar4 & 0x7f) * 8);
      FUN_00abf2b0(this);
      piVar2 = (int *)(*(int *)(*(int *)((int)this + 4) + -4) + *(int *)((int)this + 0x14) * 8);
      if (((piVar2 != (int *)0x0) && (*piVar2 = *piVar1, -1 < *piVar1)) &&
         (piVar2 + 1 != (int *)0x0)) {
        piVar1 = (int *)piVar1[1];
        piVar2[1] = (int)piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return this;
}

// FUN_00b0e890 @ 0x00b0e890 (SporeApp(V2).c:1128069) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b0e890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = *(int **)(param_1 + 0x38);
  if (piVar4 != (int *)(param_1 + 0x38)) {
    do {
      piVar1 = (int *)piVar4[2];
      local_4 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      iVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      if (iVar3 == 0) {
        piVar4 = (int *)*piVar4;
      }
      else {
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        FUN_00b0e490((void *)(param_1 + 0x44),(int *)&local_4);
        piVar4 = (int *)*piVar4;
        piVar2 = (int *)piVar4[1];
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        if ((int *)piVar2[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[2] + 4))();
        }
        FUN_00f47380((int)piVar2);
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    } while (piVar4 != (int *)(param_1 + 0x38));
  }
  return;
}
#undef local_4

// FUN_00b0e920 @ 0x00b0e920 (SporeApp(V2).c:1128113) [vcall_this]
void FUN_00b0e920(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  
  pvVar1 = *(void **)(param_1 + 0x7c);
  piVar7 = *(int **)(param_1 + 0x80);
  piVar5 = FUN_00b0d1d0(piVar7,piVar7,pvVar1);
  FUN_00b0cfd0(piVar5,*(int **)(param_1 + 0x80));
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + ((int)piVar7 - (int)pvVar1 >> 3) * -8;
  *(undefined4 *)(param_1 + 0x90) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x94) = 0x3fffffff;
  if (*(uint *)(param_1 + 0x74) < 0x3fffffff) {
    puVar8 = (uint *)(*(int *)(param_1 + 0x60) + *(uint *)(param_1 + 0x74) * 8);
  }
  else {
    puVar8 = *(uint **)(param_1 + 100);
  }
  puVar2 = *(uint **)(param_1 + 100);
  do {
    if (puVar2 == puVar8) {
      iVar4 = *(int *)(param_1 + 100);
      uVar3 = *(uint *)(param_1 + 0x60);
      if (uVar3 < *(uint *)(param_1 + 100)) {
        iVar6 = ((*(uint *)(param_1 + 100) - uVar3) - 1 >> 3) + 1;
        piVar7 = (int *)(uVar3 + 4);
        do {
          if ((-1 < piVar7[-1]) && ((int *)*piVar7 != (int *)0x0)) {
            (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
          }
          piVar7 = piVar7 + 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + ((int)(iVar4 - uVar3) >> 3) * -8;
      *(undefined4 *)(param_1 + 0x74) = 0x3fffffff;
      *(undefined4 *)(param_1 + 0x78) = 0x3fffffff;
      return;
    }
    FUN_00b0e490((void *)(param_1 + 0x7c),(int *)(puVar8 + 1));
    do {
      uVar3 = *puVar8;
      puVar8 = puVar8 + 2;
      if ((uVar3 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar8 < 0);
  } while( true );
}

// FUN_00b0ea30 @ 0x00b0ea30 (SporeApp(V2).c:1128170) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b0ea30_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_1[10] - param_1[9] >> 2 != 0) {
    do {
      (**(code **)(**(int **)(param_1[9] + uVar5 * 4) + 0x34))((void *)(*(int *)(param_1[9] + uVar5 * 4)));
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(param_1[10] - param_1[9] >> 2));
  }
  iVar2 = param_1[0x16];
  while (iVar2 != 0x3fffffff) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1), *(undefined4 *)(param_1[0x11] + 4 + param_1[0x16] * 8));
    iVar2 = param_1[0x16];
  }
  while ((param_1[0x1d] != 0x3fffffff || (param_1[0x24] != 0x3fffffff))) {
    FUN_00b0dc60((int)param_1);
    FUN_00b0e920((int)param_1);
  }
  piVar1 = param_1 + 0xe;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar3 = (int *)*piVar4;
    if ((int *)piVar4[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[2] + 4))();
    }
    FUN_00f47380((int)piVar4);
    piVar4 = piVar3;
  }
  param_1[0xf] = (int)piVar1;
  *piVar1 = (int)piVar1;
  return;
}

// FUN_00b0eae0 @ 0x00b0eae0 (SporeApp(V2).c:1128212) [ci_lift, frame, vcall_this]
void FUN_00b0eae0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  int **ppiVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = (int)this + -4;
  local_28 = this;
  local_24 = iVar7;
  FUN_00b0dc60(iVar7);
  FUN_00b0e920(iVar7);
  if ((param_2 != (int *)0x0) && (*(char *)((int)this + 0x9c) == '\0')) {
    *(int **)((int)this + 0x98) = param_2;
    if (*(uint *)((int)this + 0x54) < 0x3fffffff) {
      puVar4 = (uint *)(*(int *)((int)this + 0x40) + *(uint *)((int)this + 0x54) * 8);
    }
    else {
      puVar4 = *(uint **)((int)this + 0x44);
    }
    if (*(uint **)((int)this + 0x44) != puVar4) {
      do {
        piVar9 = (int *)puVar4[1];
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        if (piVar9[0x1c] == 1) {
          uStack_1c = piVar9[0x11];
          piStack_20 = piVar9 + 0xb;
          if (0x3ffffffe < uStack_1c) {
            uStack_1c = (piVar9[0xc] - *piStack_20 >> 2) * 0x80 + -0x7f + piVar9[0x10];
          }
          iVar7 = (piVar9[0xc] - *piStack_20 >> 2) * 0x80 + -0x7f + piVar9[0x10] + (int)piStack_20;
          if (iVar7 != (int)piStack_20 + uStack_1c) {
            do {
              uVar1 = *(uint *)(*(int *)(*piStack_20 + (uStack_1c >> 7) * 4) + 4 +
                               (uStack_1c & 0x7f) * 8);
              piVar8 = piVar9 + 0x14;
              piVar6 = (int *)piVar9[0x16];
              piVar10 = piVar8;
              while (piVar2 = piVar6, piVar2 != (int *)0x0) {
                if ((uint)piVar2[4] < uVar1) {
                  piVar6 = (int *)*piVar2;
                }
                else {
                  piVar6 = (int *)piVar2[1];
                  piVar10 = piVar2;
                }
              }
              if ((piVar10 == piVar8) || (uVar1 < (uint)piVar10[4])) {
                piVar10 = piVar8;
              }
              if ((piVar10 == piVar9 + 0x14) || (piVar10[5] == 0)) {
                piVar8 = piVar9 + 0x14;
                piVar6 = (int *)piVar9[0x16];
                piVar10 = piVar8;
                while (piVar2 = piVar6, piVar2 != (int *)0x0) {
                  if ((uint)piVar2[4] < uVar1) {
                    piVar6 = (int *)*piVar2;
                  }
                  else {
                    piVar6 = (int *)piVar2[1];
                    piVar10 = piVar2;
                  }
                }
                if ((piVar10 == piVar8) || (uVar1 < (uint)piVar10[4])) {
                  piVar10 = piVar8;
                }
                if (piVar10 == piVar9 + 0x14) {
                  piVar8 = (int *)0x0;
                }
                else {
                  piVar8 = (int *)piVar10[6];
                }
                piStack_30 = piVar8;
                ppiVar5 = &param_2;
                if (piVar8 <= param_2) {
                  ppiVar5 = &piStack_30;
                }
                piVar10 = *ppiVar5;
                uStack_2c = uVar1;
                piVar6 = FUN_00ac0010(piVar9 + 0x13,&uStack_2c);
                piVar6[1] = (int)piVar8 - (int)piVar10;
              }
              FUN_00abe9b0(&piStack_20);
            } while (iVar7 != uStack_1c + (int)piStack_20);
          }
          iVar7 = (**(code **)(*piVar9 + 0x18))((void *)(piVar9));
          piVar9[0x1c] = iVar7;
          this = local_28;
        }
        iVar7 = (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_00b3d260();
          (**(code **)(*piVar8 + 0x18))((void *)(piVar8), piVar9);
        }
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 2;
          if ((uVar1 >> 0x1e & 1) != 0) break;
        } while ((int)*puVar4 < 0);
      } while (*(uint **)((int)this + 0x44) != puVar4);
    }
    param_2 = *(int **)((int)this + 0x20);
    local_28 = *(int **)((int)this + 0x24);
    piVar9 = (int *)0x0;
    piVar10 = (int *)0x0;
    piVar8 = piVar9;
    piVar6 = piVar10;
    if (param_2 != local_28) {
      do {
        piVar10 = (int *)*param_2;
        piVar9 = piVar8;
        if (piVar10 != piVar8) {
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0x60))((void *)(piVar10));
          }
          piVar9 = piVar10;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x5c))((void *)(piVar8));
          }
        }
        cVar3 = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
        piVar10 = piVar6;
        if ((cVar3 != '\0') &&
           (iVar7 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9)), *(int *)(iVar7 + 0x70) == 0)) {
          piVar8 = (int *)(**(code **)(*piVar9 + 0x20))((void *)(piVar9));
          if (piVar8 != piVar6) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            piVar10 = piVar8;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          FUN_00abf110(piVar10,&iStack_18,(int)piVar9);
          if (iStack_14 + iStack_18 != iStack_10 + iStack_c) {
            (**(code **)(*piVar10 + 0x44))((void *)(piVar10), iStack_18,iStack_14,iStack_10,iStack_c,uStack_8,uStack_4)
            ;
          }
        }
        param_2 = param_2 + 1;
        piVar8 = piVar9;
        piVar6 = piVar10;
      } while (param_2 != local_28);
    }
    FUN_00b0e890(local_24);
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x5c))((void *)(piVar9));
    }
  }
  return;
}
#undef piStack_30
#undef uStack_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef uStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4

// FUN_00b0f060 @ 0x00b0f060 (SporeApp(V2).c:1128392)
float10 FUN_00b0f060(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  
  if (param_3 <= param_1) {
    param_3 = param_1;
  }
  if (param_2 <= param_3) {
    param_3 = param_2;
  }
  fVar1 = (float10)((param_3 - param_1) / (param_2 - param_1));
  return ((float10)3.0 - (fVar1 + fVar1)) * fVar1 * fVar1;
}

// FUN_00b0f0c0 @ 0x00b0f0c0 (SporeApp(V2).c:1128409) [ci_lift]
float10 FUN_00b0f0c0_ghidra(double param_1_, undefined4 param_2, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)ghidra_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar1 <= (float10)DAT_01567dc8) {
    if (fVar2 < -DAT_01567dc8) {
      return (float10)(DAT_0167bd10 + fVar2) * (float10)param_3 + (float10)param_1;
    }
  }
  else {
    fVar2 = fVar2 - DAT_0167bd10;
  }
  return (float10)fVar2 * (float10)param_3 + (float10)param_1;
}

// SP_cTerrainCameraController_GetTargetPolarCoordinates @ 0x00b0f210 (SporeApp(V2).c:1128430)
void SP_cTerrainCameraController_GetTargetPolarCoordinates(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 0x15c);
  *param_2 = *(undefined4 *)((int)this + 0x138);
  *param_3 = *(undefined4 *)((int)this + 0x114);
  return;
}

// FUN_00b0f240 @ 0x00b0f240 (SporeApp(V2).c:1128441)
void FUN_00b0f240(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 0x154);
  *param_2 = *(undefined4 *)((int)this + 0x130);
  *param_3 = *(undefined4 *)((int)this + 0x10c);
  return;
}

// FUN_00b0f6f0 @ 0x00b0f6f0 (SporeApp(V2).c:1128530)
void FUN_00b0f6f0(int param_1)
{
  Reset_e3af90((undefined4 *)(param_1 + 0x31c));
  return;
}

// FUN_00b0f700 @ 0x00b0f700 (SporeApp(V2).c:1128539)
void FUN_00b0f700(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x264) = param_1;
  *(undefined4 *)((int)this + 0x268) = param_2;
  return;
}

// FUN_00b0f770 @ 0x00b0f770 (SporeApp(V2).c:1128564)
void FUN_00b0f770(int param_1)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  
  fVar4 = DAT_0167bd10;
  pfVar1 = (float *)(param_1 + 0x15c);
  pfVar2 = (float *)(param_1 + 0x154);
  pfVar5 = pfVar1;
  if (*(float *)(param_1 + 0x154) < *(float *)(param_1 + 0x15c) ||
      *(float *)(param_1 + 0x154) == *(float *)(param_1 + 0x15c)) {
    pfVar5 = pfVar2;
  }
  pfVar3 = (float *)(param_1 + 0x28c);
  if (*(float *)(param_1 + 0x28c) <= *pfVar5 && *pfVar5 != *(float *)(param_1 + 0x28c)) {
    pfVar5 = pfVar3;
  }
  if (DAT_0167bd10 < *pfVar5) {
    *pfVar2 = *pfVar2 - DAT_0167bd10;
    *pfVar1 = *pfVar1 - fVar4;
    *(float *)(param_1 + 0x150) = *(float *)(param_1 + 0x150) - fVar4;
    *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0x158) - fVar4;
    *pfVar3 = *pfVar3 - fVar4;
    return;
  }
  pfVar5 = pfVar1;
  if (*pfVar1 < *pfVar2 || *pfVar1 == *pfVar2) {
    pfVar5 = pfVar2;
  }
  if (*pfVar5 <= *pfVar3 && *pfVar3 != *pfVar5) {
    pfVar5 = pfVar3;
  }
  if (*pfVar5 <= -DAT_0167bd10 && -DAT_0167bd10 != *pfVar5) {
    *pfVar2 = *pfVar2 + DAT_0167bd10;
    *pfVar1 = fVar4 + *pfVar1;
    *(float *)(param_1 + 0x150) = *(float *)(param_1 + 0x150) + fVar4;
    *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0x158) + fVar4;
    *pfVar3 = *pfVar3 + fVar4;
  }
  return;
}

// FUN_00b0f880 @ 0x00b0f880 (SporeApp(V2).c:1128612) [ci_lift]
float10 FUN_00b0f880_ghidra(int param_1)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)ghidra_CIacos();
  fVar2 = (float)(fVar1 / (float10)DAT_01567dc8);
  if ((float)(fVar1 / (float10)DAT_01567dc8) <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  return ((float10)*(float *)(param_1 + 0x378) - (float10)*(float *)(param_1 + 0x374)) *
         (float10)fVar2 + (float10)*(float *)(param_1 + 0x374);
}

// FUN_00b0f930 @ 0x00b0f930 (SporeApp(V2).c:1128634)
#undef _DAT_0167bc14
#undef _DAT_0167bc18
#define _DAT_0167bc14 (*(undefined4 *)GIMG(0x167bc14))
#define _DAT_0167bc18 (*(undefined4 *)GIMG(0x167bc18))
void FUN_00b0f930(undefined4 *param_1)
{
  _DAT_0167bc14 = *param_1;
  _DAT_0167bc18 = param_1[1];
  return;
}
#undef _DAT_0167bc14
#undef _DAT_0167bc18

// FUN_00b0f950 @ 0x00b0f950 (SporeApp(V2).c:1128644)
void FUN_00b0f950(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  char cVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x11) != param_1) {
    if (param_1 != '\0') {
      iVar3 = 0x6805d23;
      *(undefined4 *)((int)this + 0x388) = *(undefined4 *)((int)this + 0x348);
      *(undefined4 *)((int)this + 0x38c) = *(undefined4 *)((int)this + 0x34c);
      pvVar1 = (void *)FUN_0067cab0();
      FUN_00801950(pvVar1,iVar3);
    }
    cVar2 = param_1;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar1,cVar2);
  }
  *(char *)((int)this + 0x11) = param_1;
  return;
}

// FUN_00b0f9a0 @ 0x00b0f9a0 (SporeApp(V2).c:1128669) [vcall_this]
undefined1 FUN_00b0f9a0(int param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d250();
  if ((*(char *)(param_1 + 0x11) == '\0') && (*(char *)(param_1 + 0x319) != '\0')) {
    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 1);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 2);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 3);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 4);
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 7);
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 8);
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 9);
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x10);
                  if (cVar1 == '\0') {
                    cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x11);
                    if (cVar1 == '\0') {
                      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x12);
                      if (cVar1 == '\0') {
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

// FUN_00b0fa70 @ 0x00b0fa70 (SporeApp(V2).c:1128714)
void FUN_00b0fa70(void *this, float *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  
  if (param_2 != '\0') {
    fVar1 = *param_1;
    *(float *)((int)this + 0x18) = fVar1;
    *(float *)((int)this + 0x14) = fVar1;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0xc) = fVar1;
    fVar1 = *param_1;
    *(float *)((int)this + 0x1c) = fVar1 * 0.0;
    *(float *)((int)this + 0x20) = fVar1 * 0.0;
    *(undefined1 *)this = 0;
    *(undefined1 *)((int)this + 1) = 0;
    return;
  }
  if (*param_1 != *(float *)((int)this + 0x18)) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x10);
    fVar1 = *param_1;
    *(undefined1 *)this = 1;
    *(float *)((int)this + 0x18) = fVar1;
  }
  return;
}

// cSPVector3_SetTarget_2f9be0 @ 0x00b0fae0 (SporeApp(V2).c:1128743)
void cSPVector3_SetTarget_2f9be0(void *this, float *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  
  if (param_2 != '\0') {
    *(float *)((int)this + 0x30) = *param_1;
    *(float *)((int)this + 0x34) = param_1[1];
    *(float *)((int)this + 0x38) = param_1[2];
    *(float *)((int)this + 0x24) = *param_1;
    *(float *)((int)this + 0x28) = param_1[1];
    *(float *)((int)this + 0x2c) = param_1[2];
    *(float *)((int)this + 0x18) = *param_1;
    *(float *)((int)this + 0x1c) = param_1[1];
    *(float *)((int)this + 0x20) = param_1[2];
    *(float *)((int)this + 0xc) = *param_1;
    *(float *)((int)this + 0x10) = param_1[1];
    *(float *)((int)this + 0x14) = param_1[2];
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *(float *)((int)this + 0x3c) = *param_1 * 0.0;
    *(float *)((int)this + 0x40) = fVar1 * 0.0;
    *(float *)((int)this + 0x44) = fVar2 * 0.0;
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x44);
    *(undefined1 *)this = 0;
    *(undefined1 *)((int)this + 1) = 0;
    return;
  }
  if (((*param_1 != *(float *)((int)this + 0x30)) || (param_1[1] != *(float *)((int)this + 0x34)))
     || (param_1[2] != *(float *)((int)this + 0x38))) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x20);
    *(float *)((int)this + 0x30) = *param_1;
    *(float *)((int)this + 0x34) = param_1[1];
    *(float *)((int)this + 0x38) = param_1[2];
    *(undefined1 *)this = 1;
  }
  return;
}

// FUN_00b0fbe0 @ 0x00b0fbe0 (SporeApp(V2).c:1128789)
void FUN_00b0fbe0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(float *)((int)this + 0x48) = *(float *)((int)this + 0x48) * 0.0;
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x4c) * 0.0;
  *(float *)((int)this + 0x50) = *(float *)((int)this + 0x50) * 0.0;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x38);
  *(undefined1 *)this = 0;
  return;
}

// FUN_00b0fd00 @ 0x00b0fd00 (SporeApp(V2).c:1128829) [ci_lift, unknown_ret]
#undef _DAT_01567dbc
#define _DAT_01567dbc (*(undefined4 *)GIMG(0x1567dbc))
undefined4 FUN_00b0fd00_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar8 = (float10)fcos((float10)_DAT_01567dbc);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = *param_3;
  fVar5 = param_3[2];
  if (fVar8 < (float10)(fVar4 * fVar2 + param_3[1] * fVar1 + fVar5 * fVar3)) {
    param_1[1] = fVar1 + (param_3[1] - fVar1) * param_4;
    param_1[2] = fVar3 + (fVar5 - fVar3) * param_4;
    *param_1 = fVar2 + (fVar4 - fVar2) * param_4;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar8 = (float10)ghidra_CIacos();
  fVar1 = *param_2;
  fVar2 = param_3[2];
  fVar9 = (float10)fsin(((float10)1 - (float10)param_4) * fVar8);
  fVar5 = (float)fVar9;
  fVar9 = (float10)fsin(fVar8);
  fVar3 = param_2[2];
  fVar6 = (float)((float10)1 / fVar9);
  fVar8 = (float10)fsin((float10)param_4 * fVar8);
  fVar4 = *param_3;
  fVar7 = (float)fVar8;
  param_1[1] = fVar7 * param_3[1] * fVar6 + param_2[1] * fVar5 * fVar6;
  param_1[2] = fVar2 * fVar7 * fVar6 + fVar5 * fVar3 * fVar6;
  *param_1 = fVar4 * fVar7 * fVar6 + fVar1 * fVar5 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01567dbc

// FUN_00b0fe90 @ 0x00b0fe90 (SporeApp(V2).c:1128875) [ci_lift]
#undef _DAT_01567d90
#define _DAT_01567d90 (*(undefined4 *)GIMG(0x1567d90))
bool FUN_00b0fe90_ghidra(void *this, double param_1_, double param_2_, int param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  SP_cLocalInputState_OnMouseMove((void *)((int)this + 0x31c),param_1,param_2);
  if (*(char *)((int)this + 0x319) == '\0') {
    if (*(char *)((int)this + 0x318) == '\0') {
      fVar3 = param_1 - *(float *)((int)this + 0x388);
      fVar4 = param_2 - *(float *)((int)this + 0x38c);
      fVar1 = fVar3;
      if (fVar3 <= -20.0) {
        fVar1 = -20.0;
      }
      if (20.0 <= fVar1) {
        fVar1 = 20.0;
      }
      fVar2 = -(*(float *)((int)this + 0x298) * fVar1);
      fVar1 = fVar4;
      if (fVar4 <= -20.0) {
        fVar1 = -20.0;
      }
      if (20.0 <= fVar1) {
        fVar1 = 20.0;
      }
      fVar1 = *(float *)((int)this + 0x29c) * fVar1;
      if (ABS(fVar2) <= 0.0) {
        if (DAT_0167bd5d == '\0') {
          DAT_0167bd5d = '\x01';
          SP_cChannel_Advance((void *)((int)this + 0x144),_DAT_01567d90);
        }
      }
      else {
        fVar2 = *(float *)((int)this + 0x154) + fVar2;
        *(float *)((int)this + 0x28c) = fVar2;
        DAT_0167bd5d = '\0';
        if (fVar2 != *(float *)((int)this + 0x15c)) {
          *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
          *(undefined1 *)((int)this + 0x144) = 1;
          *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x28c);
        }
      }
      if (ABS(fVar1) <= 0.0) {
        if (DAT_0167bd5c == '\0') {
          DAT_0167bd5c = '\x01';
          SP_cChannel_Advance((void *)((int)this + 0x120),_DAT_01567d90);
        }
      }
      else {
        fVar1 = *(float *)((int)this + 0x130) + fVar1;
        DAT_0167bd5c = '\0';
        if (fVar1 <= *(float *)((int)this + 0x2ac)) {
          fVar1 = *(float *)((int)this + 0x2ac);
        }
        if (*(float *)((int)this + 0x2b0) <= fVar1) {
          fVar1 = *(float *)((int)this + 0x2b0);
        }
        *(float *)((int)this + 0x290) = fVar1;
        if (fVar1 != *(float *)((int)this + 0x138)) {
          *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
          *(undefined1 *)((int)this + 0x120) = 1;
          *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
        }
      }
      if ((fVar3 != 0.0) || (fVar4 != 0.0)) {
        HelpFF();
      }
    }
  }
  else {
    if (DAT_0167bd5d == '\0') {
      fVar1 = *(float *)((int)this + 0x154);
      *(float *)((int)this + 0x15c) = fVar1;
      *(float *)((int)this + 0x158) = fVar1;
      *(float *)((int)this + 0x154) = fVar1;
      *(float *)((int)this + 0x150) = fVar1;
      DAT_0167bd5d = '\x01';
      *(float *)((int)this + 0x160) = fVar1 * 0.0;
      *(float *)((int)this + 0x164) = fVar1 * 0.0;
      *(undefined1 *)((int)this + 0x144) = 0;
      *(undefined1 *)((int)this + 0x145) = 0;
    }
    if (DAT_0167bd5c == '\0') {
      fVar1 = *(float *)((int)this + 0x130);
      *(float *)((int)this + 0x138) = fVar1;
      *(float *)((int)this + 0x134) = fVar1;
      *(float *)((int)this + 0x130) = fVar1;
      *(float *)((int)this + 300) = fVar1;
      DAT_0167bd5c = '\x01';
      *(float *)((int)this + 0x13c) = fVar1 * 0.0;
      *(float *)((int)this + 0x140) = fVar1 * 0.0;
      *(undefined1 *)((int)this + 0x120) = 0;
      *(undefined1 *)((int)this + 0x121) = 0;
    }
  }
  *(undefined1 *)((int)this + 0x318) = 1;
  return param_3 != 0;
}
#undef _DAT_01567d90

// FUN_00b10200 @ 0x00b10200 (SporeApp(V2).c:1128981)
#undef _DAT_0167bd60
#undef _DAT_0167bd6c
#define _DAT_0167bd60 (*(undefined4 *)GIMG(0x167bd60))
#define _DAT_0167bd6c (*(undefined4 *)GIMG(0x167bd6c))
undefined * FUN_00b10200(int param_1)
{
  float fVar1;
  
  if ((_DAT_0167bd6c & 1) == 0) {
    _DAT_0167bd6c = _DAT_0167bd6c | 1;
  }
  fVar1 = *(float *)(param_1 + 0x28);
  _DAT_0167bd60 = *(float *)(param_1 + 0x54) * fVar1;
  DAT_0167bd64 = *(float *)(param_1 + 0x58) * fVar1;
  DAT_0167bd68 = *(float *)(param_1 + 0x5c) * fVar1;
  return &DAT_0167bd60;
}
#undef _DAT_0167bd60
#undef _DAT_0167bd6c

// FUN_00b10260 @ 0x00b10260 (SporeApp(V2).c:1129000)
#undef _DAT_0167bd70
#undef _DAT_0167bd74
#undef _DAT_0167bd78
#undef _DAT_0167bd7c
#define _DAT_0167bd70 (*(undefined4 *)GIMG(0x167bd70))
#define _DAT_0167bd74 (*(undefined4 *)GIMG(0x167bd74))
#define _DAT_0167bd78 (*(undefined4 *)GIMG(0x167bd78))
#define _DAT_0167bd7c (*(undefined4 *)GIMG(0x167bd7c))
undefined * FUN_00b10260(int param_1)
{
  float fVar1;
  
  if ((_DAT_0167bd7c & 1) == 0) {
    _DAT_0167bd7c = _DAT_0167bd7c | 1;
  }
  fVar1 = *(float *)(param_1 + 0x30);
  _DAT_0167bd70 = *(float *)(param_1 + 0x6c) * fVar1;
  _DAT_0167bd74 = *(float *)(param_1 + 0x70) * fVar1;
  _DAT_0167bd78 = *(float *)(param_1 + 0x74) * fVar1;
  return &DAT_0167bd70;
}
#undef _DAT_0167bd70
#undef _DAT_0167bd74
#undef _DAT_0167bd78
#undef _DAT_0167bd7c

// FUN_00b102c0 @ 0x00b102c0 (SporeApp(V2).c:1129017) [frame, vcall_this]
void FUN_00b102c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00f48aa0();
  if (piVar1 != (int *)0x0) {
    fVar4 = FUN_00f987f0((int)piVar1);
    local_8 = (float)fVar4;
    pfVar3 = (float *)(param_1 + 0x6c);
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    fVar4 = FUN_00f927c0(iVar2,pfVar3);
    fStack_4 = (float)fVar4;
    pfVar3 = &local_8;
    if ((float10)local_8 <= fVar4) {
      pfVar3 = &fStack_4;
    }
    fVar5 = *(float *)(param_1 + 0x2b4) + *pfVar3;
    if (fVar5 != *(float *)(param_1 + 0x30)) {
      *(float *)(param_1 + 0x30) = fVar5;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
  }
  return;
}
#undef local_8
#undef fStack_4

// FUN_00b10340 @ 0x00b10340 (SporeApp(V2).c:1129052) [ci_lift]
void FUN_00b10340_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  if ((0.0 < ABS(*(float *)((int)this + 0x15c) - param_1)) &&
     (param_1 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = param_1;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if (0.0 < ABS(*(float *)((int)this + 0x138) - param_2)) {
    param_2 = *(float *)((int)this + 0x2ac);
    if (fVar2 <= param_2) {
      fVar2 = param_2;
    }
    if (*(float *)((int)this + 0x2b0) <= fVar2) {
      fVar2 = *(float *)((int)this + 0x2b0);
    }
    if (fVar2 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 0x138) = fVar2;
      *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
      *(undefined1 *)((int)this + 0x120) = 1;
    }
  }
  param_1 = 0.1;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = &param_1;
  }
  fVar2 = *pfVar1;
  if ((0.0 < ABS(fVar2 - *(float *)((int)this + 0x114))) && (fVar2 != *(float *)((int)this + 0x114))
     ) {
    *(float *)((int)this + 0x114) = fVar2;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0x10c);
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  return;
}

// FUN_00b10470 @ 0x00b10470 (SporeApp(V2).c:1129096)
void FUN_00b10470(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((0.0 < ABS(*(float *)((int)this + 0x15c) - param_1)) &&
     (param_1 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = param_1;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  return;
}

// FUN_00b104c0 @ 0x00b104c0 (SporeApp(V2).c:1129110) [ci_lift, frame]
void FUN_00b104c0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float fVar1;
  float *pfVar2;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.1;
  pfVar2 = &param_1;
  if (param_1 <= 0.1) {
    pfVar2 = &local_4;
  }
  fVar1 = *pfVar2;
  *(float *)((int)this + 0x114) = fVar1;
  *(float *)((int)this + 0x110) = fVar1;
  *(float *)((int)this + 0x10c) = fVar1;
  *(float *)((int)this + 0x108) = fVar1;
  *(float *)((int)this + 0x118) = fVar1 * 0.0;
  *(float *)((int)this + 0x11c) = fVar1 * 0.0;
  *(undefined1 *)((int)this + 0xfc) = 0;
  *(undefined1 *)((int)this + 0xfd) = 0;
  *(undefined1 *)((int)this + 0x304) = 1;
  return;
}
#undef local_4

// FUN_00b10540 @ 0x00b10540 (SporeApp(V2).c:1129137) [ci_lift]
void FUN_00b10540_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float fVar3;
  
  fVar3 = param_2;
  if (1.5258789e-05 < ABS(*(float *)((int)this + 0x154) - param_1)) {
    fVar1 = *(float *)((int)this + 0x15c);
    *(float *)((int)this + 0x15c) = param_1;
    *(float *)((int)this + 0x158) = param_1;
    *(float *)((int)this + 0x154) = param_1;
    *(float *)((int)this + 0x150) = param_1;
    *(float *)((int)this + 0x160) = param_1 * 0.0;
    *(float *)((int)this + 0x164) = param_1 * 0.0;
    *(undefined1 *)((int)this + 0x144) = 0;
    *(undefined1 *)((int)this + 0x145) = 0;
    if (fVar1 != *(float *)((int)this + 0x15c)) {
      *(float *)((int)this + 0x15c) = fVar1;
      *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
      *(undefined1 *)((int)this + 0x144) = 1;
    }
  }
  if (1.5258789e-05 < ABS(*(float *)((int)this + 0x130) - param_2)) {
    fVar1 = *(float *)((int)this + 0x138);
    param_2 = *(float *)((int)this + 0x2ac);
    if (fVar3 <= param_2) {
      fVar3 = param_2;
    }
    if (*(float *)((int)this + 0x2b0) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x2b0);
    }
    *(float *)((int)this + 0x138) = fVar3;
    *(float *)((int)this + 0x134) = fVar3;
    *(float *)((int)this + 0x130) = fVar3;
    *(float *)((int)this + 300) = fVar3;
    *(float *)((int)this + 0x13c) = fVar3 * 0.0;
    *(float *)((int)this + 0x140) = fVar3 * 0.0;
    *(undefined1 *)((int)this + 0x120) = 0;
    *(undefined1 *)((int)this + 0x121) = 0;
    if (fVar1 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 0x138) = fVar1;
      *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
      *(undefined1 *)((int)this + 0x120) = 1;
    }
  }
  if (0.0 < ABS(*(float *)((int)this + 0x10c) - param_3)) {
    fVar3 = *(float *)((int)this + 0x114);
    param_1 = 0.1;
    pfVar2 = &param_3;
    if (param_3 <= 0.1) {
      pfVar2 = &param_1;
    }
    fVar1 = *pfVar2;
    *(float *)((int)this + 0x114) = fVar1;
    *(float *)((int)this + 0x110) = fVar1;
    *(float *)((int)this + 0x10c) = fVar1;
    *(float *)((int)this + 0x108) = fVar1;
    *(float *)((int)this + 0x118) = fVar1 * 0.0;
    *(float *)((int)this + 0x11c) = fVar1 * 0.0;
    *(undefined1 *)((int)this + 0xfc) = 0;
    *(undefined1 *)((int)this + 0xfd) = 0;
    if (fVar3 != *(float *)((int)this + 0x114)) {
      *(float *)((int)this + 0x114) = fVar3;
      *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0x10c);
      *(undefined1 *)((int)this + 0xfc) = 1;
    }
  }
  *(undefined1 *)((int)this + 0x304) = 1;
  return;
}

// FUN_00b10760 @ 0x00b10760 (SporeApp(V2).c:1129212) [ci_lift]
void FUN_00b10760_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(float *)((int)this + 0x15c) = param_1;
  *(float *)((int)this + 0x158) = param_1;
  *(float *)((int)this + 0x154) = param_1;
  *(float *)((int)this + 0x150) = param_1;
  *(float *)((int)this + 0x160) = param_1 * 0.0;
  *(float *)((int)this + 0x164) = param_1 * 0.0;
  *(undefined1 *)((int)this + 0x144) = 0;
  *(undefined1 *)((int)this + 0x145) = 0;
  param_2 = *(float *)((int)this + 0x2ac);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x2b0) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x2b0);
  }
  *(float *)((int)this + 0x138) = fVar2;
  *(float *)((int)this + 0x134) = fVar2;
  *(float *)((int)this + 0x130) = fVar2;
  *(float *)((int)this + 300) = fVar2;
  *(float *)((int)this + 0x13c) = fVar2 * 0.0;
  *(float *)((int)this + 0x140) = fVar2 * 0.0;
  *(undefined1 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x121) = 0;
  param_1 = 0.1;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = &param_1;
  }
  fVar2 = *pfVar1;
  *(float *)((int)this + 0x114) = fVar2;
  *(float *)((int)this + 0x110) = fVar2;
  *(float *)((int)this + 0x10c) = fVar2;
  *(float *)((int)this + 0x108) = fVar2;
  *(float *)((int)this + 0x118) = fVar2 * 0.0;
  *(float *)((int)this + 0x11c) = fVar2 * 0.0;
  *(undefined1 *)((int)this + 0xfc) = 0;
  *(undefined1 *)((int)this + 0xfd) = 0;
  *(undefined1 *)((int)this + 0x304) = 1;
  return;
}

// FUN_00b108b0 @ 0x00b108b0 (SporeApp(V2).c:1129262) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b108b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float10 fVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_1 + 0x308) != 0) {
    *(undefined4 *)((int)param_1 + 0x2ac) = 0;
    *(undefined4 *)((int)param_1 + 0x2b0) = DAT_01567dc0;
    *(undefined4 *)((int)param_1 + 0x2b8) = 0;
    *(undefined4 *)((int)param_1 + 700) = 0;
    *(undefined4 *)((int)param_1 + 0x2c0) = 0;
    *(undefined4 *)((int)param_1 + 0x2c4) = 0;
    *(undefined4 *)((int)param_1 + 0x2c8) = 0;
    FUN_007f2240(*(undefined4 *)((int)param_1 + 0x308),(int *)0x0);
    FUN_00b0f270(param_1,0,0,0,0,0);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"default_distance");
    local_8 = (float)fVar2;
    local_4 = 0.1;
    pfVar1 = &local_8;
    if (fVar2 <= (float10)0.1) {
      pfVar1 = &local_4;
    }
    *(float *)((int)param_1 + 0x294) = *pfVar1;
    if (*(float *)((int)param_1 + 0x294) != *(float *)((int)param_1 + 0x114)) {
      *(undefined4 *)((int)param_1 + 0x108) = *(undefined4 *)((int)param_1 + 0x10c);
      *(undefined1 *)((int)param_1 + 0xfc) = 1;
      *(undefined4 *)((int)param_1 + 0x114) = *(undefined4 *)((int)param_1 + 0x294);
    }
    FUN_007f25c0(&DAT_0167bc78,(byte *)"distance",*(undefined4 *)((int)param_1 + 0x114));
    FUN_007f25c0(&DAT_0167bc78,(byte *)"height_above_water",*(undefined4 *)((int)param_1 + 0x274));
    FUN_00b0f270(param_1,0,0,0,0,0);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"pitch");
    local_4 = (float)(fVar2 * (float10)0.017453292);
    if (fVar2 * (float10)0.017453292 != (float10)*(float *)((int)param_1 + 0x138)) {
      *(undefined4 *)((int)param_1 + 300) = *(undefined4 *)((int)param_1 + 0x130);
      *(float *)((int)param_1 + 0x138) = local_4;
      *(undefined1 *)((int)param_1 + 0x120) = 1;
    }
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)GIMG(0x145cd60));
    *(float *)((int)param_1 + 0x298) = (float)(fVar2 * (float10)0.017453292);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_rotate_sensitivity_y");
    *(float *)((int)param_1 + 0x29c) = (float)(fVar2 * (float10)0.17453292);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_scroll_sensitivity");
    *(float *)((int)param_1 + 0x2a4) = (float)fVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00b10a90 @ 0x00b10a90 (SporeApp(V2).c:1129315) [ci_lift, regvars, vcall_this]
void FUN_00b10a90_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  int *piVar2;
  float fVar3;
  float unaff_retaddr;
  
  if (*(char *)((int)this + 0x390) == '\0') {
    piVar2 = (int *)FUN_00b3d250();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 7);
      if (cVar1 != '\0') {
        fVar3 = *(float *)((int)this + 0x138) - *(float *)((int)this + 0x29c) * unaff_retaddr * 5.0;
        if (fVar3 <= *(float *)((int)this + 0x2ac)) {
          fVar3 = *(float *)((int)this + 0x2ac);
        }
        if (*(float *)((int)this + 0x2b0) <= fVar3) {
          fVar3 = *(float *)((int)this + 0x2b0);
        }
        *(float *)((int)this + 0x290) = fVar3;
        if (fVar3 != *(float *)((int)this + 0x138)) {
          *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
          *(undefined1 *)((int)this + 0x120) = 1;
          *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
        }
      }
      cVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 8);
      if (cVar1 != '\0') {
        fVar3 = *(float *)((int)this + 0x29c) * param_1 * 5.0 + *(float *)((int)this + 0x138);
        if (fVar3 <= *(float *)((int)this + 0x2ac)) {
          fVar3 = *(float *)((int)this + 0x2ac);
        }
        if (*(float *)((int)this + 0x2b0) <= fVar3) {
          fVar3 = *(float *)((int)this + 0x2b0);
        }
        *(float *)((int)this + 0x290) = fVar3;
        if (fVar3 != *(float *)((int)this + 0x138)) {
          *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
          *(undefined1 *)((int)this + 0x120) = 1;
          *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
        }
      }
    }
    if (*(char *)((int)this + 0x318) == '\0') {
      (**(code **)(*(int *)this + 0x38))
                ((void *)(this), *(undefined4 *)((int)this + 0x348),*(undefined4 *)((int)this + 0x34c),0);
    }
    *(undefined1 *)((int)this + 0x318) = 0;
  }
  return;
}

// FUN_00b10c40 @ 0x00b10c40 (SporeApp(V2).c:1129370)
void FUN_00b10c40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  void *pvVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  
  cVar3 = param_1 == '\0';
  *(char *)((int)this + 0x319) = cVar3;
  pvVar2 = (void *)FUN_0067cab0();
  FUN_008013d0(pvVar2,cVar3);
  fVar1 = DAT_01567d94;
  if (param_1 != '\0') {
    iVar5 = 0x67f5c34;
    *(undefined4 *)((int)this + 0x388) = *(undefined4 *)((int)this + 0x348);
    *(undefined4 *)((int)this + 0x38c) = *(undefined4 *)((int)this + 0x34c);
    pvVar2 = (void *)FUN_0067cab0();
    FUN_00801950(pvVar2,iVar5);
    pvVar2 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar2,param_1);
    return;
  }
  if (0.0 < *(float *)((int)this + 0x14c) - *(float *)((int)this + 0x148)) {
    fVar4 = *(float *)((int)this + 0x160) * DAT_01567d94 * 0.5 + *(float *)((int)this + 0x154);
    if (fVar4 != *(float *)((int)this + 0x15c)) {
      *(float *)((int)this + 0x150) = *(float *)((int)this + 0x154);
      *(float *)((int)this + 0x15c) = fVar4;
      *(undefined1 *)((int)this + 0x144) = 1;
    }
    *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x15c);
    *(float *)((int)this + 0x14c) = fVar1;
    *(float *)((int)this + 0x164) = *(float *)((int)this + 0x164) * 0.0;
    *(undefined4 *)((int)this + 0x148) = 0;
    *(undefined1 *)((int)this + 0x144) = 0;
  }
  if (0.0 < *(float *)((int)this + 0x128) - *(float *)((int)this + 0x124)) {
    fVar4 = *(float *)((int)this + 0x13c) * fVar1 * 0.5 + *(float *)((int)this + 0x130);
    if (fVar4 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 300) = *(float *)((int)this + 0x130);
      *(float *)((int)this + 0x138) = fVar4;
      *(undefined1 *)((int)this + 0x120) = 1;
    }
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x138);
    *(float *)((int)this + 0x128) = fVar1;
    *(float *)((int)this + 0x140) = *(float *)((int)this + 0x140) * 0.0;
    *(undefined4 *)((int)this + 0x124) = 0;
    *(undefined1 *)((int)this + 0x120) = 0;
  }
  pvVar2 = (void *)FUN_0067cab0();
  FUN_00801980(pvVar2,param_1);
  return;
}

// FUN_00b10de0 @ 0x00b10de0 (SporeApp(V2).c:1129427)
void FUN_00b10de0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(float *)((int)this + 0x5c) = *(float *)((int)this + 0x5c) * 0.0;
  *(float *)((int)this + 0x60) = *(float *)((int)this + 0x60) * 0.0;
  *(float *)((int)this + 100) = *(float *)((int)this + 100) * 0.0;
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) * 0.0;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x44);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x48);
  *(undefined1 *)this = 0;
  return;
}

// FUN_00b11530 @ 0x00b11530 (SporeApp(V2).c:1129549)
void FUN_00b11530(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
      }
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00b11580 @ 0x00b11580 (SporeApp(V2).c:1129572)
void FUN_00b11580(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = *param_3;
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        puVar1[1] = param_3[3];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 4;
    } while (param_2 != 0);
  }
  return;
}

// sym_0_023f10 @ 0x00b115c0 (SporeApp(V2).c:1129595) [ci_lift, unknown_ret]
undefined4 sym_0_023f10_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b11600 @ 0x00b11600 (SporeApp(V2).c:1129612) [ci_lift, vcall_unknown_this]
void FUN_00b11600_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145cf78;
  param_1[1] = &PTR_LAB_0145cf68;
  param_1[2] = &PTR_LAB_014667e4;
  if ((int *)param_1[0xc3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc3] + 4))();
  }
  iVar1 = param_1[0x92];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x88];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x83];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x79];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x74];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x60];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00b11790 @ 0x00b11790 (SporeApp(V2).c:1129681)
#undef _DAT_0167bd60
#undef _DAT_0167bd6c
#define _DAT_0167bd60 (*(undefined4 *)GIMG(0x167bd60))
#define _DAT_0167bd6c (*(undefined4 *)GIMG(0x167bd6c))
float * FUN_00b11790(void *this, float *param_1)
{
  float fVar1;
  void *this_00;
  
  this_00 = (void *)FUN_00f48aa0();
  if (this_00 != (void *)0x0) {
    if ((_DAT_0167bd6c & 1) == 0) {
      _DAT_0167bd6c = _DAT_0167bd6c | 1;
    }
    fVar1 = *(float *)((int)this + 0x28);
    _DAT_0167bd60 = *(float *)((int)this + 0x54) * fVar1;
    DAT_0167bd64 = *(float *)((int)this + 0x58) * fVar1;
    DAT_0167bd68 = *(float *)((int)this + 0x5c) * fVar1;
    FUN_00f98800(this_00,param_1,(float *)&DAT_0167bd60);
    return param_1;
  }
  if ((_DAT_0167bd6c & 1) == 0) {
    _DAT_0167bd6c = _DAT_0167bd6c | 1;
  }
  fVar1 = *(float *)((int)this + 0x28);
  _DAT_0167bd60 = fVar1 * *(float *)((int)this + 0x54);
  DAT_0167bd64 = *(float *)((int)this + 0x58) * fVar1;
  DAT_0167bd68 = *(float *)((int)this + 0x5c) * fVar1;
  *param_1 = _DAT_0167bd60;
  param_1[1] = DAT_0167bd64;
  param_1[2] = DAT_0167bd68;
  return param_1;
}
#undef _DAT_0167bd60
#undef _DAT_0167bd6c

// FUN_00b11870 @ 0x00b11870 (SporeApp(V2).c:1129714) [ci_lift]
void FUN_00b11870_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x308) = param_1;
  if (param_1 != 0) {
    FUN_007f2240(param_1,(int *)0x24a4f5a);
    FUN_00b108b0(this);
  }
  return;
}

// FUN_00b118a0 @ 0x00b118a0 (SporeApp(V2).c:1129727)
void FUN_00b118a0(int param_1)
{
  float fVar1;
  
  *(undefined1 *)(param_1 + 0x168) = 0;
  cSPVector3_SetTarget_2f9be0((void *)(param_1 + 0x3c),(float *)(param_1 + 0x6c),'\x01');
  cSPQuaternion_SetTarget_2f9e20((void *)(param_1 + 0x90),(float *)(param_1 + 0xcc),'\x01');
  fVar1 = *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x2c) = fVar1;
  *(float *)(param_1 + 0x28) = fVar1;
  *(float *)(param_1 + 0x24) = fVar1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(float *)(param_1 + 0x34) = fVar1 * 0.0;
  *(float *)(param_1 + 0x38) = fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0x114);
  *(float *)(param_1 + 0x114) = fVar1;
  *(float *)(param_1 + 0x110) = fVar1;
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(param_1 + 0x108) = fVar1;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  *(undefined1 *)(param_1 + 0xfd) = 0;
  *(float *)(param_1 + 0x118) = fVar1 * 0.0;
  *(float *)(param_1 + 0x11c) = fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x138) = fVar1;
  *(float *)(param_1 + 0x134) = fVar1;
  *(float *)(param_1 + 0x130) = fVar1;
  *(float *)(param_1 + 300) = fVar1;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x121) = 0;
  *(float *)(param_1 + 0x13c) = fVar1 * 0.0;
  *(float *)(param_1 + 0x140) = fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0x15c) = fVar1;
  *(float *)(param_1 + 0x158) = fVar1;
  *(float *)(param_1 + 0x154) = fVar1;
  *(float *)(param_1 + 0x150) = fVar1;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *(float *)(param_1 + 0x160) = fVar1 * 0.0;
  *(float *)(param_1 + 0x164) = fVar1 * 0.0;
  return;
}

// FUN_00b119f0 @ 0x00b119f0 (SporeApp(V2).c:1129776) [ci_lift, frame, vcall_this]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
void FUN_00b119f0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar8 = (float10)1.4426950408889634 *
          ((float10)param_1 / (float10)*(float *)((int)this + 0x27c)) * (float10)-0.30103;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  fVar7 = (float10)1 - fVar7;
  local_2c = (float)fVar7;
  fVar9 = (float10)1.4426950408889634 *
          ((float10)param_1 / (float10)*(float *)((int)this + 0x288)) * (float10)-0.30103;
  fVar8 = ROUND(fVar9);
  fVar9 = (float10)f2xm1(fVar9 - fVar8);
  fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
  local_24 = (float)((float10)1 - fVar8);
  fVar7 = FUN_00b0f0c0(*(float *)((int)this + 0x26c),*(undefined4 *)((int)this + 0x264),(float)fVar7
                      );
  *(float *)((int)this + 0x26c) = (float)fVar7;
  fVar7 = FUN_00b0f0c0(*(float *)((int)this + 0x270),*(undefined4 *)((int)this + 0x268),local_2c);
  fVar10 = -1.0;
  *(float *)((int)this + 0x270) = (float)fVar7;
  if (*(char *)((int)this + 0x168) == '\0') {
    if (*(char *)((int)this + 0x3c) != '\0') {
      fVar7 = FUN_00b0f880((int)this);
      fVar10 = (float)fVar7;
      *(float *)((int)this + 0x44) = (float)fVar7;
      *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) * 0.0;
      *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.0;
      *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) * 0.0;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x74);
      *(undefined1 *)((int)this + 0x3c) = 0;
      if (((*(float *)((int)this + 0x84) == DAT_0167bbf8) &&
          (*(float *)((int)this + 0x88) == DAT_0167bbfc)) &&
         (*(float *)((int)this + 0x8c) == DAT_0167bc00)) {
        *(float *)((int)this + 0x44) = fVar10;
      }
      *(undefined1 *)((int)this + 0x3d) = 0;
      *(undefined1 *)((int)this + 0x19) = 0;
      *(undefined1 *)((int)this + 0x91) = 0;
      local_2c = fVar10;
    }
    if (*(char *)((int)this + 0xfc) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00b0f880((int)this);
        fVar10 = (float)fVar7;
        local_2c = fVar10;
      }
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x114);
      *(float *)((int)this + 0x104) = fVar10;
      *(undefined4 *)((int)this + 0x100) = 0;
      *(undefined1 *)((int)this + 0xfc) = 0;
      *(undefined4 *)((int)this + 0x11c) = 0;
    }
    if (*(char *)((int)this + 0x120) != '\0') {
      *(undefined4 *)((int)this + 0x128) = DAT_01567da0;
      *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x138);
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x140) * 0.0;
      *(undefined4 *)((int)this + 0x124) = 0;
      *(undefined1 *)((int)this + 0x120) = 0;
    }
    if (*(char *)((int)this + 0x144) != '\0') {
      *(undefined4 *)((int)this + 0x14c) = DAT_01567d9c;
      *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x15c);
      *(float *)((int)this + 0x164) = *(float *)((int)this + 0x164) * 0.0;
      *(undefined4 *)((int)this + 0x148) = 0;
      *(undefined1 *)((int)this + 0x144) = 0;
    }
    if (*(char *)((int)this + 0x18) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00b0f880((int)this);
        fVar10 = (float)fVar7;
        local_2c = fVar10;
      }
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
      *(float *)((int)this + 0x20) = fVar10;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * 0.0;
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined1 *)((int)this + 0x18) = 0;
    }
    if (*(char *)((int)this + 0x90) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00b0f880((int)this);
        fVar10 = (float)fVar7;
      }
      *(float *)((int)this + 0x98) = fVar10 * 1.12;
      *(float *)((int)this + 0xec) = *(float *)((int)this + 0xec) * 0.0;
      *(float *)((int)this + 0xf0) = *(float *)((int)this + 0xf0) * 0.0;
      *(float *)((int)this + 0xf4) = *(float *)((int)this + 0xf4) * 0.0;
      *(float *)((int)this + 0xf8) = *(float *)((int)this + 0xf8) * 0.0;
      *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)((int)this + 0xcc);
      *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0xd0);
      *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)((int)this + 0xd4);
      *(undefined4 *)((int)this + 0x94) = 0;
      *(undefined4 *)((int)this + 200) = *(undefined4 *)((int)this + 0xd8);
      *(undefined1 *)((int)this + 0x90) = 0;
    }
  }
  bVar1 = true;
  if (*(float *)((int)this + 0x44) <= *(float *)((int)this + 0x40)) {
    *(float *)((int)this + 0x78) = DAT_0167bbf8;
    *(float *)((int)this + 0x7c) = DAT_0167bbfc;
    *(float *)((int)this + 0x80) = DAT_0167bc00;
    *(float *)((int)this + 0x84) = DAT_0167bbf8;
    *(float *)((int)this + 0x88) = DAT_0167bbfc;
    *(float *)((int)this + 0x8c) = DAT_0167bc00;
  }
  else {
    pfVar5 = (float *)((int)this + 0x54);
    local_2c = *(float *)((int)this + 0x40) + param_1;
    *(float *)((int)this + 0x40) = local_2c;
    local_10 = *pfVar5;
    local_c = *(float *)((int)this + 0x58);
    local_8 = *(float *)((int)this + 0x5c);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0x3d) != '\0') ||
         (fVar10 = DAT_01567d98,
         1.5258789e-05 <
         *(float *)((int)this + 0x84) * *(float *)((int)this + 0x84) +
         *(float *)((int)this + 0x88) * *(float *)((int)this + 0x88) +
         *(float *)((int)this + 0x8c) * *(float *)((int)this + 0x8c))) {
        fVar10 = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x44) - local_2c) * fVar10;
      pfVar2 = &local_2c;
      if (local_2c <= param_1) {
        pfVar2 = &param_1;
      }
      pfVar2 = (float *)FUN_00b10e50(&local_20,pfVar5,(float *)((int)this + 0x78),
                                     (float *)((int)this + 0x60),(float *)((int)this + 0x84),*pfVar2
                                     ,param_1);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0x58) = pfVar2[1];
      *(float *)((int)this + 0x5c) = pfVar2[2];
    }
    else {
      pfVar2 = (float *)FUN_0069a9a0((void *)((int)this + 0x1e4),&local_20,local_2c);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0x58) = pfVar2[1];
      *(float *)((int)this + 0x5c) = pfVar2[2];
      bVar1 = false;
    }
    fVar10 = *pfVar5;
    local_18 = 1.0 / SQRT(fVar10 * fVar10 +
                          *(float *)((int)this + 0x58) * *(float *)((int)this + 0x58) +
                          *(float *)((int)this + 0x5c) * *(float *)((int)this + 0x5c));
    local_1c = *(float *)((int)this + 0x58) * local_18;
    local_20 = local_18 * fVar10;
    *pfVar5 = local_18 * fVar10;
    local_18 = *(float *)((int)this + 0x5c) * local_18;
    *(float *)((int)this + 0x58) = local_1c;
    fVar11 = 1.0 / param_1;
    *(float *)((int)this + 0x5c) = local_18;
    local_c = (*(float *)((int)this + 0x58) - local_c) * fVar11;
    *(float *)((int)this + 0x7c) = local_c;
    local_8 = (*(float *)((int)this + 0x5c) - local_8) * fVar11;
    *(float *)((int)this + 0x80) = local_8;
    fVar11 = fVar11 * (*pfVar5 - local_10);
    *(float *)((int)this + 0x78) = fVar11;
    fVar10 = *pfVar5 * fVar11 + *(float *)((int)this + 0x58) * local_c +
             *(float *)((int)this + 0x5c) * local_8;
    local_10 = fVar11 - fVar10 * *pfVar5;
    local_8 = local_8 - fVar10 * *(float *)((int)this + 0x5c);
    local_c = local_c - fVar10 * *(float *)((int)this + 0x58);
    *(float *)((int)this + 0x78) = local_10;
    *(float *)((int)this + 0x7c) = local_c;
    *(float *)((int)this + 0x80) = local_8;
  }
  if (*(float *)((int)this + 0x98) <= *(float *)((int)this + 0x94)) {
    *(undefined4 *)((int)this + 0xdc) = DAT_0167bc04;
    *(undefined4 *)((int)this + 0xe0) = DAT_0167bc08;
    *(undefined4 *)((int)this + 0xe4) = DAT_0167bc0c;
    *(undefined4 *)((int)this + 0xe8) = DAT_0167bc10;
    *(undefined4 *)((int)this + 0xec) = DAT_0167bc04;
    *(undefined4 *)((int)this + 0xf0) = DAT_0167bc08;
    *(undefined4 *)((int)this + 0xf4) = DAT_0167bc0c;
    *(undefined4 *)((int)this + 0xf8) = DAT_0167bc10;
  }
  else {
    local_2c = *(float *)((int)this + 0x94) + param_1;
    pfVar5 = (float *)((int)this + 0xac);
    *(float *)((int)this + 0x94) = local_2c;
    local_20 = *pfVar5;
    local_1c = *(float *)((int)this + 0xb0);
    local_18 = *(float *)((int)this + 0xb4);
    local_14 = *(float *)((int)this + 0xb8);
    if (*(char *)((int)this + 0x168) == '\0') {
      pfVar2 = (float *)((int)this + 0xbc);
      if (*(float *)((int)this + 0xb8) * *(float *)((int)this + 200) +
          *(float *)((int)this + 0xb4) * *(float *)((int)this + 0xc4) +
          *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xc0) + *pfVar5 * *pfVar2 < 0.0) {
        *pfVar2 = -*pfVar2;
        *(uint *)((int)this + 0xc0) = *(uint *)((int)this + 0xc0) ^ 0x80000000;
        *(uint *)((int)this + 0xc4) = *(uint *)((int)this + 0xc4) ^ 0x80000000;
        *(uint *)((int)this + 200) = *(uint *)((int)this + 200) ^ 0x80000000;
      }
      if ((*(char *)((int)this + 0x91) != '\0') ||
         (local_2c = DAT_01567d98,
         1.5258789e-05 <
         *(float *)((int)this + 0xec) * *(float *)((int)this + 0xec) +
         *(float *)((int)this + 0xf0) * *(float *)((int)this + 0xf0) +
         *(float *)((int)this + 0xf4) * *(float *)((int)this + 0xf4) +
         *(float *)((int)this + 0xf8) * *(float *)((int)this + 0xf8))) {
        local_2c = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x98) - *(float *)((int)this + 0x94)) * local_2c;
      pfVar6 = &local_2c;
      if (local_2c <= param_1) {
        pfVar6 = &param_1;
      }
      pfVar2 = (float *)FUN_00b11160(&local_10,pfVar5,(float *)((int)this + 0xdc),pfVar2,
                                     (float *)((int)this + 0xec),*pfVar6,param_1);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0xb0) = pfVar2[1];
      *(float *)((int)this + 0xb4) = pfVar2[2];
      *(float *)((int)this + 0xb8) = pfVar2[3];
    }
    else {
      pfVar2 = (float *)FUN_0069aee0((void *)((int)this + 0x220),&local_10,local_2c);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0xb0) = pfVar2[1];
      *(float *)((int)this + 0xb4) = pfVar2[2];
      *(float *)((int)this + 0xb8) = pfVar2[3];
      bVar1 = false;
    }
    fVar10 = *pfVar5;
    fVar11 = 1.0 / SQRT(fVar10 * fVar10 +
                        *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) +
                        *(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) +
                        *(float *)((int)this + 0xb8) * *(float *)((int)this + 0xb8));
    *pfVar5 = fVar11 * fVar10;
    fVar10 = 1.0 / param_1;
    *(float *)((int)this + 0xb0) = fVar11 * *(float *)((int)this + 0xb0);
    *(float *)((int)this + 0xb4) = fVar11 * *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb8) = fVar11 * *(float *)((int)this + 0xb8);
    local_4 = (*(float *)((int)this + 0xb8) - local_14) * fVar10;
    local_10 = fVar10 * (*pfVar5 - local_20);
    *(float *)((int)this + 0xdc) = local_10;
    local_8 = (*(float *)((int)this + 0xb4) - local_18) * fVar10;
    *(float *)((int)this + 0xe0) = (*(float *)((int)this + 0xb0) - local_1c) * fVar10;
    *(float *)((int)this + 0xe4) = local_8;
    *(float *)((int)this + 0xe8) = local_4;
    fVar10 = *pfVar5 * local_10 + *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xe0) +
             *(float *)((int)this + 0xb4) * local_8 + *(float *)((int)this + 0xb8) * local_4;
    local_c = *(float *)((int)this + 0xe0) - fVar10 * *(float *)((int)this + 0xb0);
    local_10 = local_10 - fVar10 * *pfVar5;
    local_4 = local_4 - fVar10 * *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0xdc) = local_10;
    local_8 = local_8 - fVar10 * *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xe0) = local_c;
    *(float *)((int)this + 0xe4) = local_8;
    *(float *)((int)this + 0xe8) = local_4;
  }
  if (*(float *)((int)this + 0x104) <= *(float *)((int)this + 0x100)) {
    local_2c = *(float *)((int)this + 0x110);
    *(undefined4 *)((int)this + 0x118) = 0;
    *(undefined4 *)((int)this + 0x11c) = 0;
    local_28 = *(float *)((int)this + 0x10c);
    if (ABS(local_2c - local_28) <= 1.5258789e-05) {
      *(float *)((int)this + 0x10c) = local_2c;
    }
    else {
      *(float *)((int)this + 0x10c) = (local_2c - local_28) * local_24 + local_28;
    }
  }
  else {
    pfVar5 = (float *)((int)this + 0x10c);
    local_2c = *(float *)((int)this + 0x100) + param_1;
    *(float *)((int)this + 0x100) = local_2c;
    local_28 = *(float *)((int)this + 0x10c);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0xfd) != '\0') ||
         (fVar10 = DAT_01567d98, 1.5258789e-05 < ABS(*(float *)((int)this + 0x11c)))) {
        fVar10 = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x104) - local_2c) * fVar10;
      pfVar2 = &local_2c;
      if (local_2c <= param_1) {
        pfVar2 = &param_1;
      }
      fVar7 = BezierEval(pfVar5,(float *)((int)this + 0x118),(float *)((int)this + 0x110),
                           (float *)((int)this + 0x11c),*pfVar2,param_1);
    }
    else {
      fVar7 = FUN_0069a5f0((undefined4 *)((int)this + 0x16c),local_2c);
      bVar1 = false;
    }
    *pfVar5 = (float)fVar7;
    *(float *)((int)this + 0x118) = (*pfVar5 - local_28) / param_1;
  }
  if (*(float *)((int)this + 0x128) <= *(float *)((int)this + 0x124)) {
    *(undefined4 *)((int)this + 0x13c) = 0;
    *(undefined4 *)((int)this + 0x140) = 0;
  }
  else {
    pfVar5 = (float *)((int)this + 0x130);
    local_24 = *(float *)((int)this + 0x124) + param_1;
    *(float *)((int)this + 0x124) = local_24;
    local_28 = *(float *)((int)this + 0x130);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0x121) != '\0') ||
         (fVar10 = DAT_01567d98, 1.5258789e-05 < ABS(*(float *)((int)this + 0x140)))) {
        fVar10 = 1.0;
      }
      local_24 = (*(float *)((int)this + 0x128) - local_24) * fVar10;
      pfVar2 = &local_24;
      if (local_24 <= param_1) {
        pfVar2 = &param_1;
      }
      fVar7 = BezierEval(pfVar5,(float *)((int)this + 0x13c),(float *)((int)this + 0x134),
                           (float *)((int)this + 0x140),*pfVar2,param_1);
    }
    else {
      fVar7 = FUN_0069a5f0((undefined4 *)((int)this + 0x1a8),local_24);
      bVar1 = false;
    }
    *pfVar5 = (float)fVar7;
    *(float *)((int)this + 0x13c) = (*pfVar5 - local_28) / param_1;
  }
  if (*(float *)((int)this + 0x14c) <= *(float *)((int)this + 0x148)) {
    *(undefined4 *)((int)this + 0x160) = 0;
    *(undefined4 *)((int)this + 0x164) = 0;
  }
  else {
    fVar10 = *(float *)((int)this + 0x148) + param_1;
    *(float *)((int)this + 0x148) = fVar10;
    local_28 = *(float *)((int)this + 0x154);
    if ((*(char *)((int)this + 0x145) != '\0') ||
       (local_24 = DAT_01567d98, 1.5258789e-05 < ABS(*(float *)((int)this + 0x164)))) {
      local_24 = 1.0;
    }
    local_24 = (*(float *)((int)this + 0x14c) - fVar10) * local_24;
    pfVar5 = &local_24;
    if (local_24 <= param_1) {
      pfVar5 = &param_1;
    }
    fVar7 = BezierEval((float *)((int)this + 0x154),(float *)((int)this + 0x160),
                         (float *)((int)this + 0x158),(float *)((int)this + 0x164),*pfVar5,param_1);
    *(float *)((int)this + 0x154) = (float)fVar7;
    *(float *)((int)this + 0x160) = (float)((fVar7 - (float10)local_28) / (float10)param_1);
  }
  if (*(float *)((int)this + 0x20) < *(float *)((int)this + 0x1c) ||
      *(float *)((int)this + 0x20) == *(float *)((int)this + 0x1c)) {
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  else {
    local_2c = *(float *)((int)this + 0x2c);
    if ((*(char *)((int)this + 0x168) == '\0') &&
       (piVar3 = (int *)FUN_00f48aa0(), piVar3 != (int *)0x0)) {
      pfVar5 = (float *)((int)this + 0x54);
      iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      fVar7 = FUN_00f927c0(iVar4,pfVar5);
      local_24 = (float)fVar7;
      pfVar5 = &local_2c;
      if ((float10)local_2c <= fVar7) {
        pfVar5 = &local_24;
      }
      local_2c = *pfVar5;
    }
    local_28 = *(float *)((int)this + 0x28);
    fVar10 = *(float *)((int)this + 0x1c) + param_1;
    local_24 = *(float *)((int)this + 0x20) - fVar10;
    *(float *)((int)this + 0x1c) = fVar10;
    pfVar5 = &local_24;
    if (local_24 <= param_1) {
      pfVar5 = &param_1;
    }
    fVar7 = BezierEval((float *)((int)this + 0x28),(float *)((int)this + 0x34),&local_2c,
                         (float *)((int)this + 0x38),*pfVar5,param_1);
    *(float *)((int)this + 0x28) = (float)fVar7;
    *(float *)((int)this + 0x34) = (float)((fVar7 - (float10)local_28) / (float10)param_1);
  }
  *(float *)((int)this + 0x25c) = param_1;
  if (bVar1) {
    *(undefined1 *)((int)this + 0x168) = 0;
  }
  return;
}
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
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b12890 @ 0x00b12890 (SporeApp(V2).c:1130184) [vcall_this]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
undefined4 * FUN_00b12890(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0145cf78;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145cf68;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014667e4;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  *(undefined1 *)((int)this + 0x168) = 0;
  *(undefined1 *)((int)this + 0x169) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined4 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x260) = 0xbf800000;
  *(undefined4 *)((int)this + 0x278) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x27c) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x280) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x284) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x288) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x290) = 0x3f060a92;
  *(undefined4 *)((int)this + 0x294) = 0x41200000;
  *(undefined4 *)((int)this + 0x298) = 0x3d0efa35;
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x274) = 0x40a00000;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x29c) = 0x3c0efa35;
  *(undefined4 *)((int)this + 0x2a0) = 0x3c07fcb9;
  *(undefined4 *)((int)this + 0x2ac) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 0x42c80000;
  *(undefined4 *)((int)this + 0x2b0) = 0x3fc90fdb;
  *(undefined4 *)((int)this + 0x2a8) = 0x44bb8000;
  *(undefined4 *)((int)this + 0x2b4) = 0x40a00000;
  *(undefined2 *)((int)this + 0x2ce) = 0;
  *(undefined2 *)((int)this + 0x2cc) = 0;
  *(undefined4 *)((int)this + 0x2d0) = DAT_0167bbf8;
  *(undefined4 *)((int)this + 0x2d4) = DAT_0167bbfc;
  *(undefined4 *)((int)this + 0x2d8) = DAT_0167bc00;
  *(undefined4 *)((int)this + 0x2dc) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x2e0),&DAT_0167bd14);
  *(undefined1 *)((int)this + 0x304) = 1;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 **)((int)this + 0x30c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x310) = 0x3f800000;
  *(undefined4 *)((int)this + 0x314) = 0x461c4000;
  *(undefined1 *)((int)this + 0x318) = 0;
  *(undefined1 *)((int)this + 0x319) = 1;
  *(undefined1 *)((int)this + 0x31b) = 0;
  FUN_00697960((void *)((int)this + 0x31c));
  *(undefined4 *)((int)this + 0x368) = 0x3e99999a;
  *(undefined4 *)((int)this + 0x36c) = 0x41700000;
  *(undefined4 *)((int)this + 0x370) = 0x3f800000;
  builtin_strncpy((char *)((int)this + 0x374),"333?",4);
  *(undefined4 *)((int)this + 0x378) = 0x40c00000;
  *(undefined4 *)((int)this + 0x37c) = 0x442f0000;
  *(undefined4 *)((int)this + 0x380) = 0x42c80000;
  *(undefined1 *)((int)this + 0x364) = 1;
  *(undefined1 *)((int)this + 0x365) = 1;
  *(undefined4 *)((int)this + 900) = 0x3e9;
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 0;
  *(undefined1 *)((int)this + 0x390) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  FUN_00f4f5a0((void *)((int)this + 0x3c),DAT_01567de4,DAT_01567de8,DAT_01567dec);
  FUN_00f4fe50((void *)((int)this + 0x90),DAT_01567df0,DAT_01567df4,DAT_01567df8,DAT_01567dfc);
  *(undefined4 *)((int)this + 0x114) = 0x3f800000;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x108) = 0x3f800000;
  *(undefined1 *)((int)this + 0xfc) = 0;
  *(undefined1 *)((int)this + 0xfd) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined1 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x121) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x134) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x130) = 0x3e860a92;
  *(undefined4 *)((int)this + 300) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined1 *)((int)this + 0x144) = 0;
  *(undefined1 *)((int)this + 0x145) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  return this;
}
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b12dd0 @ 0x00b12dd0 (SporeApp(V2).c:1130341) [ci_lift, frame, vcall_this]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
void FUN_00b12dd0_ghidra(void *this, float *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float **ppfVar4;
  char cVar5;
  float10 fVar6;
  float *pfVar7;
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_00f48aa0();
  if (piVar2 != (int *)0x0) {
    fVar6 = FUN_00f987f0((int)piVar2);
    pfVar1 = param_1;
    local_20 = (float *)ghidra_f2p((float)fVar6);
    pfVar7 = param_1;
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    fVar6 = FUN_00f927c0(iVar3,pfVar7);
    ppfVar4 = &local_20;
    if ((float10)ghidra_p2f((void *)(local_20)) <= fVar6) {
      ppfVar4 = &param_1;
    }
    local_20 = (float *)ghidra_f2p((*(float *)((int)this + 0x2b4) + ghidra_p2f((void *)(*ppfVar4))));
    fStack_1c = *pfVar1;
    ppfVar4 = &param_1;
    param_1 = (float *)ghidra_f2p(SQRT(fStack_1c * fStack_1c + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]));
    if (ghidra_p2f((void *)(param_1)) <= ghidra_p2f((void *)(local_20))) {
      ppfVar4 = &local_20;
    }
    pfVar7 = *ppfVar4;
    if (ghidra_p2f((void *)(pfVar7)) <= 1.5258789e-05) {
      fStack_18 = DAT_0167bbf8;
      fStack_14 = DAT_0167bbfc;
      fStack_10 = DAT_0167bc00;
    }
    else {
      fStack_10 = 1.0 / ghidra_p2f((void *)(pfVar7));
      fStack_18 = fStack_1c * fStack_10;
      fStack_14 = pfVar1[1] * fStack_10;
      fStack_10 = pfVar1[2] * fStack_10;
    }
    fStack_c = fStack_18;
    fStack_8 = fStack_14;
    fStack_4 = fStack_10;
    cVar5 = (char)param_3;
    if (cVar5 == '\0') {
      if (ghidra_p2f((void *)(pfVar7)) != *(float *)((int)this + 0x30)) {
        *(float **)((int)this + 0x30) = pfVar7;
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x28);
        *(undefined1 *)((int)this + 0x18) = 1;
      }
    }
    else {
      *(float **)((int)this + 0x30) = pfVar7;
      *(float **)((int)this + 0x2c) = pfVar7;
      *(float **)((int)this + 0x28) = pfVar7;
      *(float **)((int)this + 0x24) = pfVar7;
      *(float *)((int)this + 0x34) = ghidra_p2f((void *)(pfVar7)) * 0.0;
      *(float *)((int)this + 0x38) = ghidra_p2f((void *)(pfVar7)) * 0.0;
      *(undefined1 *)((int)this + 0x18) = 0;
      *(undefined1 *)((int)this + 0x19) = 0;
    }
    cSPVector3_SetTarget_2f9be0((void *)((int)this + 0x3c),&fStack_c,cVar5);
    cSPQuaternion_SetTarget_2f9e20((void *)((int)this + 0x90),param_2,cVar5);
    if (cVar5 != '\0') {
      FUN_00b118a0((int)this);
      *(undefined1 *)((int)this + 0x304) = 1;
    }
  }
  return;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b12f90 @ 0x00b12f90 (SporeApp(V2).c:1130424) [frame, vcall_this]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
float * FUN_00b12f90(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  fVar9 = *param_2;
  if (((fVar9 == DAT_0167bbf8) && (param_2[1] == DAT_0167bbfc)) && (param_2[2] == DAT_0167bc00)) {
    piVar2 = (int *)FUN_00f48aa0();
    if (piVar2 == (int *)0x0) {
      *param_1 = DAT_01567df0;
      param_1[1] = DAT_01567df4;
      param_1[2] = DAT_01567df8;
      param_1[3] = DAT_01567dfc;
      return param_1;
    }
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), &local_10,param_3);
    *local_4 = *pfVar3;
    local_4[1] = pfVar3[1];
    local_4[2] = pfVar3[2];
    local_4[3] = pfVar3[3];
    return local_4;
  }
  fVar7 = 1.0 / SQRT(fVar9 * fVar9 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar1 = fVar7 * fVar9;
  fVar6 = param_2[2] * fVar7;
  fVar7 = param_2[1] * fVar7;
  fVar10 = *param_3;
  fVar8 = 1.0 / SQRT(fVar10 * fVar10 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  fVar12 = fVar10 * fVar8 + fVar1;
  local_8 = param_3[2] * fVar8 + fVar6;
  fVar8 = param_3[1] * fVar8 + fVar7;
  fVar10 = SQRT(fVar8 * fVar8 + local_8 * local_8 + fVar12 * fVar12);
  if (1.5258789e-05 <= fVar10) {
    fVar10 = 1.0 / fVar10;
    fVar8 = fVar8 * fVar10;
    fVar9 = local_8 * fVar10;
    fVar10 = fVar10 * fVar12;
    local_20 = fVar9 * fVar7 - fVar8 * fVar6;
    local_1c = fVar6 * fVar10 - fVar9 * fVar1;
    local_18 = fVar8 * fVar1 - fVar10 * fVar7;
    local_14 = fVar8 * fVar7 + fVar9 * fVar6 + fVar10 * fVar1;
    local_10 = local_20;
    local_c = local_1c;
    pfVar3 = (float *)FUN_007dcb00(&local_10,&local_20,param_4);
    *param_1 = *pfVar3;
    bVar5 = DAT_01567da4 != '\0';
    param_1[1] = pfVar3[1];
    param_1[2] = pfVar3[2];
    param_1[3] = pfVar3[3];
    if ((bVar5) && (iVar4 = FUN_00f48aa0(), iVar4 != 0)) {
      pfVar3 = (float *)FUN_00f9c960(&local_10,param_3,param_1);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
      param_1[3] = pfVar3[3];
    }
    return param_1;
  }
  fVar9 = fVar9 - *param_5;
  fVar8 = param_2[2] - param_5[2];
  fVar11 = param_2[1] - param_5[1];
  fVar10 = 1.0 / SQRT(fVar11 * fVar11 + fVar8 * fVar8 + fVar9 * fVar9);
  fVar12 = fVar11 * fVar10 * fVar6 - fVar8 * fVar10 * fVar7;
  fVar8 = fVar8 * fVar10 * fVar1 - fVar6 * fVar10 * fVar9;
  fVar9 = fVar7 * fVar10 * fVar9 - fVar11 * fVar10 * fVar1;
  local_20 = fVar9 * fVar7 - fVar8 * fVar6;
  local_1c = fVar6 * fVar12 - fVar9 * fVar1;
  local_18 = fVar8 * fVar1 - fVar7 * fVar12;
  if (SQRT(local_1c * local_1c + local_18 * local_18 + local_20 * local_20) < 1.5258789e-05) {
    fVar10 = fVar6 * 0.0;
    local_20 = fVar7 * 0.0 - fVar10;
    fVar9 = fVar1 * 0.0;
    local_1c = fVar6 - fVar9;
    local_18 = fVar9 - fVar7;
    if (SQRT(local_1c * local_1c + local_18 * local_18 + local_20 * local_20) < 1.5258789e-05) {
      local_20 = fVar7 - fVar10;
      local_1c = fVar10 - fVar1;
      local_18 = fVar9 - fVar7 * 0.0;
    }
  }
  local_4 = (float *)0x0;
  local_8 = 1.0 / SQRT(local_18 * local_18 + local_1c * local_1c + local_20 * local_20);
  local_10 = local_8 * local_20;
  local_c = local_1c * local_8;
  local_8 = local_18 * local_8;
  pfVar3 = (float *)FUN_007dcb00(&local_20,&local_10,param_4);
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  param_1[3] = pfVar3[3];
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b134a0 @ 0x00b134a0 (SporeApp(V2).c:1130541) [ci_lift, frame]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#undef _DAT_0167bd60
#undef _DAT_0167bd6c
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
#define _DAT_0167bd60 (*(undefined4 *)GIMG(0x167bd60))
#define _DAT_0167bd6c (*(undefined4 *)GIMG(0x167bd6c))
void FUN_00b134a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  float fVar4;
#define local_a8 GHIDRA_FVAR(ushort, 0xa8)
#define local_a6 GHIDRA_FVAR(short, 0xa6)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FARR(undefined1, [36], 0x94)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_a4 = DAT_0167bbf8;
  local_a0 = DAT_0167bbfc;
  local_a6 = 0;
  local_9c = DAT_0167bc00;
  local_a8 = 0;
  local_98 = 0x3f800000;
  FUN_0041cb40(local_94,&DAT_0167bd14);
  local_a8 = local_a8 | 4;
  local_a6 = local_a6 + 1;
  fVar4 = -*(float *)(param_1 + 0x10c);
  local_a4 = local_a4 + DAT_0167bd44 * fVar4;
  local_a0 = local_a0 + DAT_0167bd48 * fVar4;
  local_9c = local_9c + DAT_0167bd4c * fVar4;
  FUN_006ba940(&local_a8,-*(float *)(param_1 + 0x130));
  FUN_006baa70(&local_a8);
  if (*(float *)(param_1 + 0xb8) <= 1.0 && *(float *)(param_1 + 0xb8) != 1.0) {
    local_6c = DAT_0167bbf8;
    local_68 = DAT_0167bbfc;
    local_70 = 0;
    local_6e = 0;
    local_64 = DAT_0167bc00;
    local_60 = 0x3f800000;
    FUN_0041cb40(local_5c,&DAT_0167bd14);
    FUN_0059c190(&local_38,(float *)(param_1 + 0xac));
    puVar2 = &local_38;
    puVar3 = local_5c;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 1;
    }
    local_70 = local_70 | 2;
    local_34 = local_6c;
    local_6e = local_6e + 1;
    local_30 = local_68;
    local_2c = local_64;
    local_28 = local_60;
    local_38 = local_70;
    local_36 = local_6e;
    FUN_0041cb40(local_24,local_5c);
    FUN_0040ccb0(&local_38,&local_a8);
    FUN_00537dc0(&local_a8,&local_38);
  }
  if ((_DAT_0167bd6c & 1) == 0) {
    _DAT_0167bd6c = _DAT_0167bd6c | 1;
  }
  _DAT_0167bd60 = *(float *)(param_1 + 0x28);
  local_a8 = local_a8 | 4;
  local_a6 = local_a6 + 1;
  DAT_0167bd64 = *(float *)(param_1 + 0x58) * _DAT_0167bd60;
  DAT_0167bd68 = *(float *)(param_1 + 0x5c) * _DAT_0167bd60;
  _DAT_0167bd60 = _DAT_0167bd60 * *(float *)(param_1 + 0x54);
  local_a4 = local_a4 + _DAT_0167bd60;
  local_a0 = local_a0 + DAT_0167bd64;
  local_9c = local_9c + DAT_0167bd68;
  FUN_005a2d90(&local_a8,*(float *)(param_1 + 0x26c));
  FUN_004099b0(&local_a8);
  FUN_00537dc0((void *)(param_1 + 0x2cc),&local_a8);
  *(undefined1 *)(param_1 + 0x304) = 0;
  return;
}
#undef local_a8
#undef local_a6
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#undef _DAT_0167bd60
#undef _DAT_0167bd6c
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b13790 @ 0x00b13790 (SporeApp(V2).c:1130634) [frame]
void FUN_00b13790(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  if (*(char *)((int)this + 0x304) != '\0') {
    FUN_00b134a0((int)this);
  }
  puVar1 = (undefined4 *)FUN_006b9440((void *)((int)this + 0x2cc),local_40);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar1;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_40

// FUN_00b137d0 @ 0x00b137d0 (SporeApp(V2).c:1130655) [ci_lift, unknown_ret]
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(undefined4 *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(undefined4 *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(undefined4 *)GIMG(0x167bc00))
undefined4 FUN_00b137d0_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x304) != '\0') {
    FUN_00b134a0((int)this);
  }
  fVar10 = DAT_0167bc00;
  fVar9 = DAT_0167bbfc;
  fVar7 = DAT_0167bbf8;
  bVar8 = *(byte *)((int)this + 0x2cc);
  *param_1 = DAT_0167bbf8;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x2f0);
    fVar2 = *(float *)((int)this + 0x2fc);
    fVar3 = *(float *)((int)this + 0x2e4);
    fVar4 = *(float *)((int)this + 0x300);
    fVar5 = *(float *)((int)this + 0x2f4);
    fVar6 = *(float *)((int)this + 0x2e8);
    *param_1 = *(float *)((int)this + 0x2f8) * fVar10 + *(float *)((int)this + 0x2ec) * fVar9 +
               fVar7 * *(float *)((int)this + 0x2e0);
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x2dc);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x2d0);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x2d4);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x2d8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167bbf8
#undef DAT_0167bbfc
#undef DAT_0167bc00
#define DAT_0167bbf8 (*(float *)GIMG(0x167bbf8))
#define DAT_0167bbfc (*(float *)GIMG(0x167bbfc))
#define DAT_0167bc00 (*(float *)GIMG(0x167bc00))

// FUN_00b13900 @ 0x00b13900 (SporeApp(V2).c:1130700) [ci_lift, unknown_ret]
undefined4 FUN_00b13900_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x304) != '\0') {
    FUN_00b134a0((int)this);
  }
  fVar10 = DAT_0167bd4c;
  fVar9 = DAT_0167bd48;
  fVar7 = DAT_0167bd44;
  bVar8 = *(byte *)((int)this + 0x2cc);
  *param_1 = DAT_0167bd44;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x2f0);
    fVar2 = *(float *)((int)this + 0x2fc);
    fVar3 = *(float *)((int)this + 0x2e4);
    fVar4 = *(float *)((int)this + 0x300);
    fVar5 = *(float *)((int)this + 0x2f4);
    fVar6 = *(float *)((int)this + 0x2e8);
    *param_1 = *(float *)((int)this + 0x2f8) * fVar10 + *(float *)((int)this + 0x2ec) * fVar9 +
               fVar7 * *(float *)((int)this + 0x2e0);
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x2dc);
  *param_1 = fVar7 * *param_1;
  param_1[1] = fVar7 * param_1[1];
  param_1[2] = param_1[2] * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b13a10 @ 0x00b13a10 (SporeApp(V2).c:1130745)
#undef DAT_0167bd38
#define DAT_0167bd38 (*(undefined4 *)GIMG(0x167bd38))
void FUN_00b13a10(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x304) != '\0') {
    FUN_00b134a0((int)this);
  }
  fVar10 = DAT_0167bd40;
  fVar9 = DAT_0167bd3c;
  fVar7 = DAT_0167bd38;
  bVar8 = *(byte *)((int)this + 0x2cc);
  *param_1 = DAT_0167bd38;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x2f0);
    fVar2 = *(float *)((int)this + 0x2fc);
    fVar3 = *(float *)((int)this + 0x2e4);
    fVar4 = *(float *)((int)this + 0x300);
    fVar5 = *(float *)((int)this + 0x2f4);
    fVar6 = *(float *)((int)this + 0x2e8);
    *param_1 = *(float *)((int)this + 0x2f8) * fVar10 + *(float *)((int)this + 0x2ec) * fVar9 +
               fVar7 * *(float *)((int)this + 0x2e0);
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x2dc);
  *param_1 = fVar7 * *param_1;
  param_1[1] = fVar7 * param_1[1];
  param_1[2] = param_1[2] * fVar7;
  return;
}
#undef DAT_0167bd38
#define DAT_0167bd38 (*(float *)GIMG(0x167bd38))

// FUN_00b13b50 @ 0x00b13b50 (SporeApp(V2).c:1130790) [vcall_this]
void FUN_00b13b50(int param_1)
{
  int *piVar1;
  void *this;
  
  FUN_00b134a0(param_1);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4d00(this,(void *)(param_1 + 0x2cc));
  FUN_007c4ba0(this,*(undefined4 *)(param_1 + 0x310));
  FUN_007c4bc0(this,*(undefined4 *)(param_1 + 0x314));
  return;
}

// FUN_00b13bb0 @ 0x00b13bb0 (SporeApp(V2).c:1130810) [ci_lift, frame, unknown_ret]
#undef _DAT_0167bd60
#undef _DAT_0167bd6c
#define _DAT_0167bd60 (*(undefined4 *)GIMG(0x167bd60))
#define _DAT_0167bd6c (*(undefined4 *)GIMG(0x167bd6c))
undefined4 FUN_00b13bb0_ghidra(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if ((_DAT_0167bd6c & 1) == 0) {
    _DAT_0167bd6c = _DAT_0167bd6c | 1;
  }
  fVar1 = *(float *)((int)this + 0x28);
  _DAT_0167bd60 = *(float *)((int)this + 0x54) * fVar1;
  DAT_0167bd64 = *(float *)((int)this + 0x58) * fVar1;
  DAT_0167bd68 = *(float *)((int)this + 0x5c) * fVar1;
  FUN_00b137d0(this,local_1c);
  FUN_00b12f90(local_10,(float *)&DAT_0167bd60,param_1,(float *)((int)this + 0xac),local_1c);
  FUN_00b12dd0(this,param_1,local_10,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_10
#undef _DAT_0167bd60
#undef _DAT_0167bd6c

// FUN_00b14370 @ 0x00b14370 (SporeApp(V2).c:1130832) [frame]
void FUN_00b14370(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar3 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar3 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Simulator",0);
    }
    iVar7 = sym_0_023f10(*(undefined4 **)this,param_1,puVar4);
    FUN_00b11580(iVar7,uVar2,param_3);
    uVar5 = sym_0_023f10(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x10 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar4 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    uVar3 = iVar7 - (int)param_1 >> 4;
    local_8 = param_3[2];
    local_4 = param_3[3];
    if (uVar3 <= param_2) {
      iVar7 = param_2 - uVar3;
      FUN_00b11580((int)puVar4,iVar7,&local_10);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_00b11530(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
      FUN_00898580(puVar1,puVar4,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_00b11530(&param_3,puVar4 + iVar7,puVar4,puVar4);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar4 + iVar7),puVar4);
    FUN_00898580(puVar1,puVar1 + uVar2 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b14520 @ 0x00b14520 (SporeApp(V2).c:1130910) [ci_lift, frame]
#undef _DAT_01567da8
#define _DAT_01567da8 (*(undefined4 *)GIMG(0x1567da8))
void FUN_00b14520_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float **ppfVar1;
  float10 fVar2;
  float *pfVar3;
  float fVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_1;
  if ((1.5258789e-05 < local_c * local_c + param_1[1] * param_1[1] + param_1[2] * param_1[2]) &&
     (*(char *)((int)this + 0x168) == '\0')) {
    local_8 = param_2[1] * DAT_01567dac + param_1[1];
    local_4 = param_2[2] * DAT_01567dac + param_1[2];
    local_c = local_c + *param_2 * DAT_01567dac;
    FUN_00b13bb0(this,&local_c,0);
    fVar2 = FUN_00b0f880((int)this);
    pfVar3 = (float *)ghidra_f2p((float)fVar2);
    param_2 = (float *)ghidra_f2p((*(float *)((int)this + 0x44) - *(float *)((int)this + 0x40)));
    param_1 = (float *)ghidra_f2p((float)(fVar2 * (float10)_DAT_01567da8));
    if (*(char *)((int)this + 0x3d) != '\0') {
      ppfVar1 = &param_2;
      if (ghidra_p2f((void *)(param_2)) <= (float)(fVar2 * (float10)_DAT_01567da8)) {
        ppfVar1 = &param_1;
      }
      pfVar3 = *ppfVar1;
    }
    fVar4 = 1.0 / *(float *)((int)this + 0x25c);
    *(float **)((int)this + 0x44) = pfVar3;
    *(float *)((int)this + 0x88) =
         (*(float *)((int)this + 0x70) - *(float *)((int)this + 100)) * fVar4;
    *(float *)((int)this + 0x84) =
         fVar4 * (*(float *)((int)this + 0x6c) - *(float *)((int)this + 0x60));
    *(float *)((int)this + 0x8c) =
         (*(float *)((int)this + 0x74) - *(float *)((int)this + 0x68)) * fVar4;
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x70);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x74);
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined1 *)((int)this + 0x3c) = 0;
    *(undefined1 *)((int)this + 0x3d) = 1;
    *(undefined1 *)((int)this + 0x19) = 1;
    *(undefined1 *)((int)this + 0x91) = 1;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01567da8

// FUN_00b146a0 @ 0x00b146a0 (SporeApp(V2).c:1130961) [ci_lift, frame, vcall_this]
void FUN_00b146a0_ghidra(void *this, float *param_1, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float **ppfVar4;
  char cVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)((int)this + 0x390) == '\0') {
    cVar5 = (char)param_3;
    if ((*(char *)((int)this + 0x12) == '\0') && (cVar5 == '\0')) {
      FUN_00b13bb0(this,param_1,0);
      return;
    }
    if (GHIDRA_PART(uchar, param_2, 0) != '\0') {
      param_2 = 0.0;
      FUN_00b0fa70((void *)((int)this + 0x144),&param_2,cVar5);
    }
    piVar2 = (int *)FUN_00f48aa0();
    if (piVar2 != (int *)0x0) {
      fVar6 = FUN_00f987f0((int)piVar2);
      pfVar1 = param_1;
      param_2 = (float)fVar6;
      pfVar10 = param_1;
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      fVar6 = FUN_00f927c0(iVar3,pfVar10);
      param_1 = (float *)ghidra_f2p((float)fVar6);
      ppfVar4 = (float **)&param_2;
      if ((float10)param_2 <= fVar6) {
        ppfVar4 = &param_1;
      }
      param_2 = *(float *)((int)this + 0x2b4) + ghidra_p2f((void *)(*ppfVar4));
      fVar8 = *pfVar1;
      param_1 = (float *)ghidra_f2p((1.0 / SQRT(fVar8 * fVar8 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2] +
                                     1e-08)));
      fVar8 = fVar8 * ghidra_p2f((void *)(param_1));
      fVar9 = ghidra_p2f((void *)(param_1)) * pfVar1[1];
      fVar7 = ghidra_p2f((void *)(param_1)) * pfVar1[2];
      fStack_28 = fVar8;
      fStack_24 = fVar9;
      fStack_20 = fVar7;
      FUN_00b0fa70((void *)((int)this + 0x18),&param_2,cVar5);
      cSPVector3_SetTarget_2f9be0((void *)((int)this + 0x3c),&fStack_28,cVar5);
      fStack_1c = fVar8 * param_2;
      fStack_14 = fVar7 * param_2;
      fStack_18 = fVar9 * param_2;
      param_2 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_14 * fStack_14);
      fStack_20 = fStack_14 * param_2 - -1.0;
      fStack_28 = param_2 * fStack_1c;
      fStack_24 = fStack_18 * param_2;
      FUN_00f9c660(afStack_10,&fStack_1c,&fStack_28);
      cSPQuaternion_SetTarget_2f9e20((void *)((int)this + 0x90),afStack_10,cVar5);
    }
    if (cVar5 != '\0') {
      FUN_00b118a0((int)this);
      *(undefined1 *)((int)this + 0x304) = 1;
    }
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// SP_cGameCameraController_MoveCamera @ 0x00b148c0 (SporeApp(V2).c:1131039) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0167bbf4
#undef DAT_0167bd38
#undef _DAT_0167bbf0
#undef _DAT_0167bd8c
#undef _DAT_0167bd94
#undef _DAT_0167bd98
#undef _DAT_0167bd9c
#undef _DAT_0167bda0
#undef _DAT_0167bda4
#undef _DAT_0167bda8
#define DAT_0167bbf4 (*(undefined4 *)GIMG(0x167bbf4))
#define DAT_0167bd38 (*(undefined4 *)GIMG(0x167bd38))
#define _DAT_0167bbf0 (*(undefined4 *)GIMG(0x167bbf0))
#define _DAT_0167bd8c (*(undefined4 *)GIMG(0x167bd8c))
#define _DAT_0167bd94 (*(undefined4 *)GIMG(0x167bd94))
#define _DAT_0167bd98 (*(undefined4 *)GIMG(0x167bd98))
#define _DAT_0167bd9c (*(undefined4 *)GIMG(0x167bd9c))
#define _DAT_0167bda0 (*(undefined4 *)GIMG(0x167bda0))
#define _DAT_0167bda4 (*(undefined4 *)GIMG(0x167bda4))
#define _DAT_0167bda8 (*(undefined4 *)GIMG(0x167bda8))
void FUN_00b148c0_ghidra(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0xb0);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00b15306();
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  undefined *puVar6;
  int iVar7;
  void *this_01;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(char, 0xac)
#define cStack_ab GHIDRA_FVAR(char, 0xab)
#define local_aa GHIDRA_FVAR(char, 0xaa)
#define local_a9 GHIDRA_FVAR(char, 0xa9)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define auStack_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  uVar3 = FUN_00809970();
  if ((char)uVar3 != '\0') {
    return;
  }
  if (*(char *)((int)this + 0x390) != '\0') {
    return;
  }
  local_a4 = 0.0;
  local_a8 = 0.0;
  if ((0.0 < ABS(param_1)) &&
     (fVar10 = *(float *)((int)this + 0x15c) + param_1, fVar10 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = fVar10;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if (0.0 < ABS(param_2)) {
    local_90 = *(float *)((int)this + 0x138) + param_2;
    local_60[0] = *(float *)((int)this + 0x2b0);
    if (local_90 <= *(float *)((int)this + 0x2ac)) {
      local_90 = *(float *)((int)this + 0x2ac);
    }
    if (local_60[0] <= local_90) {
      local_90 = local_60[0];
    }
    if (local_90 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 0x138) = local_90;
      *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
      *(undefined1 *)((int)this + 0x120) = 1;
    }
  }
  if ((*(uint *)((int)this + 0x31c) >> 0x11 & 1) != 0) {
    return;
  }
  if (*(int *)((int)this + 0x308) == 0) {
    _DAT_0167bbf0 = 0;
    DAT_0167bbf4 = 0;
    return;
  }
  if (*(char *)((int)this + 0x168) != '\0') {
    _DAT_0167bbf0 = 0;
    DAT_0167bbf4 = 0;
    return;
  }
  local_94 = 0.0;
  piVar4 = (int *)FUN_00b3d250();
  local_ac = '\0';
  local_a9 = '\0';
  local_aa = '\0';
  if (*(int *)((int)this + 0x33c) == 0) {
    if ((*(char *)((int)this + 0x364) == '\0') ||
       (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1), cVar2 == '\0')) {
      _DAT_0167bda8 = 0.0;
    }
    else {
      _DAT_0167bda8 = _DAT_0167bda8 + param_4;
      fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bda8);
      local_ac = '\x01';
      local_a8 = (float)-(fVar8 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), cVar2 == '\0')) {
      _DAT_0167bda4 = 0.0;
    }
    else {
      _DAT_0167bda4 = _DAT_0167bda4 + param_4;
      fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bda4);
      local_ac = '\x01';
      local_a8 = (float)(fVar8 * (float10)*(float *)((int)this + 0x36c) + (float10)local_a8);
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 4), cVar2 == '\0')) {
      _DAT_0167bda0 = 0.0;
    }
    else {
      _DAT_0167bda0 = _DAT_0167bda0 + param_4;
      fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bda0);
      local_ac = '\x01';
      local_a4 = (float)-(fVar8 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 3), cVar2 == '\0')) {
      _DAT_0167bd9c = 0.0;
    }
    else {
      _DAT_0167bd9c = _DAT_0167bd9c + param_4;
      fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bd9c);
      local_ac = '\x01';
      local_a4 = (float)(fVar8 * (float10)*(float *)((int)this + 0x36c) + (float10)local_a4);
    }
    if ((*(char *)((int)this + 0x14) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 9), cVar2 != '\0')))) {
      param_3 = *(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x13) = 1;
      local_a9 = '\x01';
    }
    if ((*(char *)((int)this + 0x15) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x10), cVar2 != '\0')))) {
      param_3 = -*(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x13) = 1;
      local_a9 = '\x01';
    }
  }
  if ((*(char *)((int)this + 0x16) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x12), cVar2 == '\0')))) {
    _DAT_0167bd98 = 0.0;
  }
  else {
    _DAT_0167bd98 = _DAT_0167bd98 + param_4;
    fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bd98);
    local_aa = '\x01';
    local_94 = (float)(fVar8 * (float10)*(float *)((int)this + 0x370));
  }
  if ((*(char *)((int)this + 0x17) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x11), cVar2 == '\0')))) {
    _DAT_0167bd94 = 0.0;
  }
  else {
    _DAT_0167bd94 = _DAT_0167bd94 + param_4;
    fVar8 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_0167bd94);
    local_aa = '\x01';
    local_94 = (float)((float10)local_94 - fVar8 * (float10)*(float *)((int)this + 0x370));
  }
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"alt_zoom_threshold");
  local_60[0] = (float)fVar8;
  if (0.0 < *(float *)((int)this + 0x260)) {
    fStack_b0 = *(float *)((int)this + 0x260) - param_4;
    fStack_a0 = 0.0;
    pfVar5 = &fStack_a0;
    if (0.0 <= fStack_b0) {
      pfVar5 = &fStack_b0;
    }
    *(float *)((int)this + 0x260) = *pfVar5;
  }
  if (((0.0 < param_3) && (*(char *)((int)this + 0x169) == '\0')) &&
     (*(float *)((int)this + 0x10c) <= (float)fVar8)) {
    if (*(float *)((int)this + 0x260) == 0.0) {
      *(undefined1 *)((int)this + 0x169) = 1;
      *(undefined4 *)((int)this + 0x260) = 0xbf800000;
    }
    else if (*(float *)((int)this + 0x260) < 0.0) {
      fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"alt_zoom_timer");
      *(float *)((int)this + 0x260) = (float)fVar8;
    }
  }
  if (((param_3 < 0.0) && (*(char *)((int)this + 0x169) != '\0')) &&
     (local_60[0] <= *(float *)((int)this + 0x10c))) {
    *(undefined1 *)((int)this + 0x169) = 0;
  }
  FUN_00b0f270(this,local_a4,local_a8,param_3,local_94,param_4);
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"keyboard_scroll_x");
  local_a4 = (float)fVar8;
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"keyboard_scroll_y");
  local_a8 = (float)fVar8;
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)GIMG(0x145cd60));
  *(float *)((int)this + 0x298) = (float)(fVar8 * (float10)0.017453292);
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_rotate_sensitivity_y");
  *(float *)((int)this + 0x29c) = (float)(fVar8 * (float10)0.17453292);
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_scroll_sensitivity");
  *(float *)((int)this + 0x2a4) = (float)fVar8;
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"distance");
  fStack_b0 = (float)fVar8;
  fStack_a0 = 0.1;
  pfVar5 = &fStack_b0;
  if (fVar8 <= (float10)0.1) {
    pfVar5 = &fStack_a0;
  }
  fStack_b0 = *pfVar5;
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x114) - fStack_b0)) &&
     (fStack_b0 != *(float *)((int)this + 0x114))) {
    *(float *)((int)this + 0x114) = fStack_b0;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0x10c);
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)GIMG(0x145cfe8));
  fStack_b0 = (float)fVar8;
  fStack_a0 = 0.1;
  pfVar5 = &fStack_b0;
  if (fVar8 <= (float10)0.1) {
    pfVar5 = &fStack_a0;
  }
  *(float *)((int)this + 0x2b4) = *pfVar5;
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"max_pitch");
  *(float *)((int)this + 0x2b0) = (float)(fVar8 * (float10)0.017453292);
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"min_pitch");
  *(float *)((int)this + 0x2ac) = (float)(fVar8 * (float10)0.017453292);
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"pitch");
  fStack_a0 = *(float *)((int)this + 0x2ac);
  fStack_b0 = *(float *)((int)this + 0x2b0);
  local_90 = (float)(fVar8 * (float10)0.017453292);
  if ((float)(fVar8 * (float10)0.017453292) <= fStack_a0) {
    local_90 = fStack_a0;
  }
  if (fStack_b0 <= local_90) {
    local_90 = fStack_b0;
  }
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x138) - local_90)) &&
     (local_90 != *(float *)((int)this + 0x138))) {
    *(float *)((int)this + 0x138) = local_90;
    *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
    *(undefined1 *)((int)this + 0x120) = 1;
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    piVar4 = (int *)SP_Renderer();
    iVar7 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    if ((DAT_0167bd91 == '\0') && (*(char *)(iVar7 + 0x10) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    piVar4 = (int *)FUN_0067dd30();
    iVar7 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x636ec26);
    if (((iVar7 != 0) && (*(char *)((int)this + 0x10) != '\0')) && (bVar1)) {
      fVar8 = FUN_007f2590(&DAT_0167bc78,&DAT_0145ce24);
      fStack_b0 = (float)(fVar8 * (float10)0.017453292);
      if (((float10)0 < ABS((float10)*(float *)((int)this + 0x15c) - fVar8 * (float10)0.017453292))
         && (fStack_b0 != *(float *)((int)this + 0x15c))) {
        *(float *)((int)this + 0x15c) = fStack_b0;
        *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
        *(undefined1 *)((int)this + 0x144) = 1;
      }
      fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"anchor_delta_x");
      fStack_80 = (float)-fVar8;
      fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"anchor_delta_y");
      fStack_7c = (float)-fVar8;
      if ((fStack_80 != 0.0) || (fStack_7c != 0.0)) {
        local_a4 = fStack_80 * *(float *)((int)this + 0x2a8) * param_4 + local_a4;
        local_a8 = local_a8 - fStack_7c * *(float *)((int)this + 0x2a8) * param_4;
        puVar6 = (undefined *)FUN_00b5b800();
        if (((puVar6 == &DAT_01654c02) ||
            (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c04)) &&
           (piVar4 = (int *)SP_MessageServer(), piVar4 != (int *)0x0)) {
          FUN_00421c80(auStack_50,0);
          (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6677221,auStack_50,0);
          FUN_00421cf0(auStack_50);
        }
      }
    }
  }
  else {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    this_00 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    FUN_007c4010(this_00,(uint *)&fStack_70);
    local_60[0] = (float)((iStack_64 + (int)fStack_6c) / 2);
    local_90 = (*(float *)((int)this + 0x348) - *(float *)((int)this + 0x388)) /
               (float)(((int)fStack_68 + (int)fStack_70) / 2);
    if (local_90 <= -1.0) {
      local_90 = -1.0;
    }
    if (1.0 <= local_90) {
      local_90 = 1.0;
    }
    fStack_a0 = -1.0;
    fStack_b0 = 1.0;
    fStack_80 = (*(float *)((int)this + 0x34c) - *(float *)((int)this + 0x38c)) /
                (float)(int)local_60[0];
    if (fStack_80 <= -1.0) {
      fStack_80 = -1.0;
    }
    if (1.0 <= fStack_80) {
      fStack_80 = 1.0;
    }
    local_a4 = ABS(local_90) * local_90 * *(float *)((int)this + 0x2a4) + local_a4;
    local_a8 = local_a8 - ABS(fStack_80) * fStack_80 * *(float *)((int)this + 0x2a4);
  }
  fVar8 = FUN_007f2590(&DAT_0167bc78,(byte *)"keyboard_rotate");
  fStack_b0 = (float)(fVar8 * (float10)0.017453292);
  if (((float10)0 < ABS(fVar8 * (float10)0.017453292)) &&
     (fVar10 = *(float *)((int)this + 0x15c) + fStack_b0, fVar10 != *(float *)((int)this + 0x15c)))
  {
    *(float *)((int)this + 0x15c) = fVar10;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if ((local_a4 == 0.0) && (local_a8 == 0.0)) {
    cVar2 = '\0';
    cStack_ab = '\x01';
    if (DAT_0167bd90 != '\0') goto LAB_00b15306;
  }
  else {
    cVar2 = '\x01';
  }
  cStack_ab = '\0';
LAB_00b15306: ;
  if ((_DAT_0167bd8c & 1) == 0) {
    DAT_0167bd88 = *(float *)((int)this + 0x374);
    _DAT_0167bd8c = _DAT_0167bd8c | 1;
  }
  DAT_0167bd90 = cVar2;
  if (cStack_ab != '\0') {
    fVar8 = FUN_0040ae50();
    fStack_a0 = DAT_0167bd84;
    fStack_b0 = (float)(fVar8 * (float10)DAT_0167bd88 * (float10)250.0);
    fStack_9c = DAT_0167bd80;
    pfVar5 = (float *)FUN_005ce2a0(local_60,&fStack_a0);
    local_a4 = *pfVar5 * fStack_b0;
    local_a8 = pfVar5[1] * fStack_b0;
  }
  uVar3 = 0;
  if ((cVar2 != '\0') || (cStack_ab != '\0')) {
    DAT_0167bd80 = local_a8;
    DAT_0167bd84 = local_a4;
    if (*(char *)((int)this + 0x12) == '\0') {
      fStack_70 = -local_a4;
      fStack_6c = -local_a8;
      fStack_68 = 0.0;
      pfVar5 = (float *)SetQuaternionFromAxisAngle(local_60,(float *)&DAT_0167bd38,*(float *)((int)this + 0x154));
      local_90 = *pfVar5;
      fStack_8c = pfVar5[1];
      fStack_88 = pfVar5[2];
      fStack_84 = pfVar5[3];
      pfVar5 = (float *)FUN_007dcb00(local_60,(float *)((int)this + 0xac),&local_90);
      pfVar5 = (float *)FUN_0059aed0(&fStack_a0,&fStack_70,pfVar5);
      fVar10 = *pfVar5;
      fVar11 = pfVar5[1];
      fVar12 = pfVar5[2];
      pfVar5 = (float *)FUN_00b10200((int)this);
      fStack_70 = *pfVar5 - fVar10;
      fStack_6c = pfVar5[1] - fVar11;
      fStack_68 = pfVar5[2] - fVar12;
      FUN_00449c20(&fStack_80,&fStack_70);
      cSPVector3_SetTarget_2f9be0((void *)((int)this + 0x3c),&fStack_80,'\0');
      piVar4 = (int *)FUN_00f48aa0();
      if (piVar4 != (int *)0x0) {
        pfVar5 = &fStack_80;
        iVar7 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
        fVar8 = FUN_00f927c0(iVar7,pfVar5);
        local_60[0] = (float)fVar8;
        fVar8 = FUN_00f987f0((int)piVar4);
        fStack_b0 = (float)fVar8;
        pfVar5 = &fStack_b0;
        if (fVar8 <= (float10)local_60[0]) {
          pfVar5 = local_60;
        }
        fVar10 = *(float *)((int)this + 0x2b4) + *pfVar5;
        if (fVar10 != *(float *)((int)this + 0x30)) {
          *(float *)((int)this + 0x30) = fVar10;
          *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x28);
          *(undefined1 *)((int)this + 0x18) = 1;
        }
        FUN_00f9c960(&local_90,&fStack_80,(float *)((int)this + 0xac));
        cSPQuaternion_SetTarget_2f9e20((void *)((int)this + 0x90),&local_90,'\0');
      }
    }
    else {
      pfVar5 = (float *)FUN_00b10200((int)this);
      fStack_b0 = pfVar5[1];
      fStack_80 = *pfVar5;
      fStack_a0 = *(float *)((int)this + 0x28);
      local_60[0] = SQRT(fStack_b0 * fStack_b0 + fStack_80 * fStack_80);
      fStack_7c = fStack_b0;
      fStack_78 = (float)uVar3;
      fVar8 = (float10)ghidra_CIacos();
      local_94 = (float)fVar8;
      puVar6 = FUN_00b10200((int)this);
      fStack_b0 = (ABS(*(float *)(puVar6 + 8)) * 3.0 + fStack_a0) / (fStack_a0 * 6.0);
      if (pfVar5[1] <= 0.0 && pfVar5[1] != 0.0) {
        local_94 = -local_94;
      }
      if (local_a4 != 0.0) {
        fVar8 = (float10)fStack_b0 / (float10)local_a4 + (float10)local_94;
        fVar9 = (float10)fcos(fVar8);
        fStack_80 = (float)(fVar9 * (float10)local_60[0]);
        fVar8 = (float10)fsin(fVar8);
        fStack_7c = (float)(fVar8 * (float10)local_60[0]);
      }
      fStack_78 = pfVar5[2];
      if ((local_a8 != 0.0) &&
         ((fStack_78 = ((fStack_a0 * 2.0 + ABS(*(float *)(puVar6 + 8)) * 3.0) / fStack_a0) *
                       local_a8 + pfVar5[2], fVar10 = fStack_a0, fStack_a0 < fStack_78 ||
          (fVar10 = -fStack_a0, fStack_78 < fVar10)))) {
        fStack_78 = fVar10;
      }
      if (*(char *)((int)this + 0x390) == '\0') {
        if (*(char *)((int)this + 0x12) == '\0') {
          FUN_00b13bb0(this_01,&fStack_80,0);
        }
        else {
          if (*(float *)((int)this + 0x15c) != 0.0) {
            *(undefined4 *)((int)this + 0x15c) = 0;
            *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
            *(undefined1 *)((int)this + 0x144) = 1;
          }
          piVar4 = (int *)FUN_00f48aa0();
          if (piVar4 != (int *)0x0) {
            fVar8 = FUN_00f987f0((int)piVar4);
            local_60[0] = (float)fVar8;
            pfVar5 = &fStack_80;
            iVar7 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
            fVar8 = FUN_00f927c0(iVar7,pfVar5);
            fStack_b0 = (float)fVar8;
            pfVar5 = local_60;
            if ((float10)local_60[0] <= fVar8) {
              pfVar5 = &fStack_b0;
            }
            fVar10 = *(float *)((int)this + 0x2b4) + *pfVar5;
            fStack_68 = 1.0 / SQRT(fStack_80 * fStack_80 +
                                   fStack_7c * fStack_7c + fStack_78 * fStack_78 + 1e-08);
            fStack_70 = fStack_68 * fStack_80;
            fStack_6c = fStack_68 * fStack_7c;
            fStack_68 = fStack_68 * fStack_78;
            if (fVar10 != *(float *)((int)this + 0x30)) {
              *(float *)((int)this + 0x30) = fVar10;
              *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x28);
              *(undefined1 *)((int)this + 0x18) = 1;
            }
            if (((fStack_70 != *(float *)((int)this + 0x6c)) ||
                (fStack_6c != *(float *)((int)this + 0x70))) ||
               (fStack_68 != *(float *)((int)this + 0x74))) {
              *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x54);
              *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x58);
              *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x5c);
              *(float *)((int)this + 0x6c) = fStack_70;
              *(float *)((int)this + 0x70) = fStack_6c;
              *(float *)((int)this + 0x74) = fStack_68;
              *(undefined1 *)((int)this + 0x3c) = 1;
            }
            fStack_68 = fStack_68 * fVar10;
            fStack_6c = fStack_6c * fVar10;
            fStack_70 = fStack_70 * fVar10;
            fStack_b0 = 1.0 / SQRT(fStack_70 * fStack_70 +
                                   fStack_6c * fStack_6c + fStack_68 * fStack_68);
            fStack_98 = fStack_68 * fStack_b0 - -1.0;
            fStack_a0 = fStack_b0 * fStack_70;
            fStack_9c = fStack_6c * fStack_b0;
            FUN_00f9c660(&local_90,&fStack_70,&fStack_a0);
            if (((local_90 != *(float *)((int)this + 0xcc)) ||
                (fStack_8c != *(float *)((int)this + 0xd0))) ||
               ((fStack_88 != *(float *)((int)this + 0xd4) ||
                (fStack_84 != *(float *)((int)this + 0xd8))))) {
              *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0xac);
              *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0xb0);
              *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xb4);
              *(float *)((int)this + 0xcc) = local_90;
              *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0xb8);
              *(float *)((int)this + 0xd0) = fStack_8c;
              *(float *)((int)this + 0xd4) = fStack_88;
              *(float *)((int)this + 0xd8) = fStack_84;
              *(undefined1 *)((int)this + 0x90) = 1;
            }
          }
        }
      }
    }
    if (cStack_ab != '\0') {
      FUN_00b0fbe0((void *)((int)this + 0x3c),DAT_0167bd88);
      fVar10 = DAT_0167bd88;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
      fVar11 = DAT_0167bd88;
      *(float *)((int)this + 0x20) = fVar10;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * 0.0;
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined1 *)((int)this + 0x18) = 0;
      FUN_00b10de0((void *)((int)this + 0x90),fVar11);
    }
  }
  if (local_ac != '\0') {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x7bb7345,0,0);
  }
  if (local_a9 != '\0') {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x7bb7346,0,0);
  }
  if (local_aa != '\0') {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x7bb7347,0,0);
  }
  DAT_0167bbf4 = 0;
  _DAT_0167bbf0 = 0;
  return;
}
#undef fStack_b0
#undef local_ac
#undef cStack_ab
#undef local_aa
#undef local_a9
#undef local_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef local_94
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef iStack_64
#undef local_60
#undef auStack_50
#undef DAT_0167bbf4
#undef DAT_0167bd38
#undef _DAT_0167bbf0
#undef _DAT_0167bd8c
#undef _DAT_0167bd94
#undef _DAT_0167bd98
#undef _DAT_0167bd9c
#undef _DAT_0167bda0
#undef _DAT_0167bda4
#undef _DAT_0167bda8
#define DAT_0167bbf4 (*(int *)GIMG(0x167bbf4))
#define DAT_0167bd38 (*(float *)GIMG(0x167bd38))
