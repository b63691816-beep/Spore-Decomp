/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f7380 @ 0x005f7380 (SporeApp(V2).c:253125)
undefined4 * FUN_005f7380(undefined4 *param_1)
{
  FUN_005f6bd0(param_1);
  *param_1 = &PTR_FUN_013f9eb8;
  param_1[1] = &PTR_LAB_013f9ea4;
  param_1[3] = &PTR_LAB_01489588;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0x3f800000;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 1;
  *(undefined1 *)((int)param_1 + 0x19a) = 0;
  FUN_0093a560(param_1 + 0x68,0,'\0');
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  return param_1;
}

// FUN_005f7400 @ 0x005f7400 (SporeApp(V2).c:253149) [ci_lift, vcall_unknown_this]
void FUN_005f7400_ghidra(int *param_1)
{
  *param_1 = (int)&PTR_FUN_013f9eb8;
  param_1[1] = (int)&PTR_LAB_013f9ea4;
  param_1[3] = (int)&PTR_LAB_01489588;
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 8))();
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 8))();
  }
  FUN_005f6df0(param_1);
  return;
}

// FUN_005f7850 @ 0x005f7850 (SporeApp(V2).c:253293)
int * FUN_005f7850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005f6df0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005f7870 @ 0x005f7870 (SporeApp(V2).c:253305) [code_label]
uint FUN_005f7870(byte *param_1, byte *param_2, uint param_3)
{
  extern uint LAB_005f789b();
  int iVar1;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_005f789b;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_005f789b: ;
  iVar1 = (uint)*param_1 - (uint)*param_2;
  if (iVar1 == 0) {
    if (param_3 < 2) {
      return 0;
    }
    iVar1 = (uint)param_1[1] - (uint)param_2[1];
    if (iVar1 == 0) {
      if (param_3 < 3) {
        return 0;
      }
      iVar1 = (uint)param_1[2] - (uint)param_2[2];
      if (iVar1 == 0) {
        if (param_3 < 4) {
          return 0;
        }
        iVar1 = (uint)param_1[3] - (uint)param_2[3];
      }
    }
  }
  return iVar1 >> 0x1f | 1;
}

// FUN_005f78f0 @ 0x005f78f0 (SporeApp(V2).c:253343)
undefined4 FUN_005f78f0(int *param_1, int *param_2)
{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}

// FUN_005f7920 @ 0x005f7920 (SporeApp(V2).c:253354)
undefined4 FUN_005f7920(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_015f1f38;
  DAT_015f1f38 = param_1;
  return uVar1;
}

// FUN_005f7930 @ 0x005f7930 (SporeApp(V2).c:253366)
undefined4 FUN_005f7930(void)
{
  return DAT_015f1f38;
}

// FUN_005f7940 @ 0x005f7940 (SporeApp(V2).c:253374) [ci_lift, unknown_ret]
undefined4 FUN_005f7940_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7970 @ 0x005f7970 (SporeApp(V2).c:253388)
void FUN_005f7970(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  FUN_005e8e80(param_1);
  iVar1 = *param_1;
  uVar2 = 0;
  if (param_1[1] - iVar1 >> 1 != 0) {
    do {
      if (*(short *)(iVar1 + uVar2 * 2) == 0x5c) {
        *(undefined2 *)(iVar1 + uVar2 * 2) = 0x2f;
      }
      iVar1 = *param_1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - iVar1 >> 1));
  }
  return;
}

// FUN_005f79b0 @ 0x005f79b0 (SporeApp(V2).c:253411)
void FUN_005f79b0(int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1c);
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  return;
}

// FUN_005f79e0 @ 0x005f79e0 (SporeApp(V2).c:253428) [ci_lift, frame]
uint FUN_005f79e0_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte **ppbVar5;
  byte *pbVar6;
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  pbVar2 = param_1;
  pbVar3 = param_1 + 1;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  pbVar3 = param_1 + -(int)pbVar3;
  pbVar6 = (byte *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  local_4 = pbVar6;
  ppbVar5 = &param_1;
  if ((int)pbVar6 <= (int)pbVar3) {
    ppbVar5 = &local_4;
  }
  param_1 = pbVar3;
  uVar4 = FUN_005f7870(*(byte **)this,pbVar2,(uint)*ppbVar5);
  if (uVar4 == 0) {
    if ((int)pbVar6 < (int)pbVar3) {
      return 0xffffffff;
    }
    uVar4 = (uint)((int)pbVar3 < (int)pbVar6);
  }
  return uVar4;
}
#undef local_4

// FUN_005f7a50 @ 0x005f7a50 (SporeApp(V2).c:253465)
int * FUN_005f7a50(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x18);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x18); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x18);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_005f7ad0 @ 0x005f7ad0 (SporeApp(V2).c:253497)
void FUN_005f7ad0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[7];
        puVar1[7] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7b80 @ 0x005f7b80 (SporeApp(V2).c:253534) [ci_lift, unknown_ret]
undefined4 FUN_005f7b80_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7be0 @ 0x005f7be0 (SporeApp(V2).c:253554)
void FUN_005f7be0(void *this, uint param_1)
{
  size_t _Size;
  int iVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + uVar3 * 4);
      while (iVar1 != 0) {
        uVar2 = *(uint *)(iVar1 + 8) % param_1;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)_Dst + uVar2 * 4);
        *(int *)((int)_Dst + uVar2 * 4) = iVar1;
        iVar1 = *(int *)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7c90 @ 0x005f7c90 (SporeApp(V2).c:253591) [ci_lift, unknown_ret]
undefined4 FUN_005f7c90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7cf0 @ 0x005f7cf0 (SporeApp(V2).c:253611)
void FUN_005f7cf0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7da0 @ 0x005f7da0 (SporeApp(V2).c:253648) [ci_lift, frame]
void FUN_005f7da0_ghidra(void *this, void *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  size_t sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  undefined2 *puVar11;
  int iVar12;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar12 = (int)(param_3 - (int)param_2) >> 1;
  if (iVar12 != 0) {
    pvVar8 = *(void **)((int)this + 4);
    uVar4 = *(uint *)this;
    bVar1 = iVar12 + 1 <= *(int *)((int)this + 8) - (int)pvVar8 >> 1;
    if ((param_3 < uVar4) || (bVar3 = true, pvVar8 < param_2)) {
      bVar3 = false;
    }
    if ((bVar1) && (!bVar3)) {
      iVar5 = *(int *)((int)this + 4);
      uVar4 = (int)pvVar8 - (int)param_1 >> 1;
      if (iVar12 <= (int)uVar4) {
        param_3 = uVar4;
        memmove((void *)(iVar5 + 2),(void *)(iVar5 + iVar12 * -2 + 2),iVar12 * 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar12 * 2;
        memmove((void *)(iVar12 * 2 + (int)param_1),param_1,(uVar4 - iVar12) * 2 + 2);
        memcpy(param_1,param_2,iVar12 * 2);
        return;
      }
      local_4 = uVar4 * 2;
      pvVar8 = (void *)(local_4 + 2 + (int)param_2);
      iVar9 = param_3 - (int)pvVar8;
      param_3 = uVar4;
      memmove((void *)(iVar5 + 2),pvVar8,(iVar9 >> 1) * 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (iVar12 - param_3) * 2;
      memmove(*(void **)((int)this + 4),param_1,(iVar5 - (int)param_1 >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_4;
      memcpy(param_1,param_2,((int)pvVar8 - (int)param_2 >> 1) * 2);
      return;
    }
    iVar5 = (int)((int)pvVar8 - uVar4) >> 1;
    uVar4 = ((int)(*(int *)((int)this + 8) - uVar4) >> 1) - 1;
    if (bVar1) {
      iVar5 = iVar5 + 1 + iVar12;
    }
    else {
      local_4 = iVar5 + iVar12;
      uVar6 = uVar4 * 2;
      if (uVar4 < 9) {
        uVar6 = 8;
      }
      puVar7 = &local_4;
      if (local_4 <= uVar6) {
        puVar7 = &param_3;
      }
      iVar5 = *puVar7 + 1;
    }
    param_3 = iVar5 * 2;
    pvVar8 = (void *)DoAllocateBuckets_e68c90(param_3,"Editor",0);
    sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
    memcpy(pvVar8,*(void **)this,sVar2);
    pvVar10 = (void *)(sVar2 + (int)pvVar8);
    memcpy(pvVar10,param_2,iVar12 * 2);
    sVar2 = (*(int *)((int)this + 4) - (int)param_1 >> 1) * 2;
    pvVar10 = (void *)((int)pvVar10 + iVar12 * 2);
    memcpy(pvVar10,param_1,sVar2);
    puVar11 = (undefined2 *)((int)pvVar10 + sVar2);
    *puVar11 = 0;
    iVar12 = *(int *)this;
    if ((2 < (int)(*(int *)((int)this + 8) - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
    *(void **)this = pvVar8;
    *(undefined2 **)((int)this + 4) = puVar11;
    *(uint *)((int)this + 8) = param_3 + (int)pvVar8;
  }
  return;
}
#undef local_4

// FUN_005f7fa0 @ 0x005f7fa0 (SporeApp(V2).c:253736) [ci_lift, unknown_ret]
undefined4 FUN_005f7fa0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  
  uVar3 = *param_2;
  uVar4 = param_2[2];
  piVar1 = (int *)(*(int *)((int)this + 4) + ((uVar3 ^ uVar4) % *(uint *)((int)this + 8)) * 4);
  puVar5 = (uint *)*piVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar6 = *puVar2;
      *param_1 = uVar6;
      param_1[1] = puVar2;
      param_1[2] = uVar6;
      param_1[3] = puVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((uVar3 == *puVar5) && (param_2[1] == puVar5[1])) && (uVar4 == puVar5[2])) break;
    puVar5 = (uint *)puVar5[7];
  }
  puVar8 = (uint *)puVar5[7];
  if (puVar8 != (uint *)0x0) {
    while ((uVar3 == *puVar8 && (param_2[1] == puVar8[1]))) {
      if ((uVar4 != puVar8[2]) || (puVar8 = (uint *)puVar8[7], puVar8 == (uint *)0x0)) break;
    }
  }
  piVar9 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar9 = piVar1 + 1;
    iVar7 = piVar1[1];
    while (iVar7 == 0) {
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    }
    puVar8 = (uint *)*piVar9;
  }
  param_1[1] = piVar1;
  *param_1 = puVar5;
  param_1[2] = puVar8;
  param_1[3] = piVar9;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f8050 @ 0x005f8050 (SporeApp(V2).c:253791)
void FUN_005f8050(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)param_2[2] % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[6]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_005f809b;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_005f809b: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_005f80d0 @ 0x005f80d0 (SporeApp(V2).c:253816)
int FUN_005f80d0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar4 = (uint)param_1[2] % *(uint *)((int)this + 8);
  piVar5 = (int *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      piVar2 = (int *)*piVar5;
      if (((*param_1 == *piVar2) && (param_1[1] == piVar2[1])) && (param_1[2] == piVar2[2])) break;
      piVar5 = piVar2 + 6;
    } while (piVar2[6] != 0);
    iVar3 = *piVar5;
    while (((iVar3 != 0 && (piVar2 = (int *)*piVar5, *param_1 == *piVar2)) &&
           ((param_1[1] == piVar2[1] && (param_1[2] == piVar2[2]))))) {
      *piVar5 = piVar2[6];
      FUN_00f47380((int)piVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar3 = *piVar5;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_005f8170 @ 0x005f8170 (SporeApp(V2).c:253848) [frame]
void FUN_005f8170(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  piVar3 = *(int **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_005f7b80(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_005f7be0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (((*param_2 == *piVar3) && (param_2[1] == piVar3[1])) && (uVar2 == piVar3[2])) break;
    piVar3 = (int *)piVar3[6];
  }
  *param_1 = (int)piVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_005f8240 @ 0x005f8240 (SporeApp(V2).c:253894) [frame]
void FUN_005f8240(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar3 = *param_2;
  uVar7 = (uVar3 ^ uVar2) % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar6 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_005f7c90(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar3 ^ uVar2) % local_4;
        FUN_005f7cf0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar6 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_005f8320 @ 0x005f8320 (SporeApp(V2).c:253942)
undefined4 * FUN_005f8320(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_005f8390 @ 0x005f8390 (SporeApp(V2).c:253971)
undefined4 * FUN_005f8390(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar2 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8400 @ 0x005f8400 (SporeApp(V2).c:254002) [ci_lift]
int * FUN_005f8400_ghidra(void *this, void *param_1, void *param_2, void *param_3, void *param_4)
{
  int iVar1;
  size_t sVar2;
  void *_Src;
  void *pvVar3;
  uint uVar4;
  void **ppvVar5;
  void *pvVar6;
  undefined2 *puVar7;
  
  _Src = param_2;
  pvVar3 = (void *)((int)param_2 - (int)param_1 >> 1);
  pvVar6 = (void *)((int)param_4 - (int)param_3 >> 1);
  if (pvVar3 < pvVar6) {
    if ((param_3 <= param_2) && (param_1 < param_4)) {
      uVar4 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
      param_2 = (void *)(((*(int *)((int)this + 4) - *(int *)this >> 1) - (int)pvVar3) + (int)pvVar6
                        );
      if (uVar4 < 9) {
        param_4 = &DAT_00000008;
      }
      else {
        param_4 = (void *)(uVar4 * 2);
      }
      ppvVar5 = &param_2;
      if (param_2 <= param_4) {
        ppvVar5 = &param_4;
      }
      param_2 = (void *)(((int)*ppvVar5 + 1) * 2);
      param_4 = (void *)DoAllocateBuckets_e68c90((uint)param_2,"Editor",0);
      sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
      memcpy(param_4,*(void **)this,sVar2);
      pvVar3 = (void *)(sVar2 + (int)param_4);
      memcpy(pvVar3,param_3,(int)pvVar6 * 2);
      sVar2 = (*(int *)((int)this + 4) - (int)_Src >> 1) * 2;
      pvVar3 = (void *)((int)pvVar3 + (int)pvVar6 * 2);
      memcpy(pvVar3,_Src,sVar2);
      puVar7 = (undefined2 *)((int)pvVar3 + sVar2);
      *puVar7 = 0;
      iVar1 = *(int *)this;
      if ((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined2 **)((int)this + 4) = puVar7;
      *(void **)this = param_4;
      *(int *)((int)this + 8) = (int)param_2 + (int)param_4;
      return this;
    }
    pvVar6 = (void *)((int)param_3 + (int)pvVar3 * 2);
    if ((param_1 < param_4) && (param_3 <= param_2)) {
      param_2 = pvVar3;
      memmove(param_1,param_3,((int)pvVar6 - (int)param_3 >> 1) * 2);
    }
    else {
      param_2 = pvVar3;
      memcpy(param_1,param_3,((int)pvVar6 - (int)param_3 >> 1) * 2);
    }
    FUN_005f7da0(this,_Src,pvVar6,(uint)param_4);
  }
  else {
    if ((param_2 < param_3) || (param_4 <= param_1)) {
      param_2 = pvVar3;
      memcpy(param_1,param_3,(int)pvVar6 * 2);
    }
    else {
      param_2 = pvVar3;
      memmove(param_1,param_3,(int)pvVar6 * 2);
    }
    pvVar3 = (void *)((int)param_1 + (int)pvVar6 * 2);
    if (pvVar3 != _Src) {
      memmove(pvVar3,_Src,(*(int *)((int)this + 4) - (int)_Src >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)pvVar3 >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_005f85c0 @ 0x005f85c0 (SporeApp(V2).c:254084)
void FUN_005f85c0(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[7];
        puVar2[7] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f8690 @ 0x005f8690 (SporeApp(V2).c:254133)
undefined4 * FUN_005f8690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  return this;
}

// FUN_005f8700 @ 0x005f8700 (SporeApp(V2).c:254162)
undefined4 * FUN_005f8700(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)*param_2;
  iVar2 = param_2[1] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8770 @ 0x005f8770 (SporeApp(V2).c:254193)
void FUN_005f8770(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[4];
        puVar2[4] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f8840 @ 0x005f8840 (SporeApp(V2).c:254242) [frame, vcall_this]
void FUN_005f8840(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 2) + 1;
  local_8 = (param_1 >> 2) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                    ((void *)(*(int *)((int)this + 0x28)), uVar3 * 4,0,*(undefined4 *)((int)this + 0x2c));
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                      ((void *)(*(int *)((int)this + 0x28)), 0xc0,0,*(undefined4 *)((int)this + 0x2c));
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = (param_1 & 3) * 0x30 + *(int *)((int)this + 0x1c); /* fix_ctier_manual */
  return;
}
#undef local_8
#undef local_4

// FUN_005f8910 @ 0x005f8910 (SporeApp(V2).c:254289) [ci_lift, unknown_ret]
undefined4 FUN_005f8910_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x20];
  if ((1 < param_1[0x22] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1c];
  if ((1 < param_1[0x1e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((1 < param_1[0x1a] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f8a10 @ 0x005f8a10 (SporeApp(V2).c:254335) [frame]
undefined4 FUN_005f8a10(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00b74860((void *)((int)this + 0x68),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_005f8a70 @ 0x005f8a70 (SporeApp(V2).c:254355) [frame]
undefined4 FUN_005f8a70(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_005f8050((void *)((int)this + 0x48),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_005f8ad0 @ 0x005f8ad0 (SporeApp(V2).c:254377) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0151c9e0
#define _DAT_0151c9e0 (*(undefined4 *)GIMG(0x151c9e0))
char FUN_005f8ad0_ghidra(void *this)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_stack_00000054;
  int in_stack_00000058;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  uStack_24 = 0x11ac19d;
  piStack_28 = (int *)0x5f8ae4;
  local_14 = this;
  piVar7 = (int *)FUN_006b1f90();
  if (piVar7 != (int *)0x0) {
    uStack_24 = 0;
    piStack_28 = (int *)0x1;
    iStack_2c = 2;
    piStack_30 = (int *)0x2;
    local_18 = 0;
    cVar6 = (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    if (cVar6 != '\0') {
      piVar7 = (int *)(**(code **)(*piStack_30 + 0x18))((void *)(piStack_30));
      cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &DAT_013fa028,4);
      if ((cVar6 == '\0') ||
         (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 == '\0')) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      FUN_00594410((void *)((int)this + 4),(int *)&piStack_30);
      piStack_28 = *(int **)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4);
      iVar9 = iStack_2c;
      piVar8 = piStack_30;
      if (bVar5) {
        do {
          this = &local_18;
          if (piVar8 == piStack_28) break;
          iVar3 = piVar8[1];
          iVar4 = *piVar8;
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 != '\0')
              ) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), *piVar8,(iVar3 - iVar4 >> 1) * 2),
                   cVar6 != '\0')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 5,4), cVar6 != '\0')) &&
             ((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 6,4), cVar6 != '\0' &&
              (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 4,4), cVar6 != '\0')))) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          piVar8 = (int *)piVar8[7];
          while (piVar8 == (int *)0x0) {
            puVar1 = (undefined4 *)(iVar9 + 4);
            iVar9 = iVar9 + 4;
            piVar8 = (int *)*puVar1;
          }
        } while (bVar5);
      }
      if ((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 != '\0')) {
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
      }
      piVar8 = *(int **)((int)this + 0x6c);
      iVar9 = *piVar8;
      if (iVar9 == 0) {
        piVar8 = piVar8 + 1;
        iVar9 = *piVar8;
        while (iVar9 == 0) {
          piVar8 = piVar8 + 1;
          iVar9 = *piVar8;
        }
        iVar9 = *piVar8;
      }
      piStack_28 = *(int **)(in_stack_00000054 + in_stack_00000058 * 4);
      while ((cVar6 != '\0' && ((int *)iVar9 != piStack_28))) {
        if ((cVar6 == '\0') ||
           (((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 4,4), cVar6 == '\0' ||
             (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 8,4), cVar6 == '\0')) ||
            (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9,4), cVar6 == '\0')))) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0xc,4), cVar6 != '\0')) &&
           ((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0x10,4), cVar6 != '\0' &&
            (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0x14,4), cVar6 != '\0')))) {
          cVar6 = '\x01';
        }
        else {
          cVar6 = '\0';
        }
        iVar9 = *(int *)(iVar9 + 0x18);
        while (iVar9 == 0) {
          piVar2 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          iVar9 = *piVar2;
        }
      }
      (**(code **)(_DAT_0151c9e0 + 0x24))();
      (**(code **)(_DAT_0151c9e0 + 8))();
      return cVar6;
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
    }
  }
  return '\0';
}
#undef piStack_30
#undef iStack_2c
#undef piStack_28
#undef uStack_24
#undef local_18
#undef local_14
#undef _DAT_0151c9e0

// FUN_005f8d80 @ 0x005f8d80 (SporeApp(V2).c:254509)
void FUN_005f8d80(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((2 < (int)(*(int *)(param_1 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005f8da0 @ 0x005f8da0 (SporeApp(V2).c:254523)
bool FUN_005f8da0(undefined4 *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_2 != (ushort *)0x0) {
    uVar1 = *param_2;
    puVar2 = param_2;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    uVar3 = FUN_00576970((ushort *)*param_1,param_1[1],param_2,
                         (int)(param_2 + ((int)puVar2 - (int)param_2 >> 1)));
    if (uVar3 == 0) {
      return true;
    }
  }
  uVar3 = FUN_00931fa0((LPCWSTR)*param_1);
  return (char)uVar3 == '\0';
}

// FUN_005f8e00 @ 0x005f8e00 (SporeApp(V2).c:254549)
void FUN_005f8e00(int param_1)
{
  *(undefined **)(param_1 + 0x28) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x2c) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x30) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x40) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x44) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x48) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x50) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x54) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x58) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x60) = &_Src_01667bac;
  *(undefined **)(param_1 + 100) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x68) = &DAT_01667bae;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

// FUN_005f8ed0 @ 0x005f8ed0 (SporeApp(V2).c:254602)
int * FUN_005f8ed0(void *this, int *param_1, int *param_2)
{
  FUN_005f8170(this,param_1,param_2);
  return param_1;
}

// FUN_005f8f00 @ 0x005f8f00 (SporeApp(V2).c:254611)
int * FUN_005f8f00(void *this, int *param_1, uint *param_2)
{
  FUN_005f8240(this,param_1,param_2);
  return param_1;
}

// FUN_005f8f30 @ 0x005f8f30 (SporeApp(V2).c:254620)
undefined4 * FUN_005f8f30(void *this, size_t param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  undefined1 *puVar1;
  void *_Dst;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00475ab0(this,param_1 + 1);
  _Dst = *(void **)this;
  memset(_Dst,(uint)param_2,param_1);
  puVar1 = (undefined1 *)(param_1 + (int)_Dst);
  *(undefined1 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8f80 @ 0x005f8f80 (SporeApp(V2).c:254640) [ci_lift]
void FUN_005f8f80_ghidra(void *this, uint param_1, uint param_2, short *param_3)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  short *psVar5;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_1;
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  sVar1 = *param_3;
  psVar5 = param_3;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_005f8400(this,(void *)(iVar2 + uVar3 * 2),(void *)(iVar2 + (*puVar4 + uVar3) * 2),param_3,
               param_3 + ((int)psVar5 - (int)param_3 >> 1));
  return;
}

// FUN_005f8fe0 @ 0x005f8fe0 (SporeApp(V2).c:254669) [ci_lift, code_label, unknown_ret]
undefined4 FUN_005f8fe0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_005f904d();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_005f903f: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_005f904d: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_0087d9a0(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_005f904d;
      goto LAB_005f903f;
    }
    local_8 = (undefined4 *)local_8[7];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f9080 @ 0x005f9080 (SporeApp(V2).c:254714) [ci_lift, regvars, stackref]
void * FUN_005f9080_ghidra(void *param_1, int param_2, undefined4 param_3, int param_4)
{
  undefined4 stack0x00000018;
  FUN_005f8690(param_1,&param_2,(undefined4 *)&stack0x00000018);
  if ((2 < (int)(param_4 - param_2 & 0xfffffffeU)) && (param_2 != 0)) {
    FUN_00f47380(param_2);
  }
  return param_1;
}

// FUN_005f90c0 @ 0x005f90c0 (SporeApp(V2).c:254726) [ci_lift, regvars, stackref]
void * FUN_005f90c0_ghidra(void *param_1)
{
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  int in_stack_00000014;
  int in_stack_0000001c;
  
  FUN_005f8700(param_1,(undefined4 *)&stack0x00000008,&stack0x00000014);
  if ((2 < (int)(in_stack_0000001c - in_stack_00000014 & 0xfffffffeU)) && (in_stack_00000014 != 0))
  {
    FUN_00f47380(in_stack_00000014);
  }
  return param_1;
}

// FUN_005f9100 @ 0x005f9100 (SporeApp(V2).c:254742) [frame]
void FUN_005f9100(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_005f9173: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
      if (this_00 != (void *)0x0) {
        FUN_0056e2d0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x10) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_005f8770(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_005f9173;
    }
    puVar3 = (undefined4 *)puVar3[4];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f9230 @ 0x005f9230 (SporeApp(V2).c:254808)
undefined4 FUN_005f9230(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (param_1 < 0x366a930e) {
    if (param_1 != 0x366a930d) {
      if (param_1 < 0x24682295) {
        if (param_1 == 0x24682294) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x144));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
        if (param_1 == 0x4f684a4) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x164));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
        if (param_1 == 0x2399be55) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x124));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
      }
      else if (param_1 == 0x2b978c46) {
        puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x114));
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
      goto LAB_005f930b;
    }
    param_1 = (int)this + 0x174;
  }
  else if (param_1 == 0x3d97a8e4) {
    param_1 = (int)this + 0x104;
  }
  else {
    if (param_1 != 0x438f6347) {
      if (param_1 == 0x476a98c7) {
        puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x154));
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
      goto LAB_005f930b;
    }
    param_1 = (int)this + 0x134;
  }
  if ((undefined4 *)param_1 != param_2) {
    param_1 = (uint)FUN_00423650(param_2,*(void **)param_1,*(undefined2 **)(param_1 + 4));
  }
LAB_005f930b: ;
  return CONCAT31((int3)(param_1 >> 8),1);
}

// FUN_005f9450 @ 0x005f9450 (SporeApp(V2).c:254919) [ci_lift, regvars, stackref]
void * FUN_005f9450_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  FUN_00475930(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_005f9470 @ 0x005f9470 (SporeApp(V2).c:254928) [frame]
void FUN_005f9470(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_005f94e3: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (this_00 != (void *)0x0) {
        FUN_005f8320(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x1c) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_005f85c0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x1c) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_005f94e3;
    }
    puVar3 = (undefined4 *)puVar3[7];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f95a0 @ 0x005f95a0 (SporeApp(V2).c:254994) [frame]
void FUN_005f95a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  void *this_00;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_005f7ad0(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = param_2[2];
  uVar4 = *(uint *)((int)this + 8);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if (this_00 != (void *)0x0) {
    FUN_005f8390(this_00,param_2);
  }
  *(undefined4 *)((int)this_00 + 0x1c) = 0;
  iVar1 = ((uVar2 ^ uVar3) % uVar4) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  puVar6 = puVar5;
  do {
    if (puVar6 == (uint *)0x0) {
      *(uint **)((int)this_00 + 0x1c) = puVar5;
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
LAB_005f9659: ;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar7 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar7 + iVar1;
      return;
    }
    if (((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) && (param_2[2] == puVar6[2])) {
      *(uint *)((int)this_00 + 0x1c) = puVar6[7];
      puVar6[7] = (uint)this_00;
      goto LAB_005f9659;
    }
    puVar6 = (uint *)puVar6[7];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f9680 @ 0x005f9680 (SporeApp(V2).c:255046)
undefined4 * FUN_005f9680(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = *param_1;
  *(undefined4 *)((int)this + 0x2c) = param_1[1];
  FUN_005f8840(this,0);
  return this;
}

// FUN_005f96c0 @ 0x005f96c0 (SporeApp(V2).c:255067) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_005f96c0_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[2];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  if (iVar4 != param_1[6]) {
    do {
      iVar1 = *(int *)(iVar4 + 4);
      if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar4 = iVar4 + 0x30;
      if (iVar4 == iVar3) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        iVar3 = iVar4 + 0xc0;
      }
    } while (iVar4 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar3 = param_1[9];
    for (piVar5 = (int *)param_1[5]; piVar5 < (int *)(iVar3 + 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        (**(code **)(*(int *)param_1[10] + 0xc))(*piVar5,0xc0);
      }
    }
    if (*param_1 != 0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(*param_1,param_1[1] * 4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f9760 @ 0x005f9760 (SporeApp(V2).c:255109)
void FUN_005f9760(int param_1, uint param_2)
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
        piVar2 = (int *)piVar3[4];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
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

// FUN_005fa0a0 @ 0x005fa0a0 (SporeApp(V2).c:255497)
undefined4 * FUN_005fa0a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_005f9470(this,param_1,param_2);
  return param_1;
}

// FUN_005fa0d0 @ 0x005fa0d0 (SporeApp(V2).c:255506)
undefined4 * FUN_005fa0d0(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_005f95a0(this,param_1,param_2);
  return param_1;
}

// FUN_005fa100 @ 0x005fa100 (SporeApp(V2).c:255515)
int FUN_005fa100(void *this, undefined4 *param_1)
{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int *piVar9;
  
  puVar8 = (ushort *)*param_1;
  uVar6 = 0x811c9dc5;
  uVar1 = *puVar8;
  while (uVar1 != 0) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar8;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      puVar3 = (undefined4 *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,puVar3);
      if ((char)uVar7 != '\0') break;
      piVar9 = puVar3 + 4;
    } while (puVar3[4] != 0);
    iVar4 = *piVar9;
    while (iVar4 != 0) {
      piVar5 = (int *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,piVar5);
      if ((char)uVar7 == '\0') break;
      *piVar9 = piVar5[4];
      iVar4 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380((int)piVar5);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar9;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_005fa1d0 @ 0x005fa1d0 (SporeApp(V2).c:255566)
void FUN_005fa1d0(int param_1, uint param_2)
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
        piVar2 = (int *)piVar3[7];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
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

// FUN_005fa230 @ 0x005fa230 (SporeApp(V2).c:255596)
void FUN_005fa230(int param_1, uint param_2)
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
        iVar1 = *(int *)(iVar3 + 0xc);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((2 < (int)(*(int *)(iVar3 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_005face0 @ 0x005face0 (SporeApp(V2).c:255997)
int FUN_005face0(void *this, undefined4 *param_1)
{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int *piVar9;
  
  puVar8 = (ushort *)*param_1;
  uVar6 = 0x811c9dc5;
  uVar1 = *puVar8;
  while (uVar1 != 0) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar8;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      puVar3 = (undefined4 *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,puVar3);
      if ((char)uVar7 != '\0') break;
      piVar9 = puVar3 + 7;
    } while (puVar3[7] != 0);
    iVar4 = *piVar9;
    while (iVar4 != 0) {
      piVar5 = (int *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,piVar5);
      if ((char)uVar7 == '\0') break;
      *piVar9 = piVar5[7];
      iVar4 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380((int)piVar5);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar9;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_005fadb0 @ 0x005fadb0 (SporeApp(V2).c:256048)
int * FUN_005fadb0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if ((2 < (int)(*(int *)(param_2 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_005faec0 @ 0x005faec0 (SporeApp(V2).c:256104) [ci_lift, frame]
undefined4 FUN_005faec0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  LPCWSTR pWVar1;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(LPCWSTR, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pWVar1 = (LPCWSTR)FUN_005f7fa0((void *)((int)this + 0x24),&local_20,param_1);
  if (local_20 != local_18) {
    FUN_0056e2d0(local_10,(undefined4 *)(local_20 + 0xc));
    FUN_00931fd0(local_10[0]);
    FUN_005face0((void *)((int)this + 4),(undefined4 *)(local_20 + 0xc));
    FUN_005fadb0((void *)((int)this + 0x24),&local_28,local_20,local_1c);
    FUN_00b74860((void *)((int)this + 0x68),&local_28,param_1);
    if (local_28 != *(int *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
      FUN_005f80d0((void *)((int)this + 0x48),(int *)(local_28 + 0xc));
      FUN_005f7a50((void *)((int)this + 0x68),&local_28,local_28,local_24);
    }
    FUN_005f8ad0(this);
    pWVar1 = local_10[0];
    if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (LPCWSTR)0x0)) {
      pWVar1 = (LPCWSTR)FUN_00f47380((int)local_10[0]);
    }
  }
  return CONCAT31((int3)((uint)pWVar1 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_005fafb0 @ 0x005fafb0 (SporeApp(V2).c:256138) [ci_lift, frame]
void FUN_005fafb0_ghidra(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa0);
  size_t _Size;
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  LPCWSTR *ppWVar7;
  ushort *_Dst;
  int *this_00;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  LPCWSTR pWVar11;
  ushort *puVar12;
  LPCWSTR pWVar13;
  undefined2 *puVar14;
#define local_9c GHIDRA_FVAR(LPCWSTR, 0x9c)
#define local_98 GHIDRA_FVAR(LPCWSTR, 0x98)
#define local_94 GHIDRA_FVAR(LPCWSTR, 0x94)
#define local_90 GHIDRA_FVAR(undefined *, 0x90)
#define local_8c GHIDRA_FVAR(undefined2 *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(ushort *, 0x6c)
#define local_68 GHIDRA_FVAR(ushort *, 0x68)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_005f7fa0((void *)((int)this + 0x24),&local_84,param_1);
  bVar1 = false;
  if (local_84 != local_7c) {
    do {
      iVar8 = local_84;
      _Dst = (ushort *)&_Src_01667bac;
      puVar12 = &DAT_01667bae;
      this_00 = (int *)(local_84 + 0xc);
      local_94 = (LPCWSTR)&_Src_01667bac;
      local_90 = &_Src_01667bac;
      local_8c = &DAT_01667bae;
      bVar2 = FUN_005f97c0(this,*param_2,param_1[1],&local_94,0,(ushort *)*this_00);
      puVar5 = local_90;
      uVar4 = ((int)local_90 - (int)local_94 >> 1) + 1;
      local_98 = local_94;
      if (1 < uVar4) {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar4 * 2,"Editor",0);
        puVar12 = _Dst + uVar4;
      }
      iVar9 = (int)puVar5 - (int)local_98 >> 1;
      local_68 = puVar12;
      memcpy(_Dst,local_98,iVar9 * 2);
      puVar12 = _Dst + iVar9;
      *puVar12 = 0;
      puVar10 = _Dst;
      local_6c = puVar12;
      if (_Dst < puVar12) {
        do {
          uVar3 = *puVar10;
          if (uVar3 < 0x100) {
            iVar9 = tolower(uVar3 & 0xff);
            uVar3 = (ushort)iVar9;
            puVar12 = local_6c;
          }
          *puVar10 = uVar3;
          puVar10 = puVar10 + 1;
        } while (puVar10 < puVar12);
      }
      uVar4 = 0;
      uVar6 = (int)puVar12 - (int)_Dst >> 1;
      if (uVar6 != 0) {
        do {
          if (_Dst[uVar4] == 0x5c) {
            _Dst[uVar4] = 0x2f;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      pWVar11 = (LPCWSTR)((int)local_90 - (int)local_94 >> 1);
      pWVar13 = (LPCWSTR)(*(int *)(iVar8 + 0x10) - *this_00 >> 1);
      local_9c = pWVar11;
      local_98 = pWVar13;
      ppWVar7 = &local_98;
      if ((int)pWVar11 <= (int)pWVar13) {
        ppWVar7 = &local_9c;
      }
      iVar9 = FUN_00572930((ushort *)local_94,(ushort *)*this_00,(int)*ppWVar7);
      if ((((iVar9 != 0) || ((int)pWVar11 < (int)pWVar13)) || ((int)pWVar13 < (int)pWVar11)) &&
         ((bVar2 && (uVar4 = FUN_00931ff0((LPCWSTR)*this_00,local_94,'\x01'), (char)uVar4 != '\0')))
         ) {
        FUN_005face0((void *)((int)this + 4),this_00);
        if (&local_70 != this_00) {
          FUN_00423650(this_00,_Dst,local_6c);
        }
        local_9c = (LPCWSTR)*this_00;
        iVar8 = *(int *)(iVar8 + 0x10) - (int)local_9c >> 1;
        uVar4 = iVar8 + 1;
        if (uVar4 < 2) {
          puVar5 = &_Src_01667bac;
          puVar14 = &DAT_01667bae;
        }
        else {
          uVar4 = uVar4 * 2;
          puVar5 = (undefined *)DoAllocateBuckets_e68c90(uVar4,"Editor",0);
          puVar14 = (undefined2 *)(puVar5 + uVar4);
        }
        _Size = iVar8 * 2;
        local_60 = puVar5;
        local_58 = puVar14;
        memcpy(puVar5,local_9c,_Size);
        *(undefined2 *)(puVar5 + _Size) = 0;
        local_50 = *param_1;
        local_4c = param_1[1];
        local_48 = param_1[2];
        local_5c = puVar5 + _Size;
        FUN_005f8690(local_28,&local_60,&local_50);
        if ((2 < (int)((int)puVar14 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        FUN_005f8320(local_44,local_28);
        local_74 = local_74 & 0xffffff00;
        FUN_005f9470((void *)((int)this + 4),local_c,local_44);
        if ((2 < (int)(local_3c - local_44[0] & 0xfffffffeU)) && (local_44[0] != 0)) {
          FUN_00f47380(local_44[0]);
        }
        if ((2 < (int)(local_20 - local_28[0] & 0xfffffffeU)) && (local_28[0] != 0)) {
          FUN_00f47380(local_28[0]);
        }
        bVar1 = true;
      }
      if ((2 < (int)((int)local_68 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      if ((2 < (int)((int)local_8c - (int)local_94 & 0xfffffffeU)) && (local_94 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)local_94);
      }
      local_84 = *(int *)(local_84 + 0x1c);
      while (local_84 == 0) {
        local_80 = local_80 + 1;
        local_84 = *local_80;
      }
    } while (local_84 != local_7c);
    if (bVar1) {
      FUN_005f8ad0(this);
    }
  }
  return;
}
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_28
#undef local_20
#undef local_c

// FUN_005fb350 @ 0x005fb350 (SporeApp(V2).c:256303)
undefined4 * FUN_005fb350(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  if (param_1 + 10 != (undefined4 *)((int)this + 0x28)) {
    FUN_00423650((undefined4 *)((int)this + 0x28),(void *)param_1[10],(undefined2 *)param_1[0xb]);
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00423650((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined2 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00423650((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined2 *)param_1[0x15])
    ;
  }
  if (param_1 + 0x18 != (undefined4 *)((int)this + 0x60)) {
    FUN_00423650((undefined4 *)((int)this + 0x60),(void *)param_1[0x18],(undefined2 *)param_1[0x19])
    ;
  }
  FUN_0050d4e0((void *)((int)this + 0x70),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  return this;
}

// FUN_005fb900 @ 0x005fb900 (SporeApp(V2).c:256536)
void FUN_005fb900(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa0c0;
  iVar1 = param_1[0x5d];
  if ((2 < (int)(param_1[0x5f] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x59];
  if ((2 < (int)(param_1[0x5b] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x55];
  if ((2 < (int)(param_1[0x57] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x51];
  if ((2 < (int)(param_1[0x53] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d];
  if ((2 < (int)(param_1[0x4f] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x49];
  if ((2 < (int)(param_1[0x4b] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x45];
  if ((2 < (int)(param_1[0x47] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x41];
  if ((2 < (int)(param_1[0x43] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b73070(param_1[0x1b],param_1[0x1c]);
  param_1[0x1d] = 0;
  if (1 < (uint)param_1[0x1c]) {
    FUN_00f47380(param_1[0x1b]);
  }
  FUN_00b73070(param_1[0x13],param_1[0x14]);
  param_1[0x15] = 0;
  if (1 < (uint)param_1[0x14]) {
    FUN_00f47380(param_1[0x13]);
  }
  FUN_005fa230(param_1[10],param_1[0xb]);
  param_1[0xc] = 0;
  if (1 < (uint)param_1[0xb]) {
    FUN_00f47380(param_1[10]);
  }
  FUN_005fa1d0(param_1[2],param_1[3]);
  param_1[4] = 0;
  if (1 < (uint)param_1[3]) {
    FUN_00f47380(param_1[2]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_005fcf40 @ 0x005fcf40 (SporeApp(V2).c:257448)
undefined4 * FUN_005fcf40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fa0c0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x40000000;
  param_1[0xb] = 1;
  param_1[10] = &DAT_0154df28;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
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
  FUN_0068e610(param_1 + 0x22);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = &_Src_01667bac;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &DAT_01667bae;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bae;
  param_1[0x49] = &_Src_01667bac;
  param_1[0x4a] = &_Src_01667bac;
  param_1[0x4b] = &DAT_01667bae;
  param_1[0x4d] = &_Src_01667bac;
  param_1[0x4e] = &_Src_01667bac;
  param_1[0x4f] = &DAT_01667bae;
  param_1[0x51] = &_Src_01667bac;
  param_1[0x52] = &_Src_01667bac;
  param_1[0x53] = &DAT_01667bae;
  param_1[0x55] = &_Src_01667bac;
  param_1[0x56] = &_Src_01667bac;
  param_1[0x57] = &DAT_01667bae;
  param_1[0x59] = &_Src_01667bac;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &DAT_01667bae;
  param_1[0x5d] = &_Src_01667bac;
  param_1[0x5e] = &_Src_01667bac;
  param_1[0x5f] = &DAT_01667bae;
  return param_1;
}

// FUN_005fd080 @ 0x005fd080 (SporeApp(V2).c:257509)
undefined4 * FUN_005fd080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005fb900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005fdaa0 @ 0x005fdaa0 (SporeApp(V2).c:257954) [vcall_this]
void FUN_005fdaa0(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x6244c50,'\x01');
  if (piVar1 != (int *)0x0) {
    if ((char)param_1 != '\0') {
      piVar2 = (int *)FUN_0067dd10();
      puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      if ((puVar3 == &DAT_00dbdba1) || (iVar6 = 0x66e6b90, puVar3 == (undefined *)0x2ccd1d2)) {
        iVar6 = 0x66e6b98;
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),iVar6,'\x01');
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), *puVar4,puVar4[1]);
      }
      iVar6 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar6 != 0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar1);
      }
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x12e11b1b,uVar5);
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_005fdbb0 @ 0x005fdbb0 (SporeApp(V2).c:257998) [ci_lift, vcall_unknown_this]
void FUN_005fdbb0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013fa158;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if (param_1[0x12] != 0) {
    piVar2 = (int *)(param_1[0x12] + 8);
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
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar2,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005fde30 @ 0x005fde30 (SporeApp(V2).c:258139) [ci_lift]
uint FUN_005fde30_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x48);
  piVar3 = (int *)0x0;
  if (uVar4 != 0) {
    if ((*(byte *)(uVar4 + 4) & 1) == 0) {
      return uVar4 & 0xffffff00;
    }
    piVar3 = *(int **)(param_1 + 0x58);
    uVar4 = 0xffffffff;
    puVar2 = FUN_008060d0(*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x54));
    FUN_008068d0(piVar3,(int)puVar2,uVar4);
    piVar3 = *(int **)(param_1 + 0x48);
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (0 < iVar1) {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_005fdeb0 @ 0x005fdeb0 (SporeApp(V2).c:258184) [ci_lift, unknown_ret]
undefined4 FUN_005fdeb0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_013fa158;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fdf20 @ 0x005fdf20 (SporeApp(V2).c:258217)
undefined4 * FUN_005fdf20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005fdbb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005fdf40 @ 0x005fdf40 (SporeApp(V2).c:258229) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005fdf40_ghidra(void *param_1)
{
  uint uVar1;
  int *piVar2;
  float10 fVar3;
  float fVar4;
  
  fVar3 = FUN_00805080();
  fVar4 = (float)(fVar3 - (float10)*(float *)((int)param_1 + 0x2c));
  *(float *)((int)param_1 + 0x2c) = (float)fVar3;
  switch(*(undefined4 *)((int)param_1 + 0x24)) {
  case 0: ;
    if (*(int *)((int)param_1 + 0x30) != *(int *)((int)param_1 + 0x34)) {
      FUN_005fdca0(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4));
      *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + -4;
      *(undefined4 *)((int)param_1 + 0x24) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 1: ;
    uVar1 = FUN_005fde30((int)param_1);
    if ((char)uVar1 != '\0') {
      FUN_00810590(*(void **)((int)param_1 + 0x44),1);
      FUN_005fdaa0(param_1,1);
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 2;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 2: ;
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (5.0 < fVar4) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x44),0x6244c50,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 3;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 3: ;
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (3.0 < fVar4) {
      FUN_00810590(*(void **)((int)param_1 + 0x44),0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe050 @ 0x005fe050 (SporeApp(V2).c:258285) [vcall_this]
void FUN_005fe050(int param_1)
{
  int iVar1;
  void *_Dst;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  pvVar3 = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,pvVar3,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)pvVar3 - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)cSPUILayout_cSPUILayout(puVar2);
  }
  *(void **)(param_1 + 0x44) = pvVar3;
  cSPUILayout_Init_fb5740(pvVar3,L"Achievement",0x40464100,'\x01',0x5b598f7);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),-1,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1 + 0xc);
  }
  FUN_00810590(*(void **)(param_1 + 0x44),0);
  piVar4 = (int *)SP_MessageServer();
  iVar1 = param_1 + 8;
  *(int **)(param_1 + 0x10) = piVar4;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined **)(param_1 + 0x18) = &DAT_013fa168;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((piVar4 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar1,0x5c6930e);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x5244c08,'\x01');
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x58) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x52432e0,'\x01');
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x5c) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x5244c68,'\x01');
  piVar4 = *(int **)(param_1 + 0x60);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x60) = piVar5;
    if (piVar4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005fe1be. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}

// FUN_005fe1d0 @ 0x005fe1d0 (SporeApp(V2).c:258365) [vcall_this]
void FUN_005fe1d0(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  
  _Src = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
                 *(uint *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x60);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x48) + 8);
    *(undefined4 *)(param_1 + 0x48) = 0;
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
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x44),'\x01');
    if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x44))((void *)(*(int *)(param_1 + 0x44)), 1);
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

// FUN_005fe300 @ 0x005fe300 (SporeApp(V2).c:258431)
undefined4 FUN_005fe300(void *this, uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  if (*(int *)((int)this + 8) != 0) {
    return *(undefined4 *)(*(int *)((int)this + 8) + 8 + (uint)param_1 * 0xc);
  }
  return 0;
}

// sDestoryCollectibles @ 0x005fe320 (SporeApp(V2).c:258442) [vcall_this]
void sDestoryCollectibles(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
                    // WARNING: Could not recover jumptable at 0x005fe333. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005fe470 @ 0x005fe470 (SporeApp(V2).c:258521)
undefined4 * FUN_005fe470(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_006b5060(param_1 + 0xf);
  return param_1;
}

// FUN_005fe4b0 @ 0x005fe4b0 (SporeApp(V2).c:258542) [vcall_this]
void FUN_005fe4b0(int *param_1)
{
  int iVar1;
  
  SP_cString_cString(param_1 + 0xf);
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005fe4e4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_005fe4f0 @ 0x005fe4f0 (SporeApp(V2).c:258563) [ci_lift]
void FUN_005fe4f0_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x20) = param_1;
  FUN_005fe340(this);
  return;
}

// FUN_005fe500 @ 0x005fe500 (SporeApp(V2).c:258573) [frame, reloc_const_scaled]
undefined4 FUN_005fe500(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x230);
  ushort param_1 = (ushort)param_1_;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  short *psVar6;
#define local_230 GHIDRA_FARR(int, [5], 0x230)
#define local_21c GHIDRA_FARR(int, [5], 0x21c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined2, 0x200)
  
  FUN_006b5060(local_21c);
  if (*(int *)((int)this + 8) != 0) {
    FUN_006b5060(local_230);
    piVar1 = (int *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
    iVar2 = piVar1[2];
    if (iVar2 == 0) {
      psVar6 = (short *)&DAT_013fa1d4;
      do {
        psVar4 = psVar6;
        psVar6 = psVar4 + 1;
      } while (*psVar6 != 0);
      FUN_00423650((void *)((int)this + 0xc),&DAT_013fa1d4,
                   (undefined2 *)(&DAT_013fa1d4 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13fa1d4) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      if ((iVar2 == 1) || ((iVar2 == -0x541f33c9 && (*piVar1 == 0)))) {
        psVar6 = (short *)&DAT_013fa1d4;
      }
      else {
        puVar5 = (undefined4 *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
        local_200 = 0;
        local_208 = puVar5[2];
        local_204 = *puVar5;
        FUN_006b56d0(&local_208,local_230);
        psVar6 = (short *)SP_cString_c_str((int)local_230);
      }
      FUN_005c3d90((void *)((int)this + 0xc),psVar6);
    }
    SP_cString_cString(local_230);
  }
  uVar3 = *(undefined4 *)((int)this + 0xc);
  SP_cString_cString(local_21c);
  return uVar3;
}
#undef local_230
#undef local_21c
#undef local_208
#undef local_204
#undef local_200

// FUN_005fe5f0 @ 0x005fe5f0 (SporeApp(V2).c:258625)
undefined1 FUN_005fe5f0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x11);
}

// FUN_005fe600 @ 0x005fe600 (SporeApp(V2).c:258633) [ci_lift, unknown_ret]
undefined4 FUN_005fe600_ghidra(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013fa234;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe650 @ 0x005fe650 (SporeApp(V2).c:258651) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005fe650_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)WindowManager();
      cVar1 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        FUN_00809c50(piVar2,0);
      }
    }
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe760 @ 0x005fe760 (SporeApp(V2).c:258713) [vcall_this]
undefined4 FUN_005fe760(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),param_1,'\x01');
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005fe7a0 @ 0x005fe7a0 (SporeApp(V2).c:258736) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005fe7a0_ghidra(void *param_1)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61b5e4d,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 0;
        goto LAB_005fe835;
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        goto LAB_005fe835;
      }
    }
  }
  uVar3 = FUN_005fe760(param_1,0x61b5e4f);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x14) = 2;
  }
LAB_005fe835: ;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 0;
        return (undefined4)FUN_005fe650((int)param_1);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61f3ce6,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 2;
        return (undefined4)FUN_005fe650((int)param_1);
      }
    }
  }
  uVar3 = FUN_005fe760(param_1,0x61f3ce7);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x18) = 1;
  }
  return (undefined4)FUN_005fe650((int)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe8e0 @ 0x005fe8e0 (SporeApp(V2).c:258806) [code_label, regvars]
uint FUN_005fe8e0(void *this, undefined4 param_1, int param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    uVar2 = *(uint *)(param_2 + 8);
    if (uVar2 < 6) {
      if (uVar2 != 5) {
        if (uVar2 == 1) {
          uVar1 = 0;
          if ((*(byte *)(param_2 + 0x14) & 0x47) == 0) {
            if (*(int *)(param_2 + 0x10) == 0xd) {
              uVar1 = FUN_005fe7a0(this);
            }
            if (*(int *)(param_2 + 0x10) == 0x1b) {
              *(undefined1 *)((int)this + 0x10) = 0;
              *(undefined1 *)((int)this + 0x11) = 1;
              uVar1 = FUN_005fe650((int)this);
            }
          }
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        in_EAX = uVar2 - 2;
        uVar2 = 0;
        if (in_EAX != 0) return in_EAX & 0xffffff00;
      }
    }
    else {
      in_EAX = uVar2;
      if (uVar2 != 0x287259f6) return in_EAX & 0xffffff00;
      uVar2 = *(uint *)(param_2 + 0xc);
      if (uVar2 == 0x61c282f) {
        *(undefined1 *)((int)this + 0x10) = 0;
        *(undefined1 *)((int)this + 0x11) = 1;
        uVar1 = FUN_005fe650((int)this);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (uVar2 == 0x61c282e) {
        uVar2 = FUN_005fe7a0(this);
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_005fea10 @ 0x005fea10 (SporeApp(V2).c:258858) [vcall_this]
undefined4 * FUN_005fea10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fa234;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005febb0 @ 0x005febb0 (SporeApp(V2).c:258934)
void FUN_005febb0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  return;
}

// FUN_005febd0 @ 0x005febd0 (SporeApp(V2).c:258944) [vcall_this]
undefined4 FUN_005febd0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xcf428691);
    return uVar1;
  }
  return 0;
}

// FUN_005febf0 @ 0x005febf0 (SporeApp(V2).c:258958) [regvars, vcall_this]
undefined4 FUN_005febf0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    in_EAX = FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005fec30 @ 0x005fec30 (SporeApp(V2).c:258982) [vcall_this]
undefined4 FUN_005fec30(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    piVar2 = (int *)WindowManager();
    uVar3 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00809c50(piVar1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_005fed70 @ 0x005fed70 (SporeApp(V2).c:259046)
undefined4 FUN_005fed70(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8ac);
  }
  return 0xffffffff;
}

// FUN_005fed90 @ 0x005fed90 (SporeApp(V2).c:259057)
void FUN_005fed90(void *this, int param_1)
{
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    OnMenuItemSelected(*(void **)((int)this + 0x10),0,param_1);
  }
  return;
}

// FUN_005fedb0 @ 0x005fedb0 (SporeApp(V2).c:259068) [ci_lift, frame, vcall_this]
int FUN_005fedb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar1 = 0;
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    local_c[0] = -0x5ef27bb6;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    iVar1 = FUN_0081b6a0(*(void **)(param_1 + 0x10),local_c,0);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163290,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
    }
  }
  return iVar1;
}
#undef local_c

// FUN_005fee20 @ 0x005fee20 (SporeApp(V2).c:259092) [vcall_this]
uint FUN_005fee20(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2[2];
  if (uVar3 < 6) {
    if (uVar3 != 5) {
      if (uVar3 == 1) {
        uVar3 = 0;
        if (((*(byte *)(param_2 + 5) & 0x47) == 0) && ((param_2[4] == 0xd || (param_2[4] == 0x1b))))
        {
          *(undefined4 *)((int)this + 0x14) = 0x6163280;
          uVar2 = FUN_005fec30((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        uVar1 = uVar3 - 2;
        uVar3 = 0;
        if (uVar1 != 0) {
          return uVar1 & 0xffffff00;
        }
      }
    }
LAB_005fee97: ;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  if (uVar3 == 0x287259f6) {
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if ((uVar3 == 0x6163280) || (uVar3 == 0x6163290)) {
      *(uint *)((int)this + 0x14) = uVar3;
      uVar3 = FUN_005fec30((int)this);
      goto LAB_005fee97;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_005feea0 @ 0x005feea0 (SporeApp(V2).c:259135) [frame, vcall_this]
undefined4 FUN_005feea0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  *(undefined4 *)((int)this + 0x30) = param_1;
  FUN_006b54b0((void *)((int)this + 0x1c),0x7c6511a1,0x6162c22);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = DAT_0151d5a4;
  local_c[0] = 0x2b47985b;
  local_c[1] = 0x510a95b;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598f7);
  if ((char)uVar4 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6849178,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5);
    }
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6163280,'\x01');
    FUN_00806e40(piVar3,0);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6163290,'\x01');
    FUN_00806e40(piVar3,1);
    uVar5 = FUN_005fec30((int)this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_005feff0 @ 0x005feff0 (SporeApp(V2).c:259198)
undefined4 * FUN_005feff0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fa2b8;
  param_1[1] = &PTR_LAB_013fa2a8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_006b5060(param_1 + 7);
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  return param_1;
}

// FUN_005ff050 @ 0x005ff050 (SporeApp(V2).c:259219) [ci_lift, vcall_unknown_this]
void FUN_005ff050_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa2b8;
  param_1[1] = &PTR_LAB_013fa2a8;
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 7);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005ff0b0 @ 0x005ff0b0 (SporeApp(V2).c:259244)
undefined4 * FUN_005ff0b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ff050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ff0d0 @ 0x005ff0d0 (SporeApp(V2).c:259258) [code_label, vcall_this]
#undef _DAT_015f2918
#undef _DAT_015f2924
#define _DAT_015f2918 (*(undefined4 *)GIMG(0x15f2918))
#define _DAT_015f2924 (*(undefined4 *)GIMG(0x15f2924))
void FUN_005ff0d0(int param_1)
{
  extern uint LAB_013bd940();
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    FUN_0081cce0(*(undefined4 **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163290,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163256,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
    if (piVar1 != (int *)0x0) {
      if ((_DAT_015f2924 & 1) == 0) {
        _DAT_015f2924 = _DAT_015f2924 | 1;
        DAT_015f2914 = &_Src_01667bac;
        _DAT_015f2918 = &_Src_01667bac;
        DAT_015f291c = &DAT_01667bae;
        _atexit((_func_4879 *)&LAB_013bd940);
      }
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1), DAT_015f2914,0);
    }
  }
  return;
}
#undef _DAT_015f2918
#undef _DAT_015f2924

// FUN_005ff180 @ 0x005ff180 (SporeApp(V2).c:259290) [ci_lift]
void FUN_005ff180_ghidra(int param_1)
{
  FUN_0041e050((undefined4 *)(param_1 + 0x34),&DAT_013f5b90);
  return;
}

// FUN_005ff1a0 @ 0x005ff1a0 (SporeApp(V2).c:259299)
float10 FUN_005ff1a0(uint *param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_0093a3a0(param_1);
  return (float10)lVar1 * (float10)(float)param_1[5];
}

// FUN_005ff1c0 @ 0x005ff1c0 (SporeApp(V2).c:259310) [frame]
undefined4 FUN_005ff1c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  bool bVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  QueryPerformanceCounter(&local_8);
  uVar1 = (uint)(*(uint *)(param_1 + 0x18) < local_8.s.LowPart);
  uVar2 = *(int *)(param_1 + 0x1c) - GHIDRA_PART(uint, local_8, 4);
  bVar3 = (int)(uVar2 - uVar1) < 0;
  if ((uVar2 == uVar1 || bVar3) && (bVar3)) {
    return 1;
  }
  return 0;
}
#undef local_8

// FUN_005ff230 @ 0x005ff230 (SporeApp(V2).c:259330) [ci_lift, frame, unknown_ret]
undefined4 FUN_005ff230_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x90) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0x80) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0x80) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x84) = local_8.s.HighPart;
  *(undefined1 *)(param_1 + 0x98) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_005ff2a0 @ 0x005ff2a0 (SporeApp(V2).c:259358) [ci_lift]
void FUN_005ff2a0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ff640 @ 0x005ff640 (SporeApp(V2).c:259453) [vcall_this]
void FUN_005ff640(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x679c40d,0,0);
  return;
}

// FUN_005ff680 @ 0x005ff680 (SporeApp(V2).c:259467) [vcall_this]
undefined4 FUN_005ff680(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2ef0c885);
    return uVar1;
  }
  return 0;
}

// FUN_005ff6a0 @ 0x005ff6a0 (SporeApp(V2).c:259481) [vcall_this]
undefined4 FUN_005ff6a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf00a8a0);
    return uVar1;
  }
  return 0;
}

// FUN_005ff6c0 @ 0x005ff6c0 (SporeApp(V2).c:259495)
int FUN_005ff6c0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005fe4b0(param_1);
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005ff940 @ 0x005ff940 (SporeApp(V2).c:259590) [vcall_this]
void FUN_005ff940(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x108))((void *)(*(int *)(param_1 + 0x4c)), *(undefined4 *)(param_1 + 4));
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    FUN_008076f0(*(int **)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  iVar3 = iVar2 >> 0x1f;
  if (iVar2 / 0x58 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      sDestoryCollectibles((int *)(*(int *)(param_1 + 0x24) + iVar3));
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x58;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x58));
  }
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ffa00 @ 0x005ffa00 (SporeApp(V2).c:259636)
undefined4 * FUN_005ffa00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013fa364;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00600180 @ 0x00600180 (SporeApp(V2).c:259649) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00600180_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  
  piVar3 = (int *)FUN_0067dcf0();
  cVar2 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x5b591d8,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,cVar2 == '\0');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,unaff_EBP);
    piVar3 = (int *)FUN_0067dd30();
    iVar1 = *piVar4;
    iVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x636ec26);
    (**(code **)(iVar1 + 0x28))(4,iVar5 != 0);
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x669ea05,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), (-(uint)(cVar2 != '\0') & 0xc299999a) + 0xd6ffffff);
  }
  return;
}

// FUN_00600260 @ 0x00600260 (SporeApp(V2).c:259681) [vcall_this]
void FUN_00600260(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0067dd30();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x5de7b4a,*(undefined1 *)(param_1 + 0x49));
  piVar2 = (int *)FUN_0067dd30();
  uVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
  *(undefined1 *)(param_1 + 0x49) = uVar1;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x5b1cc48,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,*(char *)(param_1 + 0x49) == '\x01');
    }
  }
  return;
}

// FUN_00600c00 @ 0x00600c00 (SporeApp(V2).c:259817) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00600c00_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(param_1 + 0x4c);
  piVar6 = (int *)(param_1 + 0x4c);
  if (piVar5 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar2 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",piVar6,0);
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x6036e80,'\x01');
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x6036e78,'\x01');
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x44) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 0x10,1);
  if ((((*(int *)(param_1 + 0x48) != 0) && (*piVar6 != 0)) && (piVar2 != (int *)0x0)) &&
     (*(int *)(param_1 + 0x44) != 0)) {
    (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), *(int *)(param_1 + 0x48));
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *(undefined4 *)(param_1 + 0x48));
    iVar1 = **(int **)(param_1 + 0x48);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x38))((void *)(*(int *)(param_1 + 0x44)));
    (**(code **)(iVar1 + 0x6c))(uVar4);
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x10))((void *)(*(int *)(param_1 + 0x44)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(param_1 + 0x44));
    (**(code **)(*(int *)*piVar6 + 0xd8))((void *)(*piVar6), *(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x44) + 100))((void *)(*(int *)(param_1 + 0x44)), 0,0);
    (**(code **)(*(int *)*piVar6 + 0x104))((void *)(*piVar6), *(undefined4 *)(param_1 + 4));
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0xf0))((void *)(*(int *)(param_1 + 0x48)), 0x4ab5e70,0);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)FUN_005ff680(piVar6);
      FUN_00b5f950((undefined4 *)(param_1 + 0x50),piVar6);
      (**(code **)(**(int **)(param_1 + 0x50) + 0x1c))((void *)(*(int *)(param_1 + 0x50)), 1,1);
    }
  }
  return;
}

// FUN_00600da0 @ 0x00600da0 (SporeApp(V2).c:259881)
undefined4 * FUN_00600da0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 2);
  *param_1 = &PTR_LAB_013fa400;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_0093a560(param_1 + 0x18,4,'\0');
  FUN_0093a560(param_1 + 0x20,5,'\0');
  return param_1;
}

// FUN_00600df0 @ 0x00600df0 (SporeApp(V2).c:259901) [ci_lift, vcall_unknown_this]
void FUN_00600df0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_013fa400;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  piVar1 = (int *)param_1[10];
  for (piVar3 = (int *)param_1[9]; piVar3 < piVar1; piVar3 = piVar3 + 0x16) {
    FUN_005fe4b0(piVar3);
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}

// FUN_00600e80 @ 0x00600e80 (SporeApp(V2).c:259936) [ci_lift, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00600e80_ghidra(void *this, int param_1)
{
  short *psVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined8 uVar5;
  bool bVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  short *psVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 unaff_ESI;
  float fVar18;
  int *piVar19;
  int unaff_EDI;
  int *piVar20;
  char unaff_retaddr;
  int iVar21;
  uint uStack_2c;
  undefined4 *puStack_24;
  char cStack_1c;
  LARGE_INTEGER LStack_8;
  
  if (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) {
    if (*(int **)((int)this + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x44) + 0xe4))((void *)(*(int *)((int)this + 0x44)));
    }
    piVar7 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x6036e80,'\x01');
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar2 = *pfVar8;
    iVar16 = param_1 * 0x58;
    fVar3 = pfVar8[2];
    uStack_2c = 0;
    if (*(short *)(iVar16 + 4 + *(int *)((int)this + 0x24)) != 0) {
      do {
        iVar9 = FUN_005fe300((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uStack_2c);
        fVar18 = (float)((uStack_2c & 0xffff) + 1);
        FUN_005fe300((void *)(*(int *)((int)this + 0x24) + iVar16),SUB42(fVar18,0));
        bVar6 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
        if ((bVar6) ||
           (uVar11 = unaff_ESI, iVar9 != *(int *)(iVar16 + 0x54 + *(int *)((int)this + 0x24)))) {
          piVar7 = (int *)FUN_0067de40();
          puVar10 = (undefined4 *)(**(code **)(*piVar7 + 0x14))((void *)(piVar7));
          uVar11 = IsTracing(puVar10,(int *)&_Source_013f5a88);
          if (((char)uVar11 == '\0') &&
             (uVar11 = unaff_ESI, iVar9 == *(int *)(iVar16 + 0x50 + *(int *)((int)this + 0x24))))
          goto LAB_00600f90;
          piVar7 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x834,4,"UTFWinControls/WinText",piVar7);
          if (puVar12 == (uint *)0x0) {
            puStack_24 = (undefined4 *)0x0;
          }
          else {
            puStack_24 = FUN_00989000(puVar12);
            if (puStack_24 != (undefined4 *)0x0) {
              (**(code **)*puStack_24)((void *)(puStack_24));
            }
          }
          piVar7 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x834,4,"UTFWinControls/WinText",piVar7);
          if ((puVar12 != (uint *)0x0) &&
             (puVar10 = FUN_00989000(puVar12), puVar10 != (undefined4 *)0x0)) {
            (**(code **)*puVar10)((void *)(puVar10));
          }
          iVar9 = puStack_24[1];
          piVar7 = puStack_24 + 1;
          uVar13 = FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uStack_2c);
          (**(code **)(iVar9 + 0x80))(uVar13);
          if (unaff_retaddr == '\0') {
            piVar20 = (int *)0x41700000;
          }
          else {
            piVar20 = (int *)ghidra_f2p((fVar18 - 30.0));
          }
          (**(code **)(*piVar7 + 0x68))((void *)(piVar7), piVar20,0x41f00000);
          psVar14 = (short *)FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),
                                          (ushort)unaff_ESI);
          psVar1 = psVar14 + 1;
          do {
            sVar4 = *psVar14;
            psVar14 = psVar14 + 1;
          } while (sVar4 != 0);
          if ((int)psVar14 - (int)psVar1 >> 1 != 0) {
            (**(code **)(*(int *)(unaff_EDI + 0x20c) + 0x14))((void *)(unaff_EDI + 0x20c), 1);
          }
          piVar17 = piVar7;
          (**(code **)(**(int **)((int)this + 0x44) + 0xd8))((void *)(*(int *)((int)this + 0x44)));
          (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
          iVar21 = 0x41200000;
          uVar11 = unaff_ESI;
          (**(code **)(*piVar7 + 100))((void *)(piVar7), 0x41200000,unaff_ESI);
          iVar9 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
          cStack_1c = SUB41((fVar3 - fVar2) * 0.5 - 30.0,0);
          uStack_2c = *(uint *)(iVar9 + 0xc);
          piVar7 = piVar20;
          if (cStack_1c == '\0') {
            iVar9 = piVar20[1];
            piVar19 = piVar20 + 1;
            uVar15 = FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uVar11);
            (**(code **)(iVar9 + 0x80))(uVar15);
            (**(code **)(*piVar19 + 0x68))((void *)(piVar19), uVar13,0x41f00000);
            (**(code **)(*piVar19 + 0x7c))((void *)(piVar19), 0x10,1);
            psVar14 = (short *)FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),
                                            (ushort)piVar17);
            psVar1 = psVar14 + 1;
            do {
              sVar4 = *psVar14;
              psVar14 = psVar14 + 1;
            } while (sVar4 != 0);
            if ((int)psVar14 - (int)psVar1 >> 1 != 0) {
              (**(code **)(*(int *)(iVar21 + 0x20c) + 0x14))((void *)(iVar21 + 0x20c), 1);
            }
            (**(code **)(**(int **)((int)this + 0x44) + 0xd8))((void *)(*(int *)((int)this + 0x44)), piVar19);
            (**(code **)(*piVar19 + 100))((void *)(piVar19), ghidra_p2f((void *)(piVar7)) + 10.0,unaff_ESI);
          }
          else {
            (**(code **)(piVar20[1] + 0x80))((void *)(piVar20 + 1), &DAT_013ec468);
            piVar17 = piVar20;
          }
          (**(code **)(piVar20[1] + 0x38))((void *)(piVar20 + 1));
          (**(code **)(*piVar17 + 4))((void *)(piVar17));
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        else {
LAB_00600f90: ;
          uStack_2c = uStack_2c + 2;
        }
        unaff_ESI = uVar11;
      } while ((int)uStack_2c < (int)(uint)*(ushort *)(iVar16 + 4 + *(int *)((int)this + 0x24)));
    }
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0x3c23d70a;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = 0;
    *(undefined4 *)((int)this + 0x88) = 0;
    *(undefined4 *)((int)this + 0x8c) = 0;
    if (*(int *)((int)this + 0x90) == 1) {
      uVar5 = rdtsc();
      *(int *)((int)this + 0x80) = (int)uVar5;
      *(int *)((int)this + 0x84) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined1 *)((int)this + 0x98) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)((int)this + 0x80) = LStack_8.s.LowPart;
    *(LONG *)((int)this + 0x84) = LStack_8.s.HighPart;
    *(undefined1 *)((int)this + 0x98) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006016c0 @ 0x006016c0 (SporeApp(V2).c:260264)
undefined4 * FUN_006016c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_013fa3ec;
  iVar1 = *(int *)((int)this + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x24));
  }
  *(undefined ***)this = &PTR_LAB_013fa364;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
