/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0056a7b0 @ 0x0056a7b0 (SporeApp(V2).c:171636) [dup_call_resolved, frame, vcall_this]
undefined1 FUN_0056a7b0(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x1c8);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_1c8 GHIDRA_FVAR(float *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float *, 0x1c0)
#define local_1a0 GHIDRA_FARR(float, [39], 0x1a0)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [36], 0xec)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(ushort, 0x88)
#define local_86 GHIDRA_FVAR(short, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(undefined4, [9], 0x74)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    FUN_00409c00(local_34);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    for (local_18 = *(undefined4 **)(param_1 + 0x98); local_18 != local_c;
        local_18 = local_18 + 0x76) {
      local_a4 = local_18;
      FUN_00409c00(local_a0);
      piVar1 = (int *)FUN_00401010();
      (**(code **)(*piVar1 + 0x54))
                ((void *)(piVar1), local_a4[1],*local_a4,local_a4 + 0x25,local_a4[0x24],local_a0,local_94);
      FUN_00409930(&local_88);
      local_84 = local_a4[5];
      local_80 = local_a4[6];
      local_7c = local_a4[7];
      local_88 = local_88 | 4;
      local_86 = local_86 + 1;
      local_100 = _Unchecked_idl0_T_dup2(local_ec,(int)(local_a4 + 0x17),(float *)(local_a4 + 0xe));
      puVar4 = local_100;
      puVar5 = local_c8;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = local_c8;
      puVar5 = local_74;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_88 = local_88 | 2;
      local_104 = local_a4[4];
      local_86 = local_86 + 2;
      local_78 = local_104;
      FUN_00409dd0(local_a0,&local_88);
      FUN_0056aba0(local_34,local_a0);
      FUN_0056aba0(local_34,local_94);
      local_5 = 1;
    }
    pfVar2 = FUN_0041db10(local_1a0,local_28,local_34);
    FUN_004098a0(&local_50,pfVar2);
    local_f0 = 0.5;
    if (0.5 <= local_50) {
      local_1c0 = &local_50;
    }
    else {
      local_1c0 = &local_f0;
    }
    local_3c = *local_1c0;
    local_f4 = 0.5;
    local_1c4 = &local_4c;
    if (local_4c < 0.5) {
      local_1c4 = &local_f4;
    }
    local_40 = *local_1c4;
    local_f8 = 0.5;
    local_1c8 = &local_48;
    if (local_48 < 0.5) {
      local_1c8 = &local_f8;
    }
    local_44 = *local_1c8;
    local_38 = local_40;
    local_1c = local_3c;
    if (local_40 < local_3c) {
      local_38 = local_3c;
      local_1c = local_40;
    }
    local_14[0] = 0x227f195;
    local_14[1] = 0;
    FUN_00571790(param_3,local_14,(local_44 * 100.0) / local_38);
    local_14[1] = 1;
    FUN_00571790(param_3,local_14,(local_44 * 100.0) / local_1c);
    local_14[1] = 2;
    FUN_00571790(param_3,local_14,(local_1c * 100.0) / local_38);
  }
  return local_5;
}
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1a0
#undef local_104
#undef local_100
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_c8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_0056ad20 @ 0x0056ad20 (SporeApp(V2).c:171794) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_0056ad20_ghidra(void *this, undefined4 param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff0c;
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  float in_stack_ffffff0c;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
  
  FUN_00571640(&local_20);
  cVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (cVar2 == '\0') {
    uVar4 = FUN_00564470((uint *)&local_20);
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    local_28 = local_1c;
    for (local_24 = local_20; puVar1 = local_24, local_24 != local_28; local_24 = local_24 + 3) {
      FUN_0056afc0((int)&local_3c);
      uVar4 = puVar1[1];
      if (uVar4 == 0) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) tall/wide");
      }
      else if (uVar4 == 1) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) tall/thin");
      }
      else if (uVar4 == 2) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) thin/wide");
      }
      else {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) Error");
      }
      local_3c = local_24[2];
      FUN_0056b020(&stack0xffffff0c,&local_3c);
      FUN_0056aec0(param_3,puVar1,in_stack_ffffff0c);
      FUN_004237d0(local_38);
    }
    uVar3 = FUN_00564470((uint *)&local_20);
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4;
}
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_0056afc0 @ 0x0056afc0 (SporeApp(V2).c:171884)
int FUN_0056afc0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)(param_1 + 8) = *piVar1;
  *(int *)(param_1 + 0xc) = *piVar1 + 2;
  return param_1;
}

// FUN_0056b080 @ 0x0056b080 (SporeApp(V2).c:171914) [frame]
char FUN_0056b080(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      FUN_00571790(param_3,&local_1c,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4));
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b120 @ 0x0056b120 (SporeApp(V2).c:171944) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b120_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffff20;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [4], 0x4c)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_28 = local_14;
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      local_20 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_20;
      if (local_20 != (int *)0x0) {
        local_20 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_21 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_21 != '\0') {
        FUN_006b5060(local_3c);
        uVar3 = FUN_006a1360(local_20,0x8f6fc401,local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          FUN_0056afc0((int)&local_50);
          SP_cString_c_str((int)local_3c);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.961863e-39;
          FUN_0041e050(local_4c,L"(%ls) %ls");
          local_50 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          FUN_0056b020(&stack0xffffff20,&local_50);
          FUN_0056aec0(param_3,&local_1c,fVar4);
          FUN_004237d0(local_4c);
        }
        SP_cString_cString(local_3c);
      }
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_50
#undef local_4c
#undef local_3c
#undef local_28
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b2e0 @ 0x0056b2e0 (SporeApp(V2).c:172011) [frame, vcall_this]
char FUN_0056b2e0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4ea801f;
          local_30 = local_2c;
          FUN_00571790(param_3,&local_34,
                       *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b440 @ 0x0056b440 (SporeApp(V2).c:172071) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b440_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff0c;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4ea801f;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          local_54[0] = 0;
          local_54[1] = 0;
          local_54[2] = 0;
          FUN_0045dac0(local_54);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.963169e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          FUN_0056b020(&stack0xffffff0c,&local_58);
          FUN_0056aec0(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b680 @ 0x0056b680 (SporeApp(V2).c:172153) [frame, vcall_this]
char FUN_0056b680(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4eab460;
          local_30 = local_2c;
          FUN_00571790(param_3,&local_34,10.0);
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b7d0 @ 0x0056b7d0 (SporeApp(V2).c:172212) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b7d0_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff0c;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4eab460;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          FUN_0056afc0((int)&local_58);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.964398e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = 0x41200000;
          FUN_0056b020(&stack0xffffff0c,&local_58);
          FUN_0056aec0(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b9e0 @ 0x0056b9e0 (SporeApp(V2).c:172291) [frame, vcall_this]
char FUN_0056b9e0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_d8 GHIDRA_FVAR(ushort *, 0xd8)
#define local_bc GHIDRA_FARR(int, [2], 0xbc)
#define local_b2 GHIDRA_FVAR(undefined1, 0xb2)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FARR(uint, [6], 0x9c)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FARR(uint, [6], 0x7c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(ushort *, 0x54)
#define local_50 GHIDRA_FVAR(ushort *, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(ushort *, 0x48)
#define local_44 GHIDRA_FVAR(ushort *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(uint **)(param_1 + 0x98);
    local_c = *(uint **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_30 = local_14;
      local_2c = 0;
      local_28 = 0;
      local_24 = local_24 & 0xffffff00;
      FUN_00540470(local_9c);
      local_a0 = local_30[1];
      local_a4 = *local_30;
      local_84 = local_a4;
      local_80 = local_a0;
      FUN_00564690(local_7c,(int *)local_9c);
      FUN_0056e320((void *)((int)this + 8),&local_b0,&local_84);
      local_2c = local_b0;
      local_28 = local_ac;
      local_24 = local_a8;
      FUN_00553fb0(local_7c);
      FUN_00553fb0(local_9c);
      local_1c = (undefined4 *)(local_2c + 8);
      if ((char)local_24 != '\0') {
        local_34 = (int *)0x0;
        piVar1 = (int *)PropertyManager();
        piVar2 = FUN_0041d870((int *)&local_34);
        local_35 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_30[1],*local_30,piVar2);
        if (local_35 != '\0') {
          local_48 = (ushort *)&_Src_01667bac;
          local_44 = (ushort *)&_Src_01667bac;
          local_40 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_34,0x4ebb27e,&local_48,piVar1,this);
          if ((uVar3 & 0xff) != 0) {
            local_4c = (void *)(local_2c + 8);
            local_54 = local_48;
            local_58 = local_44;
            do {
              local_b2 = 0x7c;
              for (local_d8 = local_54; (local_d8 != local_58 && (*local_d8 != 0x7c));
                  local_d8 = local_d8 + 1) {
              }
              local_50 = local_d8;
              *local_d8 = 0;
              if (local_d8 != local_54) {
                local_5c = EA_Hash_FNV1_String16(local_54,0x811c9dc5,1);
                FUN_00554020(local_4c,local_bc,&local_5c);
                local_54 = local_50 + 1;
              }
            } while ((local_50 != local_58) && (local_54 != local_58));
          }
          FUN_004237d0((int *)&local_48);
        }
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))((void *)(local_34));
        }
      }
      local_20 = (undefined4 *)local_1c[1];
      for (local_18 = (undefined4 *)*local_1c; local_18 != local_20; local_18 = local_18 + 1) {
        local_64 = 0x4ebfebd;
        local_60 = *local_18;
        FUN_00571790(param_3,&local_64,
                     *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_d8
#undef local_bc
#undef local_b2
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_84
#undef local_80
#undef local_7c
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
#undef local_35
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
#undef local_5

// FUN_0056bd30 @ 0x0056bd30 (SporeApp(V2).c:172408) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056bd30_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff08;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_70 GHIDRA_FVAR(ushort *, 0x70)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(int, [4], 0x58)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(ushort *, 0x3c)
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(ushort *, 0x34)
#define local_30 GHIDRA_FVAR(ushort *, 0x30)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = (ushort *)&_Src_01667bac;
        local_2c = (ushort *)&_Src_01667bac;
        local_28 = &DAT_01667bae;
        uVar3 = FUN_006a1400(local_18,0x4ebb27e,&local_30,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_38 = local_30;
          local_3c = local_2c;
          do {
            for (local_70 = local_38; (local_70 != local_3c && (*local_70 != 0x7c));
                local_70 = local_70 + 1) {
            }
            local_34 = local_70;
            *local_70 = 0;
            if (local_70 != local_38) {
              local_48 = EA_Hash_FNV1_String16(local_38,0x811c9dc5,1);
              local_44 = 0x4ebfebd;
              local_40 = local_48;
              FUN_0056afc0((int)&local_5c);
              (**(code **)(*(int *)this + 0x18))((void *)(this));
              fVar4 = 7.966386e-39;
              FUN_0041e050(local_58,L"(%ls) %ls");
              local_5c = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
              FUN_0056b020(&stack0xffffff08,&local_5c);
              FUN_0056aec0(param_3,&local_44,fVar4);
              local_38 = local_34 + 1;
              FUN_004237d0(local_58);
            }
          } while ((local_34 != local_3c) && (local_38 != local_3c));
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_70
#undef local_5c
#undef local_58
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056bfa0 @ 0x0056bfa0 (SporeApp(V2).c:172496) [frame, vcall_this]
char FUN_0056bfa0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd0);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_d0 GHIDRA_FVAR(ushort *, 0xd0)
#define local_b0 GHIDRA_FARR(int, [2], 0xb0)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a4 GHIDRA_FARR(int, [2], 0xa4)
#define local_9c GHIDRA_FARR(uint, [6], 0x9c)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(uint, [6], 0x80)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(ushort *, 0x5c)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(ushort *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(ushort *, 0x4c)
#define local_48 GHIDRA_FVAR(ushort *, 0x48)
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_34 = 0;
        local_30 = local_30 & 0xffffff00;
        FUN_00540470(local_9c);
        local_84 = *(uint *)(local_1c + 0xf8 + local_20 * 4);
        FUN_00564690(local_80,(int *)local_9c);
        piVar1 = FUN_0056e4d0((void *)((int)this + 8),local_a4,&local_84);
        local_34 = *piVar1;
        local_30 = piVar1[1];
        FUN_00553fb0(local_80);
        FUN_00553fb0(local_9c);
        local_28 = (undefined4 *)(local_34 + 4);
        if ((char)local_30 != '\0') {
          local_38 = (int *)0x0;
          piVar1 = (int *)PropertyManager();
          piVar2 = FUN_0041d870((int *)&local_38);
          local_39 = (**(code **)(*piVar1 + 0x2c))
                               ((void *)(piVar1), *(undefined4 *)(local_1c + 0xf8 + local_20 * 4),DAT_015e45a4,piVar2)
          ;
          if (local_39 != '\0') {
            local_4c = (ushort *)&_Src_01667bac;
            local_48 = (ushort *)&_Src_01667bac;
            local_44 = &DAT_01667bae;
            uVar3 = FUN_006a1400(local_38,0x4ebb27e,&local_4c,piVar1,this);
            if ((uVar3 & 0xff) != 0) {
              local_50 = (void *)(local_34 + 4);
              local_58 = local_4c;
              local_5c = local_48;
              do {
                local_a6 = 0x7c;
                for (local_d0 = local_58; (local_d0 != local_5c && (*local_d0 != 0x7c));
                    local_d0 = local_d0 + 1) {
                }
                local_54 = local_d0;
                *local_d0 = 0;
                if (local_d0 != local_58) {
                  local_60 = EA_Hash_FNV1_String16(local_58,0x811c9dc5,1);
                  FUN_00554020(local_50,local_b0,&local_60);
                  local_58 = local_54 + 1;
                }
              } while ((local_54 != local_5c) && (local_58 != local_5c));
            }
            FUN_004237d0((int *)&local_4c);
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))((void *)(local_38));
          }
        }
        local_2c = (undefined4 *)local_28[1];
        for (local_24 = (undefined4 *)*local_28; local_24 != local_2c; local_24 = local_24 + 1) {
          local_68 = 0x5833344;
          local_64 = *local_24;
          FUN_00571790(param_3,&local_68,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4))
          ;
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_d0
#undef local_b0
#undef local_a6
#undef local_a4
#undef local_9c
#undef local_84
#undef local_80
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
#undef local_39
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
#undef local_5

// FUN_0056c2d0 @ 0x0056c2d0 (SporeApp(V2).c:172609) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056c2d0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff00;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_78 GHIDRA_FVAR(ushort *, 0x78)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(ushort *, 0x44)
#define local_40 GHIDRA_FVAR(ushort *, 0x40)
#define local_3c GHIDRA_FVAR(ushort *, 0x3c)
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(ushort *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_24 = (int *)0x0;
        piVar2 = (int *)PropertyManager();
        piVar1 = local_24;
        if (local_24 != (int *)0x0) {
          local_24 = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        local_25 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
        if (local_25 != '\0') {
          local_38 = (ushort *)&_Src_01667bac;
          local_34 = (ushort *)&_Src_01667bac;
          local_30 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_24,0x4ebb27e,&local_38,piVar2,this);
          if ((uVar3 & 0xff) != 0) {
            local_40 = local_38;
            local_44 = local_34;
            do {
              for (local_78 = local_40; (local_78 != local_44 && (*local_78 != 0x7c));
                  local_78 = local_78 + 1) {
              }
              local_3c = local_78;
              *local_78 = 0;
              if (local_78 != local_40) {
                local_50 = EA_Hash_FNV1_String16(local_40,0x811c9dc5,1);
                local_4c = 0x5833344;
                local_48 = local_50;
                FUN_0056afc0((int)&local_64);
                (**(code **)(*(int *)this + 0x18))((void *)(this));
                fVar4 = 7.968474e-39;
                FUN_0041e050(local_60,L"(%ls) %ls");
                local_64 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
                FUN_0056b020(&stack0xffffff00,&local_64);
                FUN_0056aec0(param_3,&local_4c,fVar4);
                local_40 = local_3c + 1;
                FUN_004237d0(local_60);
              }
            } while ((local_3c != local_44) && (local_40 != local_44));
          }
          FUN_004237d0((int *)&local_38);
        }
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))((void *)(local_24));
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_78
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056c570 @ 0x0056c570 (SporeApp(V2).c:172700) [frame, vcall_this]
undefined1 FUN_0056c570(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  int *piVar3;
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(local_18);
      local_1c = FUN_00932e50((byte *)&local_2c,8,0x811c9dc5);
      FUN_00571790(param_3,&local_20,100.0);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056c670 @ 0x0056c670 (SporeApp(V2).c:172743) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056c670_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff0c;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(local_18);
      local_1c = FUN_00932e50((byte *)&local_2c,8,0x811c9dc5);
      FUN_0056afc0((int)&local_40);
      FUN_00550880(local_18);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar4 = 7.969403e-39;
      FUN_0041e050(local_3c,L"(%ls) %ls");
      local_40 = 0x42c80000;
      FUN_0056b020(&stack0xffffff0c,&local_40);
      FUN_0056aec0(param_3,&local_20,fVar4);
      FUN_004237d0(local_3c);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_40
#undef local_3c
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056cc50 @ 0x0056cc50 (SporeApp(V2).c:172987) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056cc50_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff10;
  int *piVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x518b883;
      local_1c = FUN_005508e0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        iVar7 = 0;
        uVar6 = 0x811c9dc5;
        pbVar4 = SP_Pollen_PollinatorAssetMetadata_GetFeedURI(local_18,local_28);
        local_20 = EA_Hash_FNV1_String8(pbVar4,uVar6,iVar7);
        FUN_0056afc0((int)&local_3c);
        SP_Pollen_PollinatorAssetMetadata_GetFeedURI(local_18,local_28);
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        fVar5 = 7.971567e-39;
        FUN_0041e050(local_38,L"(%ls) %hs");
        local_3c = 0x42c80000;
        FUN_0056b020(&stack0xffffff10,&local_3c);
        FUN_0056aec0(param_3,&local_24,fVar5);
        FUN_004237d0(local_38);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056cde0 @ 0x0056cde0 (SporeApp(V2).c:173052) [ci_lift, frame, vcall_this]
uint FUN_0056cde0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x2ab48add,0x97097e36,&local_8);
  if (((char)puVar3 != '\0') &&
     (puVar3 = (undefined4 *)(**(code **)(*local_8 + 0x1c))((void *)(local_8), 0xd29675ec), ((uint)puVar3 & 0xff) != 0)
     ) {
    local_14 = (undefined4 *)(**(code **)(*local_8 + 0x28))((void *)(local_8), 0xd29675ec);
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_14 + 0x12) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = local_14[2];
    }
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(uint)*(ushort *)((int)local_14 + 0x12);
      if (puVar3 == (undefined4 *)0x0) {
        local_14 = (undefined4 *)0x0;
      }
    }
    else {
      puVar3 = local_14;
      local_14 = (undefined4 *)*local_14;
    }
    if (local_18 != 0) {
      FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar4 = FUN_0056fee0(param_1,local_14,local_14 + local_18 * 3);
      if (local_8 != (int *)0x0) {
        uVar4 = (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (local_8 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_8

// FUN_0056d080 @ 0x0056d080 (SporeApp(V2).c:173159) [frame]
char FUN_0056d080(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        *local_48 = 0;
        local_48[1] = 0;
        local_48[2] = 0;
      }
      local_c = local_48;
      uVar2 = FUN_0056cde0(local_48);
      if ((uVar2 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x38));
      FUN_00571790(param_3,&local_14,33.333);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      FUN_00571790(param_3,&local_14,33.333);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      FUN_00571790(param_3,&local_14,33.333);
    }
    else {
      local_28 = *(int *)(param_1 + 0x98);
      local_18 = *(int *)(param_1 + 0x9c);
      local_24 = 0x52b27b5;
      local_1c = local_28;
      while ((local_28 != local_18 && (local_5 != '\0'))) {
        uVar2 = *(uint *)(local_28 + 0xd4);
        for (local_34 = 0; local_34 < uVar2; local_34 = local_34 + 1) {
          iVar1 = *(int *)(local_28 + 0xd8 + local_34 * 4);
          local_20 = FUN_0056cf70(DAT_015e4468,(float *)(local_28 + 0x118 + local_34 * 0xc));
          local_20 = iVar1 << 0x10 | local_20;
          FUN_00571790(param_3,&local_24,*(float *)(*param_2 + ((local_28 - local_1c) / 0x1d8) * 4))
          ;
        }
        local_28 = local_28 + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_48
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d2b0 @ 0x0056d2b0 (SporeApp(V2).c:173230) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0056d2b0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 stack0xfffffe30;
  float *pfVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  float fVar4;
  int *piVar5;
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(int, [4], 0x58)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_1b8 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_1b8 == (undefined4 *)0x0) {
        local_1b8 = (undefined4 *)0x0;
      }
      else {
        FUN_00540470(local_1b8);
      }
      local_c = local_1b8;
      uVar3 = FUN_0056cde0(local_1b8);
      if ((uVar3 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      FUN_0045dac0(local_24);
      local_28 = 0x420554fe;
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x38));
      fVar4 = (float)(**(code **)(*(int *)this + 0x18))((void *)(this));
      FUN_0041e050(local_24,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,fVar4);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,ghidra_p2f((void *)(piVar5)));
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,ghidra_p2f((void *)(piVar5)));
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_2c = *(int *)(param_1 + 0x9c);
      local_38 = 0x52b27b5;
      local_30 = in_EAX;
      while ((in_EAX != local_2c && (local_5 != '\0'))) {
        local_40 = *(uint *)(in_EAX + 0xd4);
        local_44 = in_EAX;
        local_3c = in_EAX;
        for (local_48 = 0; local_48 < local_40; local_48 = local_48 + 1) {
          pfVar1 = (float *)(local_44 + 0x118 + local_48 * 0xc);
          iVar2 = *(int *)(local_44 + 0xd8 + local_48 * 4);
          local_34 = FUN_0056cf70(DAT_015e4468,pfVar1);
          local_34 = iVar2 << 0x10 | local_34;
          FUN_0056afc0((int)&local_5c);
          FUN_0056cf70(DAT_015e4468,pfVar1);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          piVar5 = local_58;
          FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
          local_5c = *(undefined4 *)(*param_2 + ((local_3c - local_30) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffe30,&local_5c);
          FUN_0056aec0(param_3,&local_38,ghidra_p2f((void *)(piVar5)));
          FUN_004237d0(local_58);
        }
        in_EAX = local_3c + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1b8
#undef local_5c
#undef local_58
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
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d650 @ 0x0056d650 (SporeApp(V2).c:173338) [frame]
char FUN_0056d650(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_4c == (undefined4 *)0x0) {
        local_4c = (undefined4 *)0x0;
      }
      else {
        *local_4c = 0;
        local_4c[1] = 0;
        local_4c[2] = 0;
      }
      local_c = local_4c;
      uVar1 = FUN_0056cde0(local_4c);
      if ((uVar1 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_18 = (float *)(param_1 + 0x38);
      local_14 = 0x52c812a;
      local_10 = FUN_0056cf70(DAT_015e4468,local_18);
      FUN_00571790(param_3,&local_14,100.0);
    }
    else {
      local_2c = *(int *)(param_1 + 0x98);
      local_1c = *(int *)(param_1 + 0x9c);
      local_28 = 0x52c812a;
      local_20 = local_2c;
      while ((local_2c != local_1c && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_2c + 0xd4);
        for (local_38 = 0; local_38 < uVar1; local_38 = local_38 + 1) {
          local_24 = FUN_0056cf70(DAT_015e4468,(float *)(local_2c + 0x118 + local_38 * 0xc));
          FUN_00571790(param_3,&local_28,*(float *)(*param_2 + ((local_2c - local_20) / 0x1d8) * 4))
          ;
        }
        local_2c = local_2c + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_4c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d810 @ 0x0056d810 (SporeApp(V2).c:173402) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0056d810_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x130);
  undefined4 stack0xfffffec0;
  int in_EAX;
  uint uVar1;
  float fVar2;
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_12c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_12c == (undefined4 *)0x0) {
        local_12c = (undefined4 *)0x0;
      }
      else {
        FUN_00540470(local_12c);
      }
      local_c = local_12c;
      uVar1 = FUN_0056cde0(local_12c);
      if ((uVar1 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52c812a;
      local_2c = (float *)(param_1 + 0x38);
      local_10 = FUN_0056cf70(DAT_015e4468,local_2c);
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      FUN_0045dac0(local_24);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar2 = 7.975754e-39;
      FUN_0041e050(local_24,L"(%ls) swatch %d");
      local_28 = 0x42c80000;
      FUN_0056b020(&stack0xfffffec0,&local_28);
      FUN_0056aec0(param_3,&local_14,fVar2);
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_30 = *(int *)(param_1 + 0x9c);
      local_3c = 0x52c812a;
      local_34 = in_EAX;
      while ((in_EAX != local_30 && (local_5 != '\0'))) {
        local_44 = *(uint *)(in_EAX + 0xd4);
        local_48 = in_EAX;
        local_40 = in_EAX;
        for (local_4c = 0; local_4c < local_44; local_4c = local_4c + 1) {
          local_38 = FUN_0056cf70(DAT_015e4468,(float *)(local_48 + 0x118 + local_4c * 0xc));
          FUN_0056afc0((int)&local_60);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar2 = 7.976121e-39;
          FUN_0041e050(local_5c,L"(%ls) swatch %d");
          local_60 = *(undefined4 *)(*param_2 + ((local_40 - local_34) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffec0,&local_60);
          FUN_0056aec0(param_3,&local_3c,fVar2);
          FUN_004237d0(local_5c);
        }
        in_EAX = local_40 + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_12c
#undef local_60
#undef local_5c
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
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056da90 @ 0x0056da90 (SporeApp(V2).c:173490) [frame]
char FUN_0056da90(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_10 = 0x52c8ca5;
      local_c = *(undefined4 *)(param_1 + 0x20);
      FUN_00571790(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x24);
      FUN_00571790(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x28);
      FUN_00571790(param_3,&local_10,100.0);
    }
    else {
      local_24 = *(int *)(param_1 + 0x98);
      local_14 = *(int *)(param_1 + 0x9c);
      local_20 = 0x52c8ca5;
      local_18 = local_24;
      while ((local_24 != local_14 && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_24 + 0xd4);
        for (local_30 = 0; local_30 < uVar1; local_30 = local_30 + 1) {
          local_1c = *(undefined4 *)(local_24 + 0xf8 + local_30 * 4);
          FUN_00571790(param_3,&local_20,*(float *)(*param_2 + ((local_24 - local_18) / 0x1d8) * 4))
          ;
        }
        local_24 = local_24 + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// SP_Traits_cTextureClassifier_DescribeTraits @ 0x0056dbe0 (SporeApp(V2).c:173537) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 SP_Traits_cTextureClassifier_DescribeTraits_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xfffffe5c;
  undefined4 stack0xfffffe60;
  uint in_EAX;
  float fVar1;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if (param_1 != 0) {
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      FUN_0045dac0(local_20);
      local_10 = 0x52c8ca5;
      local_c = *(undefined4 *)(param_1 + 0x20);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar1 = 7.976934e-39;
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      FUN_0056b020(&stack0xfffffe5c,&local_24);
      FUN_0056aec0(param_3,&local_10,fVar1);
      local_c = *(undefined4 *)(param_1 + 0x24);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar1 = 7.977061e-39;
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      FUN_0056b020(&stack0xfffffe5c,&local_24);
      FUN_0056aec0(param_3,&local_10,fVar1);
      local_c = *(undefined4 *)(param_1 + 0x28);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      fVar1 = 33.333;
      FUN_0056e2d0(&stack0xfffffe60,local_20);
      FUN_0056aec0(param_3,&local_10,fVar1);
      in_EAX = FUN_004237d0(local_20);
    }
    else {
      local_38 = *(uint *)(param_1 + 0x98);
      in_EAX = *(uint *)(param_1 + 0x9c);
      local_34 = 0x52c8ca5;
      local_2c = local_38;
      local_28 = in_EAX;
      while ((local_38 != local_28 && (in_EAX = 0, local_5 != '\0'))) {
        local_40 = local_38;
        in_EAX = *(uint *)(local_38 + 0xd4);
        local_3c = in_EAX;
        for (local_44 = 0; local_44 < local_3c; local_44 = local_44 + 1) {
          local_30 = *(undefined4 *)(local_40 + 0xf8 + local_44 * 4);
          local_54[0] = 0;
          local_54[1] = 0;
          local_54[2] = 0;
          FUN_0045dac0(local_54);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar1 = 7.977637e-39;
          FUN_0041e050(local_54,L"(%ls) 0x%08x");
          local_58 = *(undefined4 *)(*param_2 + ((int)(local_38 - local_2c) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffe5c,&local_58);
          FUN_0056aec0(param_3,&local_34,fVar1);
          in_EAX = FUN_004237d0(local_54);
        }
        local_38 = local_38 + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_58
#undef local_54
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
#undef local_10
#undef local_c
#undef local_5
