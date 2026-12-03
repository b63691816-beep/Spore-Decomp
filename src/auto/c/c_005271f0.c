/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005271f0 @ 0x005271f0 (SporeApp(V2).c:135444) [frame]
void FUN_005271f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
  uint uVar1;
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00527150(&local_18,this);
    FUN_00527c70(this,param_1);
    FUN_00527c70(param_1,&local_18);
    for (local_84 = local_18; local_84 < local_14; local_84 = local_84 + 0x40) {
    }
    RawVec64_dealloc((int *)&local_18);
  }
  return;
}
#undef local_84
#undef local_18
#undef local_14

// FUN_005273a0 @ 0x005273a0 (SporeApp(V2).c:135477)
void * FUN_005273a0(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  undefined1 *local_54;
  void *local_4c;
  undefined1 *local_48;
  
  local_4c = param_3;
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0x40) {
    if (local_4c != (void *)0x0) {
      FUN_00528610(local_4c,local_48);
    }
    local_4c = (void *)((int)local_4c + 0x40);
  }
  for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x40) {
  }
  return local_4c;
}

// FUN_00527440 @ 0x00527440 (SporeApp(V2).c:135498) [vcall_this]
undefined4 * FUN_00527440(void *this, undefined4 *param_1)
{
  int *piVar1;
  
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
  piVar1 = (int *)((int)this + 0x2c);
  *piVar1 = param_1[0xb];
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  piVar1 = (int *)((int)this + 0x34);
  *piVar1 = param_1[0xd];
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x4c) = *(int *)(*piVar1 + 0x4c) + 1;
  }
  return this;
}

// FUN_00527570 @ 0x00527570 (SporeApp(V2).c:135530) [frame]
void FUN_00527570(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x148);
  int iVar1;
#define local_144 GHIDRA_FVAR(void *, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_7f GHIDRA_FVAR(undefined1, 0x7f)
#define local_7e GHIDRA_FVAR(undefined1, 0x7e)
#define local_7d GHIDRA_FVAR(undefined1, 0x7d)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [14], 0x40)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    local_50 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_50 == 0) {
      local_13c = 1;
    }
    else {
      local_13c = local_50 << 1;
    }
    local_58 = local_13c;
    if (local_50 + param_2 < local_13c) {
      local_140 = local_13c;
    }
    else {
      local_140 = local_50 + param_2;
    }
    local_48 = local_140;
    if (local_140 == 0) {
      local_144 = (void *)0x0;
    }
    else {
      local_144 = (void *)FUN_0042dee0((int)this + 0xc,local_140 * 0x38,0,0);
    }
    local_54 = local_144;
    local_4c = FUN_005279c0(*(undefined4 **)this,param_1,local_144);
    FUN_00528820(local_4c,param_2,param_3);
    local_4c = FUN_005279c0(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x38 + (int)local_4c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_54;
    *(void **)((int)this + 4) = local_4c;
    *(void **)((int)this + 8) = (void *)(local_48 * 0x38 + (int)local_54);
  }
  else if (param_2 != 0) {
    FUN_00527440(local_40,param_3);
    local_44 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_44) {
      local_7c = *(void **)((int)this + 4);
      local_78 = *(undefined4 **)((int)this + 4);
      local_74 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x38);
      local_70 = local_74;
      local_6c = local_78;
      local_68 = local_7c;
      FUN_005287a0(local_60,local_74,local_78,local_7c);
      *(uint *)((int)this + 4) = param_2 * 0x38 + *(int *)((int)this + 4);
      local_7e = 0;
      local_7d = 0;
      local_7f = 0;
      local_88 = local_8;
      local_84 = local_8 + param_2 * -0xe;
      while (local_84 != param_1) {
        local_84 = local_84 + -0xe;
        local_88 = local_88 + -0xe;
        FUN_005218e0(local_88,local_84);
      }
      for (local_8c = param_1; local_8c != param_1 + param_2 * 0xe; local_8c = local_8c + 0xe) {
        FUN_005218e0(local_8c,local_40);
      }
    }
    else {
      local_98 = *(void **)((int)this + 4);
      local_94 = local_98;
      FUN_00528820(local_98,param_2 - local_44,local_40);
      *(uint *)((int)this + 4) = (param_2 - local_44) * 0x38 + *(int *)((int)this + 4);
      FUN_005287a0(&local_9c,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_44 * 0x38 + *(int *)((int)this + 4);
      for (local_bc = param_1; local_bc != local_8; local_bc = local_bc + 0xe) {
        FUN_005218e0(local_bc,local_40);
      }
    }
    FUN_00526660((int)local_40);
  }
  return;
}
#undef local_144
#undef local_140
#undef local_13c
#undef local_bc
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_88
#undef local_84
#undef local_7f
#undef local_7e
#undef local_7d
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_8

// FUN_005279c0 @ 0x005279c0 (SporeApp(V2).c:135645)
void * FUN_005279c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_48;
  void *local_34;
  undefined4 *local_30;
  
  local_34 = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 0xe) {
    if (local_34 != (void *)0x0) {
      FUN_00527440(local_34,local_30);
    }
    local_34 = (void *)((int)local_34 + 0x38);
  }
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0xe) {
    FUN_00526660((int)local_48);
  }
  return local_34;
}

// FUN_00527a70 @ 0x00527a70 (SporeApp(V2).c:135667)
void * FUN_00527a70(void *param_1, int param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + ((param_2 - (int)param_1) / 0x1c) * 0x1c);
}

// FUN_00527b10 @ 0x00527b10 (SporeApp(V2).c:135678)
void * FUN_00527b10(void *this, int param_1, void *param_2, int param_3)
{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1c,4,0);
  }
  FUN_00527a70(param_2,param_3,local_54);
  return local_54;
}

// FUN_00527b70 @ 0x00527b70 (SporeApp(V2).c:135695)
void * FUN_00527b70(void *param_1, int param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + ((param_2 - (int)param_1) / 0x18) * 0x18);
}

// FUN_00527c10 @ 0x00527c10 (SporeApp(V2).c:135706)
void * FUN_00527c10(void *this, int param_1, void *param_2, int param_3)
{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
  }
  FUN_00527b70(param_2,param_3,local_54);
  return local_54;
}

// FUN_00527c70 @ 0x00527c70 (SporeApp(V2).c:135723)
uint * FUN_00527c70(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 6;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 6) < uVar3) {
      pvVar4 = FUN_005286c0(this,uVar3,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x40
          ) {
      }
      iVar6 = *(int *)this;
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        FUN_00f47380(iVar6);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x40 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 6) < uVar3) {
      local_50 = *(undefined4 **)this;
      iVar6 = *(int *)((int)this + 4);
      iVar1 = *(int *)this;
      uVar2 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)((iVar6 - iVar1 >> 6) * 0x40 + uVar2);
          local_4c = local_4c + 0x10) {
        puVar7 = local_4c;
        puVar8 = local_50;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        local_50 = local_50 + 0x10;
      }
      FUN_00528330((undefined1 *)((*(int *)((int)this + 4) - *(int *)this >> 6) * 0x40 + *param_1),
                   (undefined1 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar7 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar7; local_94 = local_94 + 0x10) {
        puVar8 = local_94;
        puVar9 = local_98;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_98 = local_98 + 0x10;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4);
          local_a8 = local_a8 + 0x10) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x40 + *(int *)this;
  }
  return this;
}

// FUN_00527f30 @ 0x00527f30 (SporeApp(V2).c:135800) [frame]
void FUN_00527f30(void *this, undefined4 *param_1, uint param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_140 GHIDRA_FVAR(void *, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_6c GHIDRA_FARR(undefined4, [2], 0x6c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [17], 0x4c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 6) < param_2) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 6;
    if (local_5c == 0) {
      local_138 = 1;
    }
    else {
      local_138 = local_5c << 1;
    }
    local_64 = local_138;
    if (local_5c + param_2 < local_138) {
      local_13c = local_138;
    }
    else {
      local_13c = local_5c + param_2;
    }
    local_54 = local_13c;
    if (local_13c == 0) {
      local_140 = (void *)0x0;
    }
    else {
      local_140 = (void *)FUN_0042dee0((int)this + 0xc,local_13c << 6,4,0);
    }
    local_60 = local_140;
    local_58 = FUN_005273a0(*(undefined1 **)this,(undefined1 *)param_1,local_140);
    FUN_00528880(local_58,param_2,param_3);
    local_58 = FUN_005273a0((undefined1 *)param_1,*(undefined1 **)((int)this + 4),
                            (void *)(param_2 * 0x40 + (int)local_58));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = local_58;
    *(void **)((int)this + 8) = (void *)(local_54 * 0x40 + (int)local_60);
  }
  else if (param_2 != 0) {
    FUN_00528610(local_4c,param_3);
    local_50 = *(int *)((int)this + 4) - (int)param_1 >> 6;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_50) {
      FUN_00528720(local_6c,(undefined1 *)(*(int *)((int)this + 4) + param_2 * -0x40),
                   *(undefined1 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x40 + *(int *)((int)this + 4);
      local_94 = local_8;
      local_90 = local_8 + param_2 * -0x10;
      while (local_90 != param_1) {
        local_90 = local_90 + -0x10;
        local_94 = local_94 + -0x10;
        puVar2 = local_90;
        puVar3 = local_94;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_98 = param_1; local_98 != param_1 + param_2 * 0x10; local_98 = local_98 + 0x10) {
        puVar2 = local_4c;
        puVar3 = local_98;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_00528880(*(void **)((int)this + 4),param_2 - local_50,(undefined1 *)local_4c);
      *(uint *)((int)this + 4) = (param_2 - local_50) * 0x40 + *(int *)((int)this + 4);
      FUN_00528330((undefined1 *)param_1,(undefined1 *)local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_50 * 0x40 + *(int *)((int)this + 4);
      for (local_d8 = param_1; local_d8 != local_8; local_d8 = local_d8 + 0x10) {
        puVar2 = local_4c;
        puVar3 = local_d8;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_140
#undef local_13c
#undef local_138
#undef local_d8
#undef local_98
#undef local_94
#undef local_90
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_8

// FUN_00528330 @ 0x00528330 (SporeApp(V2).c:135910)
void * FUN_00528330(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  undefined1 *local_60;
  void *local_1c;
  
  local_1c = param_3;
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 0x40) {
    if (local_1c != (void *)0x0) {
      FUN_00528610(local_1c,local_60);
    }
    local_1c = (void *)((int)local_1c + 0x40);
  }
  return local_1c;
}

// FUN_005283d0 @ 0x005283d0 (SporeApp(V2).c:135928)
void FUN_005283d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar4 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar4) {
    puVar5 = FUN_0056a0e0(this,uVar4,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 8) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar5;
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar4) {
    iVar1 = *(int *)((int)this + 4);
    iVar3 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar1 - iVar3 >> 3) * 2; local_68 = local_68 + 2
        ) {
      uVar2 = local_68[1];
      *local_6c = *local_68;
      local_6c[1] = uVar2;
      local_6c = local_6c + 2;
    }
    puVar5 = FUN_004d0960(param_1 + (iVar1 - iVar3 >> 3) * 2,param_2,*(undefined4 **)((int)this + 4)
                         );
    *(undefined4 **)((int)this + 4) = puVar5;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 2) {
      uVar2 = local_54[1];
      *local_58 = *local_54;
      local_58[1] = uVar2;
      local_58 = local_58 + 2;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 2) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_00528610 @ 0x00528610 (SporeApp(V2).c:135988)
undefined1 * FUN_00528610(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined1 *)((int)this + 2) = param_1[2];
  *(undefined1 *)((int)this + 3) = param_1[3];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  FUN_0041cb40((void *)((int)this + 0x10),(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  return this;
}

// FUN_005286c0 @ 0x005286c0 (SporeApp(V2).c:136007)
void * FUN_005286c0(void *this, int param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 local_70;
  
  if (param_1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    local_70 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 6,4,0);
  }
  FUN_00528330(param_2,param_3,local_70);
  return local_70;
}

// FUN_00528720 @ 0x00528720 (SporeApp(V2).c:136024)
undefined4 * FUN_00528720(undefined4 *param_1, undefined1 *param_2, undefined1 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x40) {
    if (local_8 != (void *)0x0) {
      FUN_00528610(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005287a0 @ 0x005287a0 (SporeApp(V2).c:136043)
undefined4 * FUN_005287a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if (local_8 != (void *)0x0) {
      FUN_00527440(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00528820 @ 0x00528820 (SporeApp(V2).c:136062)
void FUN_00528820(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00527440(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}

// FUN_00528880 @ 0x00528880 (SporeApp(V2).c:136079)
void FUN_00528880(void *param_1, int param_2, undefined1 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00528610(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  return;
}

// nSPSkinner_cRTTBuffer_cRTTBuffer @ 0x005288f0 (SporeApp(V2).c:136096) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
int * nSPSkinner_cRTTBuffer_cRTTBuffer(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xb0);
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  *(undefined4 *)this = 0;
  local_18 = 3;
  local_1c = (int)this + 0xc;
  while (local_18 = local_18 + -1, -1 < local_18) {
    local_1c = local_1c + 0x10;
  }
  local_20 = (undefined4 *)((int)this + 0x50);
  *local_20 = 0xffffffff;
  *(undefined4 *)((int)this + 0x54) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(undefined4 *)((int)this + 0x60) = 0;
  local_24 = 0;
  local_14 = this;
  local_28 = (int *)FUN_0067dda0();
  puVar4 = (undefined4 *)
           (**(code **)(*local_28 + 0x10))((void *)(local_28), local_30,param_1,param_2,0x15,local_24,0xffffffff,0);
  uVar3 = puVar4[1];
  *(undefined4 *)(local_30[0] + 0x50) = *puVar4;
  *(undefined4 *)(local_30[0] + 0x54) = uVar3;
  piVar5 = (int *)FUN_0067dda0();
  (**(code **)(*piVar5 + 0x48))
            ((void *)(piVar5), *(undefined4 *)(local_30[0] + 0x50),*(undefined4 *)(local_30[0] + 0x54),"SkinPaint");
  piVar5 = (int *)FUN_0067dda0();
  iVar6 = (**(code **)(*piVar5 + 0x18))
                    ((void *)(piVar5), *(undefined4 *)(iStack_3c + 0x50),*(undefined4 *)(iStack_3c + 0x54));
  piStack_44[0x18] = iVar6;
  iVar6 = FUN_00761380();
  *piStack_44 = iVar6;
  uVar1 = *(ushort *)(piStack_44 + 0x17);
  uVar2 = *(ushort *)(piStack_44 + 0x16);
  iVar6 = *piStack_44;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 0x7c) = 0;
  *(uint *)(iVar6 + 0x80) = (uint)uVar2;
  *(uint *)(iVar6 + 0x84) = (uint)uVar1;
  *(undefined4 *)(iVar6 + 0x88) = 0;
  *(undefined4 *)(iVar6 + 0x8c) = 0x3f800000;
  *(undefined4 *)(*piStack_44 + 0x6c) = 2;
  *(undefined4 *)(*piStack_44 + 0x70) = 0x3f800000;
  *(undefined4 *)(*piStack_44 + 0x74) = 0x40400000;
  iVar6 = *piStack_44;
  *(undefined4 *)(iVar6 + 0x5c) = 0x3f000000;
  *(undefined4 *)(iVar6 + 0x60) = 0x3f000000;
  *(undefined4 *)(iVar6 + 100) = 0x40000000;
  *(undefined4 *)(iVar6 + 0x68) = 0x40000000;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
    fStack_ac = 0.5;
    fStack_a4 = 0.5;
  }
  else {
    fStack_a4 = 0.5 / (float)(uint)piStack_44[0x16] + 0.5;
    fStack_ac = 0.5 / (float)(uint)piStack_44[0x17] + 0.5;
  }
  puVar4 = (undefined4 *)*piStack_44;
  *puVar4 = 0xbf800000;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0xbf800000;
  puVar4[4] = 0;
  puVar4[5] = 0xbf800000;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0x3f800000;
  puVar4[0xb] = 0;
  puVar4[0xc] = fStack_a4;
  puVar4[0xd] = fStack_ac;
  puVar4[0xe] = 0xc0000000;
  puVar4[0xf] = fStack_a4;
  FUN_00529280(piStack_44,'\x01','\x01','\x01','\x01');
  return piStack_44;
}
#undef fStack_ac
#undef fStack_a4
#undef piStack_44
#undef iStack_3c
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// nSPSkinner_cRTTBuffer_dtor_cRTTBuffer @ 0x00528e20 (SporeApp(V2).c:136194) [vcall_this]
void nSPSkinner_cRTTBuffer_dtor_cRTTBuffer(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dda0();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1[0x14],param_1[0x15]);
  FUN_00f47410(*param_1);
  return;
}

// FUN_00528e90 @ 0x00528e90 (SporeApp(V2).c:136211) [frame, vcall_this]
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(int *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(int *)GIMG(0x15dea60))
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
undefined4 FUN_00528e90(void)
{
  GHIDRA_FRAME(0x170);
  int iVar1;
  undefined4 uVar2;
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define uStack_160 GHIDRA_FVAR(undefined4, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  local_18 = (int *)FUN_0067dda0();
  (**(code **)(*local_18 + 0x34))((void *)(local_18), local_14[0x14],local_14[0x15],*local_14,1);
  iVar1 = FUN_011f3f20((float *)*puStack_24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puStack_24[1] = 0;
    puStack_24[0x11] = 0;
    puStack_24[0x12] = 0;
    DAT_015dea64 = DAT_016f9238;
    DAT_015dea5c = (uint)(DAT_016f923c == 4);
    DAT_015dea58 = DAT_016f9218;
    uStack_2c = DAT_016f9480;
    DAT_015dea68 = DAT_016f9480;
    DAT_015dea60 = DAT_016f9244;
    DAT_016f9238 = 1;
    DAT_016f923c = 8;
    DAT_016f9218 = 0;
    _DAT_016f921c = 0;
    DAT_016fa38c = DAT_016fa38c | 0x58180;
    DAT_016f9244 = 8;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0x3f800000;
    uStack_74 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0x3f800000;
    uStack_84 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0x3f800000;
    uStack_94 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0x3f800000;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0x3f800000;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_100 = 0x3f800000;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_110 = 0x3f800000;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_120 = 0x3f800000;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_130 = 0x3f800000;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_170 = 0x3f800000;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_15c = 0x3f800000;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0x3f800000;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uVar2 = FUN_005291f0(&uStack_170,4);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar2;
}
#undef uStack_170
#undef uStack_16c
#undef uStack_168
#undef uStack_164
#undef uStack_160
#undef uStack_15c
#undef uStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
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
#undef uStack_34
#undef uStack_2c
#undef puStack_24
#undef local_18
#undef local_14
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(uint *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(undefined4 *)GIMG(0x15dea60))
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_005291f0 @ 0x005291f0 (SporeApp(V2).c:136414) [ci_lift, ramvar, unknown_ret]
#undef DAT_016fa380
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
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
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
undefined4 FUN_005291f0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  DAT_016f96a0 = param_2;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = *param_1;
  uRam016fa4f4 = param_1[1];
  uRam016fa4f8 = param_1[2];
  uRam016fa4fc = param_1[3];
  _DAT_016fa500 = param_1[4];
  uRam016fa504 = param_1[5];
  uRam016fa508 = param_1[6];
  uRam016fa50c = param_1[7];
  _DAT_016fa510 = param_1[8];
  uRam016fa514 = param_1[9];
  uRam016fa518 = param_1[10];
  uRam016fa51c = param_1[0xb];
  _DAT_016fa520 = param_1[0xc];
  uRam016fa524 = param_1[0xd];
  uRam016fa528 = param_1[0xe];
  uRam016fa52c = param_1[0xf];
  DAT_016f9528 = DAT_016f9528 | 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016fa380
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
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_00529280 @ 0x00529280 (SporeApp(V2).c:136441)
void FUN_00529280(void *this, int param_1_, int param_2_, int param_3_, int param_4_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  *(uint *)((int)this + 8) =
       (uint)(param_1 != '\0') | -(uint)(param_2 != '\0') & 2 | -(uint)(param_3 != '\0') & 4 |
       -(uint)(param_4 != '\0') & 8;
  return;
}

// FUN_005292d0 @ 0x005292d0 (SporeApp(V2).c:136452) [frame]
#undef DAT_015dea68
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
void FUN_005292d0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00529350(0xa8,*(uint *)((int)this + 8) & DAT_015dea68);
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  FUN_011f3d40(*(void **)this,&local_14,1);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015dea68
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))

// FUN_00529350 @ 0x00529350 (SporeApp(V2).c:136471)
#undef DAT_016fa38c
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_00529350(int param_1, undefined4 param_2)
{
  (&DAT_016fa38c)[param_1 + -7 >> 5] =
       1 << ((char)param_1 - 7U & 0x1f) | (&DAT_016fa38c)[param_1 + -7 >> 5];
  *(undefined4 *)(&DAT_016f91e0 + param_1 * 4) = param_2;
  return;
}
#undef DAT_016fa38c
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_005293a0 @ 0x005293a0 (SporeApp(V2).c:136482) [reloc_const, vcall_this]
#undef DAT_015dea68
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
void * FUN_005293a0(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  uint local_10;
  int local_c;
  
  FUN_00529350(0xa8,*(uint *)(param_1 + 8) & DAT_015dea68);
  if (*(int *)(param_1 + 4) == 0) {
    *(uint *)(param_1 + 4) = (-(uint)(*(int *)(param_1 + 0x48) != 0) & 0x9f4dd1ca) + 0xf8b396;
  }
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), *(undefined4 *)(param_1 + 4));
  this = *(void **)(iVar2 + 4);
  for (local_c = 0; local_c < *(int *)(param_1 + 0x48); local_c = local_c + 1) {
    if ((1 << ((byte)local_c & 0x1f) & *(uint *)((int)this + 0x10)) != 0) {
      SetRaster_606280(this,local_c,*(int *)(param_1 + 0x3c + local_c * 4));
    }
  }
  for (local_10 = 0; (int)local_10 < *(int *)(param_1 + 0x44); local_10 = local_10 + 1) {
    FUN_0077ca20(&DAT_015ded98,local_10 & 0xffff,*(float *)(param_1 + 0xc + local_10 * 0x10),
                 *(float *)(param_1 + local_10 * 0x10 + 0x10),
                 *(float *)(param_1 + local_10 * 0x10 + 0x14),
                 *(float *)(param_1 + local_10 * 0x10 + 0x18));
  }
  FUN_00777ae0(0x201,((int)GIMG(0x15dea6c)),'\0');
  return this;
}
#undef DAT_015dea68
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))

// FUN_00529520 @ 0x00529520 (SporeApp(V2).c:136517) [ci_lift, frame]
#undef _DAT_015dec08
#define _DAT_015dec08 (*(undefined4 *)GIMG(0x15dec08))
uint FUN_00529520_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
  
  local_c = FUN_005293a0((int)this);
  local_10 = FUN_011fd790((int)local_c);
  local_10 = local_10 / 3;
  if (local_10 < param_1) {
    local_24 = &local_10;
  }
  else {
    local_24 = &param_1;
  }
  param_1 = *local_24;
  FUN_011fd7b0(local_c);
  _DAT_015dec08 = param_1 * 3;
  FUN_004cdd70(param_1 * 3,(int *)&DAT_015dec08);
  return param_1;
}
#undef local_24
#undef local_10
#undef local_c
#undef _DAT_015dec08

// FUN_005295b0 @ 0x005295b0 (SporeApp(V2).c:136542)
void FUN_005295b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_015dec10;
  uVar1 = param_1[1];
  *DAT_015dec10 = *param_1;
  puVar2[1] = uVar1;
  puVar2[2] = 0;
  puVar2 = DAT_015dec10;
  DAT_015dec10 = DAT_015dec10 + 3;
  *DAT_015dec10 = *param_2;
  puVar2[4] = param_2[1];
  puVar2 = DAT_015dec10;
  DAT_015dec10 = DAT_015dec10 + 2;
  *DAT_015dec10 = *param_3;
  puVar2[3] = param_3[1];
  puVar2[4] = param_3[2];
  DAT_015dec10 = DAT_015dec10 + 3;
  *DAT_015dec10 = param_4;
  DAT_015dec10 = DAT_015dec10 + 1;
  return;
}

// FUN_00529690 @ 0x00529690 (SporeApp(V2).c:136570)
void FUN_00529690(void)
{
  FUN_011fd820();
  FUN_011fd7d0();
  return;
}

// FUN_005296b0 @ 0x005296b0 (SporeApp(V2).c:136580) [frame]
void FUN_005296b0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xb0);
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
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
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00529520(this,2);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_20 = *param_1;
  local_1c = param_1[1];
  FUN_005295b0(&local_20,&local_18,&local_10,param_3);
  local_2c = 0x3f800000;
  local_28 = 0;
  local_24 = 0;
  local_34 = *param_2;
  local_30 = param_1[1];
  local_3c = *param_2;
  local_38 = param_1[1];
  FUN_005295b0(&local_3c,&local_34,&local_2c,param_3);
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0;
  local_50 = *param_2;
  local_4c = param_2[1];
  local_58 = *param_2;
  local_54 = param_2[1];
  FUN_005295b0(&local_58,&local_50,&local_48,param_3);
  local_64 = 0x3f800000;
  local_60 = 0x3f800000;
  local_5c = 0;
  local_6c = *param_2;
  local_68 = param_2[1];
  local_74 = *param_2;
  local_70 = param_2[1];
  FUN_005295b0(&local_74,&local_6c,&local_64,param_3);
  local_80 = 0;
  local_7c = 0x3f800000;
  local_78 = 0;
  local_88 = *param_1;
  local_84 = param_2[1];
  local_90 = *param_1;
  local_8c = param_2[1];
  FUN_005295b0(&local_90,&local_88,&local_80,param_3);
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_a4 = *param_1;
  local_a0 = param_1[1];
  local_ac = *param_1;
  local_a8 = param_1[1];
  FUN_005295b0(&local_ac,&local_a4,&local_9c,param_3);
  FUN_00529690();
  return;
}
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

// FUN_00529bf0 @ 0x00529bf0 (SporeApp(V2).c:136683) [ci_lift, unknown_ret]
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(int *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(int *)GIMG(0x15dea60))
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
undefined4 FUN_00529bf0_ghidra(int *param_1)
{
  DAT_016f9238 = DAT_015dea64;
  if (DAT_015dea5c == 0) {
    DAT_016f923c = 8;
  }
  else {
    DAT_016f923c = 4;
  }
  DAT_016fa38c = DAT_016fa38c | 0x18080;
  DAT_016f9218 = DAT_015dea58;
  FUN_00529350(0xa8,DAT_015dea68);
  _DAT_016f921c = (uint)(DAT_015dea60 != 8);
  DAT_016fa38c = DAT_016fa38c | 0x40100;
  DAT_016f9244 = DAT_015dea60;
  FUN_011f1280(0,0);
  FUN_011f1280(1,0);
  DAT_016f8b00 = DAT_016f8b00 | 3;
  FUN_011f38e0();
  *(undefined4 *)(*param_1 + 0x40) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(uint *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(undefined4 *)GIMG(0x15dea60))
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_00529d30 @ 0x00529d30 (SporeApp(V2).c:136709)
float * FUN_00529d30(float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  int local_8;
  
  if (param_2 <= param_3) {
    if (param_3 <= param_4) {
      local_8 = 2;
      local_14 = param_4;
      local_1c = param_4 - param_2;
    }
    else {
      local_8 = 1;
      local_14 = param_3;
      local_28 = param_3 - param_4;
      if (param_2 < param_4) {
        local_28 = param_3 - param_2;
      }
      local_1c = local_28;
    }
  }
  else if (param_4 <= param_2) {
    local_8 = 0;
    local_14 = param_2;
    local_24 = param_2 - param_3;
    if (param_4 < param_3) {
      local_24 = param_2 - param_4;
    }
    local_1c = local_24;
  }
  else {
    local_8 = 2;
    local_14 = param_4;
    local_1c = param_4 - param_3;
  }
  if (local_1c <= 1.5258789e-05) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = local_14;
  }
  else {
    local_20 = 60.0 / local_1c;
    if (local_8 == 2) {
      local_20 = local_20 * (param_2 - param_3) + 240.0;
    }
    else if (local_8 == 1) {
      local_20 = local_20 * (param_4 - param_2) + 120.0;
    }
    else {
      local_20 = local_20 * (param_3 - param_4);
      if (param_3 < param_4) {
        local_20 = local_20 + 360.0;
      }
    }
    *param_1 = local_20;
    param_1[1] = local_1c / local_14;
    param_1[2] = local_14;
  }
  return param_1;
}

// FUN_0052a030 @ 0x0052a030 (SporeApp(V2).c:136777) [ci_lift, frame, regvars, stackref]
float * FUN_0052a030_ghidra(float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0xa8);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 stack0x00000010;
  float *pfVar1;
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_10 = param_2 * 0.016666668;
  local_c = (int)local_10;
  local_98 = 1.0 - param_3;
  local_80 = 1.0 - (local_10 - (float)local_c) * param_3;
  local_9c = (local_10 - (float)local_c) * param_3 + local_98;
  local_18 = local_9c;
  local_14 = local_80;
  local_8 = local_98;
  switch(local_c) {
  case 0: ;
    local_3c = 1.0;
    local_38 = local_9c;
    local_34 = local_98;
    pfVar1 = FUN_0041de40(local_48,(float *)&stack0x00000010,&local_3c);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    break;
  case 1: ;
    local_54[1] = 1.0;
    local_54[0] = local_80;
    local_54[2] = local_98;
    pfVar1 = FUN_0041de40(local_60,(float *)&stack0x00000010,local_54);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    break;
  case 2: ;
    local_6c[1] = 1.0;
    local_6c[0] = local_98;
    local_6c[2] = local_9c;
    pfVar1 = FUN_0041de40(local_78,(float *)&stack0x00000010,local_6c);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    break;
  case 3: ;
    local_7c = 0x3f800000;
    local_84 = local_98;
    pfVar1 = FUN_0041de40(local_90,(float *)&stack0x00000010,&local_84);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    break;
  case 4: ;
    local_94 = 0x3f800000;
    pfVar1 = FUN_0041de40(local_a8,(float *)&stack0x00000010,&local_9c);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    break;
  default: ;
    local_24 = 1.0;
    local_20 = local_98;
    local_1c = local_80;
    pfVar1 = FUN_0041de40(local_30,(float *)&stack0x00000010,&local_24);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_6c
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0052a3e0 @ 0x0052a3e0 (SporeApp(V2).c:136874)
#undef _DAT_015deff0
#define _DAT_015deff0 (*(undefined4 *)GIMG(0x15deff0))
void FUN_0052a3e0(undefined4 param_1)
{
  _DAT_015deff0 = param_1;
  return;
}
#undef _DAT_015deff0

// FUN_0052a3f0 @ 0x0052a3f0 (SporeApp(V2).c:136885)
#undef _DAT_015deff4
#define _DAT_015deff4 (*(undefined4 *)GIMG(0x15deff4))
void FUN_0052a3f0(undefined4 param_1)
{
  _DAT_015deff4 = param_1;
  return;
}
#undef _DAT_015deff4

// FUN_0052a700 @ 0x0052a700 (SporeApp(V2).c:137023) [frame, regvars]
int FUN_0052a700(int param_1, int param_2)
{
  GHIDRA_FRAME(0xb8);
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint3 extraout_var;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(uint *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00733ed0(param_1);
  FUN_00735470(param_1,'\x01');
  local_5c = 0;
  local_58 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  while( true ) {
    if (local_58 <= local_5c) {
      iVar3 = FUN_0071ddc0(param_1,3,-1,3,0xe);
      if (iVar3 < 0) {
        FUN_00736b00(param_1);
      }
      local_48 = 1;
      local_44 = 2;
      local_40 = 3;
      local_3c = 8;
      local_38 = 3;
      local_34 = 3;
      local_30 = 3;
      local_2c = 2;
      local_24 = -1;
      local_20 = -1;
      local_1c = -1;
      local_18 = -1;
      bVar2 = FUN_0071ded0(param_1,4,(int)&local_24,(int)&local_48,0,(int)&local_38,0);
      if (bVar2) {
        local_10 = (uint *)(*(int *)(param_1 + 8) + 0x10 + local_24 * 0x20);
        local_54 = (uint *)(*(int *)(param_1 + 8) + 0x10 + local_20 * 0x20);
        local_8 = *(int *)(param_1 + 8) + 0x10 + local_1c * 0x20;
        local_28 = (uint *)(*(int *)(param_1 + 8) + 0x10 + local_18 * 0x20);
        local_c = (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8)) / 0xc;
        local_4c = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0xc;
        local_14 = (*(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44)) / 0x18;
        local_50 = *(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 3;
        FUN_00473810((void *)(param_2 + 8),local_c + *local_10);
        local_64 = 0;
        local_60 = *local_10;
        for (; local_64 < local_60; local_64 = local_64 + 1) {
          puVar4 = (undefined4 *)(*(ushort *)((int)local_10 + 10) * local_64 + local_10[1]);
          puVar6 = (undefined4 *)(*(int *)(param_2 + 8) + (local_c + local_64) * 0xc);
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
        FUN_00473810((void *)(param_2 + 0x1c),local_4c + *local_54);
        local_6c = 0;
        local_68 = *local_54;
        for (; local_6c < local_68; local_6c = local_6c + 1) {
          pfVar7 = (float *)((local_4c + local_6c) * 0xc + *(int *)(param_2 + 0x1c));
          pfVar5 = FUN_00449c20(local_a0,(float *)(*(ushort *)((int)local_54 + 10) * local_6c +
                                                  local_54[1]));
          *pfVar7 = *pfVar5;
          pfVar7[1] = pfVar5[1];
          pfVar7[2] = pfVar5[2];
        }
        FUN_00473dc0((void *)(param_2 + 0x30),local_50 + *local_28);
        FUN_0050d3c0((void *)(param_2 + 0x44),
                     *(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 3);
        local_74 = 0;
        local_70 = *local_28;
        for (; local_74 < local_70; local_74 = local_74 + 1) {
          puVar6 = (undefined4 *)(*(ushort *)(local_8 + 10) * local_74 + *(int *)(local_8 + 4));
          puVar4 = (undefined4 *)(*(int *)(param_2 + 0x44) + (local_14 + local_74) * 0x18);
          *puVar4 = *puVar6;
          puVar4[1] = puVar6[1];
          puVar4[2] = puVar6[2];
          iVar3 = (local_14 + local_74) * 0x18 + *(int *)(param_2 + 0x44);
          pfVar5 = FUN_0044e460(local_ac,(float *)(*(ushort *)((int)local_54 + 10) * local_74 +
                                                  local_54[1]),
                                (float *)(*(ushort *)(local_8 + 10) * local_74 +
                                         *(int *)(local_8 + 4)));
          *(float *)(iVar3 + 0xc) = *pfVar5;
          *(float *)(iVar3 + 0x10) = pfVar5[1];
          *(float *)(iVar3 + 0x14) = pfVar5[2];
          puVar4 = (undefined4 *)(*(ushort *)((int)local_28 + 10) * local_74 + local_28[1]);
          uVar1 = puVar4[1];
          iVar3 = *(int *)(param_2 + 0x30);
          *(undefined4 *)(iVar3 + (local_50 + local_74) * 8) = *puVar4;
          *(undefined4 *)(iVar3 + 4 + (local_50 + local_74) * 8) = uVar1;
        }
        local_b4 = 0;
        local_b0 = 0xffffffff;
        FUN_0052ae30((void *)(param_2 + 0x124),
                     *(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 3,&local_b4);
        local_7c = 0;
        local_78 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
        for (; local_7c < local_78; local_7c = local_7c + 1) {
          local_80 = (uint *)(local_7c * 0x8c + *(int *)(param_1 + 0x1c));
          bVar2 = FUN_0071e230((int *)(local_80 + 5),4,(int)&local_24,(int *)0x0);
          if (bVar2) {
            local_84 = local_80;
            local_88 = *local_80;
            local_8c = *(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x58) >> 2;
            FUN_004cd3c0((void *)(param_2 + 0x58),local_8c + local_88);
            FUN_004cd3c0((void *)(param_2 + 0x6c),local_8c + local_88);
            FUN_004cd3c0((void *)(param_2 + 0x80),local_8c + local_88);
            for (local_90 = 0; local_90 < local_88; local_90 = local_90 + 1) {
              local_94 = FUN_00467980(local_84,local_90);
              *(uint *)(*(int *)(param_2 + 0x58) + (local_8c + local_90) * 4) = local_c + local_94;
              *(uint *)(*(int *)(param_2 + 0x6c) + (local_8c + local_90) * 4) = local_4c + local_94;
              *(uint *)(*(int *)(param_2 + 0x80) + (local_8c + local_90) * 4) = local_50 + local_94;
              if (*(int *)(*(int *)(param_2 + 0x124) + 4 + (local_50 + local_94) * 8) == -1) {
                *(uint *)(*(int *)(param_2 + 0x124) + 4 + (local_50 + local_94) * 8) =
                     local_8c + local_90;
              }
            }
          }
        }
        iVar3 = CONCAT31((int3)(local_7c >> 8),1);
      }
      else {
        iVar3 = (uint)extraout_var << 8;
      }
      return iVar3;
    }
    bVar2 = FUN_00526430((int *)(local_5c * 0x8c + *(int *)(param_1 + 0x1c) + 0x44));
    if (!bVar2) break;
    local_5c = local_5c + 1;
  }
  return 0;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a0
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

// FUN_0052ae30 @ 0x0052ae30 (SporeApp(V2).c:137197)
void FUN_0052ae30(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    FUN_004cef00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),param_2);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}

// FUN_0052aeb0 @ 0x0052aeb0 (SporeApp(V2).c:137214) [frame]
#undef _DAT_0150cb00
#define _DAT_0150cb00 (*(undefined4 *)GIMG(0x150cb00))
void FUN_0052aeb0(int param_1, int param_2, void *param_3, int param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  iVar1 = *(int *)(param_4 + 0xc);
  iVar2 = *(int *)(param_4 + 8);
  for (local_c = 0; local_c < (uint)((iVar1 - iVar2) / 0xc); local_c = local_c + 1) {
    *(undefined4 *)((int)param_3 + 0x14) = 0;
    uVar3 = *(uint *)(*(int *)(param_4 + 0xa8) + local_c * 4);
    local_10 = uVar3;
    do {
      uVar5 = (int)(char)(&DAT_013f18d8)[local_10 % 3] + local_10;
      iVar4 = *(int *)(*(int *)(param_4 + 0x58) +
                      ((int)(char)(&DAT_013f18d0)[local_10 % 3] + local_10) * 4);
      pfVar7 = (float *)(local_c * 0xc + *(int *)(param_4 + 0x1c));
      pfVar6 = (float *)(iVar4 * 0xc + *(int *)(param_4 + 0x1c));
      fVar8 = *pfVar6 * *pfVar7 + pfVar6[1] * pfVar7[1] + pfVar6[2] * pfVar7[2];
      if (_DAT_0150cb00 < fVar8) {
        FUN_0052b060(param_3,iVar4 * 0x14 + param_1,fVar8 * fVar8);
      }
      local_10 = *(uint *)(*(int *)(param_4 + 0x94) + uVar5 * 4);
    } while ((local_10 != uVar5) && (local_10 != uVar3));
    FUN_0052b170(param_3,param_5);
    FUN_0052b060(param_3,local_c * 0x14 + param_1,1.0 - param_5);
    FUN_0052b220(param_3,local_c * 0x14 + param_2);
  }
  return;
}
#undef local_10
#undef local_c
#undef _DAT_0150cb00

// FUN_0052b060 @ 0x0052b060 (SporeApp(V2).c:137255)
void FUN_0052b060(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int local_10;
  int local_c;
  
  for (local_c = 0; (local_c < 4 && (0.0 < *(float *)(param_1 + 4 + local_c * 4)));
      local_c = local_c + 1) {
    for (local_10 = 0;
        (local_10 < *(int *)((int)this + 0x14) &&
        (*(char *)(*(int *)this + local_10 * 8) != *(char *)(param_1 + local_c)));
        local_10 = local_10 + 1) {
    }
    if (local_10 < *(int *)((int)this + 0x14)) {
      pfVar1 = (float *)(*(int *)this + 4 + local_10 * 8);
      *pfVar1 = *(float *)(param_1 + 4 + local_c * 4) * param_2 + *pfVar1;
    }
    else {
      *(undefined1 *)(*(int *)this + *(int *)((int)this + 0x14) * 8) =
           *(undefined1 *)(param_1 + local_c);
      *(float *)(*(int *)this + 4 + *(int *)((int)this + 0x14) * 8) =
           *(float *)(param_1 + 4 + local_c * 4) * param_2;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    }
  }
  return;
}

// FUN_0052b170 @ 0x0052b170 (SporeApp(V2).c:137286) [float_local]
void FUN_0052b170(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = 0.0;
  for (local_c = 0; local_c < *(int *)((int)this + 0x14); local_c = local_c + 1) {
    local_8 = local_8 + *(float *)(*(int *)this + 4 + local_c * 8);
  }
  if (0.0 < local_8) {
    for (local_10 = 0; local_10 < *(int *)((int)this + 0x14); local_10 = local_10 + 1) {
      pfVar1 = (float *)(*(int *)this + 4 + local_10 * 8);
      *pfVar1 = (param_1 / local_8) * *pfVar1;
    }
  }
  return;
}

// FUN_0052b220 @ 0x0052b220 (SporeApp(V2).c:137309) [float_local]
void FUN_0052b220(void *this, int param_1)
{
  float *pfVar1;
  float fVar2;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_10;
  float local_c;
  
  FUN_00533680(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_19);
  local_c = 0.0;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    if (local_10 < *(int *)((int)this + 0x14)) {
      *(undefined1 *)(param_1 + local_10) = *(undefined1 *)(*(int *)this + local_10 * 8);
      fVar2 = *(float *)(*(int *)this + 4 + local_10 * 8);
      *(float *)(param_1 + 4 + local_10 * 4) = fVar2;
      local_c = local_c + fVar2;
    }
    else {
      *(undefined4 *)(param_1 + 4 + local_10 * 4) = 0;
    }
  }
  if (0.0 < local_c) {
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      pfVar1 = (float *)(param_1 + 4 + local_18 * 4);
      *pfVar1 = *pfVar1 / local_c;
    }
  }
  return;
}

// FUN_0052c1f0 @ 0x0052c1f0 (SporeApp(V2).c:137673)
void FUN_0052c1f0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x104;
  return;
}

// FUN_0052c230 @ 0x0052c230 (SporeApp(V2).c:137685) [frame]
int * FUN_0052c230(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  *(undefined4 *)this = local_20;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 8;
  local_c = 0;
  local_8 = 0;
  FUN_0052c8f0(*(undefined4 **)this,param_1,&local_c);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 8;
  return this;
}
#undef local_20
#undef local_c
#undef local_8

// FUN_0052c2e0 @ 0x0052c2e0 (SporeApp(V2).c:137710)
int FUN_0052c2e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
    }
  }
  else {
    FUN_00540560(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// FUN_0052c380 @ 0x0052c380 (SporeApp(V2).c:137736) [frame]
void FUN_0052c380(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa0);
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_004aa350(&local_18,param_1);
    local_2c = local_18;
    local_20 = local_18;
    local_28 = local_18;
    FUN_0042efc0(&local_24,local_18,param_1,param_2);
    local_14 = local_18 + param_1;
    FUN_0052c730(this,(uint *)&local_18);
    FUN_004e1bf0((uint *)&local_18);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_90 = *(undefined4 **)((int)this + 4);
    local_84 = *param_2;
    local_8c = *(undefined4 **)this;
    for (local_88 = local_8c; local_88 != local_90; local_88 = local_88 + 1) {
      *local_88 = local_84;
    }
    local_98 = *(undefined4 **)((int)this + 4);
    FUN_0042efc0(&local_9c,local_98,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042b5b0(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14

// FUN_0052c570 @ 0x0052c570 (SporeApp(V2).c:137784) [frame]
void FUN_0052c570(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    FUN_0052ce90(&local_18,param_1);
    FUN_0052c8f0(local_18,param_1,param_2);
    local_14 = local_18 + param_1 * 2;
    FUN_0052ca10(this,(uint *)&local_18);
    FUN_004cddd0((uint *)&local_18);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    puVar1 = *(undefined4 **)((int)this + 4);
    for (local_7c = *(undefined4 **)this; local_7c != puVar1; local_7c = local_7c + 2) {
      uVar2 = param_2[1];
      *local_7c = *param_2;
      local_7c[1] = uVar2;
    }
    FUN_0052c8f0(*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),param_2);
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3)) * 8;
  }
  else {
    FUN_0052cbc0(*(undefined4 **)this,param_1,param_2);
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_7c
#undef local_18
#undef local_14

// FUN_0052c730 @ 0x0052c730 (SporeApp(V2).c:137823) [frame]
void FUN_0052c730(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_0050d440(&local_18,this);
    FUN_0050d4e0(this,param_1);
    FUN_0050d4e0(param_1,&local_18);
    for (local_98 = local_18; local_98 < local_14; local_98 = local_98 + 4) {
    }
    FUN_00425990((int *)&local_18);
  }
  return;
}
#undef local_98
#undef local_18
#undef local_14

// FUN_0052c8f0 @ 0x0052c8f0 (SporeApp(V2).c:137856)
void FUN_0052c8f0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      *local_8 = *param_3;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  return;
}

// FUN_0052c950 @ 0x0052c950 (SporeApp(V2).c:137876) [ci_lift]
void FUN_0052c950_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  undefined4 *puVar1;
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 3 && (0 < param_3))) {
    puVar1 = (undefined4 *)
             FUN_00533ba0((int)param_1,
                          (int)(param_1 +
                               (((int)param_2 - (int)param_1 >> 3) -
                                ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2),(int)(param_2 + -2)
                         );
    puVar1 = FUN_0052cc10(param_1,param_2,*puVar1,(float)puVar1[1]);
    param_3 = param_3 + -1;
    FUN_0052c950(puVar1,param_2,param_3,param_4);
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_0052ccd0(param_1,param_2,param_2);
  }
  return;
}

// FUN_0052ca10 @ 0x0052ca10 (SporeApp(V2).c:137903) [frame]
void FUN_0052ca10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x80);
  uint uVar1;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_0052cdf0(&local_18,this);
    FUN_0050d750(this,param_1);
    FUN_0050d750(param_1,&local_18);
    for (local_80 = local_18; local_80 < local_14; local_80 = local_80 + 8) {
    }
    RawVec8_dealloc((int *)&local_18);
  }
  return;
}
#undef local_80
#undef local_18
#undef local_14

// FUN_0052cbc0 @ 0x0052cbc0 (SporeApp(V2).c:137936)
undefined4 * FUN_0052cbc0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  while (local_c != 0) {
    uVar1 = param_3[1];
    *local_8 = *param_3;
    local_8[1] = uVar1;
    local_8 = local_8 + 2;
    local_c = local_c + -1;
  }
  return local_8;
}

// FUN_0052cc10 @ 0x0052cc10 (SporeApp(V2).c:137957)
undefined4 * FUN_0052cc10(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; param_4 < (float)param_1[1]; param_1 = param_1 + 2) {
    }
    do {
      puVar4 = param_2;
      param_2 = puVar4 + -2;
    } while ((float)puVar4[-1] <= param_4 && param_4 != (float)puVar4[-1]);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = puVar4[-1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    *param_2 = uVar1;
    puVar4[-1] = uVar2;
    param_1 = param_1 + 2;
  }
  return param_1;
}

// FUN_0052ccd0 @ 0x0052ccd0 (SporeApp(V2).c:137988) [ci_lift]
void FUN_0052ccd0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *local_1c;
  undefined4 *local_8;
  
  FUN_0052cf00((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 2) {
    if ((float)param_1[1] <= (float)local_8[1] && (float)local_8[1] != (float)param_1[1]) {
      uVar1 = *local_8;
      fVar2 = (float)local_8[1];
      uVar3 = param_1[1];
      *local_8 = *param_1;
      local_8[1] = uVar3;
      FUN_0052cf80((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar1,fVar2);
    }
  }
  for (local_1c = param_2; 1 < (int)local_1c - (int)param_1 >> 3; local_1c = local_1c + -2) {
    uVar1 = local_1c[-2];
    fVar2 = (float)local_1c[-1];
    uVar3 = param_1[1];
    local_1c[-2] = *param_1;
    local_1c[-1] = uVar3;
    FUN_0052cf80((int)param_1,0,((int)local_1c - (int)param_1 >> 3) + -1,0,uVar1,fVar2);
  }
  return;
}

// FUN_0052cdf0 @ 0x0052cdf0 (SporeApp(V2).c:138021)
int * FUN_0052cdf0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar2 << 3,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 8;
  puVar1 = FUN_004d0960((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// FUN_0052ce90 @ 0x0052ce90 (SporeApp(V2).c:138045)
int * FUN_0052ce90(void *this, int param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 8;
  return this;
}

// FUN_0052cf00 @ 0x0052cf00 (SporeApp(V2).c:138064) [ci_lift]
void FUN_0052cf00_ghidra(int param_1, int param_2)
{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 3;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      FUN_0052cf80(param_1,local_c,iVar1,local_c,*(undefined4 *)(param_1 + local_c * 8),
                   *(float *)(param_1 + 4 + local_c * 8));
    } while (local_c != 0);
  }
  return;
}

// FUN_0052cf80 @ 0x0052cf80 (SporeApp(V2).c:138084) [ci_lift]
void FUN_0052cf80_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    fVar2 = *(float *)(param_1 + 4 + local_8 * 8);
    pfVar1 = (float *)(param_1 + -4 + local_8 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      local_8 = iVar4 + 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    uVar3 = *(undefined4 *)(param_1 + -4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = iVar4 + 1;
  }
  while ((local_c = param_4 + -1 >> 1, param_2 < param_4 &&
         (param_6 < *(float *)(param_1 + 4 + local_c * 8)))) {
    uVar3 = *(undefined4 *)(param_1 + 4 + local_c * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_c * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_c;
  }
  *(undefined4 *)(param_1 + param_4 * 8) = param_5;
  *(float *)(param_1 + 4 + param_4 * 8) = param_6;
  return;
}

// FUN_0052d0d0 @ 0x0052d0d0 (SporeApp(V2).c:138129) [code_label, regvars]
undefined4 * FUN_0052d0d0(int *param_1, int param_2)
{
  extern uint LAB_0120bcfa();
  undefined4 *puVar1;
  undefined4 *local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bcfa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Swarm",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = FUN_0052d160(puVar1);
  }
  local_8 = 0xffffffff;
  FUN_0052e030(param_1,param_2,(int)local_28);
  ExceptionList = local_10;
  return local_28;
}

// FUN_0052d160 @ 0x0052d160 (SporeApp(V2).c:138158)
undefined4 * FUN_0052d160(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = 0xffffffff;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f000000;
  param_1[9] = 0x3f000000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = DAT_015e0574;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3cf5c28f;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x15) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_0052d310 @ 0x0052d310 (SporeApp(V2).c:138195)
void FUN_0052d310(int param_1, int *param_2)
{
  FUN_0052e1f0(param_2,param_1);
  return;
}

// SWARM_SPSkinPaintClearAddCommands @ 0x0052d330 (SporeApp(V2).c:138204) [code_label, regvars, vcall_this]
void SWARM_SPSkinPaintClearAddCommands(int *param_1)
{
  extern uint LAB_0120bca4();
  undefined4 *local_28;
  undefined4 *local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bca4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 0;
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintClear",local_24);
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 1;
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_28);
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintSettings",local_28);
  ExceptionList = local_10;
  return;
}

// FUN_0052d460 @ 0x0052d460 (SporeApp(V2).c:138251) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_015e0350
#define _DAT_015e0350 (*(undefined4 *)GIMG(0x15e0350))
void FUN_0052d460_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_0052d555();
  extern uint LAB_0052d9ef();
  extern uint LAB_0120bcd2();
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  undefined8 uVar7;
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_70 GHIDRA_FARR(int, [4], 0x70)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1a GHIDRA_FVAR(char, 0x1a)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bcd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00838320(param_1,0);
  local_19 = '\0';
  local_1a = '\0';
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Skinner/Clear",0);
  local_8 = 0;
  if (local_28 == (undefined4 *)0x0) {
    local_11c = (undefined4 *)0x0;
  }
  else {
    local_11c = FUN_0052d160(local_28);
  }
  local_24 = local_11c;
  local_14 = local_11c;
  if (local_11c != (undefined4 *)0x0) {
    local_11c[1] = local_11c[1] + 1;
  }
  local_8 = 1;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"rgb",1);
  if (local_18 == (int *)0x0) {
    local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"diffuse",1);
    if (local_18 != (int *)0x0) goto LAB_0052d555;
  }
  else {
LAB_0052d555: ;
    local_14[0x1a] = local_14[0x1a] | 1;
    iVar2 = _strnicmp((char *)*local_18,"color",5);
    if (iVar2 == 0) {
      iVar2 = isdigit((uint)*(byte *)(*local_18 + 5));
      if (iVar2 != 0) {
        lVar3 = atol((char *)(*local_18 + 5));
        local_20 = lVar3 + -1;
        if ((local_20 < 0) || (2 < local_20)) {
          EA_ArgScript_cError_cError(local_38,"unknown paint color \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_38,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        local_14[2] = local_20;
        goto LAB_0052d643;
      }
    }
    puVar1 = local_14;
    local_14[2] = 0xffffffff;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xb0))((void *)(*(int *)((int)this + 4)), local_44,*local_18);
    puVar1[3] = *puVar4;
    puVar1[4] = puVar4[1];
    puVar1[5] = puVar4[2];
  }
LAB_0052d643: ;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"specBump",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0xe;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,*local_18);
    puVar1[6] = *puVar4;
    puVar1[7] = puVar4[1];
    puVar1[8] = puVar4[2];
    fVar6 = (float)local_14[7] * 255.0;
    if ((float)local_14[7] * 255.0 <= 1.0) {
      fVar6 = 1.0;
    }
    if (60.0 <= fVar6) {
      fVar6 = 60.0;
    }
    local_14[7] = fVar6 / 60.0;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"spec",1);
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 2;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    fVar6 = 0.0;
    if (0.0 <= (float)fVar5) {
      fVar6 = (float)fVar5;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    local_14[6] = fVar6;
    local_1a = '\x01';
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"bump",1);
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 4;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    fVar6 = 0.0;
    if (0.0 <= (float)fVar5) {
      fVar6 = (float)fVar5;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    local_14[8] = fVar6;
    local_19 = '\x01';
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"specExp",1);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"exponent",1);
    if (local_18 == (undefined4 *)0x0) goto LAB_0052d9ef;
  }
  local_14[0x1a] = local_14[0x1a] | 8;
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
  fVar6 = (float)fVar5;
  if ((float)fVar5 <= 1.0) {
    fVar6 = 1.0;
  }
  if (60.0 <= fVar6) {
    fVar6 = 60.0;
  }
  local_14[7] = fVar6 / 60.0;
LAB_0052d9ef: ;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"gloss",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x200;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[9] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"phong",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x400;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[10] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"partBumpScale",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x10;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[0xb] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"partSpecScale",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x20;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[0xc] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hair",9);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x40;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar4 = local_14;
    puVar1[0xe] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[1]);
    puVar1 = local_14;
    puVar4[0xd] = (float)(((float10)_DAT_015e0350 / (float10)180.0) * fVar5);
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[2]);
    puVar4 = local_14;
    puVar1[0xf] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[3]);
    puVar1 = local_14;
    puVar4[0x10] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[4]);
    puVar4 = local_14;
    puVar1[0x11] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[5]);
    puVar1 = local_14;
    puVar4[0x12] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[6]);
    puVar4 = local_14;
    puVar1[0x13] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[7]);
    puVar4[0x14] = (float)fVar5;
    iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), local_18[8]);
    if (iVar2 == 0) {
      *(undefined1 *)(local_14 + 0x15) = 0;
    }
    else {
      *(undefined1 *)(local_14 + 0x15) = 1;
    }
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hairTexture",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x80;
    uVar7 = FUN_00a6ec40(*(void **)((int)this + 0xc),0,(char *)*local_18);
    *(undefined8 *)(puVar1 + 0x16) = uVar7;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hairPrintGeom",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x100;
    uVar7 = FUN_00a6ec40(*(void **)((int)this + 0xc),2,(char *)*local_18);
    *(undefined8 *)(puVar1 + 0x18) = uVar7;
  }
  if (local_14[0x1a] == 0) {
    EA_ArgScript_cError_cError(local_60,"must specify at least one option");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (local_19 != local_1a) {
    EA_ArgScript_cError_cError(local_70,"must clear bump and spec channels simultaneously");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_70,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x22,local_14);
  local_8 = 0xffffffff;
  if (local_14 != (undefined4 *)0x0) {
    FUN_00453540(local_14);
  }
  ExceptionList = local_10;
  return;
}
#undef local_11c
#undef local_70
#undef local_60
#undef local_50
#undef local_44
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1a
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8
#undef _DAT_015e0350

// EA_ArgScript_cError_cError @ 0x0052df30 (SporeApp(V2).c:138489) [ci_lift, regvars, reloc_const, stackref]
int * FUN_0052df30_ghidra(int *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  char *pcVar1;
  char *local_10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 1;
  Vsnprintf8(((int)GIMG(0x15dfa30)),0x800,param_2,(uint *)&stack0x0000000c);
  local_10 = &DAT_015dfa30;
  pcVar1 = local_10;
  do {
    local_10 = pcVar1;
    pcVar1 = local_10 + 1;
  } while (*local_10 != '\0');
  FUN_00454cb0(param_1,&DAT_015dfa30,local_10);
  return param_1;
}

// SVec3_SVec3 @ 0x0052dfe0 (SporeApp(V2).c:138514)
undefined4 * SVec3_SVec3(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0047d390(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_0052e030 @ 0x0052e030 (SporeApp(V2).c:138526) [ci_lift, vcall_this]
void FUN_0052e030_ghidra(int *param_1, int param_2, int param_3)
{
  FUN_0093a780(param_1,(uint *)(param_3 + 8),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0xc,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x18,0xc);
  if (1 < param_2) {
    FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  }
  if (2 < param_2) {
    FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  }
  FUN_0093a780(param_1,(uint *)(param_3 + 0x2c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x30),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x34),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x38),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x3c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x40),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x44),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x48),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x4c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x50),1,0);
  FUN_0093ac80(param_1);
  FUN_0093a800(param_1,(uint *)(param_3 + 0x58),1,0);
  FUN_0093a800(param_1,(uint *)(param_3 + 0x60),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x68),1,0);
  return;
}

// FUN_0052e1f0 @ 0x0052e1f0 (SporeApp(V2).c:138557) [frame, vcall_this]
void FUN_0052e1f0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x98);
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_6e GHIDRA_FVAR(char, 0x6e)
#define local_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_c = *(uint *)(param_2 + 8);
  local_8 = local_c;
  FUN_0093aa70(param_1,&local_8,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0xc,0xc);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x18,0xc);
  local_14 = *(uint *)(param_2 + 0x24);
  local_10 = local_14;
  FUN_0093aa70(param_1,&local_10,1,0);
  local_1c = *(uint *)(param_2 + 0x28);
  local_18 = local_1c;
  FUN_0093aa70(param_1,&local_18,1,0);
  local_24 = *(uint *)(param_2 + 0x2c);
  local_20 = local_24;
  FUN_0093aa70(param_1,&local_20,1,0);
  local_2c = *(uint *)(param_2 + 0x30);
  local_28 = local_2c;
  FUN_0093aa70(param_1,&local_28,1,0);
  local_34 = *(uint *)(param_2 + 0x34);
  local_30 = local_34;
  FUN_0093aa70(param_1,&local_30,1,0);
  local_3c = *(uint *)(param_2 + 0x38);
  local_38 = local_3c;
  FUN_0093aa70(param_1,&local_38,1,0);
  local_44 = *(uint *)(param_2 + 0x3c);
  local_40 = local_44;
  FUN_0093aa70(param_1,&local_40,1,0);
  local_4c = *(uint *)(param_2 + 0x40);
  local_48 = local_4c;
  FUN_0093aa70(param_1,&local_48,1,0);
  local_54 = *(uint *)(param_2 + 0x44);
  local_50 = local_54;
  FUN_0093aa70(param_1,&local_50,1,0);
  local_5c = *(uint *)(param_2 + 0x48);
  local_58 = local_5c;
  FUN_0093aa70(param_1,&local_58,1,0);
  local_64 = *(uint *)(param_2 + 0x4c);
  local_60 = local_64;
  FUN_0093aa70(param_1,&local_60,1,0);
  local_6c = *(uint *)(param_2 + 0x50);
  local_68 = local_6c;
  FUN_0093aa70(param_1,&local_68,1,0);
  local_6e = *(char *)(param_2 + 0x54);
  local_6d = local_6e != '\0';
  FUN_0093a9a0(param_1,&local_6d,1);
  local_80 = *(uint *)(param_2 + 0x58);
  local_7c = *(undefined4 *)(param_2 + 0x5c);
  local_78 = local_80;
  local_74 = local_7c;
  FUN_0093ab10(param_1,&local_78,1,0);
  local_90 = *(uint *)(param_2 + 0x60);
  local_8c = *(undefined4 *)(param_2 + 100);
  local_88 = local_90;
  local_84 = local_8c;
  FUN_0093ab10(param_1,&local_88,1,0);
  local_94 = *(uint *)(param_2 + 0x68);
  FUN_0093aa70(param_1,&local_94,1,0);
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6e
#undef local_6d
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

// FUN_0052e520 @ 0x0052e520 (SporeApp(V2).c:138659)
void FUN_0052e520(void *this, undefined4 param_1, int param_2)
{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0xc;
  }
  *(int *)((int)this + 0xc) = local_c;
  EA_ArgScript_cCommandBase_OnRegister(this,param_1);
  return;
}

// FUN_0052e560 @ 0x0052e560 (SporeApp(V2).c:138677)
undefined4 * FUN_0052e560(undefined4 param_1)
{
  void *this;
  undefined4 *local_10;
  
  this = (void *)DoAllocateBuckets_e68c90(0x14,"Swarm",0);
  if (this == (void *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = FUN_0052e5b0(this,param_1);
  }
  return local_10;
}

// FUN_0052e5b0 @ 0x0052e5b0 (SporeApp(V2).c:138695)
undefined4 * FUN_0052e5b0(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_purecall_013f2210;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_013f2198;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  return this;
}

// cSPSkinPaintClearEffect_SetParams @ 0x0052e620 (SporeApp(V2).c:138712)
void cSPSkinPaintClearEffect_SetParams(void)
{
  return;
}

// cSPSkinPaintClearEffect_Bind @ 0x0052e630 (SporeApp(V2).c:138720)
void cSPSkinPaintClearEffect_Bind(void)
{
  return;
}

// FUN_0052e640 @ 0x0052e640 (SporeApp(V2).c:138728)
undefined1 FUN_0052e640(void)
{
  return 0;
}

// cSPSkinPaintClearEffect_Unbind @ 0x0052e650 (SporeApp(V2).c:138736) [ci_lift, unknown_ret]
undefined4 FUN_0052e650_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPSkinPaintClearEffect_Start @ 0x0052e660 (SporeApp(V2).c:138744)
void cSPSkinPaintClearEffect_Start(int param_1)
{
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}

// cSPSkinPaintClearEffect_Update @ 0x0052e680 (SporeApp(V2).c:138753) [frame, vcall_this]
void cSPSkinPaintClearEffect_Update(int *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  uint uVar3;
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
#define local_a GHIDRA_FVAR(byte, 0xa)
#define local_9 GHIDRA_FVAR(byte, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = FUN_00401080();
  local_8 = *(int *)(iVar1 + 0xc);
  if (local_8 != 0) {
    if ((*(uint *)(param_1[3] + 0x68) & 0x80) != 0) {
      FUN_0052a3e0(*(undefined4 *)(param_1[3] + 0x58));
    }
    if ((*(uint *)(param_1[3] + 0x68) & 0x100) != 0) {
      FUN_0052a3f0(*(undefined4 *)(param_1[3] + 0x60));
    }
    if ((*(uint *)(param_1[3] + 0x68) & 1) != 0) {
      if (*(int *)(param_1[3] + 8) < 0) {
        iVar1 = param_1[3];
        local_18 = *(undefined4 *)(iVar1 + 0xc);
        local_14 = *(undefined4 *)(iVar1 + 0x10);
        local_10 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        iVar1 = *(int *)(param_1[3] + 8) * 0xc;
        local_30 = *(undefined4 *)(&DAT_015df0f0 + iVar1);
        local_2c = *(undefined4 *)(&DAT_015df0f4 + iVar1);
        local_28 = *(undefined4 *)(&DAT_015df0f8 + iVar1);
        local_18 = local_30;
        local_14 = local_2c;
        local_10 = local_28;
      }
      FUN_00528e90();
      local_3c = local_18;
      local_38 = local_14;
      local_34 = local_10;
      FUN_005292d0(*(void **)(local_8 + 0x10),&local_3c,0x3f800000);
      FUN_00529bf0(*(int **)(local_8 + 0x10));
    }
    uVar2 = *(uint *)(param_1[3] + 0x68) >> 1;
    local_a = (byte)uVar2 & 1;
    uVar3 = *(uint *)(param_1[3] + 0x68) >> 2;
    local_9 = (byte)uVar3 & 1;
    if (((uVar2 & 1) != 0) || ((uVar3 & 1) != 0)) {
      local_24 = *(undefined4 *)(param_1[3] + 0x18);
      local_1c = *(undefined4 *)(param_1[3] + 0x20);
      local_20 = 0;
      FUN_00528e90();
      local_48 = local_24;
      local_44 = local_20;
      local_40 = local_1c;
      FUN_005292d0(*(void **)(local_8 + 0x14),&local_48,0);
      FUN_00529bf0(*(int **)(local_8 + 0x14));
    }
    if ((*(uint *)(param_1[3] + 0x68) & 0x200) != 0) {
      *(undefined4 *)(local_8 + 0x20) = *(undefined4 *)(param_1[3] + 0x24);
    }
    if ((*(uint *)(param_1[3] + 0x68) & 0x400) != 0) {
      *(undefined4 *)(local_8 + 0x24) = *(undefined4 *)(param_1[3] + 0x28);
    }
    if ((*(uint *)(param_1[3] + 0x68) & 8) != 0) {
      *(float *)(local_8 + 0x28) = *(float *)(param_1[3] + 0x1c) * 60.0;
    }
    if ((*(uint *)(param_1[3] + 0x68) & 0x10) != 0) {
      *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_1[3] + 0x2c);
    }
    if ((*(uint *)(param_1[3] + 0x68) & 0x20) != 0) {
      *(undefined4 *)(local_8 + 0x30) = *(undefined4 *)(param_1[3] + 0x30);
    }
  }
  (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  return;
}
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
#undef local_a
#undef local_9
#undef local_8

// FUN_0052e980 @ 0x0052e980 (SporeApp(V2).c:138847)
undefined4 * FUN_0052e980(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// ReadDistributeDescriptionCommand @ 0x0052e9d0 (SporeApp(V2).c:138861) [code_label, regvars]
undefined4 * ReadDistributeDescriptionCommand(int *param_1, int param_2)
{
  extern uint LAB_0120bcfa();
  undefined4 *puVar1;
  undefined4 *local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bcfa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Swarm",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_2c = FUN_0052ea60(puVar1);
  }
  local_8 = 0xffffffff;
  FUN_005300d0(param_1,param_2,(int)local_2c);
  ExceptionList = local_10;
  return local_2c;
}

// FUN_0052ea60 @ 0x0052ea60 (SporeApp(V2).c:138890)
undefined4 * FUN_0052ea60(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f22dc;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[3] = *piVar1;
  param_1[4] = *piVar1 + 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_0052eb10 @ 0x0052eb10 (SporeApp(V2).c:138914)
undefined4 * FUN_0052eb10(void *this, uint param_1)
{
  FUN_0052eb40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0052eb40 @ 0x0052eb40 (SporeApp(V2).c:138926) [code_label, regvars]
void FUN_0052eb40(undefined4 *param_1)
{
  extern uint LAB_0120bd23();
  int iVar1;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_0120bd23;
  local_10 = ExceptionList;
  local_8 = 1;
  for (local_14 = param_1[0xf]; local_14 < (uint)param_1[0x10]; local_14 = local_14 + 8) {
  }
  ExceptionList = &local_10;
  RawVec8_dealloc(param_1 + 0xf);
  local_8 = local_8 & 0xffffff00;
  if (1 < (int)(param_1[4] - param_1[2])) {
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_10;
  return;
}

// EA_RefCountTemplate_dtor_RefCountTemplate @ 0x0052ec00 (SporeApp(V2).c:138956)
void EA_RefCountTemplate_dtor_RefCountTemplate(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// WriteDistributeDescriptionCommand @ 0x0052ec20 (SporeApp(V2).c:138965)
void WriteDistributeDescriptionCommand(int param_1, int *param_2)
{
  FUN_00530310(param_2,param_1);
  return;
}

// FUN_0052ec40 @ 0x0052ec40 (SporeApp(V2).c:138974) [code_label, regvars, vcall_this]
void FUN_0052ec40(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_0120bdb2();
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdb2;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = param_2 + -0xc;
  }
  ExceptionList = &local_10;
  *(int *)((int)this + 0x30) = local_40;
  OnRegister_021cf0(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_44 = 0;
  }
  else {
    local_44 = (int)this + 0x34;
  }
  FUN_00fd9450(this,local_44);
  local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeParticle",0);
  local_8 = 0;
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f240c;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_particle_0150cb4c,local_48);
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeParticles",0);
  local_8 = 1;
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    FUN_0083c840(local_4c);
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_FUN_013f23a0;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_particleSelect_0150cb50,local_4c);
  local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeSpacing",0);
  local_8 = 2;
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f2360;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spacing_0150cb58,local_50);
  local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeLimit",0);
  local_8 = 3;
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f2320;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_limit_0150cb5c,local_54);
  local_58 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeRegion",0);
  local_8 = 4;
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_FUN_013f22e0;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_region_0150cb60,local_58);
  ExceptionList = local_10;
  return;
}

// _cSPSkinPaintDistributeParticleCommand_Execute @ 0x0052ef40 (SporeApp(V2).c:139078) [ci_lift, frame]
void FUN_0052ef40_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_8 = (undefined4 *)FUN_00838320(param_1,1);
  local_c = *(void **)(*(int *)((int)this + 0xc) + 0x30);
  local_10 = FUN_00a6eb60(local_c,(char *)*local_8,0x26);
  if (local_10 < 0) {
    EA_ArgScript_cError_cError(local_20,"unknown particle type \'%s\'\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_20,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(int *)(*(int *)((int)this + 0xc) + 0x50) = local_10;
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_0052efc0 @ 0x0052efc0 (SporeApp(V2).c:139100) [vcall_this]
void FUN_0052efc0(void *this, void *param_1)
{
  undefined4 uVar1;
  undefined4 *this_00;
  
  FUN_00838320(param_1,0);
  this_00 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x74);
  FUN_00530c80(this_00,(undefined4 *)*this_00,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x78));
  uVar1 = HasFlag(param_1,"all");
  *(char *)(*(int *)((int)this + 0xc) + 0x88) = (char)uVar1;
  (**(code **)(**(int **)((int)this + 4) + 0x90))((void *)(*(int *)((int)this + 4)), this,&DAT_013f2264);
  return;
}

// Parse @ 0x0052f040 (SporeApp(V2).c:139117) [ci_lift, frame]
undefined4 Parse_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_ac GHIDRA_FARR(int, [4], 0xac)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FARR(char, [132], 0x8c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8c[0] = '\0';
  if (*(char *)(*(int *)((int)this + 0xc) + 0x88) == '\0') {
    local_c0 = 0xbf800000;
  }
  else {
    local_c0 = 0x3f800000;
  }
  local_8 = local_c0;
  iVar1 = sscanf((char *)*param_1," %127s -prob %f",local_8c,&local_8);
  if (local_8c[0] != '\0') {
    local_90 = *(void **)(*(int *)((int)this + 0xc) + 0x30);
    local_9c = FUN_00a6eb60(local_90,local_8c,0x26);
    local_94 = local_9c;
    if (local_9c < 0) {
      EA_ArgScript_cError_cError(local_ac,"unknown particle type \'%s\'\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_ac,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    local_98 = local_8;
    iVar1 = FUN_005402c0((void *)(*(int *)((int)this + 0xc) + 0x74),&local_9c);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef local_c0
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_8

// FUN_0052f170 @ 0x0052f170 (SporeApp(V2).c:139156) [ci_lift, frame]
void FUN_0052f170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)(*(int *)(param_1 + 0xc) + 0x78) - *(int *)(*(int *)(param_1 + 0xc) + 0x74) >> 3
  ;
  if (local_8 < 1) {
    EA_ArgScript_cError_cError(local_2c,"no particles specified\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x88) == '\0') {
    local_10 = 0.0;
    local_c = 0;
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      if (*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8) < 0.0) {
        local_c = local_c + 1;
      }
      else {
        local_10 = local_10 +
                   *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8);
      }
    }
    if (1.0001 < local_10) {
      EA_ArgScript_cError_cError(local_3c,"total selection probability is greater than 1.0\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      pfVar1 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8) =
             (1.0 - local_10) / (float)local_c;
      }
    }
    local_10 = 0.0;
    for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
      local_10 = local_10 + *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8);
      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8) = local_10;
    }
  }
  return;
}
#undef local_3c
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0052f330 @ 0x0052f330 (SporeApp(V2).c:139211) [vcall_this]
void FUN_0052f330(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x54) = (float)fVar3;
  uVar2 = HasFlag(param_1,"cover");
  *(char *)(*(int *)((int)this + 0xc) + 0x72) = (char)uVar2;
  uVar2 = HasFlag(param_1,"ordered");
  *(char *)(*(int *)((int)this + 0xc) + 0x73) = (char)uVar2;
  return;
}

// FUN_0052f3a0 @ 0x0052f3a0 (SporeApp(V2).c:139230) [vcall_this]
void FUN_0052f3a0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x58) = uVar2;
  return;
}

// Execute_cb6890 @ 0x0052f3f0 (SporeApp(V2).c:139246) [ci_lift]
void Execute_cb6890_ghidra(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  FUN_00838320(param_1,0);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x5c) = 0;
  uVar2 = HasFlag(param_1,"torso");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 1;
  }
  uVar2 = HasFlag(param_1,"limbs");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 2;
  }
  uVar2 = HasFlag(param_1,"parts");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 4;
  }
  uVar2 = HasFlag(param_1,"joints");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 0x20
    ;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"back",1);
  if (pfVar3 != (float *)0x0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 8;
    ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    fVar5 = (float10)ghidra_CIcos();
    *(float *)(*(int *)((int)this + 0xc) + 0x60) = (float)fVar5;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"belly",1);
  if (pfVar3 != (float *)0x0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 0x10
    ;
    ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    fVar5 = (float10)ghidra_CIcos();
    *(float *)(*(int *)((int)this + 0xc) + 100) = -(float)fVar5;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"bodyRange",2);
  if (pfVar3 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x68) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x6c) = 0x3f800000;
  }
  else {
    iVar1 = *(int *)((int)this + 0xc);
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    *(float *)(iVar1 + 0x68) = (float)fVar5;
    iVar1 = *(int *)((int)this + 0xc);
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar3[1],0.0);
    *(float *)(iVar1 + 0x6c) = (float)fVar5;
  }
  uVar4 = HasFlag(param_1,"centerOnly");
  *(char *)(*(int *)((int)this + 0xc) + 0x71) = (char)uVar4;
  uVar4 = HasFlag(param_1,"inverse");
  *(char *)(*(int *)((int)this + 0xc) + 0x70) = (char)uVar4;
  return;
}

// FUN_0052f6b0 @ 0x0052f6b0 (SporeApp(V2).c:139311) [code_label, regvars, vcall_this]
void FUN_0052f6b0(int *param_1, int *param_2)
{
  extern uint LAB_0120bdf4();
  undefined4 *puVar1;
  undefined4 *local_3c;
  undefined4 *local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"ArgScript/SPSkinPaintDistributeEffect",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    local_38 = FUN_0052f7c0(puVar1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_spSkinPaintDistribute_0150cb48,local_38);
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeInline",0);
  local_8 = 1;
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_3c);
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_FUN_013f2544;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_s_spSkinPaintDistribute_0150cb48,local_3c);
  ExceptionList = local_10;
  return;
}

// FUN_0052f7c0 @ 0x0052f7c0 (SporeApp(V2).c:139354) [code_label, regvars]
undefined4 * FUN_0052f7c0(undefined4 *param_1)
{
  extern uint LAB_0120be08();
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120be08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  local_8 = 0;
  param_1[0xd] = &DAT_01694c6c;
  *param_1 = &PTR_FUN_013f25ac;
  FUN_0052ea60(param_1 + 0xe);
  piVar1 = param_1 + 0x23;
  *piVar1 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x24] = *piVar1;
  param_1[0x25] = *piVar1 + 1;
  ExceptionList = local_10;
  return param_1;
}

// FUN_0052f890 @ 0x0052f890 (SporeApp(V2).c:139386) [frame, vcall_this]
void FUN_0052f890(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
#define local_44 GHIDRA_FVAR(char *, 0x44)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    local_44 = pcVar1;
    pcVar1 = local_44 + 1;
  } while (*local_44 != '\0');
  FUN_00454cb0((void *)((int)this + 0x8c),(char *)*puVar2,local_44);
  piVar4 = (int *)((int)this + 0x40);
  if (*piVar4 != *(int *)((int)this + 0x44)) {
    *(undefined1 *)*piVar4 = 0;
    *(int *)((int)this + 0x44) = *piVar4;
  }
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  *(undefined4 *)((int)this + 0x54) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x71) = 0;
  *(undefined1 *)((int)this + 0x72) = 0;
  *(undefined1 *)((int)this + 0x73) = 0;
  FUN_00530c80((undefined4 *)((int)this + 0x74),*(undefined4 **)((int)this + 0x74),
               *(undefined4 **)((int)this + 0x78));
  *(undefined1 *)((int)this + 0x88) = 0;
  if (1 < local_8) {
    iVar3 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,local_8,0x23);
    if (iVar3 != 0) {
      FUN_0052fb20((void *)((int)this + 0x38),iVar3);
    }
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_44
#undef local_8

// FUN_0052f9f0 @ 0x0052f9f0 (SporeApp(V2).c:139431) [code_label, regvars]
void FUN_0052f9f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_0120be3a();
  void *this_00;
  int *piVar1;
  undefined4 *local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120be3a;
  local_10 = ExceptionList;
  if (param_1 == '\0') {
    ExceptionList = &local_10;
    this_00 = (void *)DoAllocateBuckets_e68c90(0x54,"Swarm/SkinPaint",0);
    local_8 = 0;
    if (this_00 == (void *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = FUN_0052fc10(this_00,(int)this + 0x38);
    }
    local_8 = 0xffffffff;
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x8c),0x23,local_38);
  }
  piVar1 = (int *)((int)this + 0x8c);
  if (*piVar1 != *(int *)((int)this + 0x90)) {
    *(undefined1 *)*piVar1 = 0;
    *(int *)((int)this + 0x90) = *piVar1;
  }
  ExceptionList = local_10;
  return;
}

// FUN_0052fad0 @ 0x0052fad0 (SporeApp(V2).c:139468)
undefined4 * FUN_0052fad0(void *this, uint param_1)
{
  FUN_0052fd80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0052fb00 @ 0x0052fb00 (SporeApp(V2).c:139480)
void FUN_0052fb00(undefined4 *param_1)
{
  FUN_0083cd90(param_1);
  return;
}

// FUN_0052fb20 @ 0x0052fb20 (SporeApp(V2).c:139489)
int FUN_0052fb20(void *this, int param_1)
{
  undefined4 uVar1;
  
  if ((undefined4 *)(param_1 + 8) != (undefined4 *)((int)this + 8)) {
    FUN_00454cb0((undefined4 *)((int)this + 8),*(void **)(param_1 + 8),
                 *(undefined1 **)(param_1 + 0xc));
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined1 *)((int)this + 0x39) = *(undefined1 *)(param_1 + 0x39);
  *(undefined1 *)((int)this + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  *(undefined1 *)((int)this + 0x3b) = *(undefined1 *)(param_1 + 0x3b);
  FUN_00530870((void *)((int)this + 0x3c),(uint *)(param_1 + 0x3c));
  *(undefined1 *)((int)this + 0x50) = *(undefined1 *)(param_1 + 0x50);
  return (int)this;
}

// FUN_0052fc10 @ 0x0052fc10 (SporeApp(V2).c:139518) [code_label, regvars]
undefined4 * FUN_0052fc10(void *this, int param_1)
{
  extern uint LAB_0120be63();
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120be63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013ef094;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_013f22dc;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0047d390((undefined4 *)((int)this + 8),*(void **)(param_1 + 8),*(int *)(param_1 + 0xc));
  local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),1);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined1 *)((int)this + 0x39) = *(undefined1 *)(param_1 + 0x39);
  *(undefined1 *)((int)this + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  *(undefined1 *)((int)this + 0x3b) = *(undefined1 *)(param_1 + 0x3b);
  FUN_00530770((void *)((int)this + 0x3c),(int *)(param_1 + 0x3c));
  *(undefined1 *)((int)this + 0x50) = *(undefined1 *)(param_1 + 0x50);
  ExceptionList = local_10;
  return this;
}

// FUN_0052fd80 @ 0x0052fd80 (SporeApp(V2).c:139558) [code_label, regvars]
void FUN_0052fd80(undefined4 *param_1)
{
  extern uint LAB_0120be78();
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120be78;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (1 < (int)(param_1[0x25] - param_1[0x23])) {
    iVar1 = param_1[0x23];
    ExceptionList = &local_10;
    if (iVar1 != 0) {
      ExceptionList = &local_10;
      FUN_00f47380(iVar1);
    }
  }
  FUN_0052eb40(param_1 + 0xe);
  local_8 = 0xffffffff;
  FUN_0083cd90(param_1);
  ExceptionList = local_10;
  return;
}

// FUN_0052fe20 @ 0x0052fe20 (SporeApp(V2).c:139587) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0052fe20_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120beb2();
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
#define local_74 GHIDRA_FVAR(char *, 0x74)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_34 GHIDRA_FARR(int, [4], 0x34)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120beb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_14,0,1);
  if (local_14 < 1) {
    local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Skinner/Swarm",0);
    local_8 = 0;
    if (local_24 == (undefined4 *)0x0) {
      local_6c = (undefined4 *)0x0;
    }
    else {
      local_6c = FUN_0052ea60(local_24);
    }
    local_20 = local_6c;
    local_1c = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      local_6c[1] = local_6c[1] + 1;
    }
    local_8 = 1;
    piVar4 = local_6c + 2;
    if (*piVar4 != local_6c[3]) {
      *(undefined1 *)*piVar4 = 0;
      local_6c[3] = *piVar4;
    }
    local_6c[7] = 0x3e4ccccd;
    local_6c[8] = 0xffffffff;
    local_6c[9] = 0xffffffff;
    *(undefined1 *)((int)local_6c + 0x3b) = 0;
    *(undefined1 *)((int)local_6c + 0x39) = 0;
    *(undefined1 *)((int)local_6c + 0x3a) = 0;
    *(undefined1 *)(local_6c + 0xe) = 0;
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"effect",1);
    if (local_18 == (undefined4 *)0x0) {
      EA_ArgScript_cError_cError(local_34,"must specify block name or use inline -effect ... syntax");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_34,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    pcVar3 = (char *)*local_18;
    do {
      local_74 = pcVar3;
      pcVar3 = local_74 + 1;
    } while (*local_74 != '\0');
    FUN_00454cb0(local_1c + 2,(char *)*local_18,local_74);
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spacing",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
      puVar1[7] = (float)fVar6;
    }
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"limit",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      uVar5 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *local_18);
      puVar1[8] = uVar5;
    }
    puVar1 = local_1c;
    uVar5 = HasFlag(param_1,"cover");
    puVar2 = local_1c;
    *(char *)((int)puVar1 + 0x3a) = (char)uVar5;
    uVar5 = HasFlag(param_1,"ordered");
    *(char *)((int)puVar2 + 0x3b) = (char)uVar5;
    FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x23,local_1c);
    local_8 = 0xffffffff;
    if (local_1c != (undefined4 *)0x0) {
      FUN_00453540(local_1c);
    }
  }
  else {
    FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*local_18,0x23,'\0');
  }
  ExceptionList = local_10;
  return;
}
#undef local_74
#undef local_6c
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_005300d0 @ 0x005300d0 (SporeApp(V2).c:139685) [ci_lift, frame, vcall_this]
void FUN_005300d0_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_005302b0(param_1,(int *)(param_3 + 8));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x1c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x2c),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x30,8);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  if (param_2 < 2) {
    FUN_00530c80((undefined4 *)(param_3 + 0x3c),*(undefined4 **)(param_3 + 0x3c),
                 *(undefined4 **)(param_3 + 0x40));
    *(undefined1 *)(param_3 + 0x50) = 0;
  }
  else {
    FUN_0093a780(param_1,&local_8,1,0);
    FUN_00530b70((void *)(param_3 + 0x3c),local_8);
    for (local_c = 0; local_c < (int)local_8; local_c = local_c + 1) {
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + local_c * 8),1,0);
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + 4 + local_c * 8),1,0);
    }
    FUN_0093ac80(param_1);
  }
  return;
}
#undef local_c
#undef local_8

// FUN_005302b0 @ 0x005302b0 (SporeApp(V2).c:139722) [frame, vcall_this]
int * FUN_005302b0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if (*param_2 != param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_5,1);
    if ((iVar1 != 1) || (local_5 == '\0')) break;
    FUN_005306c0(param_2,local_5);
  }
  return param_1;
}
#undef local_5

// FUN_00530310 @ 0x00530310 (SporeApp(V2).c:139742) [frame, vcall_this]
void FUN_00530310(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x70);
#define local_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(char, 0x4c)
#define local_4b GHIDRA_FVAR(undefined1, 0x4b)
#define local_4a GHIDRA_FVAR(char, 0x4a)
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(char, 0x48)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(char, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_005305c0(param_1,(int *)(param_2 + 8));
  local_1c = *(uint *)(param_2 + 0x18);
  local_18[0] = local_1c;
  FUN_0093aa70(param_1,local_18,1,0);
  local_24 = *(uint *)(param_2 + 0x1c);
  local_20 = local_24;
  FUN_0093aa70(param_1,&local_20,1,0);
  local_2c = *(uint *)(param_2 + 0x20);
  local_28 = local_2c;
  FUN_0093aa70(param_1,&local_28,1,0);
  local_34 = *(uint *)(param_2 + 0x24);
  local_30 = local_34;
  FUN_0093aa70(param_1,&local_30,1,0);
  local_3c = *(uint *)(param_2 + 0x28);
  local_38 = local_3c;
  FUN_0093aa70(param_1,&local_38,1,0);
  local_44 = *(uint *)(param_2 + 0x2c);
  local_40 = local_44;
  FUN_0093aa70(param_1,&local_40,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x30,8);
  local_46 = *(char *)(param_2 + 0x38);
  local_45 = local_46 != '\0';
  FUN_0093a9a0(param_1,&local_45,1);
  local_48 = *(char *)(param_2 + 0x39);
  local_47 = local_48 != '\0';
  FUN_0093a9a0(param_1,&local_47,1);
  local_4a = *(char *)(param_2 + 0x3a);
  local_49 = local_4a != '\0';
  FUN_0093a9a0(param_1,&local_49,1);
  local_4c = *(char *)(param_2 + 0x3b);
  local_4b = local_4c != '\0';
  FUN_0093a9a0(param_1,&local_4b,1);
  local_50 = (int *)(param_2 + 0x3c);
  local_58 = *(int *)(param_2 + 0x40) - *local_50 >> 3;
  local_54 = local_58;
  FUN_0093aa70(param_1,&local_54,1,0);
  for (local_8 = 0; local_5c = (int *)(param_2 + 0x3c),
      local_8 < (uint)(*(int *)(param_2 + 0x40) - *local_5c >> 3); local_8 = local_8 + 1) {
    local_64 = *(uint *)(*(int *)(param_2 + 0x3c) + local_8 * 8);
    local_60 = local_64;
    FUN_0093aa70(param_1,&local_60,1,0);
    local_6c = *(uint *)(*(int *)(param_2 + 0x3c) + 4 + local_8 * 8);
    local_68 = local_6c;
    FUN_0093aa70(param_1,&local_68,1,0);
  }
  local_6d = *(char *)(param_2 + 0x50) != '\0';
  FUN_0093a9a0(param_1,&local_6d,1);
  return;
}
#undef local_6d
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_4b
#undef local_4a
#undef local_49
#undef local_48
#undef local_47
#undef local_46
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_005305c0 @ 0x005305c0 (SporeApp(V2).c:139828) [frame, vcall_this]
int * FUN_005305c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  (**(code **)(*param_1 + 0x38))((void *)(param_1), *param_2,param_2[1] - *param_2);
  local_5 = 0;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_5,1);
  return param_1;
}
#undef local_5

// FUN_00530610 @ 0x00530610 (SporeApp(V2).c:139841)
undefined4 * FUN_00530610(void *this, uint param_1)
{
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00530640 @ 0x00530640 (SporeApp(V2).c:139853)
undefined4 * FUN_00530640(void *this, uint param_1)
{
  FUN_0083c7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00530670 @ 0x00530670 (SporeApp(V2).c:139865) [ci_lift, unknown_ret]
undefined4 FUN_00530670_ghidra(int *param_1)
{
  if (1 < param_1[2] - *param_1) {
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005306c0 @ 0x005306c0 (SporeApp(V2).c:139878) [ci_lift, frame, unknown_ret]
undefined4 FUN_005306c0_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_1 = (undefined1)param_1_;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(int *)((int)this + 4) + 1 == *(int *)((int)this + 8)) {
    local_8 = (*(int *)((int)this + 4) - *(int *)this) + 1;
    local_1c = (*(int *)((int)this + 8) - *(int *)this) - 1;
    if (local_1c < 9) {
      local_1c = 8;
    }
    else {
      local_1c = local_1c * 2;
    }
    local_c = local_1c;
    if (local_1c < local_8) {
      local_20 = &local_8;
    }
    else {
      local_20 = &local_c;
    }
    FUN_0047c600(this,*local_20);
  }
  **(undefined1 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  **(undefined1 **)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_00530770 @ 0x00530770 (SporeApp(V2).c:139912) [code_label, frame, regvars]
int * FUN_00530770(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120bec8();
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bec8;
  local_10 = ExceptionList;
  local_14 = param_1[1] - *param_1 >> 3;
  if (local_14 == 0) {
    local_4c = 0;
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    local_4c = FUN_0042dee0((int)this + 0xc,local_14 << 3,4,0);
  }
  *(undefined4 *)this = local_4c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + local_14 * 8;
  local_8 = 0;
  FUN_005311a0(&local_18,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_18;
  ExceptionList = local_10;
  return this;
}
#undef local_4c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_00530870 @ 0x00530870 (SporeApp(V2).c:139946) [frame]
uint * FUN_00530870(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 uVar1;
  undefined4 *puVar2;
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(undefined1, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < local_8) {
      local_c = FUN_00530d20(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 3;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        FUN_00f47380(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = *(int *)this + local_8 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8);
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 2) {
        uVar1 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar1;
        local_50 = local_50 + 2;
      }
      FUN_005311a0(&local_60,
                   (undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar2 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar2; local_94 = local_94 + 2) {
        uVar1 = local_94[1];
        *local_98 = *local_94;
        local_98[1] = uVar1;
        local_98 = local_98 + 2;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + local_8 * 8;
  }
  return this;
}
#undef local_a8
#undef local_98
#undef local_94
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_47
#undef local_46
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef local_8

// FUN_00530b70 @ 0x00530b70 (SporeApp(V2).c:140023) [frame]
void FUN_00530b70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_c = 0;
    local_8 = 0;
    FUN_00530db0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00530c00 @ 0x00530c00 (SporeApp(V2).c:140043)
void FUN_00530c00(void *this, undefined4 param_1, int param_2)
{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_c;
  OnRegister_021cf0(this,param_1,param_2);
  return;
}

// FUN_00530c40 @ 0x00530c40 (SporeApp(V2).c:140061)
void FUN_00530c40(void *this, undefined4 param_1, int param_2)
{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0x34;
  }
  *(int *)((int)this + 0xc) = local_c;
  EA_ArgScript_cCommandBase_OnRegister(this,param_1);
  return;
}

// FUN_00530c80 @ 0x00530c80 (SporeApp(V2).c:140079)
undefined4 * FUN_00530c80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 2) {
    uVar2 = local_10[1];
    *local_14 = *local_10;
    local_14[1] = uVar2;
    local_14 = local_14 + 2;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 2) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}

// FUN_00530d20 @ 0x00530d20 (SporeApp(V2).c:140104) [frame]
undefined4 * FUN_00530d20(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  local_8 = local_40;
  FUN_005311a0(&local_c,param_2,param_3,local_40);
  return local_8;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_00530db0 @ 0x00530db0 (SporeApp(V2).c:140124) [frame]
void FUN_00530db0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf0);
  undefined4 uVar1;
  int iVar2;
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_e8 = 1;
    }
    else {
      local_e8 = local_20 << 1;
    }
    local_28 = local_e8;
    if (local_20 + param_2 < local_e8) {
      local_ec = local_e8;
    }
    else {
      local_ec = local_20 + param_2;
    }
    local_18 = local_ec;
    if (local_ec == 0) {
      local_f0 = (undefined4 *)0x0;
    }
    else {
      local_f0 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_ec << 3,4,0);
    }
    local_24 = local_f0;
    local_1c = FUN_004554f0(*(undefined4 **)this,param_1,local_f0);
    FUN_0052c8f0(local_1c,param_2,param_3);
    local_1c = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      local_48 = *(undefined4 **)((int)this + 4);
      local_44 = *(undefined4 **)((int)this + 4);
      local_40 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -8);
      local_3c = local_40;
      local_38 = local_44;
      local_34 = local_48;
      FUN_005311a0(&local_2c,local_40,local_44,local_48);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      local_64 = *(undefined4 **)((int)this + 4);
      local_60 = local_64;
      FUN_0052c8f0(local_64,param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      FUN_005311a0(&local_68,param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_88 = param_1; local_88 != local_8; local_88 = local_88 + 2) {
        *local_88 = local_10;
        local_88[1] = local_c;
      }
    }
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_88
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005311a0 @ 0x005311a0 (SporeApp(V2).c:140236)
undefined4 * FUN_005311a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *local_8 = *param_2;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00531220 @ 0x00531220 (SporeApp(V2).c:140258)
undefined4 * FUN_00531220(undefined4 param_1, undefined4 param_2)
{
  void *this;
  undefined4 *local_c;
  
  this = (void *)DoAllocateBuckets_e68c90(0x30,"Swarm",0);
  if (this == (void *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = FUN_00531270(this,param_1,param_2);
  }
  return local_c;
}

// FUN_00531270 @ 0x00531270 (SporeApp(V2).c:140276)
undefined4 * FUN_00531270(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)this = &PTR_purecall_013f2210;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_013f269c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2698;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return this;
}

// FUN_00531310 @ 0x00531310 (SporeApp(V2).c:140297)
void FUN_00531310(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f269c;
  param_1[1] = &PTR_LAB_013f2698;
  FUN_004b5440(param_1 + 6);
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_LAB_013f2194;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00531360 @ 0x00531360 (SporeApp(V2).c:140311)
void FUN_00531360(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_00531380 @ 0x00531380 (SporeApp(V2).c:140321)
void FUN_00531380(int param_1)
{
  FUN_00533500((undefined4 *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

// FUN_005313c0 @ 0x005313c0 (SporeApp(V2).c:140331)
void FUN_005313c0(int param_1)
{
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}

// FUN_005313e0 @ 0x005313e0 (SporeApp(V2).c:140340) [vcall_this]
void FUN_005313e0(void *this, undefined4 param_1)
{
  undefined4 *local_c;
  
  FUN_00401080();
  for (local_c = *(undefined4 **)((int)this + 0x18); local_c != *(undefined4 **)((int)this + 0x1c);
      local_c = local_c + 1) {
    (**(code **)(*(int *)*local_c + 0xc))((void *)(*local_c), param_1);
  }
  FUN_00533500((undefined4 *)((int)this + 0x18),*(int **)((int)this + 0x18),
               *(int **)((int)this + 0x1c));
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_00531470 @ 0x00531470 (SporeApp(V2).c:140358) [regvars, vcall_this]
undefined4 FUN_00531470(int param_1)
{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint local_8;
  
  iVar2 = param_1;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    iVar2 = FUN_00401080();
    cVar1 = FUN_00525a40(iVar2);
    iVar2 = CONCAT31(extraout_var,cVar1);
    if (cVar1 == '\0') {
      local_8 = 0;
      while( true ) {
        if ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) <= local_8) {
          return (uint)(param_1 + 0x18) & 0xffffff00;
        }
        uVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + local_8 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4)));
        if ((uVar3 & 0xff) != 0) break;
        local_8 = local_8 + 1;
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00531510 @ 0x00531510 (SporeApp(V2).c:140393) [ci_lift, code_label, dup_call_resolved, frame, regvars, stackref, vcall_this]
void FUN_00531510_ghidra(int param_1)
{
  GHIDRA_FRAME(0x7e8);
  extern uint LAB_005317dc();
  extern uint LAB_00531cae();
  undefined4 stack0xfffff848;
  undefined4 stack0xfffff84c;
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  void *this;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  ulonglong uVar10;
#define auStack_7e8 GHIDRA_FARR(undefined1, [4], 0x7e8)
#define uStack_7e4 GHIDRA_FVAR(undefined4, 0x7e4)
#define auStack_7dc GHIDRA_FARR(undefined1, [4], 0x7dc)
#define uStack_7d8 GHIDRA_FVAR(undefined4, 0x7d8)
#define auStack_7d0 GHIDRA_FARR(undefined1, [4], 0x7d0)
#define uStack_7cc GHIDRA_FVAR(undefined4, 0x7cc)
#define uStack_7c4 GHIDRA_FVAR(undefined4, 0x7c4)
  float *pfVar11;
  float *pfVar12;
#define local_7a0 GHIDRA_FVAR(undefined4 *, 0x7a0)
#define local_75c GHIDRA_FVAR(undefined4 *, 0x75c)
#define local_73c GHIDRA_FVAR(uint, 0x73c)
#define local_71c GHIDRA_FVAR(undefined4 *, 0x71c)
#define local_70c GHIDRA_FVAR(uint, 0x70c)
#define local_584 GHIDRA_FARR(float, [3], 0x584)
#define local_578 GHIDRA_FVAR(float *, 0x578)
#define local_568 GHIDRA_FVAR(uint *, 0x568)
#define local_564 GHIDRA_FVAR(int *, 0x564)
#define local_560 GHIDRA_FVAR(float, 0x560)
#define local_55c GHIDRA_FVAR(float, 0x55c)
#define local_54c GHIDRA_FVAR(float, 0x54c)
#define local_548 GHIDRA_FVAR(float *, 0x548)
#define local_544 GHIDRA_FVAR(undefined1 *, 0x544)
#define local_540 GHIDRA_FVAR(float **, 0x540)
#define local_53c GHIDRA_FVAR(undefined1 *, 0x53c)
#define local_468 GHIDRA_FVAR(undefined1 *, 0x468)
#define local_464 GHIDRA_FVAR(undefined4 *, 0x464)
#define local_460 GHIDRA_FVAR(int *, 0x460)
#define local_45c GHIDRA_FVAR(undefined1 *, 0x45c)
#define local_458 GHIDRA_FVAR(undefined4 *, 0x458)
#define local_454 GHIDRA_FVAR(int *, 0x454)
#define local_450 GHIDRA_FVAR(undefined1 *, 0x450)
#define local_44c GHIDRA_FVAR(undefined4 *, 0x44c)
#define local_448 GHIDRA_FVAR(int *, 0x448)
#define local_444 GHIDRA_FVAR(undefined1 *, 0x444)
#define local_440 GHIDRA_FVAR(undefined1 *, 0x440)
#define local_43c GHIDRA_FVAR(float *, 0x43c)
#define local_438 GHIDRA_FVAR(undefined4, 0x438)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_3ec GHIDRA_FVAR(float, 0x3ec)
#define local_3e8 GHIDRA_FVAR(undefined1 *, 0x3e8)
#define local_3e4 GHIDRA_FVAR(int, 0x3e4)
#define local_3e0 GHIDRA_FVAR(float **, 0x3e0)
#define local_3d0 GHIDRA_FVAR(int, 0x3d0)
#define local_3cc GHIDRA_FVAR(undefined4 *, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined4, 0x3c8)
#define local_3c4 GHIDRA_FVAR(undefined4 *, 0x3c4)
#define local_3c0 GHIDRA_FVAR(int, 0x3c0)
#define local_3bc GHIDRA_FVAR(undefined4, 0x3bc)
#define local_3b8 GHIDRA_FVAR(int *, 0x3b8)
#define local_3b4 GHIDRA_FVAR(void *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(int, 0x3b0)
#define local_3ac GHIDRA_FVAR(uint, 0x3ac)
#define local_3a8 GHIDRA_FVAR(uint, 0x3a8)
#define local_3a4 GHIDRA_FVAR(uint, 0x3a4)
#define local_3a0 GHIDRA_FARR(float, [3], 0x3a0)
#define local_394 GHIDRA_FARR(float, [3], 0x394)
#define local_388 GHIDRA_FARR(float, [3], 0x388)
#define local_37c GHIDRA_FARR(float, [3], 0x37c)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FARR(float, [3], 0x36c)
#define local_360 GHIDRA_FARR(float, [3], 0x360)
#define local_354 GHIDRA_FVAR(float, 0x354)
#define local_350 GHIDRA_FVAR(float, 0x350)
#define local_34c GHIDRA_FVAR(float, 0x34c)
#define local_341 GHIDRA_FVAR(undefined1, 0x341)
#define local_340 GHIDRA_FARR(float, [3], 0x340)
#define local_334 GHIDRA_FARR(float, [3], 0x334)
#define local_328 GHIDRA_FARR(float, [3], 0x328)
#define local_31c GHIDRA_FARR(float, [3], 0x31c)
#define local_310 GHIDRA_FARR(float, [3], 0x310)
#define local_304 GHIDRA_FARR(float, [3], 0x304)
#define local_2f8 GHIDRA_FARR(float, [3], 0x2f8)
#define local_2ec GHIDRA_FARR(float, [3], 0x2ec)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FARR(float, [4], 0x2dc)
#define local_2cc GHIDRA_FARR(undefined1, [28], 0x2cc)
#define local_2b0 GHIDRA_FARR(float, [3], 0x2b0)
#define local_2a4 GHIDRA_FARR(float, [3], 0x2a4)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FARR(float, [2], 0x28c)
#define local_282 GHIDRA_FVAR(undefined4, 0x282)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(ushort, 0x26c)
#define local_26a GHIDRA_FVAR(short, 0x26a)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(undefined4, 0x264)
#define local_260 GHIDRA_FVAR(undefined4, 0x260)
#define local_258 GHIDRA_FARR(float, [9], 0x258)
#define local_234 GHIDRA_FVAR(float, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FARR(float, [4], 0x228)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FVAR(uint, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int, 0x1f0)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(int, 0x1dc)
#define local_1d8 GHIDRA_FVAR(int, 0x1d8)
#define local_1d4 GHIDRA_FVAR(int, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c4 GHIDRA_FVAR(int, 0x1c4)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4 *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_160 GHIDRA_FVAR(undefined4 **, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(float *, 0x11c)
#define local_115 GHIDRA_FVAR(char, 0x115)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    bVar2 = FUN_00526430((int *)(param_1 + 0x18));
    if (bVar2) {
      local_64 = *(int *)(*(int *)(param_1 + 0xc) + 0x20);
      local_3b0 = FUN_00401080();
      local_3b4 = *(void **)(local_3b0 + 0x10);
      if (local_3b4 != (void *)0x0) {
        local_3b8 = (int *)((int)local_3b4 + 0x58);
        local_60 = (uint)(*(int *)((int)local_3b4 + 0x5c) - *local_3b8 >> 2) / 3;
        local_24 = local_3b4;
        FUN_00936090(local_40,-1);
        uVar10 = FUN_009360b0(&DAT_016778dc);
        FUN_00936090(local_40,(uint)uVar10 ^ 0x3098a4a3);
        FUN_004aa350(&local_78,local_60);
        local_3bc = 0;
        FUN_004fc960(local_78,local_60,&local_3bc);
        local_74 = local_78 + local_60;
        for (local_90 = 0; local_90 < local_60; local_90 = local_90 + 1) {
          local_78[local_90] = local_90;
        }
        if (*(char *)(*(int *)(param_1 + 0xc) + 0x3b) == '\0') {
          for (local_94 = 0; local_94 < local_60 >> 1; local_94 = local_94 + 1) {
            local_3c0 = FUN_00a68fb0(local_40,local_60 - local_94);
            local_3c0 = local_3c0 + local_94;
            local_3c4 = local_78 + local_3c0;
            local_3cc = local_78 + local_94;
            local_3c8 = *local_3cc;
            *local_3cc = *local_3c4;
            *local_3c4 = local_3c8;
          }
        }
        local_1d = 1;
        GHIDRA_PART(uchar, local_282, 3) = 0;
        FUN_00423be0(&local_1c,local_60);
        FUN_005334d0(local_1c,local_60,(undefined1 *)((int)&local_282 + 3));
        local_18 = local_1c + local_60;
        local_3d0 = FUN_00401080();
        local_8 = *(float **)(local_3d0 + 0x20);
        local_5c = (void *)ghidra_f2p(local_8[0xe]);
        local_58 = -1;
        local_28 = *(float *)(*(int *)(param_1 + 0xc) + 0x1c) *
                   *(float *)(*(int *)(param_1 + 0xc) + 0x1c);
        FUN_00540470(&local_54);
        FUN_00540470(&local_3c);
        FUN_004c0410(&local_3c,local_60);
        pfVar3 = (float *)&local_282;
        pfVar11 = (float *)0x5317d0;
        FUN_00540470(&local_8c);
        for (local_98 = 0; (local_64 != 0 && (local_98 < local_60)); local_98 = local_98 + 1) {
          iVar8 = local_78[local_98];
          local_c0 = iVar8;
          pfVar7 = local_b4;
          if (((local_1c[iVar8] & 1) == 0) &&
             ((*(uint *)(*(int *)((int)local_24 + 400) + iVar8 * 4) & 0x40) == 0)) {
            local_3e0 = &local_b8;
            local_b8 = (float *)0x3eaaaaab;
            local_b4 = (float *)0x3eaaaaab;
            local_3e8 = &stack0xfffff848;
            local_3e4 = iVar8;
            local_bc = iVar8;
            FUN_0051fb60(&stack0xfffff84c,&local_b8);
            FUN_0050c490(local_24,&local_a4,iVar8,ghidra_p2f((void *)(pfVar11)),ghidra_p2f((void *)(pfVar3)));
            pfVar12 = pfVar11;
            if (*(char *)(*(int *)(param_1 + 0xc) + 0x39) == '\0') {
LAB_00531cae: ;
              if (*(int *)(*(int *)(param_1 + 0xc) + 0x24) != -1) {
                local_115 = '\0';
                local_114 = *(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) &
                            *(uint *)(*(int *)(param_1 + 0xc) + 0x24);
                if (local_114 != 0) {
                  pfVar3 = (float *)(*(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) >> 0x10
                                    );
                  pfVar12 = local_8;
                  local_11c = pfVar3;
                  local_120 = FUN_005332f0((int)local_8,(uint)pfVar3);
                  if (local_120 != 0) {
                    if (local_58 == -1) {
                      local_58 = 0;
                      local_55c = local_8[2];
                      local_124 = *(int *)((int)local_55c + 0x98);
                      local_12c = 0;
                      local_560 = local_8[2];
                      local_564 = (int *)((int)local_560 + 0x98);
                      local_128 = (*(int *)((int)local_560 + 0x9c) - *local_564) / 0x8c;
                      for (; local_12c < local_128; local_12c = local_12c + 1) {
                        if (*(char *)(local_124 + 0xb + local_12c * 0x8c) == '\x05') {
                          local_58 = local_58 + 1;
                        }
                      }
                    }
                    if ((local_114 & 0x18) != 0) {
                      local_114 = local_114 & 0xfffffffe;
                    }
                    if ((local_114 & 7) != 0) {
                      local_115 = '\x01';
                    }
                    if ((local_115 == '\0') && ((local_114 & 0x18) != 0)) {
                      FUN_00530c80(&local_8c,local_8c,local_88);
                      ForceGrid_Apply(local_5c,&local_a4,&local_8c);
                      FUN_004098a0(&local_138,(undefined4 *)&DAT_015e12d8);
                      FUN_004098a0(&local_144,(undefined4 *)&DAT_015e12d8);
                      local_148 = (int)local_88 - (int)local_8c >> 3;
                      for (local_14c = 0; local_14c < local_148; local_14c = local_14c + 1) {
                        local_568 = local_8c + local_14c * 2;
                        local_150 = FUN_005332f0((int)local_8,*local_568);
                        if ((local_150 != 0) && (*(char *)(local_150 + 0xb) == '\x05')) {
                          local_2e0 = 0.5;
                          pfVar11 = &local_2e0;
                          pfVar3 = FUN_0041dc10(local_2ec,(float *)(local_150 + 0x14),
                                                (float *)(local_150 + 0x20));
                          local_578 = FUN_0041dca0(local_2f8,pfVar3,pfVar11);
                          local_15c = *local_578;
                          local_158 = local_578[1];
                          local_154 = local_578[2];
                          FUN_0041dba0(&local_15c,(float *)(local_150 + 0x2c));
                          pfVar11 = _Unchecked_idl0_T(local_584,&local_15c,
                                                      (float *)(local_150 + 0x30));
                          FUN_004098a0(&local_15c,pfVar11);
                          FUN_0041ddb0(&local_15c,(float *)(local_150 + 0x54));
                          puVar4 = local_8c;
                          iVar8 = local_14c;
                          pfVar3 = (float *)(local_150 + 0x2c);
                          pfVar11 = FUN_0041db10(local_304,&local_a4,&local_15c);
                          pfVar11 = FUN_0041de40(local_310,(float *)(puVar4 + iVar8 * 2 + 1),pfVar11
                                                );
                          pfVar11 = FUN_00453880(local_31c,pfVar11,pfVar3);
                          FUN_0041ddb0(&local_138,pfVar11);
                          pfVar11 = FUN_0041de40(local_328,(float *)(local_8c + local_14c * 2 + 1),
                                                 (float *)(local_150 + 0x48));
                          FUN_0041ddb0(&local_144,pfVar11);
                        }
                      }
                      pfVar11 = FUN_00449c20(local_334,&local_138);
                      local_138 = *pfVar11;
                      local_134 = pfVar11[1];
                      local_130 = pfVar11[2];
                      pfVar3 = &local_144;
                      pfVar12 = local_340;
                      pfVar11 = FUN_00449c20(pfVar12,pfVar3);
                      local_144 = *pfVar11;
                      local_140 = pfVar11[1];
                      local_13c = pfVar11[2];
                      if ((local_114 & 8) != 0) {
                        local_115 = *(float *)(*(int *)(param_1 + 0xc) + 0x28) <=
                                    local_138 * local_144 + local_134 * local_140 +
                                    local_130 * local_13c;
                      }
                      if ((local_115 == '\0') && ((local_114 & 0x10) != 0)) {
                        local_115 = local_138 * local_144 + local_134 * local_140 +
                                    local_130 * local_13c <=
                                    *(float *)(*(int *)(param_1 + 0xc) + 0x2c);
                      }
                    }
                    if ((local_115 == '\0') && ((local_114 & 0x20) != 0)) {
                      FUN_00530c80(&local_8c,local_8c,local_88);
                      ForceGrid_Apply(local_5c,&local_a4,&local_8c);
                      FUN_00533410((int *)&local_1bc);
                      local_1c0 = (int)local_88 - (int)local_8c >> 3;
                      for (local_1c4 = 0; local_1c4 < local_1c0; local_1c4 = local_1c4 + 1) {
                        local_1c8 = FUN_005332f0((int)local_8,local_8c[local_1c4 * 2]);
                        pfVar11 = (float *)FUN_00533430(&local_1bc,&local_1c8);
                        *pfVar11 = *pfVar11 + (float)local_8c[local_1c4 * 2 + 1];
                      }
                      local_160 = &local_1bc;
                      pfVar12 = local_1b8;
                      FUN_00533680(local_1bc,local_1b8,local_341);
                      if ((1 < (uint)((int)local_160[1] - (int)*local_160 >> 3)) &&
                         (local_1cc = (*local_160)[2], *(char *)(local_1cc + 0xb) == '\x03')) {
                        local_115 = '\x01';
                      }
                      pfVar3 = (float *)0x5323c8;
                      FUN_005333d0((uint *)&local_1bc);
                    }
                    if (((local_115 != '\0') &&
                        ((0.0 < *(float *)(*(int *)(param_1 + 0xc) + 0x30) ||
                         (pfVar11 = (float *)(*(int *)(param_1 + 0xc) + 0x34),
                         *pfVar11 <= 1.0 && *pfVar11 != 1.0)))) &&
                       ((local_1d0 = *(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) >> 8 &
                                     0xff,
                        (float)local_1d0 <
                        (float)local_58 * *(float *)(*(int *)(param_1 + 0xc) + 0x30) ||
                        ((float)local_58 * *(float *)(*(int *)(param_1 + 0xc) + 0x34) <
                         (float)local_1d0)))) {
                      local_115 = '\0';
                    }
                  }
                }
                pfVar11 = pfVar12;
                pfVar7 = local_b4;
                if (local_115 == *(char *)(*(int *)(param_1 + 0xc) + 0x38)) goto LAB_005317dc;
              }
              FUN_00533360((int *)&local_f8);
              bVar2 = FUN_00526430((int *)(*(int *)(param_1 + 0xc) + 0x3c));
              if (bVar2) {
                if (*(int *)(*(int *)(param_1 + 0xc) + 0x18) != -1) {
                  FUN_00422380(&local_f8,(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18));
                }
              }
              else if (*(char *)(*(int *)(param_1 + 0xc) + 0x50) == '\0') {
                local_1dc = -1;
                fVar9 = FUN_009360d0(&DAT_016778dc);
                local_1e0 = (float)fVar9;
                local_1e4 = 0;
                local_1e8 = *(int *)(*(int *)(param_1 + 0xc) + 0x40) -
                            *(int *)(*(int *)(param_1 + 0xc) + 0x3c) >> 3;
                for (; (local_1dc == -1 && (local_1e4 < local_1e8)); local_1e4 = local_1e4 + 1) {
                  if (local_1e0 <=
                      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + 4 + local_1e4 * 8)) {
                    local_1dc = local_1e4;
                  }
                }
                if (local_1dc != -1) {
                  FUN_00422380(&local_f8,
                               (undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + local_1dc * 8));
                }
              }
              else {
                local_1d4 = 0;
                local_1d8 = *(int *)(*(int *)(param_1 + 0xc) + 0x40) -
                            *(int *)(*(int *)(param_1 + 0xc) + 0x3c) >> 3;
                for (; local_1d4 < local_1d8; local_1d4 = local_1d4 + 1) {
                  fVar9 = FUN_009360d0(&DAT_016778dc);
                  if ((float)fVar9 <=
                      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + 4 + local_1d4 * 8)) {
                    FUN_00422380(&local_f8,
                                 (undefined4 *)
                                 (*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + local_1d4 * 8));
                  }
                }
              }
              local_1f0 = (int)(local_f4 - local_f8) >> 2;
              for (local_1ec = 0; local_1ec < local_1f0; local_1ec = local_1ec + 1) {
                piVar5 = (int *)FUN_0067ddd0();
                local_1f4 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
                *(undefined4 *)(local_1f4 + 0xb4) = *(undefined4 *)(param_1 + 0x14);
                uVar10 = FUN_009360b0(&DAT_016778dc);
                uVar6 = (uint)uVar10;
                if (local_1f4 == 0) {
                  local_7a0 = (undefined4 *)0x0;
                }
                else {
                  local_7a0 = (undefined4 *)(local_1f4 + 8);
                }
                iVar8 = local_bc;
                pfVar11 = local_b8;
                pfVar3 = local_b4;
                local_1f8 = uVar6;
                this = (void *)FUN_00401080();
                uStack_7c4 = 0x532805;
                FUN_005240e0(this,local_7a0,iVar8,(int)pfVar11,(int)pfVar3,uVar6);
              }
              pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 8 + local_c0 * 0xc) * 0xc
                                + *(int *)((int)local_24 + 0x1c));
              pfVar11 = FUN_0041dc10(local_360,
                                     (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) +
                                                       local_c0 * 0xc) * 0xc +
                                              *(int *)((int)local_24 + 0x1c)),
                                     (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 4 +
                                                       local_c0 * 0xc) * 0xc +
                                              *(int *)((int)local_24 + 0x1c)));
              pfVar11 = FUN_0041dc10(local_36c,pfVar11,pfVar3);
              local_354 = *pfVar11;
              local_350 = pfVar11[1];
              local_34c = pfVar11[2];
              FUN_00436ce0(&local_b0,&local_354);
              if (*(int *)(*(int *)(param_1 + 0xc) + 8) != *(int *)(*(int *)(param_1 + 0xc) + 0xc))
              {
                FUN_00520220(&local_b0,&local_204,&local_234);
                local_228[0] = local_204;
                local_228[1] = (float)local_200;
                local_228[2] = (float)local_1fc;
                local_228[3] = local_234;
                local_218 = local_230;
                local_214 = local_22c;
                local_210 = local_b0;
                local_20c = local_ac;
                local_208 = local_a8;
                FUN_00434040(&local_26c);
                pfVar11 = local_228;
                pfVar3 = local_258;
                for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *pfVar3 = *pfVar11;
                  pfVar11 = pfVar11 + 1;
                  pfVar3 = pfVar3 + 1;
                }
                local_268 = local_a4;
                local_264 = local_a0;
                local_260 = local_9c;
                local_26c = local_26c | 6;
                local_26a = local_26a + 2;
              }
              local_64 = local_64 + -1;
              push_back_0173a0(&local_54,&local_c0);
              pfVar11 = (float *)0x0;
              memset(local_3c,0,local_38 - (int)local_3c);
              while (bVar2 = FUN_00526430((int *)&local_54), !bVar2) {
                local_27c = *(int *)(local_50 - 4);
                local_50 = local_50 - 4;
                if (*(char *)((int)local_3c + local_27c) == '\0') {
                  local_370 = 0.33333334;
                  pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x58) + 8 + local_27c * 0xc)
                                     * 0xc + *(int *)((int)local_24 + 8));
                  pfVar11 = &local_370;
                  uStack_7c4 = 0x532ba7;
                  pfVar7 = FUN_0041dc10(local_37c,
                                        (float *)(*(int *)(*(int *)((int)local_24 + 0x58) +
                                                          local_27c * 0xc) * 0xc +
                                                 *(int *)((int)local_24 + 8)),
                                        (float *)(*(int *)(*(int *)((int)local_24 + 0x58) + 4 +
                                                          local_27c * 0xc) * 0xc +
                                                 *(int *)((int)local_24 + 8)));
                  pfVar3 = FUN_0041dc10(local_388,pfVar7,pfVar3);
                  pfVar11 = FUN_0041dca0(local_394,pfVar3,pfVar11);
                  local_278 = *pfVar11;
                  local_274 = pfVar11[1];
                  local_270 = pfVar11[2];
                  pfVar3 = FUN_0041db10(local_3a0,&local_278,&local_a4);
                  pfVar11 = (float *)0x532c2b;
                  fVar9 = FUN_00532f80(pfVar3);
                  if ((fVar9 < (float10)local_28) &&
                     ((*(char *)(*(int *)(param_1 + 0xc) + 0x3a) == '\0' ||
                      (((pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) +
                                                    local_27c * 0xc) * 0xc +
                                           *(int *)((int)local_24 + 0x1c)),
                        0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8 &&
                        (pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 4 +
                                                    local_27c * 0xc) * 0xc +
                                           *(int *)((int)local_24 + 0x1c)),
                        0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8)) &&
                       (pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 8 +
                                                   local_27c * 0xc) * 0xc +
                                          *(int *)((int)local_24 + 0x1c)),
                       0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8))))))
                  {
                    local_1c[local_27c] = local_1c[local_27c] | 1;
                    *(undefined1 *)((int)local_3c + local_27c) = 1;
                    local_3a4 = *(uint *)(*(int *)((int)local_24 + 0x94) + local_27c * 0xc) / 3;
                    push_back_0173a0(&local_54,&local_3a4);
                    local_3a8 = *(uint *)(*(int *)((int)local_24 + 0x94) + 4 + local_27c * 0xc) / 3;
                    push_back_0173a0(&local_54,&local_3a8);
                    local_3ac = *(uint *)(*(int *)((int)local_24 + 0x94) + 8 + local_27c * 0xc) / 3;
                    pfVar11 = (float *)0x532e90;
                    push_back_0173a0(&local_54,&local_3ac);
                  }
                }
              }
              for (local_70c = local_f8; local_70c < local_f4; local_70c = local_70c + 4) {
              }
              pfVar3 = (float *)0x532ecd;
              FUN_004c0b80((int *)&local_f8);
              pfVar7 = local_b4;
            }
            else {
              local_3ec = local_a4;
              pfVar7 = local_b4;
              if (ABS(local_a4) <= 0.1) {
                FUN_005121c0(local_24,&local_110,local_c0);
                local_438 = local_a0;
                local_434 = local_9c;
                local_104 = 0.0;
                local_100 = local_a0;
                local_fc = local_9c;
                local_43c = FUN_0041db10(local_2a4,&local_a4,&local_104);
                local_298 = *local_43c;
                local_294 = local_43c[1];
                local_290 = local_43c[2];
                local_28c[0] = local_298 * local_110 + local_294 * local_10c + local_290 * local_108
                ;
                pfVar3 = FUN_0041dca0(local_2b0,&local_110,local_28c);
                pfVar11 = &local_104;
                FUN_0041ddb0(pfVar11,pfVar3);
                local_440 = &stack0xfffff848;
                FUN_004098a0(&stack0xfffff848,&local_104);
                local_444 = (undefined1 *)&uStack_7c4;
                uStack_7cc = 0x531a8c;
                FUN_004098a0(&uStack_7c4,&local_110);
                local_448 = (int *)(*(int *)((int)local_24 + 0x58) + 8 + local_c0 * 0xc);
                local_44c = (undefined4 *)(*local_448 * 0xc + *(int *)((int)local_24 + 8));
                local_450 = auStack_7d0;
                uStack_7d8 = 0x531ad7;
                FUN_004098a0(auStack_7d0,local_44c);
                local_454 = (int *)(*(int *)((int)local_24 + 0x58) + 4 + local_c0 * 0xc);
                local_458 = (undefined4 *)(*local_454 * 0xc + *(int *)((int)local_24 + 8));
                local_45c = auStack_7dc;
                uStack_7e4 = 0x531b22;
                FUN_004098a0(auStack_7dc,local_458);
                local_460 = (int *)(*(int *)((int)local_24 + 0x58) + local_c0 * 0xc);
                local_464 = (undefined4 *)(*local_460 * 0xc + *(int *)((int)local_24 + 8));
                local_468 = auStack_7e8;
                FUN_004098a0(auStack_7e8,local_464);
                puVar4 = FUN_00532fe0(local_2cc);
                pfVar1 = local_b4;
                pfVar12 = (float *)*puVar4;
                pfVar7 = (float *)puVar4[1];
                local_b8 = pfVar12;
                if (((0.0 <= ghidra_p2f((void *)(pfVar12))) && (0.0 <= ghidra_p2f((void *)(pfVar7)))) &&
                   (ghidra_p2f((void *)(pfVar12)) + ghidra_p2f((void *)(pfVar7)) <= 1.0)) {
                  local_544 = &stack0xfffff848;
                  local_540 = &local_b8;
                  local_53c = &stack0xfffff84c;
                  pfVar3 = local_b4;
                  local_b4 = pfVar7;
                  local_548 = FUN_0050c490(local_24,local_2dc,local_bc,ghidra_p2f((void *)(pfVar12)),ghidra_p2f((void *)(pfVar1)))
                  ;
                  local_54c = *local_548;
                  pfVar11 = pfVar12;
                  pfVar7 = local_b4;
                  if (ABS(local_54c) <= 0.01) goto LAB_00531cae;
                }
              }
            }
          }
LAB_005317dc: ;
          local_b4 = pfVar7;
        }
        for (local_71c = local_8c; local_71c < local_88; local_71c = local_71c + 2) {
        }
        RawVec8_dealloc((int *)&local_8c);
        FUN_0041e5d0((uint *)&local_3c);
        for (local_73c = local_54; local_73c < local_50; local_73c = local_73c + 4) {
        }
        FUN_00425990((int *)&local_54);
        FUN_0041e5d0((uint *)&local_1c);
        for (local_75c = local_78; local_75c < local_74; local_75c = local_75c + 1) {
        }
        FUN_00425990((int *)&local_78);
      }
    }
  }
  return;
}
#undef auStack_7e8
#undef uStack_7e4
#undef auStack_7dc
#undef uStack_7d8
#undef auStack_7d0
#undef uStack_7cc
#undef uStack_7c4
#undef local_7a0
#undef local_75c
#undef local_73c
#undef local_71c
#undef local_70c
#undef local_584
#undef local_578
#undef local_568
#undef local_564
#undef local_560
#undef local_55c
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_3ec
#undef local_3e8
#undef local_3e4
#undef local_3e0
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_394
#undef local_388
#undef local_37c
#undef local_370
#undef local_36c
#undef local_360
#undef local_354
#undef local_350
#undef local_34c
#undef local_341
#undef local_340
#undef local_334
#undef local_328
#undef local_31c
#undef local_310
#undef local_304
#undef local_2f8
#undef local_2ec
#undef local_2e0
#undef local_2dc
#undef local_2cc
#undef local_2b0
#undef local_2a4
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_282
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_26a
#undef local_268
#undef local_264
#undef local_260
#undef local_258
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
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
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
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
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_115
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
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
#undef local_78
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_8

// FUN_00532f80 @ 0x00532f80 (SporeApp(V2).c:141027)
float10 FUN_00532f80(float *param_1)
{
  return (float10)param_1[2] * (float10)param_1[2] +
         (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1;
}

// FUN_00532fe0 @ 0x00532fe0 (SporeApp(V2).c:141036) [ci_lift, frame, regvars, stackref]
void * FUN_00532fe0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xf8);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0x00000020;
  undefined4 stack0x0000002c;
  undefined4 stack0x00000038;
  float *pfVar1;
  float10 fVar2;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_d4 GHIDRA_FARR(undefined1, [8], 0xd4)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FARR(float, [3], 0x80)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [3], 0x50)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_0041db10(local_2c,(float *)&stack0x00000020,(float *)&stack0x00000038);
  local_20 = *pfVar1;
  local_1c = pfVar1[1];
  local_18 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_44,(float *)&stack0x00000014,(float *)&stack0x00000038);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  pfVar1 = FUN_0044e460(local_50,&local_38,&local_20);
  local_14 = in_stack_0000002c * *pfVar1 + in_stack_00000030 * pfVar1[1] +
             in_stack_00000034 * pfVar1[2];
  pfVar1 = FUN_0041db10(local_68,(float *)&stack0x00000008,(float *)&stack0x00000038);
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  local_54 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_80,(float *)&stack0x00000020,(float *)&stack0x00000038);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  pfVar1 = FUN_0044e460(local_8c,&local_74,&local_5c);
  local_8 = in_stack_0000002c * *pfVar1 + in_stack_00000030 * pfVar1[1] +
            in_stack_00000034 * pfVar1[2];
  pfVar1 = FUN_0041db10(local_a4,(float *)&stack0x00000014,(float *)&stack0x00000038);
  local_98 = *pfVar1;
  local_94 = pfVar1[1];
  local_90 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_bc,(float *)&stack0x00000008,(float *)&stack0x00000038);
  FUN_004098a0(local_b0,pfVar1);
  pfVar1 = FUN_0044e460(local_c8,local_b0,&local_98);
  fVar2 = FUN_00455cc0(&stack0x0000002c,pfVar1);
  local_c = (float)fVar2;
  local_10 = local_14 + local_8 + local_c;
  if (local_10 == 0.0) {
    local_f4 = (undefined4 *)&DAT_015e1394;
  }
  else {
    local_f4 = TwoFloats_Set(local_d4,local_8 / local_10,local_c / local_10);
  }
  local_cc = local_f4;
  FUN_0051fb60(param_1,local_f4);
  return param_1;
}
#undef local_f4
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_44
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

// FUN_005332f0 @ 0x005332f0 (SporeApp(V2).c:141122)
int FUN_005332f0(int param_1, uint param_2)
{
  int iVar1;
  
  if ((param_2 & 0x80000000) == 0) {
    iVar1 = param_2 * 0x8c + *(int *)(*(int *)(param_1 + 8) + 0x98);
  }
  else {
    iVar1 = (uint)*(byte *)((param_2 & 0x7fffffff) + *(int *)(param_1 + 0x20)) * 0x8c +
            *(int *)(*(int *)(param_1 + 8) + 0x98);
  }
  return iVar1;
}

// FUN_00533360 @ 0x00533360 (SporeApp(V2).c:141139)
int * FUN_00533360(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x20;
  return param_1;
}

// FUN_005333d0 @ 0x005333d0 (SporeApp(V2).c:141154)
void FUN_005333d0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  FUN_00526a40((int *)param_1);
  return;
}

// FUN_00533410 @ 0x00533410 (SporeApp(V2).c:141167)
int * FUN_00533410(int *param_1)
{
  FUN_0041cfe0(param_1);
  return param_1;
}

// FUN_00533430 @ 0x00533430 (SporeApp(V2).c:141176) [frame]
uint * FUN_00533430(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [3], 0x14)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_005335b0(this,local_8,local_14);
  }
  return local_8 + 1;
}
#undef local_14
#undef local_8

// FUN_005334d0 @ 0x005334d0 (SporeApp(V2).c:141193) [frame]
void FUN_005334d0(undefined1 *param_1, int param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
  
  local_c = param_1;
  FUN_004c6ae0(&local_10,param_1,param_2,param_3);
  return;
}
#undef local_10
#undef local_c

// FUN_00533500 @ 0x00533500 (SporeApp(V2).c:141208) [vcall_this]
int * FUN_00533500(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_1c;
  
  local_1c = FUN_0042f530(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_1c < piVar1; local_1c = local_1c + 1) {
    if (*local_1c != 0) {
      (**(code **)(*(int *)*local_1c + 4))((void *)(*local_1c));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_005335b0 @ 0x005335b0 (SporeApp(V2).c:141227)
uint * FUN_005335b0(void *this, uint *param_1, uint *param_2)
{
  int *local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_005701b0(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_005701b0(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00533740(this,local_8,param_2);
  }
  return local_8;
}

// FUN_00533680 @ 0x00533680 (SporeApp(V2).c:141246)
void FUN_00533680(undefined4 *param_1, undefined4 *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 3; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0052c950(param_1,param_2,local_8 * 2 + -2,param_3);
    if ((int)param_2 - (int)param_1 >> 3 < 0x1d) {
      FUN_005337e0(param_1,param_2);
    }
    else {
      FUN_005337e0(param_1,param_1 + 0x38);
      FUN_005338b0(param_1 + 0x38,param_2);
    }
  }
  return;
}

// FUN_00533740 @ 0x00533740 (SporeApp(V2).c:141271)
int FUN_00533740(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
    }
  }
  else {
    FUN_00533960(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// FUN_005337e0 @ 0x005337e0 (SporeApp(V2).c:141297)
void FUN_005337e0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 2, local_10 != param_2) {
      uVar1 = *local_10;
      fVar2 = (float)local_c[3];
      local_8 = local_10;
      for (; (local_8 != param_1 && ((float)local_c[1] <= fVar2 && fVar2 != (float)local_c[1]));
          local_c = local_c + -2) {
        uVar3 = local_c[1];
        *local_8 = *local_c;
        local_8[1] = uVar3;
        local_8 = local_8 + -2;
      }
      *local_8 = uVar1;
      local_8[1] = fVar2;
      local_c = local_10;
    }
  }
  return;
}

// FUN_005338b0 @ 0x005338b0 (SporeApp(V2).c:141330)
void FUN_005338b0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 2) {
    local_18 = local_8;
    uVar1 = *local_8;
    fVar2 = (float)local_8[1];
    puVar4 = local_8;
    while (local_14 = puVar4 + -2, (float)puVar4[-1] <= fVar2 && fVar2 != (float)puVar4[-1]) {
      uVar3 = puVar4[-1];
      *local_18 = *local_14;
      local_18[1] = uVar3;
      local_18 = local_18 + -2;
      puVar4 = local_14;
    }
    *local_18 = uVar1;
    local_18[1] = fVar2;
  }
  return;
}

// FUN_00533960 @ 0x00533960 (SporeApp(V2).c:141361)
void FUN_00533960(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 3;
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
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    puVar3 = FUN_004554f0(*(undefined4 **)this,param_1,local_90);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar1;
    }
    puVar3 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar3 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar3[1] = uVar1;
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_28 != param_1) {
      uVar1 = local_28[-1];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = uVar1;
      local_2c = local_2c + -2;
      local_28 = local_28 + -2;
    }
    uVar1 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_00533ba0 @ 0x00533ba0 (SporeApp(V2).c:141432)
int FUN_00533ba0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (*(float *)(param_1 + 4) < *(float *)(param_2 + 4) ||
      *(float *)(param_1 + 4) == *(float *)(param_2 + 4)) {
    iVar1 = param_1;
    if ((*(float *)(param_1 + 4) < *(float *)(param_3 + 4) ||
         *(float *)(param_1 + 4) == *(float *)(param_3 + 4)) &&
       (iVar1 = param_2,
       *(float *)(param_3 + 4) <= *(float *)(param_2 + 4) &&
       *(float *)(param_2 + 4) != *(float *)(param_3 + 4))) {
      iVar1 = param_3;
    }
  }
  else {
    iVar1 = param_2;
    if ((*(float *)(param_2 + 4) < *(float *)(param_3 + 4) ||
         *(float *)(param_2 + 4) == *(float *)(param_3 + 4)) &&
       (iVar1 = param_1,
       *(float *)(param_3 + 4) <= *(float *)(param_1 + 4) &&
       *(float *)(param_1 + 4) != *(float *)(param_3 + 4))) {
      iVar1 = param_3;
    }
  }
  return iVar1;
}

// FUN_00533cb0 @ 0x00533cb0 (SporeApp(V2).c:141463)
undefined4 * FUN_00533cb0(void *this, uint param_1)
{
  FUN_00531310(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00533ce0 @ 0x00533ce0 (SporeApp(V2).c:141475)
undefined4 * FUN_00533ce0(undefined4 param_1)
{
  undefined4 *local_14;
  
  local_14 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Swarm",0);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    *local_14 = &PTR_purecall_013f2210;
    local_14[1] = &PTR_FUN_013ef094;
    local_14[2] = 0;
    *local_14 = &PTR_FUN_013f21d4;
    local_14[1] = &PTR_LAB_013f2194;
    *local_14 = &PTR_FUN_013f276c;
    local_14[1] = &PTR_LAB_013f2194;
    local_14[3] = param_1;
  }
  return local_14;
}

// FUN_00533d80 @ 0x00533d80 (SporeApp(V2).c:141499)
void FUN_00533d80(int param_1)
{
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

// FUN_00533da0 @ 0x00533da0 (SporeApp(V2).c:141508)
undefined1 FUN_00533da0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x10);
}

// FUN_00533dc0 @ 0x00533dc0 (SporeApp(V2).c:141518) [ci_lift, code_label, frame, regvars, stackref]
void FUN_00533dc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x200);
  extern uint LAB_0120bef0();
  undefined4 stack0xfffffde0;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
#define local_1fc GHIDRA_FVAR(undefined4 *, 0x1fc)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4 *, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(float *, 0x1cc)
#define local_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define local_1bc GHIDRA_FVAR(undefined1 *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined1 *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1a9 GHIDRA_FVAR(undefined1, 0x1a9)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a1 GHIDRA_FVAR(undefined1, 0x1a1)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_199 GHIDRA_FVAR(undefined1, 0x199)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_191 GHIDRA_FVAR(undefined1, 0x191)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float *, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FARR(undefined4, [6], 0x130)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(uint *, 0xc8)
#define local_c4 GHIDRA_FVAR(uint *, 0xc4)
#define local_c0 GHIDRA_FARR(uint, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120bef0;
  local_1c = ExceptionList;
  if (*(char *)(param_1 + 0x10) != '\0') {
    ExceptionList = &local_1c;
    local_24 = param_1;
    iStack_20 = param_1;
    local_28 = FUN_00401080();
    local_2c = *(int *)(local_28 + 0xc);
    local_30 = *(int **)(local_2c + 8);
    local_34 = FUN_00401080();
    local_3c = *(int *)(local_34 + 0x10);
    local_40 = 0xffffffff;
    local_44 = (int *)(local_3c + 8);
    local_48 = (*(int *)(local_3c + 0xc) - *local_44) / 0xc;
    local_38 = local_3c;
    FUN_004aa350(&local_60,local_48);
    local_14 = 0;
    local_64 = local_60;
    local_68 = local_60;
    local_6c = local_60;
    FUN_004ab450(&local_70,local_60,local_48,&local_40);
    local_5c = local_60 + local_48;
    local_14 = 1;
    if (*(int *)(*(int *)(local_24 + 0xc) + 0x54) < 0) {
      iVar2 = *(int *)(local_24 + 0xc);
      local_7c = *(float *)(iVar2 + 0x48);
      local_78 = *(float *)(iVar2 + 0x4c);
      local_74 = *(undefined4 *)(iVar2 + 0x50);
    }
    else {
      local_80 = *(int *)(*(int *)(local_24 + 0xc) + 0x54);
      FUN_004098a0(&local_8c,(undefined4 *)(&DAT_015df204 + local_80 * 0xc));
      local_7c = local_8c;
      local_78 = local_88;
      local_74 = local_84;
    }
    local_90 = *(int *)(local_3c + 0x58);
    local_94 = *(int *)(local_3c + 0x6c);
    local_98 = *(int *)(local_3c + 0x80);
    local_9c = *(int *)(local_3c + 8);
    local_a0 = *(int *)(local_3c + 0x1c);
    local_a4 = *(int *)(local_3c + 0x30);
    local_a8 = (int *)(local_3c + 0x58);
    local_ac = (uint)(*(int *)(local_3c + 0x5c) - *local_a8 >> 2) / 3;
    local_b0 = 12000;
    for (local_b4 = 0; local_b4 < local_ac; local_b4 = local_b4 + 1) {
      if (11999 < local_b0) {
        local_b0 = 0;
        eastl_vector_push_back(local_30 + 5);
        iVar2 = local_30[6];
        local_b8 = (int *)(iVar2 + -0x18);
        *local_b8 = (local_30[1] - *local_30) / 0x1c;
        local_c0[1] = 12000;
        local_c0[0] = local_ac - local_b4;
        if (local_c0[0] < 0x2ee1) {
          local_c4 = local_c0;
        }
        else {
          local_c4 = local_c0 + 1;
        }
        local_c8 = local_c4;
        *(uint *)(iVar2 + -0x14) = *local_c4 * 3;
        *(undefined1 *)(iVar2 + -0x10) = *(undefined1 *)(*(int *)(local_24 + 0xc) + 0x58);
        *(undefined1 *)(iVar2 + -0xf) = *(undefined1 *)(*(int *)(local_24 + 0xc) + 0x59);
        *(undefined1 *)(iVar2 + -0xe) = *(undefined1 *)(*(int *)(local_24 + 0xc) + 0x5a);
        *(bool *)(iVar2 + -0xd) = *(int *)(*(int *)(local_24 + 0xc) + 0x54) == -2;
        for (local_cc = 0; local_cc < 3; local_cc = local_cc + 1) {
          *(undefined4 *)(iVar2 + -0xc + local_cc * 4) = 0;
        }
      }
      local_d0 = (int *)(local_90 + local_b4 * 0xc);
      local_d4 = (int *)(local_94 + local_b4 * 0xc);
      local_d8 = (int *)(local_98 + local_b4 * 0xc);
      for (local_dc = 0; local_dc < 3; local_dc = local_dc + 1) {
        local_e0 = local_60 + *local_d0;
        if (*local_e0 == -1) {
          *local_e0 = (local_30[1] - *local_30) / 0x1c;
          puVar3 = &DAT_013f2720;
          puVar4 = local_130;
          for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          local_114 = local_7c;
          local_110 = local_78;
          local_10c = local_74;
          FUN_00515710((void *)(*(int *)(local_24 + 0xc) + 8),(int)local_130,0.0,
                       (float *)(*local_d0 * 0xc + local_9c),(float *)(*local_d4 * 0xc + local_a0),
                       *local_d0);
          local_134 = local_114;
          local_138 = &local_13c;
          fVar5 = FUN_004fa520(local_114 / 360.0,local_138);
          local_140 = (float)(fVar5 * (float10)360.0);
          local_154 = 0x3f800000;
          local_158 = 0.0;
          if (0.0 <= local_110) {
            local_158 = local_110;
          }
          if (1.0 <= local_158) {
            local_158 = 1.0;
          }
          local_15c = local_10c;
          local_160 = local_fc;
          local_1a0 = local_f8 * local_118;
          local_168 = local_104;
          local_190 = local_100 * local_118;
          local_17c = local_fc;
          local_174 = local_104;
          local_18c = local_fc;
          local_184 = local_104;
          fVar6 = 0.0;
          if (0.0 <= local_190) {
            fVar6 = local_190;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          local_191 = (undefined1)(int)ROUND(fVar6);
          local_198 = local_104;
          fVar6 = 0.0;
          if (0.0 <= local_104) {
            fVar6 = local_104;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          local_199 = (undefined1)(int)ROUND(fVar6);
          fVar6 = 0.0;
          if (0.0 <= local_1a0) {
            fVar6 = local_1a0;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          local_1a1 = (undefined1)(int)ROUND(fVar6);
          local_1a8 = local_fc;
          fVar6 = 0.0;
          if (0.0 <= local_fc) {
            fVar6 = local_fc;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          local_1a9 = (undefined1)(int)ROUND(fVar6);
          local_1b4 = CONCAT13(local_191,CONCAT12(local_1a9,CONCAT11(local_1a1,local_199)));
          fVar6 = local_108 * local_118;
          local_1b8 = &stack0xfffffde0;
          local_1bc = &stack0xfffffde0;
          local_1b0 = local_1b4;
          local_188 = local_1a0;
          local_180 = local_190;
          local_178 = local_1a0;
          local_170 = local_190;
          local_16c = local_190;
          local_164 = local_1a0;
          local_150 = local_158;
          local_1cc = FUN_0052a030(local_1c8,local_140,local_158);
          local_1e8 = FUN_00534860(local_1cc,fVar6);
          local_1d4 = (undefined4 *)(local_a4 + *local_d8 * 8);
          local_1f0 = *local_1d4;
          local_1ec = local_1d4[1];
          local_1e4 = local_1b4;
          local_1e0 = DAT_015e1820;
          local_1dc = DAT_015e1824;
          local_1d8 = 0x3f800000;
          local_1d0 = local_1e8;
          FUN_005349f0(local_30,&local_1f0);
        }
        else {
          FUN_005349f0(local_30,(undefined4 *)(*local_e0 * 0x1c + *local_30));
          uVar1 = *(undefined4 *)(local_a4 + 4 + *local_d8 * 8);
          iVar2 = local_30[1];
          *(undefined4 *)(iVar2 + -0x1c) = *(undefined4 *)(local_a4 + *local_d8 * 8);
          *(undefined4 *)(iVar2 + -0x18) = uVar1;
        }
        local_d0 = local_d0 + 1;
        local_d4 = local_d4 + 1;
        local_d8 = local_d8 + 1;
      }
      local_b0 = local_b0 + 1;
    }
    *(undefined1 *)(local_24 + 0x10) = 0;
    local_14 = 0xffffffff;
    for (local_1fc = local_60; local_1fc < local_5c; local_1fc = local_1fc + 1) {
    }
    FUN_00425990((int *)&local_60);
  }
  ExceptionList = local_1c;
  return;
}
#undef local_1fc
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1a9
#undef local_1a8
#undef local_1a1
#undef local_1a0
#undef local_199
#undef local_198
#undef local_191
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
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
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
#undef iStack_20
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_00534860 @ 0x00534860 (SporeApp(V2).c:141828) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00534860_ghidra(float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  return (undefined4)FUN_005348e0(&local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005348e0 @ 0x005348e0 (SporeApp(V2).c:141846)
undefined4 FUN_005348e0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = 0.0;
  if (0.0 <= param_1[3]) {
    fVar1 = param_1[3];
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar2 = param_1[2];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar3 = param_1[1];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = 0.0;
  if (0.0 <= *param_1) {
    fVar4 = *param_1;
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  return CONCAT13((char)(int)ROUND(fVar1),
                  CONCAT12((char)(int)ROUND(fVar4),
                           CONCAT11((char)(int)ROUND(fVar3),(char)(int)ROUND(fVar2))));
}
