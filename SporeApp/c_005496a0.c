/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005496a0 @ 0x005496a0 (SporeApp(V2).c:153238)
undefined4 * FUN_005496a0(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  if (param_1 + 6 != (undefined4 *)((int)this + 0x18)) {
    FUN_00423650((undefined4 *)((int)this + 0x18),(void *)param_1[6],(undefined2 *)param_1[7]);
  }
  if (param_1 + 10 != (undefined4 *)((int)this + 0x28)) {
    FUN_00423650((undefined4 *)((int)this + 0x28),(void *)param_1[10],(undefined2 *)param_1[0xb]);
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  if (param_1 + 0x11 != (undefined4 *)((int)this + 0x44)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x44),(void *)param_1[0x11],(undefined1 *)param_1[0x12])
    ;
  }
  if (param_1 + 0x15 != (undefined4 *)((int)this + 0x54)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x54),(void *)param_1[0x15],(undefined1 *)param_1[0x16])
    ;
  }
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return this;
}

// FUN_005497e0 @ 0x005497e0 (SporeApp(V2).c:153270)
short * FUN_005497e0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *local_8;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_2;
    }
    for (local_8 = param_3; (local_8 != param_4 && (*param_1 != *local_8)); local_8 = local_8 + 1) {
    }
    if (local_8 == param_4) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00549840 @ 0x00549840 (SporeApp(V2).c:153289)
int FUN_00549840(int param_1, int param_2, short *param_3, short *param_4)
{
  short *local_8;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_2;
    }
    for (local_8 = param_3; (local_8 != param_4 && (*(short *)(param_1 + -2) != *local_8));
        local_8 = local_8 + 1) {
    }
    if (local_8 == param_4) break;
    param_1 = param_1 + -2;
  }
  return param_1;
}

// FUN_005498a0 @ 0x005498a0 (SporeApp(V2).c:153309)
int * FUN_005498a0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_50;
  
  iVar1 = (param_1[1] - *param_1) / 0x34;
  if (iVar1 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x34,4,0);
  }
  *(undefined4 *)this = local_50;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x34 + *(int *)this;
  pvVar2 = FUN_0054a4d0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_00549940 @ 0x00549940 (SporeApp(V2).c:153336)
int * FUN_00549940(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *pvVar7;
  int *local_e8;
  int *local_bc;
  undefined4 *local_b8;
  void *local_6c;
  undefined4 *local_68;
  int *local_48;
  
  if (param_1 != this) {
    uVar6 = (param_1[1] - *param_1) / 0x34;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x34) < uVar6) {
      pvVar7 = FUN_0054a570(this,uVar6,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_48 = *(int **)this; local_48 < piVar1; local_48 = local_48 + 0xd) {
        FUN_005477a0(local_48);
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(void **)this = pvVar7;
      *(uint *)((int)this + 8) = uVar6 * 0x34 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x34) < uVar6) {
      local_6c = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      iVar4 = *param_1;
      for (local_68 = (undefined4 *)*param_1;
          local_68 != (undefined4 *)(((iVar2 - iVar3) / 0x34) * 0x34 + iVar4);
          local_68 = local_68 + 0xd) {
        FUN_00548e70(local_6c,local_68);
        local_6c = (void *)((int)local_6c + 0x34);
      }
      FUN_0054a4d0((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x34) * 0x34 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_bc = *(int **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_b8 = (undefined4 *)*param_1; local_b8 != puVar5; local_b8 = local_b8 + 0xd) {
        FUN_00548e70(local_bc,local_b8);
        local_bc = local_bc + 0xd;
      }
      piVar1 = *(int **)((int)this + 4);
      for (local_e8 = local_bc; local_e8 < piVar1; local_e8 = local_e8 + 0xd) {
        FUN_005477a0(local_e8);
      }
    }
    *(uint *)((int)this + 4) = uVar6 * 0x34 + *(int *)this;
  }
  return this;
}

// FUN_00549c70 @ 0x00549c70 (SporeApp(V2).c:153404)
void * FUN_00549c70(int *param_1, int *param_2, void *param_3)
{
  int *local_4c;
  void *local_28;
  int *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0xd) {
    if (local_28 != (void *)0x0) {
      FUN_00548d90(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x34);
  }
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 0xd) {
    FUN_005477a0(local_4c);
  }
  return local_28;
}

// FUN_00549d20 @ 0x00549d20 (SporeApp(V2).c:153426)
int FUN_00549d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *this_00;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    if (this_00 != (void *)0x0) {
      FUN_0054a470(this_00,param_2);
    }
  }
  else {
    FUN_0054a920(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0x14) * 0x14 + *(int *)this;
}

// FUN_00549dc0 @ 0x00549dc0 (SporeApp(V2).c:153449)
uint * FUN_00549dc0(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x14;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 5] < *param_3) {
      param_1 = param_1 + iVar1 * 5 + 5;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_00549e40 @ 0x00549e40 (SporeApp(V2).c:153470)
undefined4 * FUN_00549e40(int *param_1, int *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int *local_24;
  
  puVar1 = FUN_0054b400(param_1,param_2,param_3);
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 4) {
    FUN_004237d0(local_24);
  }
  return puVar1;
}

// FUN_00549ec0 @ 0x00549ec0 (SporeApp(V2).c:153487)
void * FUN_00549ec0(int *param_1, int *param_2, void *param_3)
{
  int *local_50;
  void *local_20;
  int *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x46) {
    if (local_20 != (void *)0x0) {
      FUN_00548ee0(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x118);
  }
  for (local_50 = param_1; local_50 != param_2; local_50 = local_50 + 0x46) {
    FUN_00546f80(local_50);
  }
  return local_20;
}

// FUN_00549f80 @ 0x00549f80 (SporeApp(V2).c:153509) [code_label]
undefined4 * FUN_00549f80(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_0054a01d();
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int local_8;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  do {
    local_8 = iVar2;
    if (local_8 < 1) {
      return param_1;
    }
    iVar2 = local_8 >> 1;
    local_24 = (ushort *)*param_3;
    local_28 = (ushort *)param_1[iVar2 * 4];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_0054a01d: ;
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_0054a025;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_0054a01d;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_0054a025: ;
    if (local_30 < 0) {
      param_1 = param_1 + iVar2 * 4 + 4;
      iVar2 = local_8 - (iVar2 + 1);
    }
  } while( true );
}

// FUN_0054a070 @ 0x0054a070 (SporeApp(V2).c:153555)
void FUN_0054a070(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 4,8,0);
    }
    puVar2 = FUN_004fdcb0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
    puVar2 = FUN_004fdcb0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x10);
      puVar2[1] = *(undefined4 *)(iVar1 + -0xc);
      puVar2[2] = *(undefined4 *)(iVar1 + -8);
      puVar2[3] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_28 != param_1) {
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -4;
      local_28 = local_28 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_0054a2d0 @ 0x0054a2d0 (SporeApp(V2).c:153629) [code_label]
undefined4 * FUN_0054a2d0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_0054a36d();
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int local_8;
  
  iVar2 = param_2 - (int)param_1 >> 3;
  do {
    local_8 = iVar2;
    if (local_8 < 1) {
      return param_1;
    }
    iVar2 = local_8 >> 1;
    local_24 = (ushort *)*param_3;
    local_28 = (ushort *)param_1[iVar2 * 2];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_0054a36d: ;
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_0054a375;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_0054a36d;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_0054a375: ;
    if (local_30 < 0) {
      param_1 = param_1 + iVar2 * 2 + 2;
      iVar2 = local_8 - (iVar2 + 1);
    }
  } while( true );
}

// FUN_0054a3c0 @ 0x0054a3c0 (SporeApp(V2).c:153677)
void * FUN_0054a3c0(int *param_1, int *param_2, void *param_3)
{
  int *local_74;
  void *local_28;
  int *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0x1c) {
    if (local_28 != (void *)0x0) {
      FUN_00549500(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x70);
  }
  for (local_74 = param_1; local_74 != param_2; local_74 = local_74 + 0x1c) {
    FUN_00547840(local_74);
  }
  return local_28;
}

// FUN_0054a470 @ 0x0054a470 (SporeApp(V2).c:153699)
undefined4 * FUN_0054a470(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_0047d390((undefined4 *)((int)this + 4),(void *)param_1[1],param_1[2]);
  return this;
}

// FUN_0054a4d0 @ 0x0054a4d0 (SporeApp(V2).c:153712)
void * FUN_0054a4d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_3c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 0xd) {
    if (local_1c != (void *)0x0) {
      FUN_00548d90(local_1c,local_3c);
    }
    local_1c = (void *)((int)local_1c + 0x34);
  }
  return local_1c;
}

// FUN_0054a570 @ 0x0054a570 (SporeApp(V2).c:153730)
void * FUN_0054a570(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_50;
  
  if (param_1 == 0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x34,4,0);
  }
  FUN_0054a4d0(param_2,param_3,local_50);
  return local_50;
}

// FUN_0054a5d0 @ 0x0054a5d0 (SporeApp(V2).c:153747)
int * FUN_0054a5d0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_48;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x14,4,0);
  }
  *(undefined4 *)this = local_48;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x14 + *(int *)this;
  pvVar2 = FUN_0054b250((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_0054a670 @ 0x0054a670 (SporeApp(V2).c:153774)
uint * FUN_0054a670(void *this, uint *param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *local_dc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x14;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < uVar3) {
      pvVar4 = FUN_0054b2f0(this,uVar3,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_48 = *(uint *)this; local_48 < uVar1; local_48 = local_48 + 0x14) {
        FUN_005477e0(local_48);
      }
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x14 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < uVar3) {
      FUN_0054b5b0((undefined4 *)*param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1),
                   *(undefined4 **)this);
      FUN_0054b250((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_dc = FUN_0054b5b0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
      puVar2 = *(undefined4 **)((int)this + 4);
      for (; local_dc < puVar2; local_dc = local_dc + 5) {
        FUN_005477e0((int)local_dc);
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x14 + *(int *)this;
  }
  return this;
}

// FUN_0054a920 @ 0x0054a920 (SporeApp(V2).c:153821)
void FUN_0054a920(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *local_d8;
  int local_d4;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_d4 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (local_d4 == 0) {
      local_d4 = 1;
    }
    else {
      local_d4 = local_d4 << 1;
    }
    if (local_d4 == 0) {
      local_d8 = (void *)0x0;
    }
    else {
      local_d8 = (void *)FUN_0042dee0((int)this + 0xc,local_d4 * 0x14,4,0);
    }
    pvVar1 = FUN_0054b350(*(undefined4 **)this,param_1,local_d8);
    if (pvVar1 != (void *)0x0) {
      FUN_0054a470(pvVar1,param_2);
    }
    pvVar1 = FUN_0054b350(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x14));
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_d8;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_d4 * 0x14 + (int)local_d8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 5;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0054a470(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x14));
    }
    FUN_0054b630(param_1,(undefined4 *)(*(int *)((int)this + 4) + -0x14),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *local_8;
    if (local_8 + 1 != param_1 + 1) {
      FUN_00454cb0(param_1 + 1,(void *)local_8[1],(undefined1 *)local_8[2]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
  }
  return;
}

// FUN_0054aba0 @ 0x0054aba0 (SporeApp(V2).c:153876) [frame]
int * FUN_0054aba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1[1] - *param_1 >> 4;
  if (local_8 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,local_8 << 4,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
  FUN_0054b510(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_0054ac70 @ 0x0054ac70 (SporeApp(V2).c:153903) [frame]
int * FUN_0054ac70(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc8);
  int *piVar1;
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = param_1[1] - *param_1 >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < local_8) {
      local_c = FUN_0054b480(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      local_48 = *(int **)((int)this + 4);
      for (local_44 = *(int **)this; local_44 < local_48; local_44 = local_44 + 4) {
        FUN_004237d0(local_44);
      }
      local_54 = *(int *)((int)this + 8) - *(int *)this >> 4;
      local_50 = *(int *)this;
      if (local_50 != 0) {
        local_4c = local_50;
        FUN_00f47380(local_50);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < local_8) {
      local_6c = *(undefined4 **)this;
      local_68 = (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1);
      local_64 = (undefined4 *)*param_1;
      local_56 = 0;
      local_55 = 0;
      local_57 = 0;
      local_60 = local_6c;
      for (local_5c = local_64; local_5c != local_68; local_5c = local_5c + 4) {
        if (local_5c != local_60) {
          FUN_00423650(local_60,(void *)*local_5c,(undefined2 *)local_5c[1]);
        }
        local_60 = local_60 + 4;
      }
      FUN_0054b510(&local_70,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_a8 = *(int **)this;
      piVar1 = (int *)param_1[1];
      for (local_a4 = (int *)*param_1; local_a4 != piVar1; local_a4 = local_a4 + 4) {
        if (local_a4 != local_a8) {
          FUN_00423650(local_a8,(void *)*local_a4,(undefined2 *)local_a4[1]);
        }
        local_a8 = local_a8 + 4;
      }
      local_10 = local_a8;
      piVar1 = *(int **)((int)this + 4);
      for (local_c4 = local_a8; local_c4 < piVar1; local_c4 = local_c4 + 4) {
        FUN_004237d0(local_c4);
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x10 + *(int *)this;
  }
  return this;
}
#undef local_c4
#undef local_a8
#undef local_a4
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_10
#undef local_c
#undef local_8

// FUN_0054afe0 @ 0x0054afe0 (SporeApp(V2).c:153985)
uint * FUN_0054afe0(void *this, uint *param_1)
{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar2 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar2) {
      pvVar3 = FUN_0042e5b0(this,uVar2,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(void **)this = pvVar3;
      *(uint *)((int)this + 8) = *(int *)this + uVar2 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar2) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      FUN_00511f70((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar1 = param_1[1];
      pvVar3 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar3,uVar1 - (int)pvVar3);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar1 - (int)pvVar3) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 4;
  }
  return this;
}

// FUN_0054b250 @ 0x0054b250 (SporeApp(V2).c:154027)
void * FUN_0054b250(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 5) {
    if (local_1c != (void *)0x0) {
      FUN_0054a470(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x14);
  }
  return local_1c;
}

// FUN_0054b2f0 @ 0x0054b2f0 (SporeApp(V2).c:154045)
void * FUN_0054b2f0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x14,4,0);
  }
  FUN_0054b250(param_2,param_3,local_48);
  return local_48;
}

// FUN_0054b350 @ 0x0054b350 (SporeApp(V2).c:154064)
void * FUN_0054b350(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_38;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 5) {
    if (local_20 != (void *)0x0) {
      FUN_0054a470(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x14);
  }
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 5) {
    FUN_005477e0((int)local_38);
  }
  return local_20;
}

// FUN_0054b400 @ 0x0054b400 (SporeApp(V2).c:154086)
undefined4 * FUN_0054b400(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      FUN_00423820(param_3,(void *)*param_1,param_1[1]);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// FUN_0054b480 @ 0x0054b480 (SporeApp(V2).c:154103) [frame]
undefined4 * FUN_0054b480(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  local_8 = local_40;
  FUN_0054b510(&local_c,param_2,param_3,local_40);
  return local_8;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_0054b510 @ 0x0054b510 (SporeApp(V2).c:154123)
undefined4 * FUN_0054b510(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      FUN_00423820(local_8,(void *)*param_2,param_2[1]);
    }
    local_8 = local_8 + 4;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0054b5b0 @ 0x0054b5b0 (SporeApp(V2).c:154145)
undefined4 * FUN_0054b5b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 5) {
    *local_18 = *local_14;
    if (local_14 + 1 != local_18 + 1) {
      FUN_00454cb0(local_18 + 1,(void *)local_14[1],(undefined1 *)local_14[2]);
    }
    local_18 = local_18 + 5;
  }
  return local_18;
}

// FUN_0054b630 @ 0x0054b630 (SporeApp(V2).c:154164)
undefined4 * FUN_0054b630(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  local_14 = param_2;
  puVar1 = local_14;
  while (local_14 = puVar1, local_14 != param_1) {
    puVar1 = local_14 + -5;
    puVar2 = local_18 + -5;
    *puVar2 = *puVar1;
    this = local_18 + -4;
    local_18 = puVar2;
    if (local_14 + -4 != this) {
      FUN_00454cb0(this,(void *)local_14[-4],(undefined1 *)local_14[-3]);
    }
  }
  return local_18;
}

// FUN_0054b6f0 @ 0x0054b6f0 (SporeApp(V2).c:154191) [vcall_this]
bool FUN_0054b6f0(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *local_18;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator/cAssetMetadata",0);
  if (puVar2 == (undefined4 *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = FUN_00550450(puVar2);
  }
  (**(code **)*local_18)((void *)(local_18));
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  local_18[2] = *piVar3;
  local_18[3] = piVar3[1];
  local_18[4] = piVar3[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_18,param_3,param_4);
  if (cVar1 == '\0') {
    (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  else {
    *param_2 = local_18;
  }
  return cVar1 != '\0';
}

// FUN_0054b7b0 @ 0x0054b7b0 (SporeApp(V2).c:154224) [code_label, frame, vcall_this]
char FUN_0054b7b0(void *this, int *param_1, int *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x228);
  extern uint LAB_0054b868();
  extern uint LAB_0054b8b9();
  extern uint LAB_0054b90a();
  extern uint LAB_0054b95b();
  extern uint LAB_0054b9ac();
  extern uint LAB_0054b9fd();
  extern uint LAB_0054ba5a();
  extern uint LAB_0054bac0();
  extern uint LAB_0054bb26();
  extern uint LAB_0054bb8c();
  extern uint LAB_0054bbf2();
  extern uint LAB_0054bc51();
  extern uint LAB_0054bcb7();
  extern uint LAB_0054beb9();
  extern uint LAB_0054bfbe();
  extern uint LAB_0054c012();
  extern uint LAB_0054c062();
  extern uint LAB_0054c0b3();
  extern uint LAB_0054c104();
  extern uint LAB_0054c155();
  extern uint LAB_0054c1db();
  extern uint LAB_0054c2d5();
  extern uint LAB_0054c33c();
  extern uint LAB_0054c3f2();
  extern uint LAB_0054c4cc();
  extern uint LAB_0054c525();
  extern uint LAB_0054c576();
  extern uint LAB_0054c5c7();
  extern uint LAB_0054c73d();
  short sVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
#define local_224 GHIDRA_FVAR(char, 0x224)
#define local_220 GHIDRA_FVAR(char, 0x220)
#define local_21c GHIDRA_FVAR(char, 0x21c)
#define local_218 GHIDRA_FVAR(char, 0x218)
#define local_214 GHIDRA_FVAR(char, 0x214)
#define local_210 GHIDRA_FVAR(char, 0x210)
#define local_20c GHIDRA_FVAR(char, 0x20c)
#define local_208 GHIDRA_FVAR(char, 0x208)
#define local_204 GHIDRA_FVAR(char, 0x204)
#define local_200 GHIDRA_FVAR(char, 0x200)
#define local_1fc GHIDRA_FVAR(char, 0x1fc)
#define local_1f8 GHIDRA_FVAR(char, 0x1f8)
#define local_1f4 GHIDRA_FVAR(char, 0x1f4)
#define local_1f0 GHIDRA_FVAR(char, 0x1f0)
#define local_1ec GHIDRA_FVAR(char, 0x1ec)
#define local_1e8 GHIDRA_FVAR(char, 0x1e8)
#define local_1e4 GHIDRA_FVAR(char, 0x1e4)
#define local_1e0 GHIDRA_FVAR(char, 0x1e0)
#define local_1dc GHIDRA_FVAR(char, 0x1dc)
#define local_1d8 GHIDRA_FVAR(char, 0x1d8)
#define local_1d4 GHIDRA_FVAR(char, 0x1d4)
#define local_1cc GHIDRA_FVAR(char, 0x1cc)
#define local_1c8 GHIDRA_FVAR(char, 0x1c8)
#define local_1c0 GHIDRA_FVAR(char, 0x1c0)
#define local_1b0 GHIDRA_FVAR(short *, 0x1b0)
#define local_1ac GHIDRA_FVAR(char, 0x1ac)
#define local_1a8 GHIDRA_FVAR(char, 0x1a8)
#define local_1a4 GHIDRA_FVAR(char, 0x1a4)
#define local_1a0 GHIDRA_FVAR(char, 0x1a0)
#define local_19c GHIDRA_FVAR(char, 0x19c)
#define local_198 GHIDRA_FVAR(char, 0x198)
#define local_194 GHIDRA_FVAR(char, 0x194)
#define local_190 GHIDRA_FVAR(char, 0x190)
#define local_18c GHIDRA_FVAR(char, 0x18c)
#define local_188 GHIDRA_FVAR(char, 0x188)
#define local_184 GHIDRA_FVAR(char, 0x184)
#define local_180 GHIDRA_FVAR(char, 0x180)
#define local_17c GHIDRA_FVAR(char, 0x17c)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define local_15c GHIDRA_FVAR(uint, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FARR(uint, [3], 0x154)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(int *, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FARR(uint, [2], 0xfc)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_45 GHIDRA_FVAR(char, 0x45)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(short *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_4 != 0x30bdee3) {
    return '\0';
  }
  local_4c = (int *)FUN_00554140(this,param_1);
  local_24 = local_4c;
  if (local_4c != (int *)0x0) {
    (**(code **)*local_4c)((void *)(local_4c));
  }
  local_10 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  local_50 = 0xd;
  local_1d = FUN_0093aa70(local_10,&local_50,1,0);
  if (local_1d == '\0') {
LAB_0054b868: ;
    local_17c = '\0';
  }
  else {
    local_54 = local_24;
    local_5c = local_24[6];
    local_58 = local_24[7];
    cVar3 = FUN_0093ab10(local_10,&local_5c,1,0);
    if (cVar3 == '\0') goto LAB_0054b868;
    local_17c = '\x01';
  }
  local_1d = local_17c;
  if (local_17c == '\0') {
LAB_0054b8b9: ;
    local_180 = '\0';
  }
  else {
    local_60 = local_24;
    local_64 = local_24[9];
    cVar3 = FUN_0093aa70(local_10,&local_64,1,0);
    if (cVar3 == '\0') goto LAB_0054b8b9;
    local_180 = '\x01';
  }
  local_1d = local_180;
  if (local_180 == '\0') {
LAB_0054b90a: ;
    local_184 = '\0';
  }
  else {
    local_68 = local_24;
    local_6c = local_24[10];
    cVar3 = FUN_0093aa70(local_10,&local_6c,1,0);
    if (cVar3 == '\0') goto LAB_0054b90a;
    local_184 = '\x01';
  }
  local_1d = local_184;
  if (local_184 == '\0') {
LAB_0054b95b: ;
    local_188 = '\0';
  }
  else {
    local_70 = local_24;
    local_74 = local_24[8];
    cVar3 = FUN_0093aa70(local_10,&local_74,1,0);
    if (cVar3 == '\0') goto LAB_0054b95b;
    local_188 = '\x01';
  }
  local_1d = local_188;
  if (local_188 == '\0') {
LAB_0054b9ac: ;
    local_18c = '\0';
  }
  else {
    local_78 = local_24;
    local_7c = local_24[0xc];
    cVar3 = FUN_0093aa70(local_10,&local_7c,1,0);
    if (cVar3 == '\0') goto LAB_0054b9ac;
    local_18c = '\x01';
  }
  local_1d = local_18c;
  if (local_18c == '\0') {
LAB_0054b9fd: ;
    local_190 = '\0';
  }
  else {
    local_80 = local_24;
    local_84 = local_24[0xd];
    cVar3 = FUN_0093aa70(local_10,&local_84,1,0);
    if (cVar3 == '\0') goto LAB_0054b9fd;
    local_190 = '\x01';
  }
  local_1d = local_190;
  if (local_190 == '\0') {
LAB_0054ba5a: ;
    local_194 = '\0';
  }
  else {
    local_88 = local_24;
    local_8c = local_24[0xb];
    cVar3 = FUN_0093aa70(local_10,&local_8c,1,0);
    if (cVar3 == '\0') goto LAB_0054ba5a;
    local_194 = '\x01';
  }
  local_1d = local_194;
  if (local_194 == '\0') {
LAB_0054bac0: ;
    local_198 = '\0';
  }
  else {
    local_90 = local_24;
    local_98 = local_24[0xe];
    local_94 = local_24[0xf];
    cVar3 = FUN_0093ab10(local_10,&local_98,1,0);
    if (cVar3 == '\0') goto LAB_0054bac0;
    local_198 = '\x01';
  }
  local_1d = local_198;
  if (local_198 == '\0') {
LAB_0054bb26: ;
    local_19c = '\0';
  }
  else {
    local_9c = local_24;
    local_a4 = local_24[0x10];
    local_a0 = local_24[0x11];
    cVar3 = FUN_0093ab10(local_10,&local_a4,1,0);
    if (cVar3 == '\0') goto LAB_0054bb26;
    local_19c = '\x01';
  }
  local_1d = local_19c;
  if (local_19c == '\0') {
LAB_0054bb8c: ;
    local_1a0 = '\0';
  }
  else {
    local_a8 = local_24;
    local_b0 = local_24[0x12];
    local_ac = local_24[0x13];
    cVar3 = FUN_0093ab10(local_10,&local_b0,1,0);
    if (cVar3 == '\0') goto LAB_0054bb8c;
    local_1a0 = '\x01';
  }
  local_1d = local_1a0;
  if (local_1a0 == '\0') {
LAB_0054bbf2: ;
    local_1a4 = '\0';
  }
  else {
    local_b4 = local_24;
    local_bc = local_24[0x14];
    local_b8 = local_24[0x15];
    cVar3 = FUN_0093ab10(local_10,&local_bc,1,0);
    if (cVar3 == '\0') goto LAB_0054bbf2;
    local_1a4 = '\x01';
  }
  local_1d = local_1a4;
  local_2c = param_3;
  if (param_3 == (uint *)0x0) {
    if (local_1a4 == '\0') {
LAB_0054bc51: ;
      local_1a8 = '\0';
    }
    else {
      local_c0 = 0;
      cVar3 = FUN_0093aa70(local_10,&local_c0,1,0);
      if (cVar3 == '\0') goto LAB_0054bc51;
      local_1a8 = '\x01';
    }
    local_1d = local_1a8;
    if (local_1a8 == '\0') {
LAB_0054bcb7: ;
      local_1ac = '\0';
    }
    else {
      local_c4 = local_24;
      local_cc = local_24[0x1a];
      local_c8 = local_24[0x1b];
      cVar3 = FUN_0093ab10(local_10,&local_cc,1,0);
      if (cVar3 == '\0') goto LAB_0054bcb7;
      local_1ac = '\x01';
    }
    local_1d = local_1ac;
    local_d0 = local_24;
    local_34 = (short *)FUN_00550880((int)local_24);
    local_1b0 = local_34;
    do {
      sVar1 = *local_1b0;
      local_1b0 = local_1b0 + 1;
    } while (sVar1 != 0);
    local_30 = (int)local_1b0 - (int)(local_34 + 1) >> 1;
    if ((local_1d == '\0') ||
       (local_d4 = local_30, cVar3 = FUN_0093aa70(local_10,&local_d4,1,0), cVar3 == '\0')) {
      local_1c0 = '\0';
    }
    else {
      local_1c0 = '\x01';
    }
    local_1d = local_1c0;
    if ((local_1c0 == '\0') ||
       (cVar3 = (**(code **)(*local_10 + 0x38))((void *)(local_10), local_34,local_30 << 1), cVar3 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_d8 = local_24;
    local_dc = local_24 + 0x1e;
    local_30 = local_24[0x1f] - *local_dc >> 1;
    if ((bVar2) && (local_30 < 0x100)) {
      local_1c8 = '\x01';
    }
    else {
      local_1c8 = '\0';
    }
    local_1d = local_1c8;
    if ((local_1c8 == '\0') ||
       (local_e0 = local_30, cVar3 = FUN_0093aa70(local_10,&local_e0,1,0), cVar3 == '\0')) {
      local_1cc = '\0';
    }
    else {
      local_1cc = '\x01';
    }
    local_1d = local_1cc;
    if (local_1cc == '\0') {
LAB_0054beb9: ;
      bVar2 = false;
    }
    else {
      local_e4 = local_24;
      iVar4 = local_30 << 1;
      uVar5 = FUN_00414e10((int)local_24);
      cVar3 = (**(code **)(*local_10 + 0x38))((void *)(local_10), uVar5,iVar4);
      if (cVar3 == '\0') goto LAB_0054beb9;
      bVar2 = true;
    }
    local_e8 = local_24;
    local_ec = local_24 + 0x22;
    local_30 = local_24[0x23] - *local_ec >> 1;
    if ((bVar2) && (local_30 < 0x1000)) {
      local_1d4 = '\x01';
    }
    else {
      local_1d4 = '\0';
    }
    local_1d = local_1d4;
    if ((local_1d4 == '\0') ||
       (local_f0 = local_30, cVar3 = FUN_0093aa70(local_10,&local_f0,1,0), cVar3 == '\0')) {
      local_1d8 = '\0';
    }
    else {
      local_1d8 = '\x01';
    }
    local_1d = local_1d8;
    if (local_1d8 == '\0') {
LAB_0054bfbe: ;
      local_1dc = '\0';
    }
    else {
      local_f4 = local_24;
      iVar4 = local_30 << 1;
      uVar5 = FUN_005508c0((int)local_24);
      cVar3 = (**(code **)(*local_10 + 0x38))((void *)(local_10), uVar5,iVar4);
      if (cVar3 == '\0') goto LAB_0054bfbe;
      local_1dc = '\x01';
    }
    local_1d = local_1dc;
  }
  else {
    if (local_1a4 == '\0') {
LAB_0054c012: ;
      local_1e0 = '\0';
    }
    else {
      local_fc[1] = 0xffffffff;
      cVar3 = FUN_0093aa70(local_10,local_fc + 1,1,0);
      if (cVar3 == '\0') goto LAB_0054c012;
      local_1e0 = '\x01';
    }
    local_1d = local_1e0;
    if (local_1e0 == '\0') {
LAB_0054c062: ;
      local_1e4 = '\0';
    }
    else {
      local_fc[0] = *local_2c;
      cVar3 = FUN_0093aa70(local_10,local_fc,1,0);
      if (cVar3 == '\0') goto LAB_0054c062;
      local_1e4 = '\x01';
    }
    local_1d = local_1e4;
    if (local_1e4 == '\0') {
LAB_0054c0b3: ;
      local_1e8 = '\0';
    }
    else {
      local_100 = local_2c[3];
      cVar3 = FUN_0093aa70(local_10,&local_100,1,0);
      if (cVar3 == '\0') goto LAB_0054c0b3;
      local_1e8 = '\x01';
    }
    local_1d = local_1e8;
    if (local_1e8 == '\0') {
LAB_0054c104: ;
      local_1ec = '\0';
    }
    else {
      local_104 = local_2c[1];
      cVar3 = FUN_0093aa70(local_10,&local_104,1,0);
      if (cVar3 == '\0') goto LAB_0054c104;
      local_1ec = '\x01';
    }
    local_1d = local_1ec;
    if (local_1ec == '\0') {
LAB_0054c155: ;
      local_1f0 = '\0';
    }
    else {
      local_108 = local_2c[2];
      cVar3 = FUN_0093aa70(local_10,&local_108,1,0);
      if (cVar3 == '\0') goto LAB_0054c155;
      local_1f0 = '\x01';
    }
    local_1d = local_1f0;
  }
  if (local_1d == '\0') {
LAB_0054c1db: ;
    local_1f4 = '\0';
  }
  else {
    local_10c = local_24;
    local_110 = local_24 + 0x26;
    local_118 = local_24[0x27] - *local_110 >> 4;
    local_114 = local_118;
    cVar3 = FUN_0093aa70(local_10,&local_118,1,0);
    if (cVar3 == '\0') goto LAB_0054c1db;
    local_1f4 = '\x01';
  }
  local_1d = local_1f4;
  local_11c = local_24;
  local_1c = (int *)local_24[0x26];
  local_120 = local_24;
  local_28 = (int *)local_24[0x27];
  for (; local_1c != local_28; local_1c = local_1c + 4) {
    local_38 = local_1c;
    local_30 = local_1c[1] - *local_1c;
    if ((local_1d == '\0') ||
       (local_124 = local_30, cVar3 = FUN_0093aa70(local_10,&local_124,1,0), cVar3 == '\0')) {
      local_1f8 = '\0';
    }
    else {
      local_1f8 = '\x01';
    }
    local_1d = local_1f8;
    if (local_1f8 == '\0') {
LAB_0054c2d5: ;
      local_1fc = '\0';
    }
    else {
      local_128 = *local_38;
      cVar3 = (**(code **)(*local_10 + 0x38))((void *)(local_10), local_128,local_30);
      if (cVar3 == '\0') goto LAB_0054c2d5;
      local_1fc = '\x01';
    }
    local_1d = local_1fc;
  }
  if ((local_2c == (uint *)0x0) || (local_2c[4] == 0)) {
    if (local_1d == '\0') {
LAB_0054c33c: ;
      local_200 = '\0';
    }
    else {
      local_12c = 0;
      cVar3 = FUN_0093aa70(local_10,&local_12c,1,0);
      if (cVar3 == '\0') goto LAB_0054c33c;
      local_200 = '\x01';
    }
    local_1d = local_200;
    local_130 = local_24;
    local_3c = (int *)local_24[0x2b];
    local_134 = local_24;
    local_40 = (int *)local_24[0x2c];
    if (local_200 == '\0') {
LAB_0054c3f2: ;
      local_204 = '\0';
    }
    else {
      local_138 = local_24;
      local_13c = local_24 + 0x2b;
      local_144 = local_24[0x2c] - *local_13c >> 4;
      local_140 = local_144;
      cVar3 = FUN_0093aa70(local_10,&local_144,1,0);
      if (cVar3 == '\0') goto LAB_0054c3f2;
      local_204 = '\x01';
    }
    local_1d = local_204;
    for (; (local_1d != '\0' && (local_3c != local_40)); local_3c = local_3c + 4) {
      local_44 = local_3c;
      local_30 = local_3c[1] - *local_3c >> 1;
      if ((local_1d == '\0') ||
         (local_148 = local_30, cVar3 = FUN_0093aa70(local_10,&local_148,1,0), cVar3 == '\0')) {
        local_208 = '\0';
      }
      else {
        local_208 = '\x01';
      }
      local_1d = local_208;
      if (local_208 == '\0') {
LAB_0054c4cc: ;
        local_20c = '\0';
      }
      else {
        local_154[2] = *local_44;
        cVar3 = (**(code **)(*local_10 + 0x38))((void *)(local_10), local_154[2],local_30 << 1);
        if (cVar3 == '\0') goto LAB_0054c4cc;
        local_20c = '\x01';
      }
      local_1d = local_20c;
    }
    goto LAB_0054c5da;
  }
  if (local_1d == '\0') {
LAB_0054c525: ;
    local_210 = '\0';
  }
  else {
    local_154[1] = 0xffffffff;
    cVar3 = FUN_0093aa70(local_10,local_154 + 1,1,0);
    if (cVar3 == '\0') goto LAB_0054c525;
    local_210 = '\x01';
  }
  local_1d = local_210;
  if (local_210 == '\0') {
LAB_0054c576: ;
    local_214 = '\0';
  }
  else {
    local_154[0] = local_2c[4];
    cVar3 = FUN_0093aa70(local_10,local_154,1,0);
    if (cVar3 == '\0') goto LAB_0054c576;
    local_214 = '\x01';
  }
  local_1d = local_214;
  if (local_214 == '\0') {
LAB_0054c5c7: ;
    local_218 = '\0';
  }
  else {
    local_158 = local_2c[5];
    cVar3 = FUN_0093aa70(local_10,&local_158,1,0);
    if (cVar3 == '\0') goto LAB_0054c5c7;
    local_218 = '\x01';
  }
  local_1d = local_218;
LAB_0054c5da: ;
  local_c = -(uint)((char)local_24[0x1d] != '\0');
  if ((local_1d == '\0') ||
     (local_15c = local_c, cVar3 = FUN_0093aa70(local_10,&local_15c,1,0), cVar3 == '\0')) {
    local_21c = '\0';
  }
  else {
    local_21c = '\x01';
  }
  local_1d = local_21c;
  local_160 = local_24;
  local_164 = local_24 + 0x30;
  local_8 = local_24[0x31] - *local_164 >> 2;
  if ((local_21c == '\0') ||
     (local_168 = local_8, cVar3 = FUN_0093aa70(local_10,&local_168,1,0), cVar3 == '\0')) {
    local_220 = '\0';
  }
  else {
    local_220 = '\x01';
  }
  local_1d = local_220;
  local_16c = local_24;
  local_18 = (uint *)local_24[0x30];
  local_170 = local_24;
  local_14 = (uint *)local_24[0x31];
  do {
    if ((local_1d == '\0') || (local_18 == local_14)) {
      local_45 = local_1d;
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))((void *)(local_24));
        local_1d = local_45;
      }
      return local_1d;
    }
    if (local_1d == '\0') {
LAB_0054c73d: ;
      local_224 = '\0';
    }
    else {
      local_174 = *local_18;
      cVar3 = FUN_0093aa70(local_10,&local_174,1,0);
      if (cVar3 == '\0') goto LAB_0054c73d;
      local_224 = '\x01';
    }
    local_1d = local_224;
    local_18 = local_18 + 1;
  } while( true );
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1cc
#undef local_1c8
#undef local_1c0
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_148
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
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0054c780 @ 0x0054c780 (SporeApp(V2).c:154856) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
char FUN_0054c780_ghidra(void *param_1, int *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x2f0);
  extern uint LAB_0054dabd();
  bool bVar1;
  int *piVar2;
  char cVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  int *piVar9;
  longlong lVar10;
  undefined8 uVar11;
#define local_2f0 GHIDRA_FVAR(undefined1, 0x2f0)
#define local_2d8 GHIDRA_FVAR(char, 0x2d8)
#define local_2d4 GHIDRA_FVAR(char, 0x2d4)
#define local_2cc GHIDRA_FVAR(char, 0x2cc)
#define local_2c8 GHIDRA_FVAR(char, 0x2c8)
#define local_2c0 GHIDRA_FVAR(char, 0x2c0)
#define local_2bc GHIDRA_FVAR(char, 0x2bc)
#define local_2b8 GHIDRA_FVAR(char, 0x2b8)
#define local_2b4 GHIDRA_FVAR(char, 0x2b4)
#define local_2b0 GHIDRA_FVAR(char, 0x2b0)
#define local_2a8 GHIDRA_FVAR(char, 0x2a8)
#define local_2a4 GHIDRA_FVAR(char, 0x2a4)
#define local_2a0 GHIDRA_FVAR(char, 0x2a0)
#define local_29c GHIDRA_FVAR(char, 0x29c)
#define local_284 GHIDRA_FVAR(char, 0x284)
#define local_280 GHIDRA_FVAR(char, 0x280)
#define local_258 GHIDRA_FVAR(char, 0x258)
#define local_24c GHIDRA_FVAR(char, 0x24c)
#define local_244 GHIDRA_FVAR(char, 0x244)
#define local_144 GHIDRA_FVAR(short *, 0x144)
#define local_138 GHIDRA_FVAR(short *, 0x138)
#define local_12c GHIDRA_FVAR(short *, 0x12c)
#define local_c8 GHIDRA_FARR(int, [2], 0xc8)
#define local_c0 GHIDRA_FVAR(undefined1, 0xc0)
#define local_bf GHIDRA_FVAR(undefined1, 0xbf)
#define local_be GHIDRA_FVAR(undefined1, 0xbe)
#define local_bd GHIDRA_FVAR(undefined1, 0xbd)
#define local_bc GHIDRA_FVAR(undefined1, 0xbc)
#define local_bb GHIDRA_FVAR(undefined1, 0xbb)
#define local_ba GHIDRA_FVAR(undefined1, 0xba)
#define local_b9 GHIDRA_FVAR(undefined1, 0xb9)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FARR(int, [5], 0xa8)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FARR(int, [5], 0x70)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
  char in_stack_ffffffef;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_5 != 0x30bdee3) {
    return in_stack_ffffffef;
  }
  local_18 = (int *)FUN_00554140(param_1,param_3);
  if (local_18 != (int *)0x0) {
    (**(code **)*local_18)((void *)(local_18));
  }
  local_8 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  cVar3 = FUN_0093a780(local_8,&local_c,1,0);
  if ((cVar3 == '\0') || ((local_c < 7 && (0xd < local_c)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    local_b9 = 0;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    return '\0';
  }
  if ((bVar1) && (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 6),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    local_ba = 0;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    return '\0';
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 9),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 10),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 8),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 0xc),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 0xd),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (cVar3 = FUN_0093a780(local_8,(uint *)(local_18 + 0xb),1,0), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (9 < local_c) {
    if ((bVar1) && (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 0xe),1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (0xb < local_c) {
    if ((bVar1) && (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 0x10),1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if ((bVar1) && (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 0x12),1,0), cVar3 != '\0')) {
    local_244 = '\x01';
  }
  else {
    local_244 = '\0';
  }
  if (local_c < 9) {
    local_18[0x14] = local_18[0x12];
    local_18[0x15] = local_18[0x13];
  }
  else if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) || (local_c != 10)) {
    if ((local_244 == '\0') ||
       (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 0x14),1,0), cVar3 == '\0')) {
      local_258 = '\0';
      local_244 = local_258;
    }
    else {
      local_258 = '\x01';
      local_244 = local_258;
    }
  }
  else {
    if ((local_244 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_20,1,0), cVar3 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((bVar1) && (local_20 != 0)) && (local_20 != 0xffffffff)) {
      if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_24,1,0), cVar3 != '\0')) {
        local_24c = '\x01';
      }
      else {
        local_24c = '\0';
      }
      local_18[0x14] = local_20;
      local_18[0x15] = 0;
      plVar4 = (longlong *)(local_18 + 0x14);
      lVar10 = __allshl(0x20,local_18[0x15]);
      *plVar4 = lVar10;
      local_18[0x14] = local_24 | local_18[0x14];
      local_18[0x15] = local_18[0x15];
      local_244 = local_24c;
    }
    else {
      local_18[0x14] = local_18[0x12];
      local_18[0x15] = local_18[0x13];
      local_244 = '\0';
      if (bVar1) {
        local_244 = (**(code **)(*local_8 + 0x28))((void *)(local_8), 0xfffffffc,1);
      }
    }
  }
  if ((local_244 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_10,1,0), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (local_10 == 0) {
    if ((bVar1) && (cVar3 = FUN_0093a800(local_8,(uint *)(local_18 + 0x1a),1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (local_1c < 0x100)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00552800(local_18 + 0x16,local_1c,0);
    if ((bVar1) &&
       (iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_18[0x16],local_1c << 1), iVar5 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_18[0x1c] = -1;
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (local_1c < 0x100)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00552800(local_18 + 0x1e,local_1c,0);
    if ((bVar1) &&
       (iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_18[0x1e],local_1c << 1), iVar5 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (local_1c < 0x1000)) {
      local_280 = '\x01';
    }
    else {
      local_280 = '\0';
    }
    FUN_00552800(local_18 + 0x22,local_1c,0);
    local_29c = local_280;
    if (local_1c != 0) {
      if ((local_280 == '\0') ||
         (iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_18[0x22],local_1c << 1), iVar5 == 0)) {
        local_284 = '\0';
        local_29c = local_284;
      }
      else {
        local_284 = '\x01';
        local_29c = local_284;
      }
    }
  }
  else {
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_3c,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_54,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_5c,1,0), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_0093a780(local_8,&local_58,1,0);
    }
    FUN_006b5060(local_50);
    if ((local_54 == 0xffffffff) ||
       (uVar8 = FUN_006b54b0(local_50,local_3c,local_54), (uVar8 & 0xff) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    piVar2 = local_18;
    if (!bVar1) {
      local_bb = 0;
      SP_cString_cString(local_50);
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      return '\0';
    }
    local_18[0x1c] = 1;
    psVar7 = (short *)SP_cString_c_str((int)local_50);
    for (local_12c = psVar7; *local_12c != 0; local_12c = local_12c + 1) {
    }
    FUN_00423650(piVar2 + 0x16,psVar7,psVar7 + ((int)local_12c - (int)psVar7 >> 1));
    local_18[0x1a] = -1;
    local_18[0x1b] = -1;
    *(undefined1 *)(local_18 + 0x1d) = 0;
    FUN_006b5060(local_38);
    if ((local_5c == 0xffffffff) ||
       (uVar8 = FUN_006b54b0(local_38,local_3c,local_5c), (uVar8 & 0xff) == 0)) {
      local_29c = '\0';
    }
    else {
      local_29c = '\x01';
    }
    piVar2 = local_18;
    if (local_29c == '\0') {
      local_bc = 0;
      SP_cString_cString(local_38);
      SP_cString_cString(local_50);
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      return '\0';
    }
    psVar7 = (short *)SP_cString_c_str((int)local_38);
    for (local_138 = psVar7; *local_138 != 0; local_138 = local_138 + 1) {
    }
    FUN_00423650(piVar2 + 0x1e,psVar7,psVar7 + ((int)local_138 - (int)psVar7 >> 1));
    if (local_58 != 0xffffffff) {
      FUN_006b5060(local_70);
      uVar6 = FUN_006b54b0(local_70,local_3c,local_58);
      piVar2 = local_18;
      local_29c = (char)uVar6;
      if (local_29c == '\0') {
        local_bd = 0;
        SP_cString_cString(local_70);
        SP_cString_cString(local_38);
        SP_cString_cString(local_50);
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
        return '\0';
      }
      psVar7 = (short *)SP_cString_c_str((int)local_70);
      for (local_144 = psVar7; *local_144 != 0; local_144 = local_144 + 1) {
      }
      FUN_00423650(piVar2 + 0x22,psVar7,psVar7 + ((int)local_144 - (int)psVar7 >> 1));
      SP_cString_cString(local_70);
    }
    SP_cString_cString(local_38);
    SP_cString_cString(local_50);
  }
  if (local_c != 0) {
    if (local_c < 2) {
      if ((local_29c == '\0') || (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      local_29c = '\0';
      if (bVar1) {
        FUN_00553be0(local_18 + 0x26,1);
        local_80 = (undefined4 *)local_18[0x26];
        FUN_005527a0(local_80,local_1c,0);
        iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), *local_80,local_1c);
        if (iVar5 == 0) {
          local_2b0 = '\0';
          local_29c = local_2b0;
        }
        else {
          local_2b0 = '\x01';
          local_29c = local_2b0;
        }
      }
    }
    else {
      if ((local_29c == '\0') || (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 == '\0')) {
        local_2a0 = '\0';
      }
      else {
        local_2a0 = '\x01';
      }
      if (local_2a0 == '\0') {
        local_be = 0;
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
        return '\0';
      }
      FUN_00553be0(local_18 + 0x26,local_1c);
      local_78 = (undefined4 *)local_18[0x27];
      for (local_74 = (undefined4 *)local_18[0x26];
          (local_29c = local_2a0, local_2a0 != '\0' && (local_74 != local_78));
          local_74 = local_74 + 4) {
        local_7c = local_74;
        if ((local_2a0 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 == '\0')) {
          local_2a4 = '\0';
        }
        else {
          local_2a4 = '\x01';
        }
        if ((local_2a4 != '\0') && (FUN_005527a0(local_7c,local_1c,0), local_1c != 0)) {
          if ((local_2a4 == '\0') ||
             (iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), *local_7c,local_1c), iVar5 == 0)) {
            local_2a8 = '\0';
            local_2a4 = local_2a8;
          }
          else {
            local_2a8 = '\x01';
            local_2a4 = local_2a8;
          }
        }
        local_2a0 = local_2a4;
      }
    }
  }
  local_10 = 0;
  if (0xc < local_c) {
    if ((local_29c == '\0') || (cVar3 = FUN_0093a780(local_8,&local_10,1,0), cVar3 == '\0')) {
      local_2b4 = '\0';
      local_29c = local_2b4;
    }
    else {
      local_2b4 = '\x01';
      local_29c = local_2b4;
    }
  }
  if (local_10 == 0) {
    if ((local_29c == '\0') || (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 == '\0')) {
      local_2b8 = '\0';
    }
    else {
      local_2b8 = '\x01';
    }
    if (local_2b8 == '\0') {
      local_bf = 0;
      if (local_18 == (int *)0x0) {
        return '\0';
      }
      (**(code **)(*local_18 + 4))((void *)(local_18));
      return '\0';
    }
    FUN_00553e60(local_18 + 0x2b,local_1c);
    local_88 = (undefined4 *)local_18[0x2c];
    for (local_84 = (undefined4 *)local_18[0x2b];
        (local_2d4 = local_2b8, local_2b8 != '\0' && (local_84 != local_88));
        local_84 = local_84 + 4) {
      local_8c = local_84;
      if ((local_2b8 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_1c,1,0), cVar3 == '\0')) {
        local_2bc = '\0';
      }
      else {
        local_2bc = '\x01';
      }
      if ((local_2bc != '\0') && (local_1c != 0)) {
        FUN_00552800(local_8c,local_1c,0);
        if ((local_2bc == '\0') ||
           (iVar5 = (**(code **)(*local_8 + 0x30))((void *)(local_8), *local_8c,local_1c << 1), iVar5 == 0)) {
          local_2c0 = '\0';
          local_2bc = local_2c0;
        }
        else {
          local_2c0 = '\x01';
          local_2bc = local_2c0;
        }
      }
      local_2b8 = local_2bc;
    }
  }
  else {
    if ((local_29c == '\0') || (cVar3 = FUN_0093a780(local_8,&local_90,1,0), cVar3 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_94,1,0), cVar3 != '\0')) {
      local_2c8 = '\x01';
    }
    else {
      local_2c8 = '\0';
    }
    local_2d4 = local_2c8;
    if (local_94 != 0xffffffff) {
      FUN_006b5060(local_a8);
      uVar6 = FUN_006b54b0(local_a8,local_90,local_94);
      if ((char)uVar6 == '\0') {
        local_c0 = 0;
        SP_cString_cString(local_a8);
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
        return '\0';
      }
      FUN_00554b60(local_18 + 0x2b,(int *)local_18[0x2b],(int *)local_18[0x2c]);
      piVar2 = local_18;
      if ((char)uVar6 == '\0') {
LAB_0054dabd: ;
        local_2cc = '\0';
      }
      else {
        psVar7 = (short *)SP_cString_c_str((int)local_a8);
        uVar8 = FUN_00550bd0(piVar2,psVar7);
        if ((uVar8 & 0xff) == 0) goto LAB_0054dabd;
        local_2cc = '\x01';
      }
      SP_cString_cString(local_a8);
      local_2d4 = local_2cc;
    }
  }
  if ((local_2d4 != '\0') && (7 < local_c)) {
    if ((local_2d4 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_b0,1,0), cVar3 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    *(bool *)(local_18 + 0x1d) = local_b0 != 0;
    if ((bVar1) && (cVar3 = FUN_0093a780(local_8,&local_ac,1,0), cVar3 != '\0')) {
      local_2d4 = '\x01';
    }
    else {
      local_2d4 = '\0';
    }
    for (local_b4 = 0; (local_2d4 != '\0' && (local_b4 < local_ac)); local_b4 = local_b4 + 1) {
      if ((local_2d4 == '\0') || (cVar3 = FUN_0093a780(local_8,&local_b8,1,0), cVar3 == '\0')) {
        local_2d8 = '\0';
      }
      else {
        local_2d8 = '\x01';
      }
      FUN_00554020(local_18 + 0x30,local_c8,&local_b8);
      local_2d4 = local_2d8;
    }
    goto LAB_0054dcff;
  }
  if ((local_18[0x1a] == -2) && (local_18[0x1b] == -1)) {
LAB_0054dce9: ;
    local_2f0 = 1;
  }
  else {
    piVar9 = (int *)FUN_00607a60();
    piVar2 = local_18;
    uVar11 = (**(code **)(*piVar9 + 0x40))((void *)(piVar9));
    if ((piVar2[0x1a] == (int)uVar11) && (piVar2[0x1b] == (int)((ulonglong)uVar11 >> 0x20)))
    goto LAB_0054dce9;
    local_2f0 = 0;
  }
  *(undefined1 *)(local_18 + 0x1d) = local_2f0;
LAB_0054dcff: ;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  return local_2d4;
}
#undef local_2f0
#undef local_2d8
#undef local_2d4
#undef local_2cc
#undef local_2c8
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_284
#undef local_280
#undef local_258
#undef local_24c
#undef local_244
#undef local_144
#undef local_138
#undef local_12c
#undef local_c8
#undef local_c0
#undef local_bf
#undef local_be
#undef local_bd
#undef local_bc
#undef local_bb
#undef local_ba
#undef local_b9
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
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
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_3c
#undef local_38
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0054dd30 @ 0x0054dd30 (SporeApp(V2).c:155451)
undefined4 * FUN_0054dd30(undefined4 param_1)
{
  undefined4 *local_10;
  
  local_10 = FUN_00926020(0xc,"Pollinator",0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013effb8;
    *local_10 = &PTR_FUN_013effa8;
    LOCK();
    local_10[1] = 0;
    UNLOCK();
    *local_10 = &PTR_FUN_013eff74;
    *local_10 = &PTR_FUN_013f3d44;
    local_10[2] = param_1;
  }
  return local_10;
}

// FUN_0054ddb0 @ 0x0054ddb0 (SporeApp(V2).c:155475)
undefined4 FUN_0054ddb0(void)
{
  return 0x30c3c81;
}

// FUN_0054ddc0 @ 0x0054ddc0 (SporeApp(V2).c:155483)
undefined4 FUN_0054ddc0(undefined4 *param_1, int param_2)
{
  if (param_2 != 0) {
    *param_1 = 0x30bdee3;
  }
  return 1;
}

// FUN_0054ddf0 @ 0x0054ddf0 (SporeApp(V2).c:155494) [ci_lift]
undefined4 * FUN_0054ddf0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013f3d84;
  sym_0Mutex(param_1 + 2,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0xe) = 0;
  FUN_00552650(param_1 + 0xf);
  FUN_00552650(param_1 + 0x17);
  FUN_00552650(param_1 + 0x1f);
  FUN_00552650(param_1 + 0x27);
  param_1[0x2f] = 0;
  FUN_0093a560(param_1 + 0x30,5,'\0');
  FUN_0093a480(param_1 + 0x30,2,'\0');
  FUN_00552650(param_1 + 0x38);
  FUN_00552650(param_1 + 0x40);
  return param_1;
}

// FUN_0054dec0 @ 0x0054dec0 (SporeApp(V2).c:155515)
undefined4 * FUN_0054dec0(void *this, uint param_1)
{
  FUN_0054def0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0054def0 @ 0x0054def0 (SporeApp(V2).c:155527)
void FUN_0054def0(undefined4 *param_1)
{
  FUN_004e0f20((int)(param_1 + 0x40));
  FUN_004e0f20((int)(param_1 + 0x38));
  FUN_005534b0((int)(param_1 + 0x27));
  FUN_005534b0((int)(param_1 + 0x1f));
  FUN_00552860((int)(param_1 + 0x17));
  FUN_00552860((int)(param_1 + 0xf));
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 2));
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_0054df60 @ 0x0054df60 (SporeApp(V2).c:155543) [vcall_this]
undefined1 FUN_0054df60(void *param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(char *)((int)param_1 + 0x38) == '\0') {
    piVar2 = (int *)FUN_0067dcd0();
    if (piVar2 != (int *)0x0) {
      uVar4 = 0;
      puVar3 = FUN_0054dd30(param_1);
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,puVar3,uVar4);
    }
    cVar1 = FUN_0054fb00(param_1);
    *(char *)((int)param_1 + 0x38) = cVar1;
    if (*(int *)((int)param_1 + 0xbc) != 0) {
      FUN_0054f1a0((int)param_1);
    }
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,0x1ee100a);
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,0x212d3e7);
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,0x2319914);
    }
  }
  return *(undefined1 *)((int)param_1 + 0x38);
}

// FUN_0054e020 @ 0x0054e020 (SporeApp(V2).c:155575) [vcall_this]
undefined4 FUN_0054e020(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_0054f1a0(param_1);
  }
  piVar1 = (int *)GetServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x1ee100a,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x212d3e7,0xffffd8f1);
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x2319914,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0054e0b0 @ 0x0054e0b0 (SporeApp(V2).c:155597) [frame, regvars]
undefined4 FUN_0054e0b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  int iVar2;
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == 0x1ee100a) {
    if (*(uint *)((int)this + 0xbc) < 0x15) {
      if (*(int *)((int)this + 0xbc) == 0) {
        param_1 = 0;
        if (*(int *)((int)this + 0xc0) != 0 || *(int *)((int)this + 0xc4) != 0) {
          param_1 = (int)this + 0xc0;
          *(undefined4 *)param_1 = 0;
          *(undefined4 *)((int)this + 0xc4) = 0;
          *(undefined4 *)((int)this + 200) = 0;
          *(undefined4 *)((int)this + 0xcc) = 0;
        }
      }
      else if (*(int *)((int)this + 0xc0) == 0 && *(int *)((int)this + 0xc4) == 0) {
        param_1 = FUN_0093a480((void *)((int)this + 0xc0),2,'\x01');
      }
      else {
        QueryPerformanceCounter(&local_14);
        local_c = local_14.s.LowPart;
        local_8 = local_14.s.HighPart;
        iVar2 = (*(int *)((int)this + 0xdc) - GHIDRA_PART(uint, local_14, 4)) -
                (uint)(*(uint *)((int)this + 0xd8) < local_14.s.LowPart);
        if ((iVar2 < 1) && (iVar2 < 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        param_1 = 0;
        if (bVar1) {
          SP_Pollen_PollinatorAssetDirectory_SaveMappings_14f0f0();
          param_1 = (uint)extraout_var_00 << 8;
          *(undefined4 *)((int)this + 0xbc) = 0;
        }
      }
    }
    else {
      SP_Pollen_PollinatorAssetDirectory_SaveMappings_14f0f0();
      param_1 = (uint)extraout_var << 8;
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
  }
  else if (((param_1 == 0x212d3e7) || (param_1 == 0x2319914)) && (*(int *)((int)this + 0xbc) != 0))
  {
    FUN_0054f1a0((int)this);
    param_1 = (uint)extraout_var_01 << 8;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_14
#undef local_c
#undef local_8

// FUN_0054e250 @ 0x0054e250 (SporeApp(V2).c:155660) [frame]
uint FUN_0054e250(void *this, uint param_1, undefined4 param_2, uint *param_3)
{
  GHIDRA_FRAME(0x70);
  LONG LVar1;
  uint uVar2;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define local_48 GHIDRA_FVAR(char, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  local_3c = *param_3;
  local_38 = param_3[1];
  local_34 = param_3[2];
  local_44 = param_1;
  local_40 = param_2;
  local_2c = param_1;
  local_28 = param_2;
  local_24 = local_3c;
  local_20 = local_38;
  local_1c = local_34;
  FUN_00552d00((void *)((int)this + 0x3c),local_50,&local_2c);
  if (local_48 == '\0') {
    uVar2 = FUN_00922270(local_8);
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    local_6c = *param_3;
    local_68 = param_3[1];
    local_64 = param_3[2];
    local_5c = param_1;
    local_58 = param_2;
    FUN_005532f0((void *)((int)this + 0x5c),local_14,&local_6c);
    if (local_c == '\0') {
      *(uint *)(local_14[0] + 0x10) = param_1;
      *(undefined4 *)(local_14[0] + 0x14) = param_2;
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar1 = FUN_00922270(local_8);
      uVar2 = CONCAT31((int3)((uint)LVar1 >> 8),1);
    }
    else {
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar1 = FUN_00922270(local_8);
      uVar2 = CONCAT31((int3)((uint)LVar1 >> 8),1);
    }
  }
  return uVar2;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef local_8

// FUN_0054e460 @ 0x0054e460 (SporeApp(V2).c:155728) [frame]
uint FUN_0054e460(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  LONG LVar1;
  uint uVar2;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if ((*(char *)((int)this + 0x38) != '\0') &&
     (FUN_005528c0((void *)((int)this + 0x3c),local_10,&param_1),
     local_10[0] != *(int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(local_10[0] + 8);
      param_3[1] = *(undefined4 *)(local_10[0] + 0xc);
      param_3[2] = *(undefined4 *)(local_10[0] + 0x10);
    }
    LVar1 = FUN_00922270(local_8);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(local_8);
  return uVar2 & 0xffffff00;
}
#undef local_10
#undef local_8

// FUN_0054e530 @ 0x0054e530 (SporeApp(V2).c:155755) [frame, vcall_this]
uint FUN_0054e530(void *this, uint *param_1, undefined4 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_3 = (char)param_3_;
  int *piVar1;
  char cVar2;
  LONG LVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
#define local_20 GHIDRA_FARR(uint, [3], 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if ((*(char *)((int)this + 0x38) == '\0') ||
     (FUN_00552f80((void *)((int)this + 0x5c),local_10,param_1),
     local_10[0] == *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4))) {
    if (param_3 != '\0') {
      local_20[2] = param_1[2];
      local_20[0] = *param_1;
      local_20[1] = 0x30bdee3;
      local_14 = (int *)0x0;
      piVar4 = (int *)FUN_0067dcd0();
      piVar1 = local_14;
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), local_20,&local_14,0,0,0,0);
      if ((((cVar2 != '\0') && (iVar5 = FUN_00421f60((int *)&local_14), iVar5 != 0)) &&
          (puVar6 = (uint *)FUN_005507a0(iVar5), (*puVar6 & puVar6[1]) != 0xffffffff)) &&
         (iVar7 = FUN_005507a0(iVar5), *(int *)(iVar7 + 4) != 0)) {
        if (param_2 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)FUN_005507a0(iVar5);
          *param_2 = *puVar8;
          param_2[1] = puVar8[1];
        }
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 4))((void *)(local_14));
        }
        LVar3 = FUN_00922270(local_8);
        return CONCAT31((int3)((uint)LVar3 >> 8),1);
      }
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
    uVar9 = FUN_00922270(local_8);
    uVar9 = uVar9 & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_10[0] + 0x10);
      param_2[1] = *(undefined4 *)(local_10[0] + 0x14);
    }
    LVar3 = FUN_00922270(local_8);
    uVar9 = CONCAT31((int3)((uint)LVar3 >> 8),1);
  }
  return uVar9;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_8

// FUN_0054e740 @ 0x0054e740 (SporeApp(V2).c:155823) [ci_lift, frame, regvars, stackref]
bool FUN_0054e740_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 4);
  local_c = *local_8;
  piVar1 = FUN_00553510((void *)(param_1 + 0x7c),local_14,(uint *)&stack0x00000004);
  return *piVar1 != local_c;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_0054e7b0 @ 0x0054e7b0 (SporeApp(V2).c:155839) [ci_lift, frame, unknown_ret]
undefined4 FUN_0054e7b0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  if (param_3 == '\0') {
    FUN_00553620((void *)((int)this + 0x7c),&param_1);
  }
  else {
    FUN_00553750((void *)((int)this + 0x7c),local_10,&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_0054e800 @ 0x0054e800 (SporeApp(V2).c:155855) [ci_lift, frame, regvars, stackref]
bool FUN_0054e800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0xa4) * 4);
  local_c = *local_8;
  piVar1 = FUN_00553510((void *)(param_1 + 0x9c),local_14,(uint *)&stack0x00000004);
  return *piVar1 != local_c;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_0054e870 @ 0x0054e870 (SporeApp(V2).c:155871) [ci_lift, frame, regvars, stackref]
void FUN_0054e870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(char, 0x8)
  
  FUN_00553750((void *)(param_1 + 0x9c),local_10,(uint *)&stack0x00000004);
  if (local_8 != '\0') {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  return;
}
#undef local_10
#undef local_8

// FUN_0054e8c0 @ 0x0054e8c0 (SporeApp(V2).c:155886)
void FUN_0054e8c0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005526a0((void *)((int)this + 0xe0),&param_1);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return;
}

// FUN_0054e8f0 @ 0x0054e8f0 (SporeApp(V2).c:155899) [ci_lift, frame, regvars, stackref]
undefined8 FUN_0054e8f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 uVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_005538f0((void *)(param_1 + 0xe0),local_c,(uint *)&stack0x00000004);
  if (local_c[0] == *(int *)(*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8) * 4)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 8);
    uVar2 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return CONCAT44(uVar2,uVar1);
}
#undef local_c

// FUN_0054e970 @ 0x0054e970 (SporeApp(V2).c:155920)
void FUN_0054e970(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005526a0((void *)((int)this + 0x100),&param_1);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return;
}

// FUN_0054e9a0 @ 0x0054e9a0 (SporeApp(V2).c:155933) [ci_lift, frame, regvars, stackref]
undefined8 FUN_0054e9a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 uVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_005538f0((void *)(param_1 + 0x100),local_c,(uint *)&stack0x00000004);
  if (local_c[0] == *(int *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 8);
    uVar2 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return CONCAT44(uVar2,uVar1);
}
#undef local_c

// FUN_0054ea20 @ 0x0054ea20 (SporeApp(V2).c:155954) [ci_lift]
bool FUN_0054ea20_ghidra(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  ulonglong uVar2;
  undefined8 local_c;
  
  uVar2 = FUN_0054e9a0((int)this);
  GHIDRA_PART(uint, local_c, 4) = (uint)(uVar2 >> 0x20);
  uVar1 = GHIDRA_PART(uint, local_c, 4) & 0x80000000;
  if (param_2 == '\0') {
    local_c = uVar2 & 0x7fffffffffffffff;
  }
  else {
    local_c = uVar2 | 0x8000000000000000;
  }
  FUN_0054e970(this,param_1,(undefined4)local_c,GHIDRA_PART(uint, local_c, 4));
  return uVar1 == 0x80000000;
}

// FUN_0054eac0 @ 0x0054eac0 (SporeApp(V2).c:155976) [ci_lift]
bool FUN_0054eac0_ghidra(int param_1)
{
  undefined8 uVar1;
  
  uVar1 = FUN_0054e9a0(param_1);
  return ((uint)((ulonglong)uVar1 >> 0x20) & 0x80000000) == 0x80000000;
}

// FUN_0054eb10 @ 0x0054eb10 (SporeApp(V2).c:155987) [frame, vcall_this]
// upstream: SP::Pollen::PollinatorAssetDirectory::PurgeAssetByKey (source_names.txt)
uint SP_Pollen_PollinatorAssetDirectory_PurgeAssetByKey_14eb10(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0x40);
  char param_2 = (char)param_2_;
  int *piVar1;
  LONG LVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define local_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if (*(char *)((int)this + 0x38) != '\0') {
    FUN_00553090((void *)((int)this + 0x5c),&local_10,param_1);
    local_1c = (int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4);
    local_20 = *local_1c;
    if (local_10 != local_20) {
      FUN_005529d0((void *)((int)this + 0x3c),&local_18,(uint *)(local_10 + 0x10));
      local_24 = (int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
      local_28 = *local_24;
      if (local_18 != local_28) {
        FUN_00552c20((void *)((int)this + 0x3c),local_34,local_18,local_14);
        FUN_00552c20((void *)((int)this + 0x5c),local_40,local_10,local_c);
        FUN_00553620((void *)((int)this + 0x9c),(uint *)(local_10 + 0x10));
        if (param_2 == '\0') {
          FUN_00550210(param_1);
        }
        else {
          piVar1 = (int *)FUN_0067cb40();
          (**(code **)(*piVar1 + 0x78))((void *)(piVar1));
        }
        *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      }
      LVar2 = FUN_00922270(local_8);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
  }
  uVar3 = FUN_00922270(local_8);
  return uVar3 & 0xffffff00;
}
#undef local_40
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0054ed50 @ 0x0054ed50 (SporeApp(V2).c:156038) [frame, vcall_this]
uint FUN_0054ed50(void *this, uint param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  int *piVar1;
  LONG LVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if (*(char *)((int)this + 0x38) != '\0') {
    FUN_00553620((void *)((int)this + 0x9c),&param_1);
    FUN_005529d0((void *)((int)this + 0x3c),&local_10,&param_1);
    local_1c = (int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
    local_20 = *local_1c;
    if (local_10 != local_20) {
      if (param_3 == '\0') {
        FUN_00550210((undefined4 *)(local_10 + 8));
      }
      else {
        piVar1 = (int *)FUN_0067cb40();
        (**(code **)(*piVar1 + 0x78))((void *)(piVar1));
      }
      FUN_00552c20((void *)((int)this + 0x3c),local_2c,local_10,local_c);
      FUN_00553090((void *)((int)this + 0x5c),&local_18,(uint *)(local_10 + 8));
      local_30 = (int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4);
      local_34 = *local_30;
      if (((local_18 != local_34) && (*(uint *)(local_18 + 0x10) == param_1)) &&
         (*(int *)(local_18 + 0x14) == param_2)) {
        FUN_00552c20((void *)((int)this + 0x5c),local_40,local_18,local_14);
      }
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar2 = FUN_00922270(local_8);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
  }
  uVar3 = FUN_00922270(local_8);
  return uVar3 & 0xffffff00;
}
#undef local_40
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

// FUN_0054efb0 @ 0x0054efb0 (SporeApp(V2).c:156090) [frame]
undefined1 FUN_0054efb0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x8)
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    local_8 = (LPCRITICAL_SECTION)(param_1 + 8);
    FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
    piVar1 = FUN_00564140((void *)(param_1 + 0x5c),local_20);
    local_14 = piVar1[1];
    local_18 = *piVar1;
    local_c = (undefined4 *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) * 4);
    local_10 = *local_c;
    FUN_005543a0(*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_005543a0(*(int *)(param_1 + 0x60),*(uint *)(param_1 + 100));
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_005687d0(*(int *)(param_1 + 0xa0),*(uint *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    FUN_0054f1a0(param_1);
    FUN_00922270(local_8);
  }
  return *(undefined1 *)(param_1 + 0x38);
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0054f0f0 @ 0x0054f0f0 (SporeApp(V2).c:156123) [code_label, frame, vcall_this]
// upstream: SP::Pollen::PollinatorAssetDirectory::SaveMappings (source_names.txt)
undefined1 SP_Pollen_PollinatorAssetDirectory_SaveMappings_14f0f0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0068f5a0();
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_8 = (undefined4 *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  puVar1 = local_8;
  if (local_8 != (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
    FUN_00690120((int)puVar1);
  }
  cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &local_8);
  if (cVar2 == '\0') {
    local_9 = 0;
    if (local_8 != (undefined4 *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  else {
    local_8[6] = 4;
    *local_8 = &LAB_0068f5a0;
    local_8[1] = &DAT_015e3188;
    FUN_006909b0((int)local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00690120((int)local_8);
    }
    local_9 = 1;
  }
  return local_9;
}
#undef local_9
#undef local_8

// FUN_0054f1a0 @ 0x0054f1a0 (SporeApp(V2).c:156161) [ci_lift, frame, vcall_this]
char FUN_0054f1a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x198);
  char cVar1;
#define local_198 GHIDRA_FVAR(char, 0x198)
#define local_194 GHIDRA_FVAR(char, 0x194)
#define local_190 GHIDRA_FVAR(char, 0x190)
#define local_18c GHIDRA_FVAR(char, 0x18c)
#define local_188 GHIDRA_FVAR(char, 0x188)
#define local_184 GHIDRA_FVAR(char, 0x184)
#define local_180 GHIDRA_FVAR(char, 0x180)
#define local_17c GHIDRA_FVAR(char, 0x17c)
#define local_178 GHIDRA_FVAR(char, 0x178)
#define local_174 GHIDRA_FVAR(char, 0x174)
#define local_170 GHIDRA_FVAR(char, 0x170)
#define local_16c GHIDRA_FVAR(char, 0x16c)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int *, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_9f GHIDRA_FVAR(char, 0x9f)
#define local_9e GHIDRA_FVAR(char, 0x9e)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FARR(int, [2], 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FARR(int, [2], 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FARR(int, [2], 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(LPCRITICAL_SECTION, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = (LPCRITICAL_SECTION)(param_1 + 8);
  FUN_009221b0(local_c,(uint *)&DAT_013f3cb0);
  local_8 = (int *)FUN_006b1f90();
  if (local_8 == (int *)0x0) {
    local_9f = '\0';
    FUN_00922270(local_c);
    return local_9f;
  }
  local_14 = (int *)0x0;
  local_d = '\x01';
  if (*(int *)(param_1 + 0x48) != 0) {
    local_a4 = FUN_0041da30((int *)&local_14);
    cVar1 = (**(code **)(*local_8 + 0x34))((void *)(local_8), &DAT_015e3294,local_a4,2,2,1,0);
    if (cVar1 == '\0') {
      local_9d = '\0';
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 8))((void *)(local_14));
      }
      FUN_00922270(local_c);
      return local_9d;
    }
    local_20 = (int *)(**(code **)(*local_14 + 0x18))((void *)(local_14));
    local_d = (**(code **)(*local_20 + 0x38))((void *)(local_20), &DAT_013f3cec,4);
    if ((local_d == '\0') ||
       (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), &DAT_013f3ce8,4), cVar1 == '\0')) {
      local_16c = '\0';
    }
    else {
      local_16c = '\x01';
    }
    local_d = local_16c;
    local_a8 = *(undefined4 *)(param_1 + 0x48);
    local_2c = local_a8;
    if ((local_16c == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_2c,4), cVar1 == '\0')
       ) {
      local_170 = '\0';
    }
    else {
      local_170 = '\x01';
    }
    local_d = local_170;
    local_c4 = FUN_00564140((void *)(param_1 + 0x3c),local_64);
    local_c0 = (int *)local_c4[1];
    local_bc = *local_c4;
    local_d0 = param_1 + 0x3c;
    local_d8 = (int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4);
    local_d4 = *local_d8;
    local_cc = local_d8;
    local_c8 = local_d4;
    local_6c = local_d4;
    local_68 = local_d8;
    local_4c = local_d4;
    local_48 = local_d8;
    local_28 = local_bc;
    local_24 = local_c0;
    while ((local_d != '\0' && (local_28 != local_4c))) {
      local_50 = local_28;
      local_d = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_28,8);
      if ((local_d == '\0') ||
         (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_50 + 0xc,4), cVar1 == '\0')) {
        local_174 = '\0';
      }
      else {
        local_174 = '\x01';
      }
      local_d = local_174;
      if ((local_174 == '\0') ||
         (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_50 + 0x10,4), cVar1 == '\0')) {
        local_178 = '\0';
      }
      else {
        local_178 = '\x01';
      }
      local_d = local_178;
      if ((local_178 == '\0') ||
         (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_50 + 8,4), cVar1 == '\0')) {
        local_17c = '\0';
      }
      else {
        local_17c = '\x01';
      }
      local_d = local_17c;
      local_28 = *(int *)(local_28 + 0x18);
      while (local_28 == 0) {
        local_24 = local_24 + 1;
        local_28 = *local_24;
      }
    }
    local_dc = *(undefined4 *)(param_1 + 0xec);
    local_2c = local_dc;
    if ((local_d == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_2c,4), cVar1 == '\0'))
    {
      local_180 = '\0';
    }
    else {
      local_180 = '\x01';
    }
    local_d = local_180;
    local_f8 = FUN_00564140((void *)(param_1 + 0xe0),local_74);
    local_f4 = (int *)local_f8[1];
    local_f0 = *local_f8;
    local_104 = param_1 + 0xe0;
    local_10c = (int *)(*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8) * 4);
    local_108 = *local_10c;
    local_100 = local_10c;
    local_fc = local_108;
    local_7c = local_108;
    local_78 = local_10c;
    local_34 = local_108;
    local_30 = local_10c;
    local_1c = local_f0;
    local_18 = local_f4;
    while (local_1c != local_34) {
      local_54 = local_1c;
      if ((local_d == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_1c,4), cVar1 == '\0'))
      {
        local_184 = '\0';
      }
      else {
        local_184 = '\x01';
      }
      local_d = local_184;
      if ((local_184 == '\0') ||
         (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_54 + 8,8), cVar1 == '\0')) {
        local_188 = '\0';
      }
      else {
        local_188 = '\x01';
      }
      local_d = local_188;
      local_1c = *(int *)(local_1c + 0x10);
      while (local_1c == 0) {
        local_18 = local_18 + 1;
        local_1c = *local_18;
      }
    }
    local_110 = *(undefined4 *)(param_1 + 0x10c);
    local_2c = local_110;
    if ((local_d == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_2c,4), cVar1 == '\0'))
    {
      local_18c = '\0';
    }
    else {
      local_18c = '\x01';
    }
    local_d = local_18c;
    local_12c = FUN_00564140((void *)(param_1 + 0x100),local_8c);
    local_128 = (int *)local_12c[1];
    local_124 = *local_12c;
    local_138 = param_1 + 0x100;
    local_140 = (int *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x108) * 4);
    local_13c = *local_140;
    local_134 = local_140;
    local_130 = local_13c;
    local_9c = local_13c;
    local_98 = local_140;
    local_94 = local_13c;
    local_90 = local_140;
    local_84 = local_124;
    local_80 = local_128;
    local_34 = local_13c;
    local_30 = local_140;
    local_1c = local_124;
    local_18 = local_128;
    while (local_1c != local_34) {
      local_58 = local_1c;
      if ((local_d == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_1c,4), cVar1 == '\0'))
      {
        local_190 = '\0';
      }
      else {
        local_190 = '\x01';
      }
      local_d = local_190;
      if ((local_190 == '\0') ||
         (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_58 + 8,8), cVar1 == '\0')) {
        local_194 = '\0';
      }
      else {
        local_194 = '\x01';
      }
      local_d = local_194;
      local_1c = *(int *)(local_1c + 0x10);
      while (local_1c == 0) {
        local_18 = local_18 + 1;
        local_1c = *local_18;
      }
    }
    local_144 = *(undefined4 *)(param_1 + 0xa8);
    local_2c = local_144;
    if ((local_d == '\0') || (cVar1 = (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_2c,4), cVar1 == '\0'))
    {
      local_198 = '\0';
    }
    else {
      local_198 = '\x01';
    }
    local_d = local_198;
    local_148 = *(int **)(param_1 + 0xa0);
    local_14c = *local_148;
    if (local_14c == 0) {
      FUN_00552750(&local_14c);
    }
    local_44 = local_14c;
    local_40 = local_148;
    local_38 = (int *)(*(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0xa4) * 4);
    local_3c = *local_38;
    while ((local_d != '\0' && (local_44 != local_3c))) {
      local_5c = local_44;
      local_d = (**(code **)(*local_20 + 0x38))((void *)(local_20), local_44,8);
      local_44 = *(int *)(local_44 + 8);
      while (local_44 == 0) {
        local_40 = local_40 + 1;
        local_44 = *local_40;
      }
    }
    (**(code **)(*local_14 + 0x24))((void *)(local_14));
    (**(code **)(*local_8 + 0x24))((void *)(local_8));
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  local_9e = local_d;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  FUN_00922270(local_c);
  return local_9e;
}
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_a8
#undef local_a4
#undef local_9f
#undef local_9e
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_68
#undef local_64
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
#undef local_d
#undef local_c
#undef local_8

// FUN_0054fb00 @ 0x0054fb00 (SporeApp(V2).c:156480) [ci_lift, frame, vcall_this]
char FUN_0054fb00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x188);
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_184 GHIDRA_FVAR(char, 0x184)
#define local_180 GHIDRA_FVAR(char, 0x180)
#define local_17c GHIDRA_FVAR(char, 0x17c)
#define local_178 GHIDRA_FVAR(char, 0x178)
#define local_174 GHIDRA_FVAR(char, 0x174)
#define local_170 GHIDRA_FVAR(char, 0x170)
#define local_16c GHIDRA_FVAR(char, 0x16c)
#define local_168 GHIDRA_FVAR(char, 0x168)
#define local_164 GHIDRA_FVAR(char, 0x164)
#define local_160 GHIDRA_FVAR(char, 0x160)
#define local_15c GHIDRA_FVAR(char, 0x15c)
#define local_158 GHIDRA_FVAR(char, 0x158)
#define local_154 GHIDRA_FVAR(char, 0x154)
#define local_150 GHIDRA_FVAR(char, 0x150)
#define local_7c GHIDRA_FARR(undefined4, [3], 0x7c)
#define local_6d GHIDRA_FVAR(char, 0x6d)
#define local_6c GHIDRA_FARR(uint, [2], 0x6c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FARR(uint, [3], 0x30)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(LPCRITICAL_SECTION, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = (LPCRITICAL_SECTION)((int)param_1 + 8);
  FUN_009221b0(local_c,(uint *)&DAT_013f3cb0);
  local_8 = (int *)FUN_006b1f90();
  if (local_8 == (int *)0x0) {
    FUN_00922270(local_c);
    cVar1 = '\0';
  }
  else {
    local_d = '\x01';
    local_14 = (int *)0x0;
    cVar1 = (**(code **)(*local_8 + 0x34))((void *)(local_8), &DAT_015e3294,&local_14,1,3,1,0);
    if (cVar1 != '\0') {
      local_18 = (int *)(**(code **)(*local_14 + 0x18))((void *)(local_14));
      local_21 = 1;
      iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_20,4);
      local_21 = iVar2 == 4;
      if (local_20 != 0x2198da60) {
        local_6d = '\0';
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 8))((void *)(local_14));
        }
        FUN_00922270(local_c);
        return local_6d;
      }
      if (((bool)local_21) && (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_20,4), iVar2 == 4)) {
        local_150 = '\x01';
      }
      else {
        local_150 = '\0';
      }
      local_21 = local_150;
      local_1c = 0xffffffff;
      if (local_20 != 0) {
        if ((local_150 == '\0') ||
           (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_1c,4), iVar2 != 4)) {
          local_154 = '\0';
        }
        else {
          local_154 = '\x01';
        }
        local_21 = local_154;
      }
      for (; (local_21 != '\0' && (local_1c != 0)); local_1c = local_1c - 1) {
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_3c,8);
        local_21 = iVar2 == 8;
        if (((bool)local_21) &&
           (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), local_30 + 1,4), iVar2 == 4)) {
          local_158 = '\x01';
        }
        else {
          local_158 = '\0';
        }
        local_21 = local_158;
        if ((local_158 == '\0') ||
           (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), local_30 + 2,4), iVar2 != 4)) {
          local_15c = '\0';
        }
        else {
          local_15c = '\x01';
        }
        local_21 = local_15c;
        if ((local_15c == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), local_30,4), iVar2 != 4)
           ) {
          local_160 = '\0';
        }
        else {
          local_160 = '\x01';
        }
        local_21 = local_160;
        if (local_160 != '\0') {
          if ((local_160 == '\0') ||
             (uVar3 = FUN_0054e250(param_1,local_3c,local_38,local_30), (uVar3 & 0xff) == 0)) {
            local_164 = '\0';
          }
          else {
            local_164 = '\x01';
          }
          local_21 = local_164;
        }
      }
      FUN_004e3590(*(int *)((int)param_1 + 0xe4),*(uint *)((int)param_1 + 0xe8));
      *(undefined4 *)((int)param_1 + 0xec) = 0;
      if (2 < local_20) {
        if ((local_21 == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_1c,4), iVar2 != 4)
           ) {
          local_168 = '\0';
        }
        else {
          local_168 = '\x01';
        }
        local_21 = local_168;
        for (local_40 = 0; local_40 < local_1c; local_40 = local_40 + 1) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_50,4), iVar2 != 4)) {
            local_16c = '\0';
          }
          else {
            local_16c = '\x01';
          }
          local_21 = local_16c;
          if ((local_16c == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_4c,8), iVar2 != 8)) {
            local_170 = '\0';
          }
          else {
            local_170 = '\x01';
          }
          local_21 = local_170;
          if (5 < local_20) {
            puVar4 = (undefined4 *)FUN_005526a0((void *)((int)param_1 + 0xe0),&local_50);
            *puVar4 = local_4c;
            puVar4[1] = local_48;
          }
        }
      }
      if (5 < local_20) {
        FUN_004e3590(*(int *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x108));
        *(undefined4 *)((int)param_1 + 0x10c) = 0;
        if (2 < local_20) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_1c,4), iVar2 != 4)) {
            local_174 = '\0';
          }
          else {
            local_174 = '\x01';
          }
          local_21 = local_174;
          for (local_54 = 0; local_54 < local_1c; local_54 = local_54 + 1) {
            if ((local_21 == '\0') ||
               (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_60,4), iVar2 != 4)) {
              local_178 = '\0';
            }
            else {
              local_178 = '\x01';
            }
            local_21 = local_178;
            if ((local_178 == '\0') ||
               (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_5c,8), iVar2 != 8)) {
              local_17c = '\0';
            }
            else {
              local_17c = '\x01';
            }
            local_21 = local_17c;
            puVar4 = (undefined4 *)FUN_005526a0((void *)((int)param_1 + 0x100),&local_60);
            *puVar4 = local_5c;
            puVar4[1] = local_58;
          }
        }
      }
      FUN_005687d0(*(int *)((int)param_1 + 0xa0),*(uint *)((int)param_1 + 0xa4));
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
      if (3 < local_20) {
        if ((local_21 == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), &local_1c,4), iVar2 != 4)
           ) {
          local_180 = '\0';
        }
        else {
          local_180 = '\x01';
        }
        local_21 = local_180;
        for (local_64 = 0; local_64 < local_1c; local_64 = local_64 + 1) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))((void *)(local_18), local_6c,8), iVar2 != 8)) {
            local_184 = '\0';
          }
          else {
            local_184 = '\x01';
          }
          local_21 = local_184;
          if (local_184 != '\0') {
            FUN_00553750((void *)((int)param_1 + 0x9c),local_7c,local_6c);
          }
        }
      }
      (**(code **)(*local_14 + 0x24))((void *)(local_14));
      local_d = local_21;
    }
    cVar1 = local_d;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))((void *)(local_14));
    }
    FUN_00922270(local_c);
  }
  return cVar1;
}
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_7c
#undef local_6d
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_00550210 @ 0x00550210 (SporeApp(V2).c:156717) [ci_lift, frame, vcall_this]
uint FUN_00550210_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint uVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_008de1a0();
  piVar1 = (int *)0x0;
  if (local_8 != (int *)0x0) {
    local_c = (int *)(**(code **)(*local_8 + 0x58))((void *)(local_8), param_1);
    if (local_c == (int *)0x0) {
      local_10 = param_1[2];
      local_18 = *param_1;
      local_14 = 0x1a99b06b;
      local_c = (int *)(**(code **)(*local_8 + 0x58))((void *)(local_8), &local_18);
    }
    piVar1 = (int *)FUN_006b1f90();
    if (local_c == piVar1) {
      uVar2 = (**(code **)(*local_c + 0x40))((void *)(local_c), param_1);
      return uVar2;
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005502b0 @ 0x005502b0 (SporeApp(V2).c:156749) [ci_lift, frame, vcall_this]
void FUN_005502b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  int *piVar2;
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(uint, [3], 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_30 = *(int **)((int)param_1 + 0x80);
  local_34 = (uint *)*local_30;
  if (local_34 == (uint *)0x0) {
    FUN_00552750(&local_34);
  }
  local_c = local_34;
  local_8 = local_30;
  local_10 = (undefined4 *)(*(int *)((int)param_1 + 0x80) + *(int *)((int)param_1 + 0x84) * 4);
  local_14 = (uint *)*local_10;
  while (local_c != local_14) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    uVar1 = FUN_0054e460(param_1,*local_c,local_c[1],local_20);
    if ((uVar1 & 0xff) != 0) {
      FUN_00552af0((void *)((int)param_1 + 0x3c),local_c);
      FUN_005531b0((void *)((int)param_1 + 0x5c),local_20);
      piVar2 = (int *)FUN_0067cb40();
      (**(code **)(*piVar2 + 0x78))((void *)(piVar2), local_20,0);
      local_24 = (int *)FUN_006b1f90();
      (**(code **)(*local_24 + 0x40))((void *)(local_24), local_20);
      local_20[1] = 0x30bdee3;
      (**(code **)(*local_24 + 0x40))((void *)(local_24), local_20);
    }
    local_28 = local_8;
    local_2c = local_c;
    local_c = (uint *)local_c[2];
    while (local_c == (uint *)0x0) {
      local_8 = local_8 + 1;
      local_c = (uint *)*local_8;
    }
  }
  FUN_005687d0(*(int *)((int)param_1 + 0x80),*(uint *)((int)param_1 + 0x84));
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00550450 @ 0x00550450 (SporeApp(V2).c:156804)
undefined4 * FUN_00550450(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_004329e0(param_1);
  *param_1 = &PTR_Reference_013f3d8c;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  piVar1 = param_1 + 0x16;
  *piVar1 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x17] = *piVar1;
  param_1[0x18] = *piVar1 + 2;
  param_1[0x1a] = 0xfffffffe;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  piVar1 = param_1 + 0x1e;
  *piVar1 = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x1f] = *piVar1;
  param_1[0x20] = *piVar1 + 2;
  piVar1 = param_1 + 0x22;
  *piVar1 = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x23] = *piVar1;
  param_1[0x24] = *piVar1 + 2;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return param_1;
}

// FUN_00550690 @ 0x00550690 (SporeApp(V2).c:156866)
undefined4 * FUN_00550690(void *this, uint param_1)
{
  FUN_005506c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005506c0 @ 0x005506c0 (SporeApp(V2).c:156878)
void FUN_005506c0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013f3d8c;
  FUN_00553fb0(param_1 + 0x30);
  FUN_00553e00(param_1 + 0x2b);
  FUN_00553b90(param_1 + 0x26);
  FUN_004237d0(param_1 + 0x22);
  FUN_004237d0(param_1 + 0x1e);
  FUN_004237d0(param_1 + 0x16);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00550740 @ 0x00550740 (SporeApp(V2).c:156895)
void * FUN_00550740(void *this, int param_1)
{
  void *local_8;
  
  if (((param_1 != 0x30bdee3) && (param_1 != 0x2269ed1)) && (param_1 != -0x11c0ae92)) {
    local_8 = (void *)0x0;
    this = local_8;
  }
  return this;
}

// FUN_005507a0 @ 0x005507a0 (SporeApp(V2).c:156909)
int FUN_005507a0(int param_1)
{
  return param_1 + 0x18;
}

// FUN_005507c0 @ 0x005507c0 (SporeApp(V2).c:156917)
int FUN_005507c0(int param_1)
{
  return param_1 + 0x20;
}

// FUN_005507e0 @ 0x005507e0 (SporeApp(V2).c:156925)
int FUN_005507e0(int param_1)
{
  return param_1 + 0x2c;
}

// FUN_00550800 @ 0x00550800 (SporeApp(V2).c:156933)
int FUN_00550800(int param_1)
{
  return param_1 + 0x38;
}

// FUN_00550820 @ 0x00550820 (SporeApp(V2).c:156941)
int FUN_00550820(int param_1)
{
  return param_1 + 0x40;
}

// FUN_00550840 @ 0x00550840 (SporeApp(V2).c:156949)
int FUN_00550840(int param_1)
{
  return param_1 + 0x48;
}

// FUN_00550860 @ 0x00550860 (SporeApp(V2).c:156957)
int FUN_00550860(int param_1)
{
  return param_1 + 0x50;
}

// FUN_00550880 @ 0x00550880 (SporeApp(V2).c:156965)
undefined4 FUN_00550880(int param_1)
{
  return *(undefined4 *)(param_1 + 0x58);
}

// FUN_005508a0 @ 0x005508a0 (SporeApp(V2).c:156973)
undefined8 FUN_005508a0(int param_1)
{
  return *(undefined8 *)(param_1 + 0x68);
}

// FUN_005508c0 @ 0x005508c0 (SporeApp(V2).c:156981)
undefined4 FUN_005508c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x88);
}

// FUN_005508e0 @ 0x005508e0 (SporeApp(V2).c:156989)
int FUN_005508e0(int param_1)
{
  return *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 4;
}

// FUN_00550910 @ 0x00550910 (SporeApp(V2).c:156997)
undefined1 * FUN_00550910(void *this, uint param_1)
{
  undefined1 *puVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 4)) {
    puVar1 = *(undefined1 **)(param_1 * 0x10 + *(int *)((int)this + 0x98));
  }
  else {
    puVar1 = &_Source_013ec47c;
  }
  return puVar1;
}

// FUN_00550970 @ 0x00550970 (SporeApp(V2).c:157013)
undefined1 FUN_00550970(int param_1)
{
  return *(undefined1 *)(param_1 + 0x74);
}

// FUN_00550990 @ 0x00550990 (SporeApp(V2).c:157021)
void FUN_00550990(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x74) = param_1;
  return;
}

// FUN_005509b0 @ 0x005509b0 (SporeApp(V2).c:157030)
int FUN_005509b0(int param_1)
{
  return *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 4;
}

// FUN_005509e0 @ 0x005509e0 (SporeApp(V2).c:157038)
undefined4 FUN_005509e0(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 4)) {
    uVar1 = *(undefined4 *)(param_1 * 0x10 + *(int *)((int)this + 0xac));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_00550a30 @ 0x00550a30 (SporeApp(V2).c:157054)
int FUN_00550a30(int param_1)
{
  return *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2;
}

// FUN_00550a60 @ 0x00550a60 (SporeApp(V2).c:157062)
undefined4 FUN_00550a60(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0xc0) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_00550aa0 @ 0x00550aa0 (SporeApp(V2).c:157078) [ci_lift, frame, regvars, stackref]
bool FUN_00550aa0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000004;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00555980((void *)(param_1 + 0xc0),&local_c,(uint *)&stack0x00000004);
  if (local_c == local_8) {
    local_2c = *(int *)(param_1 + 0xc4);
  }
  else {
    local_2c = local_c;
  }
  return local_2c != *(int *)(param_1 + 0xc4);
}
#undef local_2c
#undef local_c
#undef local_8

// FUN_00550b00 @ 0x00550b00 (SporeApp(V2).c:157097) [ci_lift, frame, regvars, stackref]
void FUN_00550b00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_00554020((void *)(param_1 + 0xc0),local_c,(uint *)&stack0x00000004);
  return;
}
#undef local_c

// FUN_00550b30 @ 0x00550b30 (SporeApp(V2).c:157108) [ci_lift, regvars, stackref]
void FUN_00550b30_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_005540d0((void *)(param_1 + 0xc0),(uint *)&stack0x00000004);
  return;
}

// FUN_00550b60 @ 0x00550b60 (SporeApp(V2).c:157117)
undefined1 FUN_00550b60(void *this, byte *param_1)
{
  longlong lVar1;
  undefined1 local_18;
  
  lVar1 = FUN_005418c0(param_1);
  *(longlong *)((int)this + 0x18) = lVar1;
  if (((*(uint *)((int)this + 0x18) & *(uint *)((int)this + 0x1c)) == 0xffffffff) ||
     (*(int *)((int)this + 0x18) == 0 && *(int *)((int)this + 0x1c) == 0)) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}

// FUN_00550bd0 @ 0x00550bd0 (SporeApp(V2).c:157137) [frame]
undefined4 FUN_00550bd0(void *this, short *param_1)
{
  GHIDRA_FRAME(0x70);
  short sVar1;
  short *psVar2;
  short *psVar3;
#define local_6c GHIDRA_FVAR(short *, 0x6c)
#define local_28 GHIDRA_FVAR(short *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(short *, 0x8)
  
  local_10 = param_1;
  local_6c = param_1;
  do {
    sVar1 = *local_6c;
    local_6c = local_6c + 1;
  } while (sVar1 != 0);
  psVar2 = param_1 + ((int)local_6c - (int)(param_1 + 1) >> 1);
  local_c = psVar2;
  do {
    local_28 = local_10;
    while ((psVar3 = psVar2, local_28 != local_c && (psVar3 = local_28, *local_28 != 0x2c))) {
      psVar2 = local_28 + 1;
      local_28 = psVar2;
    }
    local_8 = local_28;
    if (local_28 != local_10) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_00423820(&local_20,local_10,(int)local_28);
      FUN_00554170(&local_20);
      FUN_005541e0(&local_20);
      FUN_006b8f40(&local_20);
      if (local_20 != local_1c) {
        FUN_00553f10((void *)((int)this + 0xac),&local_20);
      }
      psVar3 = (short *)FUN_004237d0(&local_20);
    }
    psVar2 = local_8 + 1;
  } while ((local_8 != local_c) && (psVar3 = psVar2, local_10 = psVar2, psVar2 != local_c));
  return CONCAT31((int3)((uint)psVar3 >> 8),1);
}
#undef local_6c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00550cf0 @ 0x00550cf0 (SporeApp(V2).c:157187) [reloc_const_scaled]
void FUN_00550cf0(void *this, void *param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  short *local_18;
  undefined4 *local_8;
  
  puVar1 = *(undefined4 **)((int)this + 0xb0);
  bVar2 = true;
  for (local_8 = *(undefined4 **)((int)this + 0xac); local_8 != puVar1; local_8 = local_8 + 4) {
    if (!bVar2) {
      for (local_18 = &DAT_013f027c; *local_18 != 0; local_18 = local_18 + 1) {
      }
      FUN_00429580(param_1,&DAT_013f027c,&DAT_013f027c + ((int)(local_18 + -(int)((uint)GIMG(0x13f027c) / 2u)) >> 1));
    }
    FUN_00429580(param_1,(undefined2 *)*local_8,(undefined2 *)local_8[1]);
    bVar2 = false;
  }
  return;
}

// FUN_00550da0 @ 0x00550da0 (SporeApp(V2).c:157211) [frame, vcall_this]
undefined1 FUN_00550da0(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0xe8);
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
#define local_e8 GHIDRA_FVAR(char *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined1, 0xe4)
#define local_cc GHIDRA_FVAR(uint *, 0xcc)
#define local_b0 GHIDRA_FARR(int, [2], 0xb0)
#define local_a8 GHIDRA_FVAR(uint *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_7c GHIDRA_FVAR(char *, 0x7c)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_50 = (byte *)*param_2;
    cVar2 = FUN_00550b60(this,local_50);
    if (cVar2 != '\0') {
      *(undefined4 *)((int)this + 0x20) = *param_1;
      *(undefined4 *)((int)this + 0x24) = param_1[1];
      *(undefined4 *)((int)this + 0x28) = param_1[2];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      *(undefined4 *)((int)this + 0x38) = param_2[0xe];
      *(undefined4 *)((int)this + 0x3c) = param_2[0xf];
      *(undefined4 *)((int)this + 0x40) = param_2[0x16];
      *(undefined4 *)((int)this + 0x44) = param_2[0x17];
      local_28 = *param_1;
      local_20 = param_1[2];
      local_24 = 0x30bdee3;
      *(undefined4 *)((int)this + 8) = local_28;
      *(undefined4 *)((int)this + 0xc) = 0x30bdee3;
      *(undefined4 *)((int)this + 0x10) = local_20;
      *(undefined4 *)((int)this + 0x48) = param_2[10];
      *(undefined4 *)((int)this + 0x4c) = param_2[0xb];
      FUN_0092e3d0(&local_14,1);
      *(undefined4 *)((int)this + 0x50) = local_14;
      *(undefined4 *)((int)this + 0x54) = local_10;
      local_18 = FUN_0067cb30();
      local_54 = param_2[0x29];
      local_5c = (undefined4 *)(local_54 + 8);
      local_58 = (undefined4 *)((int)this + 0x58);
      if (local_5c != local_58) {
        FUN_00423650(local_58,(void *)*local_5c,*(undefined2 **)(local_54 + 0xc));
      }
      local_60 = param_2[0x29];
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(local_60 + 0x18);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(local_60 + 0x1c);
      piVar3 = (int *)FUN_00607a60();
      uVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      if ((*(int *)((int)this + 0x68) == (int)uVar4) &&
         (*(int *)((int)this + 0x6c) == (int)((ulonglong)uVar4 >> 0x20))) {
        local_e4 = 1;
      }
      else {
        local_e4 = 0;
      }
      *(undefined1 *)((int)this + 0x74) = local_e4;
      *(undefined4 *)((int)this + 0x70) = 0xffffffff;
      local_68 = param_2 + 6;
      local_64 = (undefined4 *)((int)this + 0x78);
      if (local_68 != local_64) {
        FUN_00423650(local_64,(void *)*local_68,(undefined2 *)param_2[7]);
      }
      local_70 = param_2 + 0x34;
      local_6c = (undefined4 *)((int)this + 0x88);
      if (local_70 != local_6c) {
        FUN_00423650(local_6c,(void *)*local_70,(undefined2 *)param_2[0x35]);
      }
      if (*param_3 != param_3[1]) {
        FUN_00553cc0((void *)((int)this + 0x98),param_3);
      }
      if (*(char *)(param_2 + 0x44) != '\0') {
        local_7c = "tag:spore.com,2006:AssembledContent";
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_e8 = "tag:spore.com,2006:AssembledContent";
        pcVar1 = local_e8;
        do {
          local_e8 = pcVar1;
          pcVar1 = local_e8 + 1;
        } while (*local_e8 != '\0');
        FUN_0047d390(local_48,"tag:spore.com,2006:AssembledContent",(int)local_e8);
        FUN_00553cc0((void *)((int)this + 0x98),local_48);
        if (1 < local_48[2] - local_48[0]) {
          local_90 = local_48[2] - local_48[0];
          local_8c = local_48[0];
          if (local_48[0] != 0) {
            local_88 = local_48[0];
            FUN_00f47380(local_48[0]);
          }
        }
      }
      local_94 = (undefined4 *)((int)this + 0xac);
      FUN_00554b60(local_94,(int *)*local_94,*(int **)((int)this + 0xb0));
      local_2c = (int *)param_2[0x39];
      for (local_1c = (int *)param_2[0x38]; local_1c != local_2c; local_1c = local_1c + 4) {
        FUN_00553f10((void *)((int)this + 0xac),local_1c);
      }
      local_a0 = (undefined4 *)((int)this + 0xc0);
      FUN_004769b0(local_a0,(void *)*local_a0,*(void **)((int)this + 0xc4));
      local_a4 = (uint *)param_2[0x3f];
      local_cc = (uint *)param_2[0x3e];
      local_a8 = local_cc;
      for (; local_cc != local_a4; local_cc = local_cc + 1) {
        FUN_00554020((void *)((int)this + 0xc0),local_b0,local_cc);
      }
      local_5 = 1;
    }
  }
  return local_5;
}
#undef local_e8
#undef local_e4
#undef local_cc
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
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
#undef local_5

// FUN_005519d0 @ 0x005519d0 (SporeApp(V2).c:157581)
// upstream: SP::Pollen::PollinatorAssetMetadata::UpdateMetadata (source_names.txt)
void SP_Pollen_PollinatorAssetMetadata_UpdateMetadata_1519d0(void *this, short *param_1, short *param_2, short *param_3)
{
  short sVar1;
  short *local_54;
  short *local_44;
  uint local_10;
  uint local_c;
  
  local_44 = param_1;
  do {
    sVar1 = *local_44;
    local_44 = local_44 + 1;
  } while (sVar1 != 0);
  local_c = (int)local_44 - (int)(param_1 + 1) >> 1;
  if (0xff < local_c) {
    local_c = 0x100;
  }
  FUN_00423650((void *)((int)this + 0x78),param_1,param_1 + local_c);
  local_54 = param_2;
  do {
    sVar1 = *local_54;
    local_54 = local_54 + 1;
  } while (sVar1 != 0);
  local_10 = (int)local_54 - (int)(param_2 + 1) >> 1;
  if (0xfff < local_10) {
    local_10 = 0x1000;
  }
  FUN_00423650((void *)((int)this + 0x88),param_2,param_2 + local_10);
  if (param_3 != (short *)0x0) {
    FUN_00554b60((undefined4 *)((int)this + 0xac),*(int **)((int)this + 0xac),
                 *(int **)((int)this + 0xb0));
    FUN_00550bd0(this,param_3);
  }
  return;
}

// FUN_00551af0 @ 0x00551af0 (SporeApp(V2).c:157620) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00551af0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  piVar1 = (int *)FUN_00607a60();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uVar4 = *puVar2;
  FUN_0041e050((undefined4 *)((int)this + 0x58),&DAT_013f3da0);
  uVar3 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), this,uVar4);
  *(undefined8 *)((int)this + 0x68) = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00551b60 @ 0x00551b60 (SporeApp(V2).c:157641)
void FUN_00551b60(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x38) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  return;
}

// FUN_00551b80 @ 0x00551b80 (SporeApp(V2).c:157651) [ci_lift, unknown_ret]
undefined4 FUN_00551b80_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined4 *)((int)this + 0x44) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00551ba0 @ 0x00551ba0 (SporeApp(V2).c:157661) [frame]
undefined1 FUN_00551ba0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0xc8);
  int *piVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
#define local_c8 GHIDRA_FVAR(char *, 0xc8)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_34 GHIDRA_FARR(int, [4], 0x34)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined8, 0x14)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 != (undefined4 *)0x0) {
    lVar4 = FUN_005418c0((byte *)*param_1);
    GHIDRA_PART(uint, local_14, 0) = (int)lVar4;
    if (((int)local_14 == *(int *)((int)this + 0x18)) &&
       (GHIDRA_PART(uint, local_14, 4) = (int)((ulonglong)lVar4 >> 0x20),
       GHIDRA_PART(uint, local_14, 4) == *(int *)((int)this + 0x1c))) {
      piVar1 = *(int **)((int)this + 0x9c);
      local_48 = *(int **)((int)this + 0x98);
      local_14 = lVar4;
      while ((local_48 != piVar1 && (cVar3 = FUN_00554fb0(local_48,param_2), cVar3 == '\0'))) {
        local_48 = local_48 + 4;
      }
      if (local_48 == *(int **)((int)this + 0x9c)) {
        FUN_00553cc0((void *)((int)this + 0x98),param_2);
        FUN_0092e3d0(&local_1c,1);
        *(undefined4 *)((int)this + 0x50) = local_1c;
        *(undefined4 *)((int)this + 0x54) = local_18;
        local_5 = 1;
      }
      if (*(char *)(param_1 + 0x44) != '\0') {
        piVar1 = *(int **)((int)this + 0x9c);
        local_60 = *(int **)((int)this + 0x98);
        while ((local_60 != piVar1 &&
               (cVar3 = FUN_00555020(local_60,"tag:spore.com,2006:AssembledContent"), cVar3 == '\0')
               )) {
          local_60 = local_60 + 4;
        }
        if (local_60 == *(int **)((int)this + 0x9c)) {
          local_34[0] = 0;
          local_34[1] = 0;
          local_34[2] = 0;
          local_c8 = "tag:spore.com,2006:AssembledContent";
          pcVar2 = local_c8;
          do {
            local_c8 = pcVar2;
            pcVar2 = local_c8 + 1;
          } while (*local_c8 != '\0');
          FUN_0047d390(local_34,"tag:spore.com,2006:AssembledContent",(int)local_c8);
          FUN_00553cc0((void *)((int)this + 0x98),local_34);
          if ((1 < local_34[2] - local_34[0]) && (local_34[0] != 0)) {
            FUN_00f47380(local_34[0]);
          }
        }
      }
      if ((*(int *)((int)this + 0x4c) <= (int)param_1[0xb]) &&
         ((*(int *)((int)this + 0x4c) < (int)param_1[0xb] ||
          (*(uint *)((int)this + 0x48) < (uint)param_1[10])))) {
        if ((uint)((int)(param_1[7] - param_1[6]) >> 1) < 0x100) {
          if (param_1 + 6 != (undefined4 *)((int)this + 0x78)) {
            FUN_00423650((undefined4 *)((int)this + 0x78),(void *)param_1[6],
                         (undefined2 *)param_1[7]);
          }
        }
        else {
          FUN_00423650((void *)((int)this + 0x78),(void *)param_1[6],
                       (undefined2 *)((int)param_1[6] + 0x200));
        }
        if ((uint)((int)(param_1[0x35] - param_1[0x34]) >> 1) < 0x1000) {
          if (param_1 + 0x34 != (undefined4 *)((int)this + 0x88)) {
            FUN_00423650((undefined4 *)((int)this + 0x88),(void *)param_1[0x34],
                         (undefined2 *)param_1[0x35]);
          }
        }
        else {
          FUN_00423650((void *)((int)this + 0x88),(void *)param_1[0x34],
                       (undefined2 *)((int)param_1[0x34] + 0x2000));
        }
        FUN_00554b60((undefined4 *)((int)this + 0xac),*(int **)((int)this + 0xac),
                     *(int **)((int)this + 0xb0));
        local_24 = (int *)param_1[0x39];
        for (local_20 = (int *)param_1[0x38]; local_20 != local_24; local_20 = local_20 + 4) {
          FUN_00553f10((void *)((int)this + 0xac),local_20);
        }
        local_5 = 1;
      }
    }
  }
  return local_5;
}
#undef local_c8
#undef local_60
#undef local_48
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_5

// FUN_00551ff0 @ 0x00551ff0 (SporeApp(V2).c:157762)
bool FUN_00551ff0(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int *local_28;
  
  piVar1 = *(int **)((int)this + 0x9c);
  for (local_28 = *(int **)((int)this + 0x98); local_28 != piVar1; local_28 = local_28 + 4) {
    cVar2 = FUN_00554fb0(local_28,param_1);
    if (cVar2 != '\0') break;
  }
  bVar3 = local_28 != *(int **)((int)this + 0x9c);
  if (bVar3) {
    FUN_00553d60((void *)((int)this + 0x98),local_28);
  }
  return bVar3;
}

// FUN_00552080 @ 0x00552080 (SporeApp(V2).c:157784) [frame, vcall_this]
undefined1 FUN_00552080(int param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_d = 1;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  if (param_1 != 0) {
    piVar2 = (int *)FUN_005507e0(param_1);
    local_28 = *piVar2;
    local_24 = piVar2[1];
    local_20 = piVar2[2];
    local_30 = 0;
    local_2c = 0x20;
    if (local_28 != 0) {
      local_d = 0;
    }
    do {
      if ((local_28 == 0) || ((local_1c & local_18) != 0xffffffff)) goto LAB_00552278;
      if (local_28 != 0) {
        local_34 = (int *)0x0;
        local_40[0] = local_28;
        local_40[1] = 0x30bdee3;
        local_40[2] = local_20;
        piVar3 = (int *)FUN_0067dcd0();
        piVar2 = local_34;
        if (local_34 != (int *)0x0) {
          local_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_40,&local_34,0,0,0,0);
        if (cVar1 == '\0') {
          if (local_30 != 0) {
            puVar4 = (uint *)FUN_00550800(local_30);
            local_1c = *puVar4;
            local_18 = puVar4[1];
          }
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 4))((void *)(local_34));
          }
          goto LAB_00552278;
        }
        local_d = 1;
        local_30 = FUN_00421f60((int *)&local_34);
        piVar2 = (int *)FUN_005507e0(local_30);
        local_28 = *piVar2;
        local_24 = piVar2[1];
        local_20 = piVar2[2];
        puVar4 = (uint *)FUN_005507a0(local_30);
        local_1c = *puVar4;
        local_18 = puVar4[1];
        puVar4 = (uint *)FUN_00550820(local_30);
        if ((*puVar4 & puVar4[1]) != 0xffffffff) {
          puVar4 = (uint *)FUN_00550820(local_30);
          local_c = *puVar4;
          local_8 = puVar4[1];
        }
        if ((local_28 == 0) && ((local_1c & local_18) == 0xffffffff)) {
          puVar4 = (uint *)FUN_00550800(local_30);
          local_1c = *puVar4;
          local_18 = puVar4[1];
        }
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))((void *)(local_34));
        }
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    if (((local_1c & local_18) == 0xffffffff) && (local_30 != 0)) {
      puVar4 = (uint *)FUN_00550800(local_30);
      local_1c = *puVar4;
      local_18 = puVar4[1];
    }
LAB_00552278: ;
    if ((local_1c & local_18) == 0xffffffff) {
      puVar4 = (uint *)FUN_00550800(param_1);
      local_1c = *puVar4;
      local_18 = puVar4[1];
    }
    if ((local_c & local_8) == 0xffffffff) {
      puVar4 = (uint *)FUN_00550820(param_1);
      if ((*puVar4 & puVar4[1]) == 0xffffffff) {
        local_c = local_1c;
        local_8 = local_18;
      }
      else {
        puVar4 = (uint *)FUN_00550820(param_1);
        local_c = *puVar4;
        local_8 = puVar4[1];
      }
    }
    *param_2 = local_1c;
    param_2[1] = local_18;
    *param_3 = local_c;
    param_3[1] = local_8;
  }
  return local_d;
}
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_d
#undef local_c
#undef local_8

// FUN_00552300 @ 0x00552300 (SporeApp(V2).c:157903) [frame, vcall_this]
undefined4 FUN_00552300(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *piVar3;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_0067cb30();
  if (local_8 == 0) {
    return 0;
  }
  local_14 = *param_1;
  local_c = param_1[2];
  local_10 = 0x30bdee3;
  local_20 = (int *)0x0;
  local_18 = (int *)FUN_0067dcd0();
  piVar3 = local_20;
  local_1c = 0;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar1 = (**(code **)(*local_18 + 0xc))((void *)(local_18), &local_14,&local_20,0,0,0,0);
  if ((cVar1 != '\0') && (iVar2 = FUN_00421f60((int *)&local_20), iVar2 != 0)) {
    piVar3 = (int *)FUN_005507a0(iVar2);
    if ((piVar3[1] == 0) && (*piVar3 != -1)) {
      if (local_20 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*local_20 + 4))((void *)(local_20));
      return 0;
    }
    cVar1 = FUN_00550970(iVar2);
    if (cVar1 != '\0') {
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
      return 1;
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  return 2;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00552450 @ 0x00552450 (SporeApp(V2).c:157960) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00552450_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 in_stack_ffffffe6;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  local_c = param_1[2];
  local_14 = *param_1;
  local_10 = 0x30bdee3;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_14,&local_8,0,0,0,0);
  if ((cVar1 == '\0') || (piVar3 = (int *)FUN_00421f60((int *)&local_8), piVar3 == (int *)0x0)) {
    in_stack_ffffffe6 = 0;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  else {
    (**(code **)*piVar3)((void *)(piVar3));
    local_18 = piVar3;
    if (param_2 != (undefined4 *)0x0) {
      local_18 = (int *)0x0;
      *param_2 = piVar3;
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return in_stack_ffffffe6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00552580 @ 0x00552580 (SporeApp(V2).c:158009) [frame, vcall_this]
undefined4 FUN_00552580(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = param_1[2];
  local_10 = *param_1;
  local_c = 0x30bdee3;
  local_14 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_10,&local_14,0,0,0,0);
  iVar3 = FUN_00554140(this,local_14);
  if (iVar3 == 0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_00414e10(iVar3);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return local_34;
}
#undef local_34
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00552650 @ 0x00552650 (SporeApp(V2).c:158048) [ci_lift]
void * FUN_00552650_ghidra(void *param_1)
{
  FUN_00552ec0(param_1,0);
  return param_1;
}

// FUN_005526a0 @ 0x005526a0 (SporeApp(V2).c:158057) [frame]
int FUN_005526a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FARR(int, [3], 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(uint, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_005538f0(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_2c = 0;
    local_28 = 0;
    local_24[0] = *param_1;
    local_1c = 0;
    local_18 = 0;
    FUN_005539f0(this,local_38,local_24);
    local_c[0] = local_38[0];
  }
  return local_c[0] + 8;
}
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00552750 @ 0x00552750 (SporeApp(V2).c:158087)
void FUN_00552750(undefined4 *param_1)
{
  param_1[1] = param_1[1] + 4;
  while (*(int *)param_1[1] == 0) {
    param_1[1] = param_1[1] + 4;
  }
  *param_1 = *(undefined4 *)param_1[1];
  return;
}

// FUN_005527a0 @ 0x005527a0 (SporeApp(V2).c:158100) [ci_lift, unknown_ret]
undefined4 FUN_005527a0_ghidra(void *this, uint param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < uVar1) {
    FUN_0045f080(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0047bf30(this,param_1 - uVar1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00552800 @ 0x00552800 (SporeApp(V2).c:158117)
void FUN_00552800(void *this, uint param_1, uint param_2_)
{
  undefined2 param_2 = (undefined2)param_2_;
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0042d2e0(this,param_1 - uVar1,param_2);
  }
  return;
}

// FUN_00552860 @ 0x00552860 (SporeApp(V2).c:158134)
void FUN_00552860(int param_1)
{
  FUN_005543a0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_005528c0 @ 0x005528c0 (SporeApp(V2).c:158147) [ci_lift, frame]
undefined4 * FUN_005528c0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  bool bVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055294e: ;
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0055294e;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}
#undef local_48
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// FUN_005529d0 @ 0x005529d0 (SporeApp(V2).c:158190) [ci_lift, frame]
undefined4 * FUN_005529d0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  bool bVar2;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00552a5e: ;
      if (local_c == (uint *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_00552a5e;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}
#undef local_50
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// FUN_00552af0 @ 0x00552af0 (SporeApp(V2).c:158233) [code_label]
int FUN_00552af0(void *this, uint *param_1)
{
  extern uint LAB_00552c09();
  int iVar1;
  int iVar2;
  bool bVar3;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) + (*param_1 % *(uint *)((int)this + 8)) * 4);
      *local_8 != 0; local_8 = (int *)(*local_8 + 0x18)) {
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) break;
  }
  do {
    if (*local_8 == 0) {
LAB_00552c09: ;
      return iVar1 - *(int *)((int)this + 0xc);
    }
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) goto LAB_00552c09;
    iVar2 = *local_8;
    *local_8 = *(int *)(iVar2 + 0x18);
    FUN_00f47380(iVar2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}

// FUN_00552c20 @ 0x00552c20 (SporeApp(V2).c:158273)
int * FUN_00552c20(void *this, int *param_1, int param_2, int *param_3)
{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 0x18);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 0x18);
  }
  else {
    for (local_18 = *(int *)(local_8 + 0x18); local_18 != param_2;
        local_18 = *(int *)(local_18 + 0x18)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(local_18 + 0x18);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}

// FUN_00552d00 @ 0x00552d00 (SporeApp(V2).c:158307) [frame]
undefined4 * FUN_00552d00(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00552d94: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00554250(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_005542d0(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_00552d94;
    }
    local_3c = (uint *)local_3c[6];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00552ec0 @ 0x00552ec0 (SporeApp(V2).c:158369)
int FUN_00552ec0(void *this, uint param_1)
{
  int iVar1;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = FUN_00554410(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return (int)this;
}

// FUN_00552f80 @ 0x00552f80 (SporeApp(V2).c:158397) [ci_lift, frame]
undefined4 * FUN_00552f80_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  bool bVar2;
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) +
                       ((*param_2 ^ param_2[2]) % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00553016: ;
      if (local_c == (uint *)0x0) {
        local_40 = local_24;
      }
      else {
        local_40 = local_1c;
      }
      uVar1 = local_40[1];
      *param_1 = *local_40;
      param_1[1] = uVar1;
      return param_1;
    }
    if (((*param_2 == *local_28) && (param_2[1] == local_28[1])) && (param_2[2] == local_28[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_00553016;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}
#undef local_40
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// FUN_00553090 @ 0x00553090 (SporeApp(V2).c:158441) [ci_lift, frame]
undefined4 * FUN_00553090_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  bool bVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) +
                       ((*param_2 ^ param_2[2]) % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00553126: ;
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (((*param_2 == *local_28) && (param_2[1] == local_28[1])) && (param_2[2] == local_28[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_00553126;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}
#undef local_48
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// FUN_005531b0 @ 0x005531b0 (SporeApp(V2).c:158485) [code_label]
int FUN_005531b0(void *this, uint *param_1)
{
  extern uint LAB_005532d7();
  int iVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) +
                        ((*param_1 ^ param_1[2]) % *(uint *)((int)this + 8)) * 4); *local_8 != 0;
      local_8 = (int *)(*local_8 + 0x18)) {
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) break;
  }
  do {
    if (*local_8 == 0) {
LAB_005532d7: ;
      return iVar1 - *(int *)((int)this + 0xc);
    }
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_005532d7;
    iVar3 = *local_8;
    *local_8 = *(int *)(iVar3 + 0x18);
    FUN_00f47380(iVar3);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}

// FUN_005532f0 @ 0x005532f0 (SporeApp(V2).c:158529) [frame]
undefined4 * FUN_005532f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2 ^ param_2[2];
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055338c: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00554250(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00554480(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) && (param_2[2] == local_3c[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0055338c;
    }
    local_3c = (uint *)local_3c[6];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005534b0 @ 0x005534b0 (SporeApp(V2).c:158591)
void FUN_005534b0(int param_1)
{
  FUN_005687d0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00553510 @ 0x00553510 (SporeApp(V2).c:158604) [ci_lift, frame]
undefined4 * FUN_00553510_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  bool bVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055359e: ;
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0055359e;
    }
    local_28 = (uint *)local_28[2];
  } while( true );
}
#undef local_48
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// FUN_00553620 @ 0x00553620 (SporeApp(V2).c:158647) [code_label]
int FUN_00553620(void *this, uint *param_1)
{
  extern uint LAB_00553739();
  int iVar1;
  int iVar2;
  bool bVar3;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) + (*param_1 % *(uint *)((int)this + 8)) * 4);
      *local_8 != 0; local_8 = (int *)(*local_8 + 8)) {
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) break;
  }
  do {
    if (*local_8 == 0) {
LAB_00553739: ;
      return iVar1 - *(int *)((int)this + 0xc);
    }
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) goto LAB_00553739;
    iVar2 = *local_8;
    *local_8 = *(int *)(iVar2 + 8);
    FUN_00f47380(iVar2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}

// FUN_00553750 @ 0x00553750 (SporeApp(V2).c:158687) [frame]
undefined4 * FUN_00553750(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_005537e4: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00554560(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_005545c0(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_005537e4;
    }
    local_3c = (uint *)local_3c[2];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005538f0 @ 0x005538f0 (SporeApp(V2).c:158749) [ci_lift, frame]
undefined4 * FUN_005538f0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055395c: ;
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_0055395c;
    }
    local_2c = (uint *)local_2c[4];
  } while( true );
}
#undef local_48
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_005539f0 @ 0x005539f0 (SporeApp(V2).c:158785) [frame]
undefined4 * FUN_005539f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00553a62: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00425240(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00554690(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_00553a62;
    }
    local_40 = (uint *)local_40[4];
  } while( true );
}
#undef local_40
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00553b90 @ 0x00553b90 (SporeApp(V2).c:158840) [ci_lift, unknown_ret]
undefined4 FUN_00553b90_ghidra(int *param_1)
{
  void *pvVar1;
  void *local_14;
  
  pvVar1 = (void *)param_1[1];
  for (local_14 = (void *)*param_1; local_14 < pvVar1; local_14 = (void *)((int)local_14 + 0x10)) {
    FUN_00429410(local_14,0);
  }
  FUN_00554b10(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00553be0 @ 0x00553be0 (SporeApp(V2).c:158856) [frame]
void FUN_00553be0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    local_14 = &_Src_01667bac;
    local_10 = &_Src_01667bac;
    local_c = &DAT_01667bad;
    FUN_005550a0(this,*(void ***)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),&local_14);
    if ((1 < (int)local_c - (int)local_14) && (local_14 != (undefined *)0x0)) {
      FUN_00f47380((int)local_14);
    }
  }
  else {
    FUN_00554760(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00553cc0 @ 0x00553cc0 (SporeApp(V2).c:158882)
void FUN_00553cc0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (undefined4 *)0x0) {
      *this_00 = 0;
      this_00[1] = 0;
      this_00[2] = 0;
      FUN_0047d390(this_00,(void *)*param_1,param_1[1]);
    }
  }
  else {
    FUN_00554820(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00553d60 @ 0x00553d60 (SporeApp(V2).c:158905)
undefined4 * FUN_00553d60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (param_1 + 4 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_10 = param_1;
    puVar2 = param_1;
    while (local_c = puVar2 + 4, local_c != puVar1) {
      if (local_c != local_10) {
        FUN_00454cb0(local_10,(void *)*local_c,(undefined1 *)puVar2[5]);
      }
      local_10 = local_10 + 4;
      puVar2 = local_c;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
  FUN_00429410(*(void **)((int)this + 4),0);
  return param_1;
}

// FUN_00553e00 @ 0x00553e00 (SporeApp(V2).c:158934) [ci_lift, unknown_ret]
undefined4 FUN_00553e00_ghidra(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 4) {
    FUN_004237d0(local_14);
  }
  FUN_00554b10(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00553e60 @ 0x00553e60 (SporeApp(V2).c:158950) [frame]
void FUN_00553e60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    local_14 = &_Src_01667bac;
    local_10 = &_Src_01667bac;
    local_c = &DAT_01667bae;
    FUN_00555540(this,*(void ***)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),&local_14);
    FUN_004237d0((int *)&local_14);
  }
  else {
    FUN_00554b60(this,(int *)(param_1 * 0x10 + *(int *)this),*(int **)((int)this + 4));
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00553f10 @ 0x00553f10 (SporeApp(V2).c:158973)
void FUN_00553f10(void *this, int *param_1)
{
  undefined4 *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (undefined4 *)0x0) {
      *this_00 = 0;
      this_00[1] = 0;
      this_00[2] = 0;
      FUN_00423820(this_00,(void *)*param_1,param_1[1]);
    }
  }
  else {
    FUN_00554c30(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00553fb0 @ 0x00553fb0 (SporeApp(V2).c:158996) [ci_lift, unknown_ret]
undefined4 FUN_00553fb0_ghidra(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00554020 @ 0x00554020 (SporeApp(V2).c:159011)
int * FUN_00554020(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00555a20(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = FUN_00554f20(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

// FUN_005540d0 @ 0x005540d0 (SporeApp(V2).c:159032) [frame]
bool FUN_005540d0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  FUN_00555980(this,&local_10,param_1);
  if (local_10 == local_c) {
    local_8 = *(void **)((int)this + 4);
  }
  else {
    local_8 = local_10;
  }
  bVar1 = local_8 != *(void **)((int)this + 4);
  if (bVar1) {
    FUN_0048c720(this,local_8);
  }
  return bVar1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00554140 @ 0x00554140 (SporeApp(V2).c:159056) [vcall_this]
undefined4 FUN_00554140(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x30bdee3,this);
  }
  return uVar1;
}

// FUN_00554170 @ 0x00554170 (SporeApp(V2).c:159072) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00554170_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FARR(short, [4], 0xc)
  
  local_c[0] = 0x20;
  local_c[1] = 9;
  local_c[2] = 0;
  for (local_10 = local_c; *local_10 != 0; local_10 = local_10 + 1) {
  }
  uVar1 = FUN_00547900(param_1,local_c,0,(int)local_10 - (int)local_c >> 1);
  return (undefined4)WString_Erase(param_1,0,uVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c

// FUN_005541e0 @ 0x005541e0 (SporeApp(V2).c:159091) [frame]
void FUN_005541e0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FARR(short, [4], 0xc)
  
  local_c[0] = 0x20;
  local_c[1] = 9;
  local_c[2] = 0;
  for (local_10 = local_c; *local_10 != 0; local_10 = local_10 + 1) {
  }
  uVar2 = 0xffffffff;
  iVar1 = FUN_00547970(param_1,local_c,0xffffffff,(int)local_10 - (int)local_c >> 1);
  WString_Erase(param_1,iVar1 + 1,uVar2);
  return;
}
#undef local_10
#undef local_c

// FUN_00554250 @ 0x00554250 (SporeApp(V2).c:159112)
undefined4 * FUN_00554250(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x20,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return puVar1;
}

// FUN_005542d0 @ 0x005542d0 (SporeApp(V2).c:159132)
void FUN_005542d0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[6];
      puVar1[6] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// FUN_005543a0 @ 0x005543a0 (SporeApp(V2).c:159159)
void FUN_005543a0(int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x18);
      FUN_00f47380(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_00554410 @ 0x00554410 (SporeApp(V2).c:159180)
void * FUN_00554410(int param_1)
{
  void *_Dst;
  
  _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4 + 4,"EASTL",0);
  memset(_Dst,0,param_1 << 2);
  *(undefined4 *)((int)_Dst + param_1 * 4) = 0xffffffff;
  return _Dst;
}

// FUN_00554480 @ 0x00554480 (SporeApp(V2).c:159193)
void FUN_00554480(void *this, uint param_1)
{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar3 = (*puVar1 ^ puVar1[2]) % param_1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[6];
      puVar1[6] = *(uint *)((int)pvVar2 + uVar3 * 4);
      *(uint **)((int)pvVar2 + uVar3 * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}

// FUN_00554560 @ 0x00554560 (SporeApp(V2).c:159220)
undefined4 * FUN_00554560(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x10,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  puVar1[2] = 0;
  return puVar1;
}

// FUN_005545c0 @ 0x005545c0 (SporeApp(V2).c:159236)
void FUN_005545c0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[2];
      puVar1[2] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// FUN_00554690 @ 0x00554690 (SporeApp(V2).c:159263)
void FUN_00554690(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// FUN_00554760 @ 0x00554760 (SporeApp(V2).c:159290)
undefined4 * FUN_00554760(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_28;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 4) {
    if (local_10 != local_14) {
      FUN_00454cb0(local_14,(void *)*local_10,(undefined1 *)local_10[1]);
    }
    local_14 = local_14 + 4;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  for (local_28 = local_14; local_28 < puVar1; local_28 = local_28 + 4) {
    FUN_00429410(local_28,0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_00554820 @ 0x00554820 (SporeApp(V2).c:159316)
void FUN_00554820(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a0 << 4,4,0);
    }
    puVar2 = FUN_005554e0(*(undefined4 **)this,param_1,local_a4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      FUN_0047d390(puVar2,(void *)*param_2,param_2[1]);
    }
    puVar2 = FUN_005554e0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_a4;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_a4 + local_a0 * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      FUN_0047d390(puVar2,*(void **)(iVar1 + -0x10),*(int *)(iVar1 + -0xc));
    }
    local_30 = *(undefined4 **)((int)this + 4);
    puVar2 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_2c = puVar2, local_2c != param_1) {
      puVar2 = local_2c + -4;
      local_30 = local_30 + -4;
      if (puVar2 != local_30) {
        FUN_00454cb0(local_30,(void *)*puVar2,(undefined1 *)local_2c[-3]);
      }
    }
    if (local_8 != param_1) {
      FUN_00454cb0(param_1,(void *)*local_8,(undefined1 *)local_8[1]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_00554b10 @ 0x00554b10 (SporeApp(V2).c:159389)
void FUN_00554b10(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00554b60 @ 0x00554b60 (SporeApp(V2).c:159404)
int * FUN_00554b60(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_28;
  int *local_14;
  int *local_10;
  
  piVar1 = *(int **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != piVar1; local_10 = local_10 + 4) {
    if (local_10 != local_14) {
      FUN_00423650(local_14,(void *)*local_10,(undefined2 *)local_10[1]);
    }
    local_14 = local_14 + 4;
  }
  piVar1 = *(int **)((int)this + 4);
  for (local_28 = local_14; local_28 < piVar1; local_28 = local_28 + 4) {
    FUN_004237d0(local_28);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}
