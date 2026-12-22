/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004b26a0 @ 0x004b26a0 (SporeApp(V2).c:83798)
void * FUN_004b26a0(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x31ec923)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_004b26e0 @ 0x004b26e0 (SporeApp(V2).c:83809)
void FUN_004b26e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x148) = param_1;
  FUN_004b2710((int)this);
  return;
}

// FUN_004b2bb0 @ 0x004b2bb0 (SporeApp(V2).c:83992) [frame, vcall_this]
uint FUN_004b2bb0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_14 = (int *)0x0;
  local_8 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  FUN_004b5a60(*(undefined4 **)((int)this + 0x134));
  FUN_004b5a20((int)this + 0x128);
  FUN_004b5570((undefined4 *)((int)this + 0xc),*(undefined4 **)((int)this + 0xc),
               *(undefined4 **)((int)this + 0x10));
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_14);
  uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,DAT_015d6cc8,piVar3);
  if (local_14 == (int *)0x0) {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a7);
    if (cVar1 != '\0') {
      local_1c = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a7);
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_58 = 0;
        }
        else {
          local_58 = 1;
        }
      }
      else {
        local_58 = local_1c[2];
      }
      local_10 = local_58;
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        local_8 = local_1c;
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_8 = (undefined4 *)0x0;
        }
      }
      else {
        local_8 = (undefined4 *)*local_1c;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a8);
    if (cVar1 != '\0') {
      local_20 = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a8);
      if ((*(ushort *)(local_20 + 4) & 0x30) == 0) {
        local_18 = local_20;
        if (*(short *)((int)local_20 + 0x12) == 0) {
          local_18 = (undefined4 *)0x0;
        }
      }
      else {
        local_18 = (undefined4 *)*local_20;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0xb0e066a9);
    if (cVar1 != '\0') {
      local_24 = (undefined4 *)(**(code **)(*local_14 + 0x28))((void *)(local_14), 0xb0e066a9);
      if ((*(ushort *)(local_24 + 4) & 0x30) == 0) {
        local_c = local_24;
        if (*(short *)((int)local_24 + 0x12) == 0) {
          local_c = (undefined4 *)0x0;
        }
      }
      else {
        local_c = (undefined4 *)*local_24;
      }
    }
    for (local_28 = 0; local_28 < local_10; local_28 = local_28 + 1) {
      if ((local_8[local_28 * 3] != 0) && (local_8[local_28 * 3] != -0x169f522f)) {
        puVar5 = local_18 + local_28 * 3;
        local_44[0] = local_8[local_28 * 3];
        local_44[1] = *puVar5;
        local_44[2] = puVar5[1];
        local_44[3] = puVar5[2];
        FUN_004098a0(local_34,local_c + local_28 * 3);
        piVar3 = FUN_00454420((void *)((int)this + 0xc),&local_28);
        piVar2 = local_44;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
    }
    *(undefined4 *)((int)this + 0x144) = param_1;
    uVar6 = FUN_004b3730(this,*(int *)((int)this + 0x148),*(int *)((int)this + 0x148));
    if (local_14 != (int *)0x0) {
      uVar6 = (**(code **)(*local_14 + 4))((void *)(local_14));
    }
    uVar4 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4;
}
#undef local_58
#undef local_44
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

// FUN_004b31d0 @ 0x004b31d0 (SporeApp(V2).c:84179) [ci_lift, frame, regvars, stackref]
void FUN_004b31d0_ghidra(void *this, int param_1, int *param_2, int *param_3, void *param_4)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff2c;
  uint uVar1;
  undefined4 in_stack_ffffff2c;
  undefined4 in_stack_ffffff30;
  undefined4 in_stack_ffffff34;
  undefined4 in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_ffffff54;
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(int, [7], 0x48)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 0;
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    FUN_006a0760(param_3,(int *)0xf21a7bdc,(int)&local_8,&local_c,in_stack_ffffff54);
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar2 = 0x4b3248;
    FUN_004b8750(param_1,param_2,(int *)&local_20,-1);
    local_28 = (int)(local_1c - local_20) >> 2;
    for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
      local_2c = *(int *)(local_20 + local_24 * 4);
      if ((local_c == 0) ||
         (((local_c != 0 && (local_2c < local_8)) && (*(char *)(local_c + local_2c) != '\0')))) {
        FUN_00440f60(local_48);
        uVar3 = 0x4b32f7;
        uVar1 = SP_cSPEditorPaintThemeRetail_GetBestPaint(this,local_48,local_2c);
        if ((uVar1 & 0xff) != 0) {
          if (param_4 == (void *)0x0) {
            piVar4 = param_2;
            iVar5 = param_1;
            iVar6 = local_2c;
            FUN_00440ff0(&stack0xffffff2c,local_48);
            FUN_004b8180(in_stack_ffffff2c,in_stack_ffffff30,in_stack_ffffff34,in_stack_ffffff38,
                         in_stack_ffffff3c,uVar2,uVar3,piVar4,iVar5,iVar6);
          }
          else {
            if (local_48[0] == 0) {
              local_50 = (void *)((int)param_4 + 0x4c8);
              FUN_004553b0(local_50,&local_70,&local_2c);
              if (local_70 == local_6c) {
                local_4c = *(int *)((int)local_50 + 4);
              }
              else {
                local_4c = local_70;
              }
              if (local_4c != *(int *)((int)local_50 + 4)) {
                local_54 = (int *)(local_4c + 4);
                local_48[0] = *local_54;
              }
            }
            FUN_00440c40(param_4,local_48,local_2c);
          }
        }
      }
    }
    for (local_98 = local_20; local_98 < local_1c; local_98 = local_98 + 4) {
    }
    FUN_00425990((int *)&local_20);
  }
  return;
}
#undef local_98
#undef local_70
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_004b3730 @ 0x004b3730 (SporeApp(V2).c:84424) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_004b3730_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004769b0((undefined4 *)((int)this + 0x150),*(void **)((int)this + 0x150),
               *(void **)((int)this + 0x154));
  local_8 = 0;
  if ((param_1 == 0x24682294) || (param_1 == 0x476a98c7)) {
    if ((param_2 == 0x24682294) || (param_2 == 0x476a98c7)) {
      local_8 = 0x1625a584;
    }
    else if (param_2 == 0x2399be55) {
      local_8 = -0x4acf96b4;
    }
  }
  else if (param_1 == 0x2399be55) {
    if ((param_2 == 0x24682294) || (param_2 == 0x476a98c7)) {
      local_8 = -0x7bb36ed2;
    }
    else if (param_2 == 0x2399be55) {
      local_8 = -0x4c10edba;
    }
  }
  if (local_8 != 0) {
    local_c = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar4 = local_8;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_8,0x4060e200,&local_c);
    if (cVar2 != '\0') {
      local_10 = 0;
      local_14 = 0;
      FUN_006a07d0(local_c,(int *)0x52c57aa,(int)&local_10,&local_14,iVar4);
      FUN_004e0880((void *)((int)this + 0x150),local_10);
      for (local_18 = 0; local_18 < (int)local_10; local_18 = local_18 + 1) {
        push_back_0173a0((void *)((int)this + 0x150),(undefined4 *)(local_14 + local_18 * 4));
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b3c70 @ 0x004b3c70 (SporeApp(V2).c:84649) [frame, vcall_this]
void FUN_004b3c70(void *this, int param_1, int param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_1c = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  local_20 = 0x406a6f00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_4,0x406a6f00,&local_8);
  if (local_8 != (int *)0x0) {
    local_c = 0;
    local_10 = 0;
    FUN_006a0760(local_8,(int *)0xf21a7bdc,(int)&local_10,&local_c,param_4);
    for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
      if (*(char *)(local_c + local_14) == '\x01') {
        FUN_004553b0((void *)((int)this + 0xc),&local_28,&local_14);
        if (local_28 == local_24) {
          local_18 = *(int *)((int)this + 0x10);
        }
        else {
          local_18 = local_28;
        }
        if (local_18 != *(int *)((int)this + 0x10)) {
          piVar2 = FUN_00454420((void *)((int)this + 0xc),&local_14);
          piVar2[4] = param_1;
          piVar2[5] = param_2;
          piVar2[6] = param_3;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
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

// FUN_004b3e10 @ 0x004b3e10 (SporeApp(V2).c:84704) [code_label, frame, vcall_this]
void FUN_004b3e10(void *this, void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_004b43c7();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
#define local_12c GHIDRA_FARR(float, [9], 0x12c)
#define local_108 GHIDRA_FVAR(int *, 0x108)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(undefined1, [4], 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FARR(undefined1, [4], 0xf0)
#define local_ec GHIDRA_FARR(int, [2], 0xec)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a1 GHIDRA_FVAR(char, 0xa1)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28 = 0x25e49bb;
  local_30 = 0x265fb07;
  FUN_004b5980((int)local_24);
  local_8 = FUN_004accf0((int)param_1);
  for (local_34 = 0; local_34 < local_8; local_34 = local_34 + 1) {
    local_44 = (void *)FUN_004accb0(param_1,local_34);
    local_3c = (undefined4 *)((int)local_44 + 0x4c8);
    local_40 = (undefined4 *)*local_3c;
    local_38 = *(undefined4 **)((int)local_44 + 0x4cc);
    while (local_40 != local_38) {
      local_4c = local_40 + 1;
      local_48 = *local_40;
      local_50 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar4 = local_50;
      if (local_50 != (int *)0x0) {
        local_108 = local_50;
        local_50 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *local_4c,DAT_015d6cc8,&local_50);
      if (cVar1 != '\0') {
        local_5c = 0.0;
        local_6c = 0.0;
        FUN_0040cf10(local_50,0x25e49bb,&local_5c);
        FUN_0040cf10(local_50,0x265fb07,&local_6c);
        FUN_0044ae00(local_44,local_84,1,'\0','\0');
        pfVar3 = FUN_0041db10(local_12c,local_78,local_84);
        FUN_004098a0(&local_68,pfVar3);
        local_58 = (local_68 * local_64 + local_64 * local_60 + local_68 * local_60) * 2.0;
        local_54 = local_58;
        if (0.0 < local_5c) {
          local_90 = (float)local_4c[1];
          local_8c = local_4c[2];
          local_88 = local_4c[3];
          eastl_rbtree_iterator_rbtree_iterator(local_ec,local_20);
          piVar4 = PaintRbTreeOps_FindByColor(local_24,local_f0,&local_90);
          if (*piVar4 == local_ec[0]) {
            pfVar3 = (float *)PaintRbTreeOps_FindOrInsertColor(local_24,&local_90);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)PaintRbTreeOps_FindOrInsertColor(local_24,&local_90);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
        if (0.0 < local_6c) {
          local_9c = (float)local_4c[4];
          local_98 = local_4c[5];
          local_94 = local_4c[6];
          eastl_rbtree_iterator_rbtree_iterator(&local_f4,local_20);
          piVar4 = PaintRbTreeOps_FindByColor(local_24,local_f8,&local_9c);
          if (*piVar4 == local_f4) {
            pfVar3 = (float *)PaintRbTreeOps_FindOrInsertColor(local_24,&local_9c);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)PaintRbTreeOps_FindOrInsertColor(local_24,&local_9c);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
      }
      local_40 = local_40 + 8;
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
    }
  }
  local_2c = 0.3;
  local_a0 = 0;
  do {
    if (2 < local_a0) {
      FUN_004e8a30(local_18);
      return;
    }
    local_b0 = 0.0;
    local_a1 = '\0';
    eastl_rbtree_iterator_rbtree_iterator(&local_ac,local_1c);
    eastl_rbtree_iterator_rbtree_iterator(&local_a8,local_20);
    while (local_ac != local_a8) {
      iVar5 = FUN_00564f50(&local_ac);
      local_b4 = *(float *)(iVar5 + 0xc);
      if (local_b0 < local_b4) {
        pfVar3 = (float *)FUN_00564f50(&local_ac);
        local_c0 = *pfVar3;
        local_bc = pfVar3[1];
        local_b8 = pfVar3[2];
        local_c1 = '\0';
        local_c8 = local_a0;
        do {
          local_c8 = local_c8 + -1;
          if (local_c8 < 0) goto LAB_004b43c7;
          pfVar3 = (float *)((int)this + local_c8 * 0xc + 0x17c);
          local_e0 = *pfVar3;
          local_dc = pfVar3[1];
          local_d8 = pfVar3[2];
          pfVar3 = FUN_0041db10(local_104,&local_e0,&local_c0);
          local_d4 = *pfVar3;
          local_d0 = pfVar3[1];
          local_cc = pfVar3[2];
          fVar6 = FUN_0040ae50();
          local_e4 = (float)fVar6;
        } while (local_2c <= local_e4);
        local_c1 = '\x01';
LAB_004b43c7: ;
        if (local_c1 == '\0') {
          local_b0 = local_b4;
          pfVar3 = (float *)((int)this + local_a0 * 0xc + 0x17c);
          *pfVar3 = local_c0;
          pfVar3[1] = local_bc;
          pfVar3[2] = local_b8;
          local_a1 = '\x01';
        }
      }
      FUN_00422c50(&local_ac);
    }
    if (local_a1 == '\0') {
      local_2c = local_2c - 0.1;
      local_a0 = local_a0 + -1;
    }
    local_a0 = local_a0 + 1;
  } while( true );
}
#undef local_12c
#undef local_108
#undef local_104
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c1
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a1
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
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
#undef local_8

// FUN_004b4470 @ 0x004b4470 (SporeApp(V2).c:84899) [ci_lift, frame, regvars, vcall_this]
uint FUN_004b4470_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xe0);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(uint *, 0xdc)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(uint *, 0xc4)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(int, [5], 0x48)
#define local_34 GHIDRA_FARR(undefined1, [20], 0x34)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_4c = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
  uVar2 = FUN_004bbe90(local_4c);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = SP_cSPEditorPaintTheme_IsRegionPaintType(local_4c);
    if ((uVar2 & 0xff) == 0) {
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      FUN_004b3e10(this,param_1);
      FUN_00936090(&local_c,-1);
      FUN_00936090(&local_c,param_3);
      local_88 = 3;
      local_84 = local_48;
      while (local_88 = local_88 + -1, -1 < local_88) {
        FUN_00540470(local_84);
        local_84 = local_84 + 5;
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        local_8c = (int *)0x0;
      }
      else {
        local_8c = (int *)FUN_005c7b80(puVar3);
      }
      local_8 = local_8c;
      if (local_8c != (int *)0x0) {
        (**(code **)(*local_8c + 4))((void *)(local_8c));
      }
      if (local_8 == (int *)0x0) {
        local_e0 = 3;
        piVar6 = local_48;
        local_dc = &local_c;
        while (local_e0 = local_e0 + -1, -1 < local_e0) {
          puVar7 = local_dc + -5;
          for (local_cc = *puVar7; local_cc < local_dc[-4]; local_cc = local_cc + 0xc) {
          }
          piVar6 = (int *)FUN_005156b0((int *)puVar7);
          local_dc = puVar7;
        }
        uVar2 = (uint)piVar6 & 0xffffff00;
      }
      else {
        local_54 = 0;
        FUN_005c7bc0(local_8,param_2);
        local_50 = SP_cSPPaletteCursor_Reset(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_50 != 0) {
          if (*(int *)(local_50 + 0x24) == -0x211c2758) {
            local_64 = *(undefined4 *)(local_50 + 0xc);
            local_60 = *(undefined4 *)(local_50 + 0x10);
            local_5c = *(undefined4 *)(local_50 + 0x14);
            local_58 = (int *)0x0;
            piVar4 = (int *)PropertyManager();
            piVar6 = local_58;
            if (local_58 != (int *)0x0) {
              local_58 = (int *)0x0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_64,DAT_015d6cc8,&local_58);
            if (cVar1 != '\0') {
              local_68 = (int *)0x0;
              FUN_006a0ae0(local_58,(int *)0xb0e066a7,(int)&local_54,&local_68,unaff_ESI);
              if (local_54 == 3) {
                if (((*local_68 == 0) || (local_68[3] != 0)) || (local_68[6] != 0)) {
                  if (((*local_68 == 0) && (local_68[3] != 0)) && (local_68[6] == 0)) {
                    FUN_004e19a0(local_34,local_68 + 3);
                  }
                  else if (((*local_68 == 0) && (local_68[3] == 0)) && (local_68[6] != 0)) {
                    FUN_004e19a0(local_20,local_68 + 6);
                  }
                }
                else {
                  FUN_004e19a0(local_48,local_68);
                }
              }
            }
            if (local_58 != (int *)0x0) {
              (**(code **)(*local_58 + 4))((void *)(local_58));
            }
          }
          local_50 = FUN_005c7e20(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0)
          ;
        }
        sys_gui();
        for (local_6c = 0; local_6c < local_54; local_6c = local_6c + 1) {
          uVar2 = (local_48[local_6c * 5 + 1] - local_48[local_6c * 5]) / 0xc;
          if (0 < (int)uVar2) {
            iVar5 = FUN_00a68fb0(&local_c,uVar2);
            *(undefined4 *)((int)this + local_6c * 4 + 0x164) =
                 *(undefined4 *)(iVar5 * 0xc + local_48[local_6c * 5]);
            *(undefined4 *)((int)this + local_6c * 4 + 0x170) = 0x4d2;
          }
        }
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 8))((void *)(local_8));
        }
        local_c8 = 3;
        piVar6 = local_48;
        local_c4 = &local_c;
        while (local_c8 = local_c8 + -1, -1 < local_c8) {
          local_c4 = local_c4 + -5;
          piVar6 = (int *)FUN_00540520(local_c4);
        }
        uVar2 = CONCAT31((int3)((uint)piVar6 >> 8),1);
      }
    }
  }
  else {
    uVar2 = FUN_004b2800(this,param_1);
  }
  return uVar2;
}
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_34
#undef local_20
#undef local_c
#undef local_8

// FUN_004b4930 @ 0x004b4930 (SporeApp(V2).c:85049) [ci_lift, frame, regvars, vcall_this]
uint FUN_004b4930_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x140);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(undefined4, [2], 0xcc)
#define local_c4 GHIDRA_FARR(int, [4], 0xc4)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FARR(undefined4, [3], 0x84)
#define local_78 GHIDRA_FARR(undefined4, [3], 0x78)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_50 = FUN_004bb860(*(uint *)((int)param_1 + 0x58));
  uVar1 = SP_cSPEditorPaintTheme_IsRegionPaintType(local_50);
  if ((uVar1 & 0xff) == 0) {
    uVar1 = FUN_004bbe90(local_50);
    if ((uVar1 & 0xff) == 0) {
      uVar1 = uVar1 & 0xffffff00;
    }
    else {
      FUN_00540470(&local_4c);
      if (*(int *)((int)this + 0x148) == 0x2399be55) {
        local_cc[0] = 0xc862f28f;
        push_back_0173a0(&local_4c,local_cc);
        local_d0 = 0x3a53cb54;
        push_back_0173a0(&local_4c,&local_d0);
        local_d4 = 0xb833bbda;
        push_back_0173a0(&local_4c,&local_d4);
      }
      else if ((*(int *)((int)this + 0x148) == 0x24682294) ||
              (*(int *)((int)this + 0x148) == 0x476a98c7)) {
        local_d8 = 0xa294caf0;
        push_back_0173a0(&local_4c,&local_d8);
        local_dc = 0xb12297cf;
        push_back_0173a0(&local_4c,&local_dc);
        local_e0 = 0x4b7b4536;
        push_back_0173a0(&local_4c,&local_e0);
      }
      FUN_00540470(&local_38);
      for (local_58 = 0; local_58 < (uint)((int)(local_48 - local_4c) >> 2); local_58 = local_58 + 1
          ) {
        local_5c = (int *)0x0;
        piVar2 = (int *)PropertyManager();
        piVar3 = FUN_0041d870((int *)&local_5c);
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *(undefined4 *)(local_4c + local_58 * 4),0x406a6f00,piVar3);
        if (local_5c != (int *)0x0) {
          FUN_004b54b0(&local_38,(int *)&local_5c);
        }
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))((void *)(local_5c));
        }
      }
      FUN_00936090(local_c,-1);
      FUN_00936090(local_c,param_3);
      FUN_00540470(&local_24);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        local_134 = (int *)0x0;
      }
      else {
        local_134 = (int *)FUN_005c7b80(puVar4);
      }
      local_8 = local_134;
      if (local_134 != (int *)0x0) {
        (**(code **)(*local_134 + 4))((void *)(local_134));
      }
      if (local_8 == (int *)0x0) {
        for (local_138 = local_24; local_138 < local_20; local_138 = local_138 + 4) {
        }
        FUN_00425990((int *)&local_24);
        FUN_004b5fb0(&local_38,local_38,local_34);
        FUN_00425990((int *)&local_38);
        for (local_13c = local_4c; local_13c < local_48; local_13c = local_13c + 4) {
        }
        uVar1 = FUN_00425990((int *)&local_4c);
        uVar1 = uVar1 & 0xffffff00;
      }
      else {
        FUN_005c7bc0(local_8,param_2);
        local_10 = SP_cSPPaletteCursor_Reset(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_10 != 0) {
          if (*(int *)(local_10 + 0x24) == -0x42eef5db) {
            local_68 = *(undefined4 *)(local_10 + 0xc);
            local_64 = *(undefined4 *)(local_10 + 0x10);
            local_60 = *(undefined4 *)(local_10 + 0x14);
            push_back_0173a0(&local_24,&local_68);
          }
          local_10 = FUN_005c7e20(local_8,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0)
          ;
        }
        sys_gui();
        local_54 = (int)(local_20 - local_24) >> 2;
        for (local_6c = 0; local_6c < (uint)((int)local_34 - (int)local_38 >> 2);
            local_6c = local_6c + 1) {
          FUN_004adca0(param_1,local_84,local_6c);
          local_90 = local_84;
          local_a0 = (local_6c + 1) % (uint)((int)local_34 - (int)local_38 >> 2);
          FUN_004adca0(param_1,local_78,local_a0);
          local_9c = local_78;
          local_88 = 0;
          if (local_54 != 0) {
            local_a4 = FUN_00a68fb0(local_c,local_54);
            local_88 = *(int *)(local_24 + local_a4 * 4);
          }
          local_94 = (int *)local_38[local_6c];
          if (local_94 != (int *)0x0) {
            (**(code **)*local_94)((void *)(local_94));
          }
          local_8c = 0;
          local_98 = 0;
          FUN_006a0760(local_94,(int *)0xf21a7bdc,(int)&local_98,&local_8c,unaff_EDI);
          for (local_a8 = 0; local_a8 < local_98; local_a8 = local_a8 + 1) {
            if (*(char *)(local_8c + local_a8) == '\x01') {
              FUN_00440f60(local_c4);
              local_c4[0] = local_88;
              local_c4[1] = *local_9c;
              local_c4[2] = local_9c[1];
              local_c4[3] = local_9c[2];
              local_b4 = *local_90;
              local_b0 = local_90[1];
              local_ac = local_90[2];
              piVar3 = FUN_00454420((void *)((int)this + 0xc),&local_a8);
              piVar2 = local_c4;
              for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar3 = *piVar2;
                piVar2 = piVar2 + 1;
                piVar3 = piVar3 + 1;
              }
            }
          }
          FUN_004a9b10((int *)&local_94);
        }
        FUN_004b4f70((int *)&local_8);
        FUN_004e1bf0(&local_24);
        dtor((int *)&local_38);
        uVar5 = FUN_004e1bf0(&local_4c);
        uVar1 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else {
    uVar1 = FUN_004b2800(this,param_1);
  }
  return uVar1;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c4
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
#undef local_78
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
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_004badd0 @ 0x004badd0 (SporeApp(V2).c:88396) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_004badd0_ghidra(int param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
  undefined1 in_stack_ffffffd2;
#define local_2c GHIDRA_FARR(uint, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067dcd0();
  local_c = (int *)0x0;
  if (local_8 != (int *)0x0) {
    local_c = (int *)0x0;
    cVar2 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_1,&local_c,0,0,0,0);
    if (cVar2 != '\0') {
      local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
      if (local_1c == (undefined4 *)0x0) {
        local_3c = (undefined4 *)0x0;
      }
      else {
        local_3c = FUN_004ab690(local_1c);
      }
      local_10 = local_3c;
      if (local_3c != (undefined4 *)0x0) {
        local_3c[2] = local_3c[2] + 1;
      }
      uVar3 = FUN_004ae3b0(local_3c,local_c);
      if (((uVar3 & 0xff) != 0) &&
         ((local_14 = FUN_004bb860(local_10[0x16]), puVar1 = local_10,
          local_14 == *(int *)(param_1 + 4) ||
          ((local_14 == 0x438f6347 && (*(int *)(param_1 + 4) == 0x2b978c46)))))) {
        local_10 = (undefined4 *)0x0;
        *param_2 = puVar1;
        if ((param_3 != (uint *)0x0) &&
           (local_18 = (void *)FUN_00421eb0((int *)&local_c), local_18 != (void *)0x0)) {
          puVar4 = FUN_004babe0(local_18,local_2c);
          *param_3 = *puVar4;
          param_3[1] = puVar4[1];
          param_3[2] = puVar4[2];
          param_3[3] = puVar4[3];
        }
        if (local_10 != (undefined4 *)0x0) {
          FUN_00453540((undefined4 *)((int)local_10 + 4));
        }
        if (local_c == (int *)0x0) {
          return in_stack_ffffffd2;
        }
        (**(code **)(*local_c + 4))((void *)(local_c));
        return in_stack_ffffffd2;
      }
      if (local_10 != (undefined4 *)0x0) {
        FUN_00453540(local_10 + 1);
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return 0;
}
#undef local_3c
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004bbe90 @ 0x004bbe90 (SporeApp(V2).c:89061)
int FUN_004bbe90(int param_1)
{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((param_1 == 0x2b978c46) || (param_1 == 0x3d97a8e4)) || (param_1 == 0x438f6347)) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}

// FUN_00be88d0 @ 0x00be88d0 (SporeApp(V2).c:1271954) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00be88d0_ghidra(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x70);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00be8ebb();
  extern uint LAB_00be9200();
  char cVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  ushort *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  void *pvVar14;
  float *pfVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined4 unaff_ESI;
  int iVar19;
  bool bVar20;
  int **ppiVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  undefined4 uVar25;
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_6c = *(int **)((int)this + 0x590);
  *(undefined1 *)((int)this + 0x2e0) = 0;
  if (local_6c != (int *)0x0) {
    (**(code **)*local_6c)((void *)(local_6c));
  }
  iVar5 = param_1;
  pvVar4 = (void *)FUN_00b3d300();
  piStack_70 = FUN_00b25f40(pvVar4,iVar5);
  iVar5 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  piVar12 = (int *)((int)this + 0x120);
  cVar1 = (**(code **)(*piVar12 + 0x58))((void *)(piVar12));
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  bVar20 = piStack_70 == piVar6;
  pvVar4 = (void *)FUN_00b3d2c0();
  FUN_00d00a70(pvVar4,iVar5,param_1,1);
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c05) {
    FUN_00bd8fe0(this,iVar5,param_1);
  }
  piVar6 = local_6c;
  FUN_00bf45f0(local_6c,this,0);
  FUN_00bf4370(piStack_70,this);
  iVar5 = *(int *)((int)this + 0x29c);
  if (iVar5 == 0) {
    piStack_70[0x130] = piStack_70[0x130] + 1;
  }
  else if (iVar5 == 1) {
    piStack_70[0x131] = piStack_70[0x131] + 1;
  }
  else if (iVar5 == 2) {
    piStack_70[0x132] = piStack_70[0x132] + 1;
  }
  *(bool *)((int)this + 0x33c) = bVar20;
  if (bVar20) {
    *(undefined1 *)((int)this + 0x518) = 1;
  }
  else {
    *(undefined1 *)((int)this + 0x58c) = 0;
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    puVar8 = (ushort *)(**(code **)(*(int *)((int)this + 0x34) + 4))((void *)((int)this + 0x34));
    uVar9 = EA_Hash_FNV1_String16(puVar8,0x811c9dc5,1);
    cVar2 = '\0';
    iVar5 = 0x38320b95;
    pvVar4 = (void *)FUN_00b3d3e0();
    FUN_00dd7620(pvVar4,iVar5,cVar2,uVar9);
    if (cVar1 == '\0') {
      if (bVar20) {
        piVar10 = (int *)SP_MessageServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x6579712,0x2887b6de,0);
        cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        if ((cVar2 == '\0') &&
           ((*(int *)((int)this + 0x29c) == 0 || (*(int *)((int)this + 0x29c) == 1)))) {
          FUN_00bf0be0(piStack_70,this);
        }
      }
      else {
        FUN_00bf0b70(piStack_70,this);
      }
    }
    else if ((!bVar20) && (cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar2 == '\0')) {
      FUN_00bf0b00(piStack_70,this);
    }
    if (*(char *)((int)this + 0x33c) == '\0') {
      iVar5 = FUN_00bf0f40((int)piStack_70);
      if ((iVar5 != 1) || (iVar5 = FUN_00a68fb0(&DAT_01601760,100), iVar5 < 0x32)) {
        uVar24 = 0;
        iVar5 = FUN_00bf0f40((int)piStack_70);
        iVar5 = FUN_00bef920(iVar5);
        FUN_00be73d0(this,iVar5,uVar24);
      }
      if (cVar1 != '\0') {
        puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        uVar13 = *puVar11;
        puVar22 = (undefined4 *)&DAT_00000007;
        uVar23 = puVar11[1];
        uVar25 = puVar11[2];
        FUN_00b26930();
        pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
        FUN_007eb820(pvVar4,10);
        *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x24) = *(undefined4 *)((int)this + 0x540);
        goto LAB_00be8c64;
      }
    }
    else {
      iVar5 = *(int *)((int)this + 0x29c);
      if (iVar5 == 0) {
        puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        uVar13 = *puVar11;
        puVar22 = (undefined4 *)0x3;
        uVar23 = puVar11[1];
        uVar25 = puVar11[2];
        FUN_00b26930();
        pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
        cVar2 = '\x01';
        piVar12 = (int *)0xe9b77b0b;
        pvVar14 = (void *)FUN_00cf74c0();
        FUN_00cfa990(pvVar14,piVar12,cVar2);
LAB_00be8c21: ;
        iVar5 = FUN_00bef950((int)piVar6);
        puVar11 = (undefined4 *)(iVar5 + 0x504);
        puVar22 = (undefined4 *)0xcd416e62;
        pvVar14 = (void *)FUN_0067cb30();
        FUN_0060f370(pvVar14,puVar22,puVar11);
        if (pvVar4 != (void *)0x0) {
          FUN_007eb820(pvVar4,10);
          *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x24) = *(undefined4 *)((int)this + 0x540);
        }
      }
      else {
        if (iVar5 == 1) {
          puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
          uVar13 = *puVar11;
          puVar22 = (undefined4 *)&DAT_00000004;
          uVar23 = puVar11[1];
          uVar25 = puVar11[2];
          FUN_00b26930();
          pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
          cVar2 = '\x01';
          piVar12 = (int *)0x9a2cac7f;
          pvVar14 = (void *)FUN_00cf74c0();
          FUN_00cfa990(pvVar14,piVar12,cVar2);
          goto LAB_00be8c21;
        }
        if (iVar5 == 2) {
          puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
          uVar13 = *puVar11;
          puVar22 = (undefined4 *)0x5;
          uVar23 = puVar11[1];
          uVar25 = puVar11[2];
          FUN_00b26930();
          pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
          cVar2 = '\x01';
          piVar12 = (int *)0x92a23f21;
          pvVar14 = (void *)FUN_00cf74c0();
          FUN_00cfa990(pvVar14,piVar12,cVar2);
          goto LAB_00be8c21;
        }
      }
      iVar5 = FUN_00cf74c0();
      FUN_00cf9ba0(iVar5);
LAB_00be8c64: ;
      if (cVar1 != '\0') {
        piVar12 = (int *)EA_Audio_GetSystemAT();
        if (piVar12 == (int *)0x0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
        }
        FUN_00435ed0(0x96379456,uVar13);
        piVar12 = (int *)FUN_00bef6c0((int)piVar6);
        if (*piVar12 == piVar12[1]) {
          piVar12 = (int *)EA_Audio_GetSystemAT();
          if (piVar12 == (int *)0x0) {
            uVar13 = 0;
          }
          else {
            uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
          }
          FUN_00435ed0(0xf155cbac,uVar13);
        }
      }
    }
    if (!bVar20) {
      piVar12 = (int *)EA_Audio_GetSystemAT();
      if (piVar12 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
      }
      FUN_00435ed0(0xcc8b5a12,uVar13);
    }
    if (param_3 != '\0') {
      FUN_00be73d0(this,*(int *)((int)this + 0x29c),0);
    }
    FUN_00cf74c0();
    bVar3 = FUN_00cf75d0();
    if (bVar3) {
      FUN_00cf74c0();
      FUN_00cf7630();
    }
  }
  if (*(char *)((int)this + 0x2e2) != '\0') {
    FUN_00be4b30(this,piStack_70);
  }
  iVar5 = *(int *)((int)this + 0x630) - *(int *)((int)this + 0x62c) >> 2;
  if (0 < iVar5) {
    iVar18 = 0;
    iVar19 = 0;
    do {
      FUN_00bd9ed0(this,iVar19);
      *(undefined1 *)(iVar18 + 0x20 + *(int *)((int)this + 0x618)) = 1;
      (**(code **)(**(int **)(*(int *)((int)this + 0x62c) + iVar19 * 4) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x62c) + iVar19 * 4)), param_1);
      iVar19 = iVar19 + 1;
      iVar18 = iVar18 + 0x80;
    } while (iVar19 < iVar5);
  }
  pvVar4 = (void *)FUN_00b3d300();
  piStack_68 = (int *)FUN_00b25ca0(pvVar4);
  iVar5 = piStack_68[1] - *piStack_68 >> 2;
  iVar18 = 0;
  if (0 < iVar5) {
    do {
      iVar19 = (**(code **)(**(int **)(*piStack_68 + iVar18 * 4) + 0x4c))((void *)(*(int *)(*piStack_68 + iVar18 * 4)));
      piVar12 = FUN_00bdf9e0(this,iVar19);
      if (piVar12 != (int *)0x0) {
        (**(code **)(piVar12[0x48] + 0x58))((void *)(piVar12 + 0x48));
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar5);
  }
  iVar18 = *(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c);
  iVar5 = iVar18 >> 0x1f;
  if ((iVar18 / 0xc + iVar5 != iVar5) && (iVar5 = FUN_00b3d350(), iVar5 != 0)) {
    FUN_00b7e4b0(iVar5);
  }
  cVar2 = '\x01';
  *(undefined1 *)((int)this + 0x2e4) = 0;
  pvVar4 = this;
  pvVar14 = (void *)FUN_00b3d480();
  FUN_00ac8cd0(pvVar14,(int)pvVar4,cVar2);
  if (*(char *)((int)this + 0x2e3) != '\0') {
    FUN_00bd9060(this,piStack_70);
  }
  piVar12 = local_6c;
  if (*(char *)((int)this + 0x2e1) != '\0') {
    if (param_2 == '\0') {
      if (((cVar1 == '\0') || (bVar20)) || (iVar5 = FUN_00bf01e0((int)local_6c), 0 < iVar5)) {
        *(undefined1 *)((int)this + 0x2e1) = 0;
        if ((-1 < *(int *)((int)this + 0x29c)) && (*(int *)((int)this + 0x29c) < 3)) {
          iVar5 = FUN_00b3d4d0();
          if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
            pvVar4 = this;
            pvVar14 = (void *)FUN_00b3d480();
            uVar9 = FUN_00ac8d60(pvVar14,(uint)pvVar4);
            if ((char)uVar9 == '\0') goto LAB_00be8ebb;
          }
          *(undefined1 *)((int)this + 0x6c0) = 0;
          FUN_00bc3130((int)this + 0x6c8);
          *(undefined1 *)((int)this + 0x2a0) = 1;
        }
      }
    }
    else {
      *(undefined1 *)((int)this + 0x2e1) = 0;
    }
  }
LAB_00be8ebb: ;
  if (*(char *)((int)this + 0x2e6) != '\0') {
    FUN_00bdb0b0((int)this);
  }
  puStack_10 = &DAT_0164b4eb;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  iStack_8 = 0;
  pvStack_38 = this;
  uStack_30 = FUN_00b6f310((int)(piStack_70 + 0xf));
  piVar6 = (int *)GetServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), puStack_10,&ppuStack_40,0);
  puVar7 = (undefined *)FUN_00b5b800();
  if (((puVar7 != &DAT_01654c05) && (*(char *)((int)this + 0x33c) != '\0')) &&
     (*(char *)((int)this + 0x762) != '\0')) {
    *(undefined1 *)((int)this + 0x762) = 0;
  }
  iVar5 = iStack_8;
  pvVar4 = this;
  pfVar15 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
  pvVar14 = (void *)FUN_00b3d350();
  uVar9 = FUN_00b7ea80(pvVar14,pfVar15);
  pvVar14 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar14,uVar9,iVar5,pvVar4);
  puVar7 = (undefined *)FUN_00b5b800();
  if (!((puVar7 != &DAT_01654c04) || (param_2 != '\0'))) {
    if ((char)((uint)unaff_ESI >> 8) == '\0') {
      if ((char)((uint)unaff_ESI >> 0x10) == '\0') goto LAB_00be9200;
      if (*(int *)((int)this + 0x29c) == 0) {
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_64;
        piStack_64 = (int *)0x0;
        uStack_60 = 0;
        uStack_5c = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = 0x4a408125;
      }
      else {
        if (*(int *)((int)this + 0x29c) != 1) goto LAB_00be9200;
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_58;
        piStack_58 = (int *)0x0;
        uStack_54 = 0;
        uStack_50 = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = -0x2277ba8f;
      }
    }
    else {
      iVar5 = *(int *)((int)this + 0x29c);
      if (iVar5 == 0) {
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_58;
        piStack_58 = (int *)0x0;
        uStack_54 = 0;
        uStack_50 = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = -0x7c33b772;
  LAB_00be90b6: ;
        FUN_00e3c7c0(iVar19,puVar17,puVar16,ppiVar21,iVar18,iVar5,uVar13);
      }
      else {
        if (iVar5 == 1) {
          iVar5 = piVar12[0x10];
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          uVar13 = 0;
          iVar18 = piVar6[0x10];
          ppiVar21 = &piStack_64;
          piStack_64 = (int *)0x0;
          uStack_60 = 0;
          uStack_5c = 0;
          iVar19 = FUN_00bef950((int)piVar12);
          puVar16 = (uint *)(iVar19 + 0x504);
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          iVar19 = FUN_00bef950((int)piVar6);
          puVar17 = (uint *)(iVar19 + 0x504);
          iVar19 = -0x3c56b34;
          goto LAB_00be90b6;
        }
        if (iVar5 == 2) {
          iVar5 = piVar12[0x10];
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          uVar13 = 0;
          iVar18 = piVar6[0x10];
          ppiVar21 = &piStack_70;
          piStack_70 = (int *)0x0;
          local_6c = (int *)0x0;
          piStack_68 = (int *)0x0;
          iVar19 = FUN_00bef950((int)piVar12);
          puVar16 = (uint *)(iVar19 + 0x504);
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          iVar19 = FUN_00bef950((int)piVar6);
          puVar17 = (uint *)(iVar19 + 0x504);
          iVar19 = 0x38612d40;
          goto LAB_00be90b6;
        }
      }
      iVar5 = FUN_00bf01e0((int)piVar12);
      if ((iVar5 != 0) || ((char)((uint)unaff_ESI >> 0x18) == '\0')) goto LAB_00be9200;
      iVar5 = piVar12[0x10];
      piVar6 = (int *)FUN_00b3d300();
      piVar6 = FUN_00b25fb0(piVar6);
      uVar13 = 0;
      iVar18 = piVar6[0x10];
      ppiVar21 = &piStack_58;
      piStack_58 = (int *)0x0;
      uStack_54 = 0;
      uStack_50 = 0;
      iVar19 = FUN_00bef950((int)piVar12);
      puVar16 = (uint *)(iVar19 + 0x504);
      piVar6 = (int *)FUN_00b3d300();
      piVar6 = FUN_00b25fb0(piVar6);
      iVar19 = FUN_00bef950((int)piVar6);
      puVar17 = (uint *)(iVar19 + 0x504);
      iVar19 = -0x67ef35f5;
    }
    FUN_00e3c7c0(iVar19,puVar17,puVar16,ppiVar21,iVar18,iVar5,uVar13);
  }
LAB_00be9200: ;
  ppuStack_4c = &PTR_FUN_013eb844;
  iVar5 = 0;
  uVar9 = 1;
  do {
    if (((uStack_14 & uVar9) != 0) && ((int *)(&iStack_44)[iVar5 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_44)[iVar5 * 2] + 4))();
    }
    iVar5 = iVar5 + 1;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
  } while (iVar5 < 0x20);
  ppuStack_4c = &PTR_FUN_013eb918;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  return;
}
#undef piStack_70
#undef local_6c
#undef piStack_68
#undef piStack_64
#undef uStack_60
#undef uStack_5c
#undef piStack_58
#undef uStack_54
#undef uStack_50
#undef ppuStack_4c
#undef iStack_44
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_14
#undef puStack_10
#undef iStack_8
