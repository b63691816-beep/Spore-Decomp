/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004f2210 @ 0x004f2210 (SporeApp(V2).c:113136) [frame, vcall_this]
undefined1 FUN_004f2210(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1e GHIDRA_FVAR(undefined1, 0x1e)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c = *(int *)(param_1 + 0x18);
  local_15 = '\0';
  if (local_1c < 0x1a4e0709) {
    if (local_1c != 0x1a4e0708) {
      if (local_1c < -0x43efbe19) {
        if (local_1c != -0x43efbe1a) {
          if (local_1c < -0x6616d0fa) {
            if (((local_1c != -0x6616d0fb) && (local_1c != -0x7069c235)) &&
               (local_1c != -0x671fc3f3)) goto LAB_004f2358;
          }
          else if (local_1c != -0x65282b56) goto LAB_004f2358;
        }
      }
      else if (local_1c < -0x3ea96a25) {
        if (((local_1c != -0x3ea96a26) && (local_1c != -0x422ea0c3)) && (local_1c != -0x3f48bd79))
        goto LAB_004f2358;
      }
      else if (local_1c != -0x98f55bd) goto LAB_004f2358;
    }
  }
  else if (local_1c < 0x449c0410) {
    if (local_1c != 0x449c040f) {
      if (local_1c < 0x2a5147aa) {
        if (((local_1c != 0x2a5147a9) && (local_1c != 0x1f2a25b6)) && (local_1c != 0x2090a11b))
        goto LAB_004f2358;
      }
      else if (local_1c != 0x441cd3e6) goto LAB_004f2358;
    }
  }
  else if (local_1c < 0x72c49182) {
    if (((local_1c != 0x72c49181) && (local_1c != 0x47c10953)) && (local_1c != 0x4e3f7777))
    goto LAB_004f2358;
  }
  else if (local_1c != 0x7d433fad) goto LAB_004f2358;
  local_15 = '\x01';
LAB_004f2358: ;
  if (local_15 == '\0') {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xfffffffd;
    }
    local_1e = 1;
  }
  else {
    local_10 = param_1 + 0x98;
    local_8 = 0;
    local_14 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar4 = local_14;
    if (local_14 != (int *)0x0) {
      local_24 = local_14;
      local_14 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiVar6 = &local_14;
    uVar5 = DAT_015daa00;
    uVar3 = FUN_00432f10(local_1c);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar3,uVar5,ppiVar6);
    if (((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) &&
       ((cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0xb1b76a19,&local_28), cVar1 != '\0' &&
        (*(short *)((int)local_28 + 0x12) == 9)))) {
      piVar4 = FUN_0041e990(local_28);
      local_8 = *piVar4;
    }
    local_9 = FUN_004f21e0(param_1,local_8);
    if ((bool)local_9) {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 & 0xfffffffd;
      }
      local_1e = 1;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 2;
      }
      local_1d = 0;
      local_1e = local_1d;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
        local_1e = local_1d;
      }
    }
  }
  return local_1e;
}
#undef local_28
#undef local_24
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004f2610 @ 0x004f2610 (SporeApp(V2).c:113246)
undefined1 FUN_004f2610(void)
{
  return 1;
}

// FUN_004f2d40 @ 0x004f2d40 (SporeApp(V2).c:113254) [ci_lift, dup_call_resolved, frame, regvars, vcall_this]
void FUN_004f2d40_ghidra(undefined4 *param_1, int *param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0x138);
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  float10 fVar7;
  float fVar8;
#define local_134 GHIDRA_FVAR(char, 0x134)
#define local_e4 GHIDRA_FARR(undefined1, [36], 0xe4)
#define local_c0 GHIDRA_FARR(undefined4, [9], 0xc0)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(char, 0x40)
#define local_3f GHIDRA_FVAR(char, 0x3f)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  local_40 = '\0';
  FUN_00407190(param_2,0x4ff31eec,&local_40);
  local_3e = '\0';
  FUN_00407190(param_2,0x6ff31f12,&local_3e);
  local_3f = '\0';
  FUN_00407190(param_2,0xafff3a14,&local_3f);
  local_41 = '\0';
  FUN_00407190(param_2,0x9069c7c8,&local_41);
  if (((local_3e == '\0') || (local_40 == '\0')) || (local_41 == '\0')) {
    local_134 = '\0';
  }
  else {
    local_134 = '\x01';
  }
  local_3d = local_134;
  if (local_134 == '\0') {
    if (local_3f == '\0') {
      piVar3 = (int *)FUN_00401010();
      (**(code **)(*piVar3 + 0x54))
                ((void *)(piVar3), param_1[1],*param_1,param_1 + 0x25,param_1[0x24],param_3,param_3 + 3);
    }
    else {
      *param_3 = -0.19;
      param_3[1] = -0.07;
      param_3[2] = -0.35;
      param_3[3] = 0.19;
      param_3[4] = 0.07;
      param_3[5] = 0.03;
    }
  }
  else {
    local_68 = DAT_015dabac;
    local_64 = DAT_015dabb0;
    local_60 = DAT_015dabb4;
    local_54 = DAT_015dabac;
    local_50 = DAT_015dabb0;
    local_4c = DAT_015dabb4;
    FUN_006a1110(param_2,0x3061e2b3,&local_68,unaff_EDI,unaff_ESI);
    FUN_006a1110(param_2,0x3061e2b8,&local_54,unaff_EDI,unaff_ESI);
    local_5c = ((float)param_1[0x23] + *(float *)(param_4 + 0x8c)) * 0.5;
    local_58 = -1.0;
    for (local_6c = 0; local_6c < (int)param_1[0x24]; local_6c = local_6c + 1) {
      if (param_1[local_6c + 0x2d] == -0x6cef2b40) {
        local_58 = (float)param_1[local_6c + 0x25];
      }
    }
    if (local_58 == -1.0) {
      local_58 = (float)param_1[0x25];
    }
    pfVar2 = &local_58;
    pfVar1 = FUN_0041db10(local_84,&local_54,&local_68);
    pfVar2 = FUN_0041dca0(local_90,pfVar1,pfVar2);
    pfVar2 = FUN_0041dc10(local_9c,&local_68,pfVar2);
    local_78 = *pfVar2;
    local_74 = pfVar2[1];
    local_70 = pfVar2[2];
    fVar7 = FUN_0040ae50();
    local_48 = (float)fVar7;
    fVar8 = local_5c * 0.06;
    *param_3 = -fVar8;
    param_3[1] = -local_48;
    param_3[2] = -fVar8;
    param_3[3] = fVar8;
    param_3[4] = 0.0;
    param_3[5] = fVar8;
  }
  FUN_00409930(&local_3c);
  local_38 = param_1[5];
  local_34 = param_1[6];
  local_30 = param_1[7];
  local_3c = local_3c | 4;
  local_3a = local_3a + 1;
  puVar4 = _Unchecked_idl0_T_dup2(local_e4,(int)(param_1 + 0x17),(float *)(param_1 + 0xe));
  puVar6 = local_c0;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = local_c0;
  puVar6 = local_28;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_3c = local_3c | 2;
  local_2c = param_1[4];
  local_3a = local_3a + 2;
  FUN_00409dd0(param_3,&local_3c);
  return;
}
#undef local_134
#undef local_e4
#undef local_c0
#undef local_9c
#undef local_90
#undef local_84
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
#undef local_41
#undef local_40
#undef local_3f
#undef local_3e
#undef local_3d
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_004f31c0 @ 0x004f31c0 (SporeApp(V2).c:113396) [ci_lift, regvars]
undefined4 FUN_004f31c0_ghidra(undefined4 param_1, uint *param_2)
{
  uint in_EAX;
  
  if (param_2 != (uint *)0x0) {
    in_EAX = *param_2 & 0xfff7ffff;
    *param_2 = in_EAX;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_004f3650 @ 0x004f3650 (SporeApp(V2).c:113412) [ci_lift, regvars]
undefined4 FUN_004f3650_ghidra(undefined4 param_1, uint *param_2)
{
  uint in_EAX;
  
  if (param_2 != (uint *)0x0) {
    in_EAX = *param_2 & 0xffffdfff;
    *param_2 = in_EAX;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_004f3b40 @ 0x004f3b40 (SporeApp(V2).c:113426) [ci_lift, frame, regvars, stackref]
uint FUN_004f3b40_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000004;
  undefined4 stack0x00000014;
  bool bVar1;
  bool bVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = -1;
  bVar1 = false;
  for (local_14 = 0; local_14 < 0x1c; local_14 = local_14 + 1) {
    if (local_14 < 0x80) {
      bVar2 = (1 << (sbyte)((ulonglong)local_14 % 0x20) &
              *(uint *)(&stack0x00000004 + (local_14 >> 5) * 4)) != 0;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      if (local_14 < 0x80) {
        bVar2 = (1 << (sbyte)((ulonglong)local_14 % 0x20) &
                *(uint *)(&stack0x00000014 + (local_14 >> 5) * 4)) != 0;
      }
      else {
        bVar2 = false;
      }
      if ((bVar2) && (local_10 < *(int *)(&DAT_0150c924 + local_14 * 8))) {
        local_8 = local_14;
        bVar1 = true;
        local_10 = *(int *)(&DAT_0150c924 + local_14 * 8);
      }
    }
  }
  if (!bVar1) {
    local_8 = 0x1c;
  }
  return local_8;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_004f3c40 @ 0x004f3c40 (SporeApp(V2).c:113468)
undefined4 FUN_004f3c40(int param_1)
{
  return *(undefined4 *)(&DAT_0150c920 + param_1 * 8);
}

// FUN_004f3c50 @ 0x004f3c50 (SporeApp(V2).c:113478) [ci_lift, frame, vcall_this]
undefined1 FUN_004f3c50_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
#define local_24 GHIDRA_FARR(uint, [4], 0x24)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = (int *)FUN_0067dcd0();
  local_10 = (int *)0x0;
  if (local_c != (int *)0x0) {
    local_10 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0xc))((void *)(local_c), param_1,&local_10,0,0,0,0);
    if (cVar1 != '\0') {
      local_8 = local_10;
      FUN_004bac30(local_10,local_24,param_2);
      local_12 = FUN_004f3d60();
      if (local_10 == (int *)0x0) {
        return (bool)local_12;
      }
      (**(code **)(*local_10 + 4))((void *)(local_10));
      return local_12;
    }
  }
  local_11 = 0;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return local_11;
}
#undef local_24
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_004f3d60 @ 0x004f3d60 (SporeApp(V2).c:113514) [ci_lift, regvars, stackref]
bool FUN_004f3d60_ghidra(void)
{
  undefined4 stack0x00000004;
  undefined4 stack0x00000014;
  char cVar1;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(uint *)(&stack0x00000004 + local_8 * 4) =
         *(uint *)(&stack0x00000004 + local_8 * 4) & *(uint *)(&stack0x00000014 + local_8 * 4);
  }
  local_c = 0;
  do {
    if (3 < local_c) {
      cVar1 = '\0';
LAB_004f3dc3: ;
      return (bool)('\x01' - cVar1);
    }
    if (*(int *)(&stack0x00000004 + local_c * 4) != 0) {
      cVar1 = '\x01';
      goto LAB_004f3dc3;
    }
    local_c = local_c + 1;
  } while( true );
}

// FUN_004f3de0 @ 0x004f3de0 (SporeApp(V2).c:113588) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015da6e0
#undef DAT_015fd918
#define DAT_015da6e0 (*(int *)GIMG(0x15da6e0))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint * FUN_004f3de0_ghidra(uint *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  char in_stack_0000001c;
  uint *puVar8;
  undefined4 in_stack_fffffe18;
  undefined4 in_stack_fffffe1c;
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
  
  for (local_54 = 0; local_54 < 4; local_54 = local_54 + 1) {
    local_14[local_54] = 0;
  }
  bVar2 = FUN_006a25a0(DAT_015fd918,0x55d7ca1);
  if (bVar2) {
    *param_1 = local_14[0];
    param_1[1] = local_14[1];
    param_1[2] = local_14[2];
    param_1[3] = local_14[3];
  }
  else if ((((param_3 & 0x10000) == 0) ||
           (FUN_004edeb0(param_2,local_14), (local_14[0] & 0x10000) == 0)) ||
          (in_stack_0000001c == '\0')) {
    if ((((param_3 & 0x4000) == 0) || (FUN_004ee3b0(param_2,local_14), (local_14[0] & 0x4000) == 0))
       || (in_stack_0000001c == '\0')) {
      if ((((param_3 & 8) == 0) || (FUN_004ecec0(param_2,local_14), (local_14[0] & 8) == 0)) ||
         (in_stack_0000001c == '\0')) {
        if ((((param_3 & 0x8000) == 0) ||
            (FUN_004ed7f0(param_2,local_14), (local_14[0] & 0x8000) == 0)) ||
           (in_stack_0000001c == '\0')) {
          if ((((param_3 & 0x40) == 0) ||
              (FUN_004ed320(param_2,local_14), (local_14[0] & 0x40) == 0)) ||
             (in_stack_0000001c == '\0')) {
            if ((((param_3 & 0x8000000) == 0) ||
                (FUN_004ee9b0(param_2,local_14), (local_14[0] & 0x8000000) == 0)) ||
               (in_stack_0000001c == '\0')) {
              if ((((param_3 & 0x80) == 0) ||
                  (FUN_004ee560(param_2,local_14), (local_14[0] & 0x80) == 0)) ||
                 (in_stack_0000001c == '\0')) {
                if ((param_3 & 0x20) != 0) {
                  local_1c = FUN_00432f10(*(int *)(param_2 + 0x18));
                  local_18 = (int *)0x0;
                  piVar4 = (int *)PropertyManager();
                  piVar1 = local_18;
                  if (local_18 != (int *)0x0) {
                    local_18 = (int *)0x0;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_1c,DAT_015daa00,&local_18);
                  if (cVar3 == '\0') {
                    local_14[0] = local_14[0] | 0x20;
                  }
                  else {
                    local_28 = 0;
                    local_24 = 0;
                    local_20 = 0;
                    uVar5 = FUN_006a1250(local_18,0xf5cbe065,&local_28,in_stack_fffffe18,
                                         in_stack_fffffe1c);
                    if ((uVar5 & 0xff) == 0) {
                      local_14[0] = local_14[0] | 0x20;
                    }
                    else {
                      FUN_004ef880(param_2,local_28,local_14);
                    }
                  }
                  if (((local_14[0] & 0x20) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    if (local_18 == (int *)0x0) {
                      return param_1;
                    }
                    (**(code **)(*local_18 + 4))((void *)(local_18));
                    return param_1;
                  }
                  if (local_18 != (int *)0x0) {
                    (**(code **)(*local_18 + 4))((void *)(local_18));
                  }
                }
                if ((param_3 & 0x40000) != 0) {
                  local_30 = FUN_00432f10(*(int *)(param_2 + 0x18));
                  local_2c = (int *)0x0;
                  piVar4 = (int *)PropertyManager();
                  piVar1 = local_2c;
                  if (local_2c != (int *)0x0) {
                    local_2c = (int *)0x0;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_30,DAT_015daa00,&local_2c);
                  if (cVar3 == '\0') {
                    local_14[0] = local_14[0] | 0x40000;
                  }
                  else {
                    local_3c = 0;
                    local_38 = 0;
                    local_34 = 0;
                    uVar5 = FUN_006a1250(local_2c,0x7a926123,&local_3c,in_stack_fffffe18,
                                         in_stack_fffffe1c);
                    if ((uVar5 & 0xff) == 0) {
                      local_14[0] = local_14[0] | 0x40000;
                    }
                    else {
                      FUN_004efb20(param_2,local_3c,local_14);
                    }
                  }
                  if (((local_14[0] & 0x40000) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    if (local_2c == (int *)0x0) {
                      return param_1;
                    }
                    (**(code **)(*local_2c + 4))((void *)(local_2c));
                    return param_1;
                  }
                  if (local_2c != (int *)0x0) {
                    (**(code **)(*local_2c + 4))((void *)(local_2c));
                  }
                }
                if ((param_3 & 0x20000) != 0) {
                  uVar5 = FUN_004eda30(param_2,1,(uint *)0x0);
                  if ((uVar5 & 0xff) == 0) {
                    local_14[0] = local_14[0] | 0x20000;
                  }
                  else {
                    local_14[0] = local_14[0] & 0xfffdffff;
                  }
                  if (((local_14[0] & 0x20000) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    return param_1;
                  }
                }
                if ((param_3 & 4) != 0) {
                  uVar5 = FUN_004eda30(param_2,DAT_015da6e0,(uint *)0x0);
                  if ((uVar5 & 0xff) == 0) {
                    local_14[0] = local_14[0] | 4;
                  }
                  else {
                    local_14[0] = local_14[0] & 0xfffffffb;
                  }
                  if (((local_14[0] & 4) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    return param_1;
                  }
                }
                if ((((param_3 & 1) == 0) ||
                    (FUN_004f1350(param_2,local_14), (local_14[0] & 1) == 0)) ||
                   (in_stack_0000001c == '\0')) {
                  if ((param_3 & 0x10) != 0) {
                    local_4c = *(undefined4 *)(param_2 + 8);
                    local_44 = *(undefined4 *)(param_2 + 0x10);
                    local_48 = 0x30bdee3;
                    local_40 = (int *)0x0;
                    piVar4 = (int *)FUN_0067dcd0();
                    piVar1 = local_40;
                    if (local_40 != (int *)0x0) {
                      local_40 = (int *)0x0;
                      (**(code **)(*piVar1 + 4))((void *)(piVar1));
                    }
                    cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_4c,&local_40,0,0,0,0);
                    if (cVar3 == '\0') {
                      local_14[0] = local_14[0] | 0x10;
                    }
                    else {
                      iVar6 = FUN_00421f60((int *)&local_40);
                      puVar8 = local_14;
                      puVar7 = (ushort *)FUN_00414e10(iVar6);
                      FUN_004edf40(puVar7,puVar8);
                    }
                    if (((local_14[0] & 0x10) != 0) && (in_stack_0000001c != '\0')) {
                      *param_1 = local_14[0];
                      param_1[1] = local_14[1];
                      param_1[2] = local_14[2];
                      param_1[3] = local_14[3];
                      if (local_40 == (int *)0x0) {
                        return param_1;
                      }
                      (**(code **)(*local_40 + 4))((void *)(local_40));
                      return param_1;
                    }
                    if (local_40 != (int *)0x0) {
                      (**(code **)(*local_40 + 4))((void *)(local_40));
                    }
                  }
                  if ((((param_3 & 0x100) == 0) ||
                      (FUN_004ef190(param_2,local_14), (local_14[0] & 0x100) == 0)) ||
                     (in_stack_0000001c == '\0')) {
                    if ((((param_3 & 0x200) == 0) ||
                        (FUN_004f01f0(param_2,local_14), (local_14[0] & 0x200) == 0)) ||
                       (in_stack_0000001c == '\0')) {
                      if ((((param_3 & 0x1000) == 0) ||
                          (FUN_004f2610(), (local_14[0] & 0x1000) == 0)) ||
                         (in_stack_0000001c == '\0')) {
                        if ((((param_3 & 2) == 0) ||
                            (FUN_004f2210(param_2,local_14), (local_14[0] & 2) == 0)) ||
                           (in_stack_0000001c == '\0')) {
                          if ((((param_3 & 0x2000) == 0) ||
                              (FUN_004f3650(param_2,local_14), (local_14[0] & 0x2000) == 0)) ||
                             (in_stack_0000001c == '\0')) {
                            if ((((param_3 & 0x80000) == 0) ||
                                (FUN_004f31c0(param_2,local_14), (local_14[0] & 0x80000) == 0)) ||
                               (in_stack_0000001c == '\0')) {
                              *param_1 = local_14[0];
                              param_1[1] = local_14[1];
                              param_1[2] = local_14[2];
                              param_1[3] = local_14[3];
                            }
                            else {
                              *param_1 = local_14[0];
                              param_1[1] = local_14[1];
                              param_1[2] = local_14[2];
                              param_1[3] = local_14[3];
                            }
                          }
                          else {
                            *param_1 = local_14[0];
                            param_1[1] = local_14[1];
                            param_1[2] = local_14[2];
                            param_1[3] = local_14[3];
                          }
                        }
                        else {
                          *param_1 = local_14[0];
                          param_1[1] = local_14[1];
                          param_1[2] = local_14[2];
                          param_1[3] = local_14[3];
                        }
                      }
                      else {
                        *param_1 = local_14[0];
                        param_1[1] = local_14[1];
                        param_1[2] = local_14[2];
                        param_1[3] = local_14[3];
                      }
                    }
                    else {
                      *param_1 = local_14[0];
                      param_1[1] = local_14[1];
                      param_1[2] = local_14[2];
                      param_1[3] = local_14[3];
                    }
                  }
                  else {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                  }
                }
                else {
                  *param_1 = local_14[0];
                  param_1[1] = local_14[1];
                  param_1[2] = local_14[2];
                  param_1[3] = local_14[3];
                }
              }
              else {
                *param_1 = local_14[0];
                param_1[1] = local_14[1];
                param_1[2] = local_14[2];
                param_1[3] = local_14[3];
              }
            }
            else {
              *param_1 = local_14[0];
              param_1[1] = local_14[1];
              param_1[2] = local_14[2];
              param_1[3] = local_14[3];
            }
          }
          else {
            *param_1 = local_14[0];
            param_1[1] = local_14[1];
            param_1[2] = local_14[2];
            param_1[3] = local_14[3];
          }
        }
        else {
          *param_1 = local_14[0];
          param_1[1] = local_14[1];
          param_1[2] = local_14[2];
          param_1[3] = local_14[3];
        }
      }
      else {
        *param_1 = local_14[0];
        param_1[1] = local_14[1];
        param_1[2] = local_14[2];
        param_1[3] = local_14[3];
      }
    }
    else {
      *param_1 = local_14[0];
      param_1[1] = local_14[1];
      param_1[2] = local_14[2];
      param_1[3] = local_14[3];
    }
  }
  else {
    *param_1 = local_14[0];
    param_1[1] = local_14[1];
    param_1[2] = local_14[2];
    param_1[3] = local_14[3];
  }
  return param_1;
}
#undef local_54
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
#undef DAT_015da6e0
#undef DAT_015fd918
#define DAT_015da6e0 (*(undefined4 *)GIMG(0x15da6e0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004f56f0 @ 0x004f56f0 (SporeApp(V2).c:113926)
uint FUN_004f56f0(int param_1_)
{
  short param_1 = (short)param_1_;
  uint uVar1;
  
  uVar1 = FUN_004f6ab0(&DAT_015da7d4,param_1,0);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xffffff01;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004f5720 @ 0x004f5720 (SporeApp(V2).c:113945) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_004f5720_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x168);
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 in_stack_fffffe8c;
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_69 GHIDRA_FVAR(undefined1, 0x69)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
  if (param_1 == 0) {
    local_69 = 0;
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_8 = (int *)0x0;
    if (param_1 != 0) {
      piVar3 = (int *)PropertyManager();
      piVar4 = FUN_0041d870((int *)&local_8);
      local_74 = *(int *)(param_1 + 0x18);
      uVar7 = DAT_015daa00;
      local_70 = piVar4;
      uVar5 = FUN_00432f10(local_74);
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,uVar7,piVar4);
      if (cVar1 != '\0') {
        local_20 = 0;
        local_14 = 0;
        local_25 = '\0';
        FUN_006a12a0(local_8,0xf5cbe065,&local_20,piVar3,in_stack_fffffe8c);
        FUN_006a12a0(local_8,0x7a926123,&local_14,piVar3,in_stack_fffffe8c);
        if (((local_8 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x300de90b,&local_78), cVar1 != '\0')) &&
           (*(short *)((int)local_78 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_78);
          local_25 = *pcVar6;
        }
        local_10 = (int *)FUN_004f6720(&DAT_015da960,&local_20);
        local_1c = (int *)FUN_004f6720(&DAT_015da884,&local_14);
        bVar2 = FUN_00526430(local_1c);
        if ((bVar2) || (bVar2 = FUN_00526430(local_10), bVar2)) {
          local_55 = 0;
          if (local_8 == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_8 + 4))((void *)(local_8));
          return local_55;
        }
        local_18 = (int *)(param_1 + 0x98);
        local_24 = (int *)0x0;
        local_30 = 0;
        local_2c = (*(int *)(param_1 + 0x9c) - *local_18) / 0x1d8;
        for (; local_30 < local_2c; local_30 = local_30 + 1) {
          local_24 = (int *)(local_30 * 0x1d8 + *local_18);
          local_5c = local_24[1];
          local_60 = *local_24;
          local_34 = FUN_004f68f0((int *)*local_10,(int *)local_10[1],local_60,local_5c);
          if (local_34 != -1) {
            for (local_120 = (int *)*param_2;
                (local_120 != (int *)param_2[1] && (*local_120 != local_34));
                local_120 = local_120 + 1) {
            }
            if (local_120 == (int *)param_2[1]) {
              push_back_0173a0(param_2,&local_34);
            }
          }
        }
        if (local_25 == '\0') {
          local_40 = (int *)(param_1 + 0x98);
          local_44 = 0;
          local_4c = 0;
          local_48 = (*(int *)(param_1 + 0x9c) - *local_40) / 0x1d8;
          for (; local_4c < local_48; local_4c = local_4c + 1) {
            local_44 = local_4c * 0x1d8 + *local_40;
            for (local_50 = 0; local_50 < *(int *)(local_44 + 0xd4); local_50 = local_50 + 1) {
              local_68 = *(int *)(local_44 + 0xf8 + local_50 * 4);
              local_54 = FUN_004f69e0((int *)*local_1c,(int *)local_1c[1],local_68);
              if (local_54 != -1) {
                for (local_168 = (int *)*param_2;
                    (local_168 != (int *)param_2[1] && (*local_168 != local_54));
                    local_168 = local_168 + 1) {
                }
                if (local_168 == (int *)param_2[1]) {
                  push_back_0173a0(param_2,&local_54);
                }
              }
            }
          }
        }
        else {
          for (local_38 = 0; local_38 < 3; local_38 = local_38 + 1) {
            if (*(int *)(param_1 + 0x20 + local_38 * 4) != 0) {
              local_64 = *(int *)(param_1 + 0x20 + local_38 * 4);
              local_3c = FUN_004f69e0((int *)*local_1c,(int *)local_1c[1],local_64);
              if (local_3c != -1) {
                for (local_144 = (int *)*param_2;
                    (local_144 != (int *)param_2[1] && (*local_144 != local_3c));
                    local_144 = local_144 + 1) {
                }
                if (local_144 == (int *)param_2[1]) {
                  push_back_0173a0(param_2,&local_3c);
                }
              }
            }
          }
        }
      }
    }
    local_69 = 1;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return local_69;
}
#undef local_168
#undef local_144
#undef local_120
#undef local_78
#undef local_74
#undef local_70
#undef local_69
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_55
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
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f5c60 @ 0x004f5c60 (SporeApp(V2).c:114099) [frame, vcall_this]
undefined1 FUN_004f5c60(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x1f8);
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1e0 GHIDRA_FVAR(int *, 0x1e0)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_19c GHIDRA_FVAR(int *, 0x19c)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  FUN_0050f740(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar4 = FUN_0041d870((int *)&local_8);
  local_a0 = piVar4;
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), param_1,piVar4,0,0,0,0);
  if ((cVar1 != '\0') && (local_c = local_8, local_8 != (int *)0x0)) {
    local_14 = local_8[6];
    local_10 = (int *)0x0;
    if (local_8 != (int *)0x0) {
      piVar3 = (int *)PropertyManager();
      piVar5 = FUN_0041d870((int *)&local_10);
      local_a8 = local_c[6];
      uVar8 = DAT_015daa00;
      local_a4 = piVar5;
      uVar6 = FUN_00432f10(local_a8);
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar6,uVar8,piVar5);
      if (cVar1 != '\0') {
        local_28 = 0;
        local_1c = 0;
        local_2d = '\0';
        FUN_006a12a0(local_10,0xf5cbe065,&local_28,param_1,piVar4);
        FUN_006a12a0(local_10,0x7a926123,&local_1c,param_1,piVar4);
        local_b0 = local_10;
        if (((local_10 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x300de90b,&local_ac), cVar1 != '\0')) &&
           (*(short *)((int)local_ac + 0x12) == 1)) {
          pcVar7 = (char *)FUN_0041e920(local_ac);
          local_2d = *pcVar7;
        }
        local_18 = (int *)FUN_004f6720(&DAT_015da960,&local_28);
        local_24 = (int *)FUN_004f6720(&DAT_015da884,&local_1c);
        bVar2 = FUN_00526430(local_24);
        if ((bVar2) || (bVar2 = FUN_00526430(local_18), bVar2)) {
          local_51 = 0;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))((void *)(local_10));
          }
          if (local_8 == (int *)0x0) {
            return local_51;
          }
          (**(code **)(*local_8 + 4))((void *)(local_8));
          return local_51;
        }
        local_20 = local_c + 0x26;
        local_2c = (int *)0x0;
        local_38 = 0;
        local_34 = (local_c[0x27] - *local_20) / 0x1d8;
        for (; local_38 < local_34; local_38 = local_38 + 1) {
          local_2c = (int *)(local_38 * 0x1d8 + *local_20);
          local_150 = local_2c[1];
          local_154 = *local_2c;
          local_144 = (int *)local_18[1];
          local_14c = (int *)*local_18;
          local_148 = local_14c;
          local_140 = local_150;
          local_13c = local_154;
          local_5c = local_154;
          local_58 = local_150;
          while ((local_14c != local_144 &&
                 (cVar1 = FUN_004f64d0(&local_154,local_14c), cVar1 == '\0'))) {
            local_14c = local_14c + 4;
          }
          if (local_14c == (int *)local_18[1]) {
            local_60 = local_2c[1];
            local_64 = *local_2c;
            for (local_16c = (int *)*param_2; local_16c != (int *)param_2[1];
                local_16c = local_16c + 3) {
              if ((local_16c[2] == local_64) && (*local_16c == local_60)) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) break;
            }
            if (local_16c == (int *)param_2[1]) {
              local_68 = *local_2c;
              local_70 = local_2c[1];
              local_6c = &DAT_00b1b104;
              FUN_004e19a0(param_2,&local_70);
            }
          }
        }
        if (local_2d == '\0') {
          local_40 = local_c + 0x26;
          local_44 = 0;
          local_4c = 0;
          local_48 = (local_c[0x27] - *local_40) / 0x1d8;
          for (; local_4c < local_48; local_4c = local_4c + 1) {
            local_44 = local_4c * 0x1d8 + *local_40;
            for (local_50 = 0; local_50 < *(int *)(local_44 + 0xd4); local_50 = local_50 + 1) {
              local_88 = *(int *)(local_44 + 0xf8 + local_50 * 4);
              for (local_1e0 = (int *)*local_24;
                  (local_1e0 != (int *)local_24[1] && (*local_1e0 != local_88));
                  local_1e0 = local_1e0 + 4) {
              }
              if (local_1e0 == (int *)local_24[1]) {
                local_8c = *(int *)(local_44 + 0xf8 + local_50 * 4);
                for (local_1f8 = (int *)*param_3;
                    (local_1f8 != (int *)param_3[1] && (*local_1f8 != local_8c));
                    local_1f8 = local_1f8 + 3) {
                }
                if (local_1f8 == (int *)param_3[1]) {
                  local_98 = *(undefined4 *)(local_44 + 0xf8 + local_50 * 4);
                  local_94 = &DAT_00b1b104;
                  local_90 = DAT_015da880;
                  FUN_004e19a0(param_3,&local_98);
                }
              }
            }
          }
        }
        else {
          for (local_3c = 0; local_3c < 3; local_3c = local_3c + 1) {
            if (local_c[local_3c + 8] != 0) {
              local_74 = local_c[local_3c + 8];
              for (local_19c = (int *)*local_24;
                  (local_19c != (int *)local_24[1] && (*local_19c != local_74));
                  local_19c = local_19c + 4) {
              }
              if (local_19c == (int *)local_24[1]) {
                local_78 = local_c[local_3c + 8];
                for (local_1b4 = (int *)*param_3;
                    (local_1b4 != (int *)param_3[1] && (*local_1b4 != local_78));
                    local_1b4 = local_1b4 + 3) {
                }
                if (local_1b4 == (int *)param_3[1]) {
                  local_84 = local_c[local_3c + 8];
                  local_80 = &DAT_00b1b104;
                  local_7c = DAT_015da880;
                  FUN_004e19a0(param_3,&local_84);
                }
              }
            }
          }
        }
      }
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  local_99 = 1;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_99;
}
#undef local_1f8
#undef local_1e0
#undef local_1b4
#undef local_19c
#undef local_16c
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_99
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
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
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

// FUN_004f64d0 @ 0x004f64d0 (SporeApp(V2).c:114319)
undefined1 FUN_004f64d0(void *this, int *param_1)
{
  undefined1 local_c;
  
  if ((param_1[2] == *(int *)this) && (*param_1 == *(int *)((int)this + 4))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_004f6510 @ 0x004f6510 (SporeApp(V2).c:114335) [ci_lift, frame, unknown_ret]
undefined4 FUN_004f6510_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x20);
  undefined2 param_1 = (undefined2)param_1_;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    local_8 = (*(int *)((int)this + 4) - *(int *)this >> 1) + 1;
    local_1c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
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
    FUN_0042e610(this,*local_20);
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_004f65d0 @ 0x004f65d0 (SporeApp(V2).c:114371)
int FUN_004f65d0(int param_1)
{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(uint *)(param_1 + local_8 * 4) = ~*(uint *)(param_1 + local_8 * 4);
  }
  return param_1;
}

// FUN_004f6630 @ 0x004f6630 (SporeApp(V2).c:114384)
void FUN_004f6630(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
    }
    FUN_004fdcb0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(uint *)((int)this + 8) = param_1 * 0x10 + *(int *)this;
  }
  return;
}

// FUN_004f6720 @ 0x004f6720 (SporeApp(V2).c:114412) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004f6720_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_004f6819();
  undefined4 stack0xffffff88;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004b5e90(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    puVar1 = (uint *)FUN_00564f50(&local_8);
    if (*puVar1 <= *param_1) goto LAB_004f6819;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_24 = *param_1;
  FUN_004f6cc0(&local_20,(int *)&local_38);
  puVar1 = &local_24;
  uVar4 = extraout_ECX;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffff88,&local_8);
  piVar2 = FUN_004f6b30(this,local_44,uVar4,puVar1);
  local_8 = *piVar2;
  for (local_4c = local_20; local_4c < local_1c; local_4c = local_4c + 0x10) {
  }
  FUN_00554b10((int *)&local_20);
  for (local_60 = local_38; local_60 < local_34; local_60 = local_60 + 0x10) {
  }
  FUN_00554b10((int *)&local_38);
LAB_004f6819: ;
  iVar3 = FUN_00564f50(&local_8);
  return iVar3 + 4;
}
#undef local_60
#undef local_4c
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_004f6830 @ 0x004f6830 (SporeApp(V2).c:114461) [ci_lift, frame, regvars]
int * FUN_004f6830_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  int *piVar2;
  int *extraout_EAX;
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004f6c30(param_1,param_2);
  local_8 = extraout_EAX;
  param_1 = extraout_EAX;
  if (extraout_EAX != param_2) {
    while (piVar2 = param_1, param_1 = piVar2 + 3, param_1 != param_2) {
      if (((*local_8 == *param_1) && (local_8[1] == piVar2[4])) && (local_8[2] == piVar2[5])) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        local_8[3] = *param_1;
        local_8[4] = piVar2[4];
        local_8[5] = piVar2[5];
        local_8 = local_8 + 3;
      }
    }
    param_2 = local_8 + 3;
  }
  return param_2;
}
#undef local_8

// FUN_004f68f0 @ 0x004f68f0 (SporeApp(V2).c:114494)
int FUN_004f68f0(int *param_1, int *param_2, int param_3, int param_4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  void *this;
  int local_30;
  int *local_20;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0x7fffffff;
  local_10 = -1;
  local_c = param_1;
  do {
    for (local_20 = local_c; local_20 != param_2; local_20 = local_20 + 4) {
      if ((local_20[2] == param_3) && (*local_20 == param_4)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) break;
    }
    if (local_20 == param_2) {
      return local_10;
    }
    iVar1 = local_20[3];
    iVar3 = FUN_0067dea0();
    if (iVar3 == 0) {
      local_30 = 0;
    }
    else {
      iVar3 = iVar1;
      this = (void *)FUN_0067dea0();
      local_30 = SP_cPackManager_GetPackInfoForID(this,iVar3);
    }
    if ((local_30 != 0) && (*(int *)(local_30 + 4) < local_8)) {
      local_10 = iVar1;
      local_8 = *(int *)(local_30 + 4);
    }
    local_c = local_20 + 4;
  } while( true );
}

// FUN_004f69e0 @ 0x004f69e0 (SporeApp(V2).c:114543)
int FUN_004f69e0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  void *this;
  int local_28;
  int *local_20;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0x7fffffff;
  local_10 = -1;
  local_c = param_1;
  while( true ) {
    for (local_20 = local_c; (local_20 != param_2 && (*local_20 != param_3));
        local_20 = local_20 + 4) {
    }
    if (local_20 == param_2) break;
    iVar1 = local_20[3];
    iVar2 = FUN_0067dea0();
    if (iVar2 == 0) {
      local_28 = 0;
    }
    else {
      iVar2 = iVar1;
      this = (void *)FUN_0067dea0();
      local_28 = SP_cPackManager_GetPackInfoForID(this,iVar2);
    }
    if ((local_28 != 0) && (*(int *)(local_28 + 4) < local_8)) {
      local_10 = iVar1;
      local_8 = *(int *)(local_28 + 4);
    }
    local_c = local_20 + 4;
  }
  return local_10;
}

// FUN_004f6ab0 @ 0x004f6ab0 (SporeApp(V2).c:114584)
int FUN_004f6ab0(void *this, int param_1_, uint param_2)
{
  short param_1 = (short)param_1_;
  short *local_c;
  
  if (param_2 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    for (local_c = (short *)(*(int *)this + param_2 * 2);
        (local_c != *(short **)((int)this + 4) && (*local_c != param_1)); local_c = local_c + 1) {
    }
    if (local_c != *(short **)((int)this + 4)) {
      return (int)local_c - *(int *)this >> 1;
    }
  }
  return -1;
}

// FUN_004f6b30 @ 0x004f6b30 (SporeApp(V2).c:114602) [ci_lift, regvars, stackref]
void * FUN_004f6b30_ghidra(void *this, void *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_004f6d60(this,param_1,piVar1,puVar2);
  return param_1;
}

// FUN_004f6b70 @ 0x004f6b70 (SporeApp(V2).c:114617)
void FUN_004f6b70(uint *param_1, uint *param_2)
{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0xc; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_004f6ec0(param_1,param_2,local_8 * 2 + -2);
    if (((int)param_2 - (int)param_1) / 0xc < 0x1d) {
      FUN_004f6f80(param_1,param_2);
    }
    else {
      FUN_004f6f80(param_1,param_1 + 0x54);
      FUN_004f7090(param_1 + 0x54,param_2);
    }
  }
  return;
}

// FUN_004f6c30 @ 0x004f6c30 (SporeApp(V2).c:114644)
int * FUN_004f6c30(int *param_1, int *param_2)
{
  bool bVar1;
  int *local_8;
  
  if (param_1 != param_2) {
    while (local_8 = param_1 + 3, local_8 != param_2) {
      if (((*param_1 == *local_8) && (param_1[1] == param_1[4])) && (param_1[2] == param_1[5])) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return param_2;
      }
      param_1 = local_8;
    }
  }
  return param_2;
}

// FUN_004f6cc0 @ 0x004f6cc0 (SporeApp(V2).c:114669)
int * FUN_004f6cc0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c;
  
  iVar2 = param_1[1] - *param_1 >> 4;
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar2 << 4,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x10 + *(int *)this;
  puVar1 = FUN_00427270((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// FUN_004f6d60 @ 0x004f6d60 (SporeApp(V2).c:114693) [frame]
void * FUN_004f6d60(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(uint *)(*(int *)((int)this + 4) + 0x10))
       ) {
      FUN_004f76c0(this,local_1c,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
    }
    else {
      FUN_004f7180(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_004f7180(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_004f7180(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_004f76c0(this,local_14,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
    }
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004f6ec0 @ 0x004f6ec0 (SporeApp(V2).c:114731)
void FUN_004f6ec0(uint *param_1, uint *param_2, int param_3)
{
  uint *puVar1;
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0xc && (0 < param_3))) {
    puVar1 = FUN_004f7210(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3,param_2 + -3)
    ;
    puVar1 = FUN_004f7420(param_1,param_2,*puVar1,puVar1[1],puVar1[2]);
    param_3 = param_3 + -1;
    FUN_004f6ec0(puVar1,param_2,param_3);
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    FUN_004f7550(param_1,param_2,param_2);
  }
  return;
}

// FUN_004f6f80 @ 0x004f6f80 (SporeApp(V2).c:114752)
void FUN_004f6f80(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 3, local_10 != param_2) {
      uVar1 = *local_10;
      uVar2 = local_c[4];
      uVar3 = local_c[5];
      for (local_8 = local_10; local_8 != param_1; local_8 = local_8 + -3) {
        if (uVar1 == *local_c) {
          if (uVar3 == local_c[2]) {
            bVar4 = uVar2 < local_c[1];
          }
          else {
            bVar4 = uVar3 < local_c[2];
          }
        }
        else {
          bVar4 = uVar1 < *local_c;
        }
        if (!bVar4) break;
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8[2] = local_c[2];
        local_c = local_c + -3;
      }
      *local_8 = uVar1;
      local_8[1] = uVar2;
      local_8[2] = uVar3;
      local_c = local_10;
    }
  }
  return;
}

// FUN_004f7090 @ 0x004f7090 (SporeApp(V2).c:114798)
void FUN_004f7090(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint *local_1c;
  uint *local_18;
  uint *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 3) {
    local_1c = local_8;
    uVar1 = *local_8;
    uVar2 = local_8[1];
    uVar3 = local_8[2];
    puVar4 = local_8;
    while( true ) {
      local_18 = puVar4 + -3;
      if (uVar1 == *local_18) {
        if (uVar3 == puVar4[-1]) {
          bVar5 = uVar2 < puVar4[-2];
        }
        else {
          bVar5 = uVar3 < puVar4[-1];
        }
      }
      else {
        bVar5 = uVar1 < *local_18;
      }
      if (!bVar5) break;
      *local_1c = *local_18;
      local_1c[1] = puVar4[-2];
      local_1c[2] = puVar4[-1];
      local_1c = local_1c + -3;
      puVar4 = local_18;
    }
    *local_1c = uVar1;
    local_1c[1] = uVar2;
    local_1c[2] = uVar3;
  }
  return;
}

// FUN_004f7180 @ 0x004f7180 (SporeApp(V2).c:114845)
void * FUN_004f7180(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_004f7660(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004f7210 @ 0x004f7210 (SporeApp(V2).c:114868)
uint * FUN_004f7210(uint *param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  bool bVar2;
  
  if (*param_1 == *param_2) {
    if (param_1[2] == param_2[2]) {
      bVar2 = param_1[1] < param_2[1];
    }
    else {
      bVar2 = param_1[2] < param_2[2];
    }
  }
  else {
    bVar2 = *param_1 < *param_2;
  }
  if (bVar2) {
    if (*param_2 == *param_3) {
      if (param_2[2] == param_3[2]) {
        bVar2 = param_2[1] < param_3[1];
      }
      else {
        bVar2 = param_2[2] < param_3[2];
      }
    }
    else {
      bVar2 = *param_2 < *param_3;
    }
    puVar1 = param_2;
    if (!bVar2) {
      if (*param_1 == *param_3) {
        if (param_1[2] == param_3[2]) {
          bVar2 = param_1[1] < param_3[1];
        }
        else {
          bVar2 = param_1[2] < param_3[2];
        }
      }
      else {
        bVar2 = *param_1 < *param_3;
      }
      puVar1 = param_1;
      if (bVar2) {
        puVar1 = param_3;
      }
    }
  }
  else {
    if (*param_1 == *param_3) {
      if (param_1[2] == param_3[2]) {
        bVar2 = param_1[1] < param_3[1];
      }
      else {
        bVar2 = param_1[2] < param_3[2];
      }
    }
    else {
      bVar2 = *param_1 < *param_3;
    }
    puVar1 = param_1;
    if (!bVar2) {
      if (*param_2 == *param_3) {
        if (param_2[2] == param_3[2]) {
          bVar2 = param_2[1] < param_3[1];
        }
        else {
          bVar2 = param_2[2] < param_3[2];
        }
      }
      else {
        bVar2 = *param_2 < *param_3;
      }
      puVar1 = param_2;
      if (bVar2) {
        puVar1 = param_3;
      }
    }
  }
  return puVar1;
}

// FUN_004f7420 @ 0x004f7420 (SporeApp(V2).c:114952)
uint * FUN_004f7420(uint *param_1, uint *param_2, uint param_3, uint param_4, uint param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  while( true ) {
    while( true ) {
      if (*param_1 == param_3) {
        if (param_1[2] == param_5) {
          bVar5 = param_1[1] < param_4;
        }
        else {
          bVar5 = param_1[2] < param_5;
        }
      }
      else {
        bVar5 = *param_1 < param_3;
      }
      if (!bVar5) break;
      param_1 = param_1 + 3;
    }
    do {
      puVar4 = param_2;
      param_2 = puVar4 + -3;
      if (param_3 == *param_2) {
        if (param_5 == puVar4[-1]) {
          bVar5 = param_4 < puVar4[-2];
        }
        else {
          bVar5 = param_5 < puVar4[-1];
        }
      }
      else {
        bVar5 = param_3 < *param_2;
      }
    } while (bVar5);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *param_1 = *param_2;
    param_1[1] = puVar4[-2];
    param_1[2] = puVar4[-1];
    *param_2 = uVar1;
    puVar4[-2] = uVar2;
    puVar4[-1] = uVar3;
    param_1 = param_1 + 3;
  }
  return param_1;
}

// FUN_004f7550 @ 0x004f7550 (SporeApp(V2).c:115009)
void FUN_004f7550(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint *local_8;
  
  FUN_004f7800((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 3) {
    if (*local_8 == *param_1) {
      if (local_8[2] == param_1[2]) {
        bVar4 = local_8[1] < param_1[1];
      }
      else {
        bVar4 = local_8[2] < param_1[2];
      }
    }
    else {
      bVar4 = *local_8 < *param_1;
    }
    if (bVar4) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      FUN_004f7890((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3);
    }
  }
  FUN_004f79d0(param_1,(int)param_2);
  return;
}

// FUN_004f7660 @ 0x004f7660 (SporeApp(V2).c:115047)
int FUN_004f7660(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x28,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_004f6cc0((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}

// FUN_004f76c0 @ 0x004f76c0 (SporeApp(V2).c:115062) [frame]
void * FUN_004f76c0(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004f7180(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_004f7180(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004f7800 @ 0x004f7800 (SporeApp(V2).c:115118)
void FUN_004f7800(int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0xc + param_1);
      FUN_004f7890(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2]);
    } while (local_c != 0);
  }
  return;
}

// FUN_004f7890 @ 0x004f7890 (SporeApp(V2).c:115139)
void FUN_004f7890(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, uint param_7)
{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  int local_8;
  
  while (iVar1 = param_4 * 2, local_8 = iVar1 + 2, local_8 < param_3) {
    puVar5 = (uint *)((iVar1 + 1) * 0xc + param_1);
    puVar2 = (uint *)(local_8 * 0xc + param_1);
    if (*puVar2 == *puVar5) {
      if (puVar2[2] == puVar5[2]) {
        bVar6 = puVar2[1] < puVar5[1];
      }
      else {
        bVar6 = puVar2[2] < puVar5[2];
      }
    }
    else {
      bVar6 = *puVar2 < *puVar5;
    }
    if (bVar6) {
      local_8 = iVar1 + 1;
    }
    puVar3 = (undefined4 *)(local_8 * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    puVar3 = (undefined4 *)((iVar1 + 1) * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = iVar1 + 1;
  }
  FUN_004f7a70(param_1,param_2,param_4,param_5,param_6,param_7);
  return;
}

// FUN_004f79d0 @ 0x004f79d0 (SporeApp(V2).c:115189)
void FUN_004f79d0(undefined4 *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (; 1 < (param_2 - (int)param_1) / 0xc; param_2 = param_2 + -0xc) {
    uVar1 = *(uint *)(param_2 + -0xc);
    uVar2 = *(uint *)(param_2 + -8);
    uVar3 = *(uint *)(param_2 + -4);
    *(undefined4 *)(param_2 + -0xc) = *param_1;
    *(undefined4 *)(param_2 + -8) = param_1[1];
    *(undefined4 *)(param_2 + -4) = param_1[2];
    FUN_004f7890((int)param_1,0,(param_2 - (int)param_1) / 0xc + -1,0,uVar1,uVar2,uVar3);
  }
  return;
}

// FUN_004f7a70 @ 0x004f7a70 (SporeApp(V2).c:115210)
void FUN_004f7a70(int param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int local_8;
  
  while (local_8 = param_3 + -1 >> 1, param_2 < param_3) {
    puVar1 = (uint *)(local_8 * 0xc + param_1);
    if (*puVar1 == param_4) {
      if (puVar1[2] == param_6) {
        bVar4 = puVar1[1] < param_5;
      }
      else {
        bVar4 = puVar1[2] < param_6;
      }
    }
    else {
      bVar4 = *puVar1 < param_4;
    }
    if (!bVar4) break;
    puVar2 = (undefined4 *)(local_8 * 0xc + param_1);
    puVar3 = (undefined4 *)(param_3 * 0xc + param_1);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    param_3 = local_8;
  }
  puVar1 = (uint *)(param_3 * 0xc + param_1);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  return;
}

// FUN_004f7b50 @ 0x004f7b50 (SporeApp(V2).c:115250)
void FUN_004f7b50(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004f7b50((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_004f7ba0(param_1,0);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_004f7ba0 @ 0x004f7ba0 (SporeApp(V2).c:115267)
int FUN_004f7ba0(void *this, uint param_1)
{
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)this + 0x14); local_8 < *(uint *)((int)this + 0x18);
      local_8 = local_8 + 0x10) {
  }
  FUN_00554b10((int *)((int)this + 0x14));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_004f80b0 @ 0x004f80b0 (SporeApp(V2).c:115465)
void FUN_004f80b0(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -0xc);
    *(undefined4 *)(param_1 + -4) = 0;
    *(undefined4 *)(param_1 + -8) = 0;
    *(undefined4 *)(param_1 + -0xc) = 0;
    *(undefined4 *)(param_1 + -0x10) = 0;
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_004f8120 @ 0x004f8120 (SporeApp(V2).c:115485) [reloc_const]
#undef DAT_015db058
#define DAT_015db058 (*(uint *)GIMG(0x15db058))
int FUN_004f8120(void)
{
  int iVar1;
  uint uVar2;
  
  if (DAT_0150caa0 < 0) {
    DAT_015db058 = 0;
    DAT_0150caa0 = 0;
    iVar1 = cpuid_Version_info(1);
    uVar2 = *(uint *)(iVar1 + 8);
    if (((((uVar2 & 0x2000000) != 0) && (DAT_0150caa0 = 1, (uVar2 & 0x4000000) != 0)) &&
        (DAT_0150caa0 = 2, (uVar2 & 0x1000000) != 0)) &&
       (_fxsave(((int)GIMG(0x15db390))), (DAT_015db3ac & 0x40) != 0)) {
      DAT_015db058 = 0x40;
    }
  }
  return DAT_0150caa0;
}
#undef DAT_015db058
#define DAT_015db058 (*(undefined4 *)GIMG(0x15db058))

// FUN_004f81a0 @ 0x004f81a0 (SporeApp(V2).c:115507) [ci_lift, unknown_ret]
undefined4 FUN_004f81a0_ghidra(void *this, int param_1)
{
  if (param_1 == -1) {
    memset(this,0,0x80);
  }
  else {
    *(undefined4 *)((int)this + param_1 * 4) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x10) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x20) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x30) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x40) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x50) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x60) = 0;
    *(undefined4 *)((int)this + param_1 * 4 + 0x70) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004f8300 @ 0x004f8300 (SporeApp(V2).c:115544)
void FUN_004f8300(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  *(float *)((int)this + param_1 * 4 + 0x30) = param_2 * param_2;
  *(float *)((int)this + param_1 * 4 + 0x40) = 1.0 / (param_2 * param_2);
  *(float *)((int)this + param_1 * 4 + 0x60) =
       *(float *)((int)this + param_1 * 4 + 0x50) * *(float *)((int)this + param_1 * 4 + 0x40);
  return;
}

// nSPSkinner_metaball_m128_block_CopyFrom @ 0x004f8370 (SporeApp(V2).c:115556)
void nSPSkinner_metaball_m128_block_CopyFrom(void *this, int param_1, int param_2, int param_3)
{
  *(undefined4 *)((int)this + param_1 * 4) = *(undefined4 *)(param_2 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x10) = *(undefined4 *)(param_2 + 0x10 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x20) = *(undefined4 *)(param_2 + 0x20 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x30) = *(undefined4 *)(param_2 + 0x30 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x40) = *(undefined4 *)(param_2 + 0x40 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x50) = *(undefined4 *)(param_2 + 0x50 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x60) = *(undefined4 *)(param_2 + 0x60 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x70) = *(undefined4 *)(param_2 + 0x70 + param_3 * 4);
  return;
}

// FUN_004f8420 @ 0x004f8420 (SporeApp(V2).c:115572) [frame]
void FUN_004f8420(void *this, float *param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(float *)((int)this + local_8 * 4 + 0x30) != 0.0) {
      fVar1 = *param_1 - *(float *)((int)this + local_8 * 4);
      fVar2 = param_1[1] - *(float *)((int)this + local_8 * 4 + 0x10);
      fVar3 = param_1[2] - *(float *)((int)this + local_8 * 4 + 0x20);
      local_c = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (local_c < *(float *)((int)this + local_8 * 4 + 0x30)) {
        local_18 = local_c * *(float *)((int)this + local_8 * 4 + 0x40) - 1.0;
        local_14 = local_18 * local_18;
        local_1c = *(float *)((int)this + local_8 * 4 + 0x50) * local_14 * local_14;
        if (0.0 < local_1c) {
          local_20 = *(undefined4 *)((int)this + local_8 * 4 + 0x70);
          local_10 = local_1c;
          FUN_005402c0(param_2,&local_20);
        }
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f8580 @ 0x004f8580 (SporeApp(V2).c:115609)
void FUN_004f8580(void *this, uint param_1)
{
  *(uint *)((int)this + 0x10) = param_1 ^ 0x80000000;
  *(uint *)((int)this + 0xc) = param_1;
  return;
}

// FUN_004f85b0 @ 0x004f85b0 (SporeApp(V2).c:115619)
undefined4 * FUN_004f85b0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_10;
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013f1140;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 100;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x3a83126f;
  FUN_004fc4a0((int *)((int)this + 0x58));
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  FUN_004f8580(this,param_1);
  iVar1 = FUN_004f8120();
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      *(code **)((int)this + 8) = FUN_004f9180;
    }
    else {
      *(code **)((int)this + 8) = FUN_004f8d80;
    }
  }
  else {
    *(code **)((int)this + 8) = FUN_004f90a0;
  }
  DAT_015db590 = 1;
  puVar2 = FUN_004f8750(0x20,0);
  *(undefined4 **)((int)this + 0x48) = puVar2;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x48) + 0x10;
  puVar2 = FUN_004f8750(*(int *)((int)this + 0x18) << 7,0);
  *(undefined4 **)((int)this + 0x1c) = puVar2;
  for (local_10 = 0; local_10 < *(uint *)((int)this + 0x18); local_10 = local_10 + 1) {
    FUN_004f81a0((void *)(local_10 * 0x80 + *(int *)((int)this + 0x1c)),-1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x800,"Skinner/Surface",0);
  *(undefined4 *)((int)this + 0x54) = uVar3;
  memset(*(void **)((int)this + 0x54),0,0x800);
  FUN_004fc320(this,'\0');
  return this;
}

// FUN_004f8750 @ 0x004f8750 (SporeApp(V2).c:115669)
undefined4 * FUN_004f8750(int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DoAllocateBuckets_e68c90(param_1 + 0x1f,"Skinner/AlignedAlloc",0);
  puVar2 = (undefined4 *)(iVar1 + 0xfU & 0xfffffff0);
  *puVar2 = 0xd6d6d6d6;
  puVar2[1] = iVar1;
  puVar2[2] = param_2;
  puVar2[3] = 0x29292929;
  return puVar2 + 4;
}

// FUN_004f87c0 @ 0x004f87c0 (SporeApp(V2).c:115686)
undefined4 * FUN_004f87c0(void *this, uint param_1)
{
  FUN_004f87f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004f87f0 @ 0x004f87f0 (SporeApp(V2).c:115698)
void FUN_004f87f0(undefined4 *param_1)
{
  uint local_c;
  
  *param_1 = &PTR_FUN_013f1140;
  FUN_004fc320(param_1,'\x01');
  FUN_00f47380(param_1[0x15]);
  FUN_004f80b0(param_1[0x12]);
  FUN_004f80b0(param_1[7]);
  for (local_c = param_1[0x16]; local_c < (uint)param_1[0x17]; local_c = local_c + 4) {
  }
  FUN_004c0b80(param_1 + 0x16);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_004f8880 @ 0x004f8880 (SporeApp(V2).c:115717) [frame]
undefined4 * FUN_004f8880(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  uVar2 = param_1 + 0x1fU & 0xfffffff0;
  local_8 = *(uint **)((int)this + 0xf0);
  if (*(uint *)((int)this + 0xf4) < uVar2) {
    local_30 = uVar2;
    if (uVar2 < 0x8001) {
      local_30 = 0x8000;
    }
    local_8 = FUN_00928a30(DAT_016c8b44,local_30,0x10,0,0);
    FUN_004fc610((void *)((int)this + 0x58),&local_8);
    *(uint **)((int)this + 0xf0) = local_8;
    *(uint *)((int)this + 0xf4) = local_30;
  }
  *(uint *)((int)this + 0xf0) = *(int *)((int)this + 0xf0) + uVar2;
  *(uint *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) - uVar2;
  puVar1 = (undefined4 *)((int)local_8 + 0xfU & 0xfffffff0);
  *puVar1 = 0xd6d6d6d6;
  puVar1[1] = local_8;
  puVar1[2] = param_2;
  puVar1[3] = 0x29292929;
  return puVar1 + 4;
}
#undef local_30
#undef local_8

// FUN_004f89a0 @ 0x004f89a0 (SporeApp(V2).c:115749)
void FUN_004f89a0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x58);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_009276c0(DAT_016c8b44,*(int *)(*(int *)(param_1 + 0x58) + local_c * 4));
  }
  FUN_004769b0((undefined4 *)(param_1 + 0x58),*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x5c))
  ;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}

// FUN_004f8a40 @ 0x004f8a40 (SporeApp(V2).c:115771) [ci_lift, frame]
void FUN_004f8a40_ghidra(void *this, float *param_1, double param_2_, double param_3_, undefined4 param_4)
{
  GHIDRA_FRAME(0x110);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_110 GHIDRA_FVAR(float *, 0x110)
#define local_10c GHIDRA_FVAR(float *, 0x10c)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [3], 0x50)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28 = 0.0;
  if (param_2 <= 0.0) {
    local_10c = &local_28;
  }
  else {
    local_10c = &param_2;
  }
  param_2 = *local_10c;
  local_2c = 0.0;
  if (param_3 <= 0.0) {
    local_110 = &local_2c;
  }
  else {
    local_110 = &param_3;
  }
  param_3 = *local_110;
  if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18) << 2) {
    local_24 = *(int *)((int)this + 0x18) * 2 + 1;
    local_20 = FUN_004f8750(local_24 * 0x80,0);
    for (local_1c = 0; local_1c < *(uint *)((int)this + 0x18); local_1c = local_1c + 1) {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x1c) + local_1c * 0x80);
      puVar4 = local_20 + local_1c * 0x20;
      for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (; local_1c < local_24; local_1c = local_1c + 1) {
      FUN_004f81a0(local_20 + local_1c * 0x20,-1);
    }
    FUN_004f80b0(*(int *)((int)this + 0x1c));
    *(undefined4 **)((int)this + 0x1c) = local_20;
    *(uint *)((int)this + 0x18) = local_24;
  }
  local_18 = *(uint *)((int)this + 0x14) >> 2;
  local_8 = *(uint *)((int)this + 0x14) & 3;
  FUN_004f8270((void *)(local_18 * 0x80 + *(int *)((int)this + 0x1c)),local_8,param_1,param_2,
               param_3,param_4);
  *(uint *)(*(int *)((int)this + 0x1c) + -8) = local_18 + 1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  local_14 = param_3;
  local_10 = param_3;
  local_c = param_3;
  pfVar1 = FUN_0041db10(local_44,param_1,&local_14);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  pfVar1 = FUN_0041c0c0(local_50,(float *)((int)this + 0x20),&local_38);
  *(float *)((int)this + 0x20) = *pfVar1;
  *(float *)((int)this + 0x24) = pfVar1[1];
  *(float *)((int)this + 0x28) = pfVar1[2];
  pfVar1 = FUN_0041dc10(local_68,param_1,&local_14);
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  local_54 = pfVar1[2];
  pfVar1 = FUN_0041bfb0(local_74,(float *)((int)this + 0x2c),&local_5c);
  *(float *)((int)this + 0x2c) = *pfVar1;
  *(float *)((int)this + 0x30) = pfVar1[1];
  *(float *)((int)this + 0x34) = pfVar1[2];
  return;
}
#undef local_110
#undef local_10c
#undef local_74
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f8d80 @ 0x004f8d80 (SporeApp(V2).c:115867)
void FUN_004f8d80(void *this, float *param_1, float *param_2)
{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = -*(float *)((int)this + 0xc);
  iVar2 = FUN_004f8f70(this,param_1);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + -8);
    for (local_14 = 0; local_14 < uVar1; local_14 = local_14 + 1) {
      fVar3 = FUN_004f8e20(local_14 * 0x80 + iVar2,param_1);
      local_c = (float)(fVar3 + (float10)local_c);
    }
  }
  *param_2 = local_c;
  return;
}

// FUN_004f8e20 @ 0x004f8e20 (SporeApp(V2).c:115891)
float10 FUN_004f8e20(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int local_c;
  float local_8;
  
  local_8 = 0.0;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if (*(float *)(param_1 + 0x30 + local_c * 4) != 0.0) {
      fVar1 = *param_2 - *(float *)(param_1 + local_c * 4);
      fVar2 = param_2[1] - *(float *)(param_1 + 0x10 + local_c * 4);
      fVar3 = param_2[2] - *(float *)(param_1 + 0x20 + local_c * 4);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar1 < *(float *)(param_1 + 0x30 + local_c * 4)) {
        fVar1 = fVar1 * *(float *)(param_1 + 0x40 + local_c * 4) - 1.0;
        fVar1 = fVar1 * fVar1;
        local_8 = *(float *)(param_1 + 0x50 + local_c * 4) * fVar1 * fVar1 + local_8;
      }
    }
  }
  return (float10)local_8;
}

// FUN_004f8f70 @ 0x004f8f70 (SporeApp(V2).c:115922) [frame]
undefined4 FUN_004f8f70(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  float *pfVar2;
  undefined4 uVar3;
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  local_3c = FUN_0041db10(local_38,param_1,*(float **)((int)this + 0x50));
  local_2c = *local_3c;
  local_28 = local_3c[1];
  local_24 = local_3c[2];
  pfVar2 = FUN_004fc510(local_48,&local_2c,*(float **)((int)this + 0x4c));
  uVar1 = (int)pfVar2[2] + (int)pfVar2[1] * 8 + (int)*pfVar2 * 0x40;
  if (uVar1 < 0x200) {
    uVar3 = *(undefined4 *)(*(int *)((int)this + 0x54) + uVar1 * 4);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24

// FUN_004f90a0 @ 0x004f90a0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar19 = packssdw(auVar19,auVar19); */
void FUN_004f90a0_ghidra(void *this, float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_004f90a0_ghidra");
}
#if 0
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  
  pfVar6 = *(float **)((int)this + 0x50);
  pfVar1 = *(float **)((int)this + 0x4c);
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  auVar19._0_4_ = (int)((fVar2 - *pfVar6) * *pfVar1);
  auVar19._4_4_ = (int)((fVar3 - pfVar6[1]) * pfVar1[1]);
  auVar19._8_4_ = (int)((fVar4 - pfVar6[2]) * pfVar1[2]);
  auVar19._12_4_ = (int)((param_1[3] - pfVar6[3]) * pfVar1[3]);
  auVar19 = packssdw(auVar19,auVar19);
  auVar19 = pmaddwd(auVar19,_DAT_0150ca90);
  pfVar6 = *(float **)(*(int *)((int)this + 0x54) + auVar19._0_4_ + (uint)auVar19._4_2_);
  fVar7 = *(float *)((int)this + 0x10);
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar10 = 0.0;
  if (pfVar6 != (float *)0x0) {
    fVar5 = pfVar6[-2];
    do {
      fVar11 = (*pfVar6 - fVar2) * (*pfVar6 - fVar2) + (pfVar6[4] - fVar3) * (pfVar6[4] - fVar3) +
               (pfVar6[8] - fVar4) * (pfVar6[8] - fVar4);
      fVar13 = (pfVar6[1] - fVar2) * (pfVar6[1] - fVar2) + (pfVar6[5] - fVar3) * (pfVar6[5] - fVar3)
               + (pfVar6[9] - fVar4) * (pfVar6[9] - fVar4);
      fVar15 = (pfVar6[2] - fVar2) * (pfVar6[2] - fVar2) + (pfVar6[6] - fVar3) * (pfVar6[6] - fVar3)
               + (pfVar6[10] - fVar4) * (pfVar6[10] - fVar4);
      fVar17 = (pfVar6[3] - fVar2) * (pfVar6[3] - fVar2) + (pfVar6[7] - fVar3) * (pfVar6[7] - fVar3)
               + (pfVar6[0xb] - fVar4) * (pfVar6[0xb] - fVar4);
      fVar12 = fVar11 * pfVar6[0x10] - _DAT_0150ca80;
      fVar14 = fVar13 * pfVar6[0x11] - fRam0150ca84;
      fVar16 = fVar15 * pfVar6[0x12] - fRam0150ca88;
      fVar18 = fVar17 * pfVar6[0x13] - fRam0150ca8c;
      fVar12 = fVar12 * fVar12;
      fVar14 = fVar14 * fVar14;
      fVar16 = fVar16 * fVar16;
      fVar18 = fVar18 * fVar18;
      fVar7 = fVar7 + (float)((uint)(fVar12 * fVar12 * pfVar6[0x14]) & -(uint)(fVar11 < pfVar6[0xc])
                             );
      fVar8 = fVar8 + (float)((uint)(fVar14 * fVar14 * pfVar6[0x15]) & -(uint)(fVar13 < pfVar6[0xd])
                             );
      fVar9 = fVar9 + (float)((uint)(fVar16 * fVar16 * pfVar6[0x16]) & -(uint)(fVar15 < pfVar6[0xe])
                             );
      fVar10 = fVar10 + (float)((uint)(fVar18 * fVar18 * pfVar6[0x17]) &
                               -(uint)(fVar17 < pfVar6[0xf]));
      pfVar6 = pfVar6 + 0x20;
      fVar5 = (float)((int)fVar5 + -1);
    } while (fVar5 != 0.0);
    fVar7 = fVar7 + fVar10 + fVar8 + fVar9;
  }
  *param_2 = fVar7;
  return;
#endif

// FUN_004f9180 @ 0x004f9180 (SporeApp(V2).c:116033) [ramvar]
#undef _DAT_0150ca80
#undef fRam0150ca84
#undef fRam0150ca88
#undef fRam0150ca8c
#define _DAT_0150ca80 (*(undefined4 *)GIMG(0x150ca80))
#define fRam0150ca84 (*(float *)GIMG(0x150ca84))
#define fRam0150ca88 (*(float *)GIMG(0x150ca88))
#define fRam0150ca8c (*(float *)GIMG(0x150ca8c))
void FUN_004f9180(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pfVar4 = (float *)FUN_004f8f70(this,param_1);
  if (pfVar4 == (float *)0x0) {
    *param_2 = *(float *)((int)this + 0x10);
  }
  else {
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar5 = pfVar4[-2];
    do {
      fVar10 = (*pfVar4 - fVar1) * (*pfVar4 - fVar1) + (pfVar4[4] - fVar2) * (pfVar4[4] - fVar2) +
               (pfVar4[8] - fVar3) * (pfVar4[8] - fVar3);
      fVar12 = (pfVar4[1] - fVar1) * (pfVar4[1] - fVar1) + (pfVar4[5] - fVar2) * (pfVar4[5] - fVar2)
               + (pfVar4[9] - fVar3) * (pfVar4[9] - fVar3);
      fVar14 = (pfVar4[2] - fVar1) * (pfVar4[2] - fVar1) + (pfVar4[6] - fVar2) * (pfVar4[6] - fVar2)
               + (pfVar4[10] - fVar3) * (pfVar4[10] - fVar3);
      fVar16 = (pfVar4[3] - fVar1) * (pfVar4[3] - fVar1) + (pfVar4[7] - fVar2) * (pfVar4[7] - fVar2)
               + (pfVar4[0xb] - fVar3) * (pfVar4[0xb] - fVar3);
      fVar11 = fVar10 * pfVar4[0x10] - _DAT_0150ca80;
      fVar13 = fVar12 * pfVar4[0x11] - fRam0150ca84;
      fVar15 = fVar14 * pfVar4[0x12] - fRam0150ca88;
      fVar17 = fVar16 * pfVar4[0x13] - fRam0150ca8c;
      fVar11 = fVar11 * fVar11;
      fVar13 = fVar13 * fVar13;
      fVar15 = fVar15 * fVar15;
      fVar17 = fVar17 * fVar17;
      fVar6 = fVar6 + (float)((uint)(fVar11 * fVar11 * pfVar4[0x14]) & -(uint)(fVar10 < pfVar4[0xc])
                             );
      fVar7 = fVar7 + (float)((uint)(fVar13 * fVar13 * pfVar4[0x15]) & -(uint)(fVar12 < pfVar4[0xd])
                             );
      fVar8 = fVar8 + (float)((uint)(fVar15 * fVar15 * pfVar4[0x16]) & -(uint)(fVar14 < pfVar4[0xe])
                             );
      fVar9 = fVar9 + (float)((uint)(fVar17 * fVar17 * pfVar4[0x17]) & -(uint)(fVar16 < pfVar4[0xf])
                             );
      pfVar4 = pfVar4 + 0x20;
      fVar5 = (float)((int)fVar5 + -1);
    } while (fVar5 != 0.0);
    *param_2 = fVar6 + fVar8 + fVar7 + fVar9;
  }
  return;
}
#undef _DAT_0150ca80
#undef fRam0150ca84
#undef fRam0150ca88
#undef fRam0150ca8c

// FUN_004f9250 @ 0x004f9250 (SporeApp(V2).c:116102) [frame]
bool FUN_004f9250(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = -*(float *)((int)this + 0xc);
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_8 = FUN_004f8f70(this,param_1);
  if (local_8 != 0) {
    uVar1 = *(uint *)(local_8 + -8);
    for (local_20 = 0; local_20 < uVar1; local_20 = local_20 + 1) {
      FUN_004f9360((void *)(local_20 * 0x80 + local_8),param_1,&local_c,&local_18);
    }
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = local_10;
  return 1e-08 < local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f9360 @ 0x004f9360 (SporeApp(V2).c:116132)
void FUN_004f9360(void *this, float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(float *)((int)this + local_8 * 4 + 0x30) != 0.0) {
      fVar1 = *param_1 - *(float *)((int)this + local_8 * 4);
      fVar2 = param_1[1] - *(float *)((int)this + local_8 * 4 + 0x10);
      fVar3 = param_1[2] - *(float *)((int)this + local_8 * 4 + 0x20);
      fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar5 < *(float *)((int)this + local_8 * 4 + 0x30)) {
        fVar4 = fVar5 * *(float *)((int)this + local_8 * 4 + 0x40) - 1.0;
        fVar5 = fVar4 * fVar4;
        fVar4 = *(float *)((int)this + local_8 * 4 + 0x60) * 8.0 * fVar5 * fVar4;
        *param_2 = *(float *)((int)this + local_8 * 4 + 0x50) * fVar5 * fVar5 + *param_2;
        *param_3 = fVar4 * fVar1 + *param_3;
        param_3[1] = fVar4 * fVar2 + param_3[1];
        param_3[2] = fVar4 * fVar3 + param_3[2];
      }
    }
  }
  return;
}

// ForceGrid_Apply @ 0x004f9570 (SporeApp(V2).c:116164)
void ForceGrid_Apply(void *this, float *param_1, void *param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  
  iVar2 = FUN_004f8f70(this,param_1);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + -8);
    for (local_10 = 0; local_10 < uVar1; local_10 = local_10 + 1) {
      FUN_004f8420((void *)(local_10 * 0x80 + iVar2),param_1,param_2);
    }
  }
  return;
}

// ForceGrid_GetBounds @ 0x004f95e0 (SporeApp(V2).c:116183)
bool ForceGrid_GetBounds(void *this, float *param_1, float *param_2)
{
  *param_1 = *(float *)((int)this + 0x20);
  param_1[1] = *(float *)((int)this + 0x24);
  param_1[2] = *(float *)((int)this + 0x28);
  *param_2 = *(float *)((int)this + 0x2c);
  param_2[1] = *(float *)((int)this + 0x30);
  param_2[2] = *(float *)((int)this + 0x34);
  return *param_1 <= *param_2;
}

// ForceGrid_GetVec38 @ 0x004f9660 (SporeApp(V2).c:116197)
undefined4 * ForceGrid_GetVec38(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x38);
  param_1[1] = *(undefined4 *)((int)this + 0x3c);
  param_1[2] = *(undefined4 *)((int)this + 0x40);
  return param_1;
}

// FUN_004f96a0 @ 0x004f96a0 (SporeApp(V2).c:116208) [ci_lift, code_label, frame, regvars]
uint FUN_004f96a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x2e0);
  float param_1 = (float)param_1_;
  extern uint LAB_004fa354();
  extern uint LAB_004fa369();
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
#define local_2e0 GHIDRA_FVAR(int *, 0x2e0)
#define local_2b4 GHIDRA_FVAR(uint, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(uint, 0x2ac)
#define local_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define local_2a4 GHIDRA_FVAR(int, 0x2a4)
#define local_290 GHIDRA_FARR(float, [3], 0x290)
#define local_284 GHIDRA_FARR(float, [3], 0x284)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(uint, 0x230)
#define local_214 GHIDRA_FVAR(int, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(int, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float *, 0x1fc)
#define local_1f8 GHIDRA_FARR(float, [3], 0x1f8)
#define local_1ec GHIDRA_FARR(float, [3], 0x1ec)
#define local_1e0 GHIDRA_FVAR(int *, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(int *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(int *, 0x1d4)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float *, 0x198)
#define local_194 GHIDRA_FARR(float, [3], 0x194)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float *, 0x158)
#define local_154 GHIDRA_FARR(float, [3], 0x154)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float *, 0x138)
#define local_134 GHIDRA_FARR(float, [3], 0x134)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float *, 0x11c)
#define local_118 GHIDRA_FARR(float, [3], 0x118)
#define local_10c GHIDRA_FVAR(float *, 0x10c)
#define local_108 GHIDRA_FVAR(float *, 0x108)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float *, 0x98)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float *, 0x7c)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float *, 0x60)
#define local_5c GHIDRA_FVAR(float *, 0x5c)
#define local_58 GHIDRA_FVAR(float *, 0x58)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  if ((param_1 <= 0.0) ||
     (in_EAX = 0,
     *(float *)((int)this + 0x2c) <= *(float *)((int)this + 0x20) &&
     *(float *)((int)this + 0x20) != *(float *)((int)this + 0x2c))) {
    uVar9 = in_EAX & 0xffffff00;
  }
  else {
    local_14 = this;
    local_24 = FUN_00453880(local_20,(float *)((int)this + 0x20),&param_1);
    local_30 = *local_24;
    local_2c = local_24[1];
    local_28 = local_24[2];
    FUN_004fa470(local_48,&local_30,local_3c);
    local_58 = FUN_0041dca0(local_54,local_3c,&param_1);
    local_5c = (float *)((int)local_14 + 0x20);
    *local_5c = *local_58;
    *(float *)((int)local_14 + 0x24) = local_58[1];
    *(float *)((int)local_14 + 0x28) = local_58[2];
    local_60 = (float *)((int)local_14 + 0x20);
    local_6c = *local_60;
    local_68 = *(undefined4 *)((int)local_14 + 0x24);
    local_64 = *(undefined4 *)((int)local_14 + 0x28);
    local_7c = FUN_0041db10(local_78,(float *)((int)local_14 + 0x2c),(float *)((int)local_14 + 0x20)
                           );
    local_88 = *local_7c;
    local_84 = local_7c[1];
    local_80 = local_7c[2];
    local_98 = FUN_00453880(local_94,&local_88,&param_1);
    local_a4 = *local_98;
    local_a0 = local_98[1];
    local_9c = local_98[2];
    pfVar4 = FUN_004fa470(local_bc,&local_a4,&local_b0);
    local_c8 = *pfVar4;
    local_c4 = pfVar4[1];
    local_cc = pfVar4[2];
    local_c0 = local_cc;
    dVar10 = ceil((double)local_cc);
    local_d4 = (float)dVar10;
    local_d8 = local_c4;
    local_d0 = local_d4;
    dVar10 = ceil((double)local_c4);
    local_e0 = (float)dVar10;
    local_e4 = local_c8;
    local_dc = local_e0;
    dVar10 = ceil((double)local_c8);
    local_f8 = (float)dVar10;
    local_f4 = local_e0;
    local_f0 = local_d4;
    local_ec = local_f8;
    local_e8 = local_f8;
    pfVar4 = FUN_0041ddb0(&local_b0,&local_f8);
    if ((((local_b0 < 1.0) || (pfVar4 = (float *)0x0, 256.0 <= local_b0)) || (fStack_ac < 1.0)) ||
       (((256.0 <= fStack_ac || (pfVar4 = (float *)0x0, fStack_a8 < 1.0)) || (256.0 <= fStack_a8))))
    {
      uVar9 = (uint)pfVar4 & 0xffffff00;
    }
    else {
      local_108 = FUN_0041de40(local_104,&param_1,&local_b0);
      local_10c = (float *)((int)local_14 + 0x38);
      *local_10c = *local_108;
      *(float *)((int)local_14 + 0x3c) = local_108[1];
      *(float *)((int)local_14 + 0x40) = local_108[2];
      local_11c = FUN_0041dc10(local_118,&local_6c,(float *)((int)local_14 + 0x38));
      local_128 = *local_11c;
      local_124 = local_11c[1];
      local_120 = local_11c[2];
      local_138 = FUN_0041db10(local_134,&local_128,&local_6c);
      local_144 = *local_138;
      local_140 = local_138[1];
      local_13c = local_138[2];
      local_148 = 0.0001;
      local_158 = FUN_0041de40(local_154,&local_148,&local_144);
      local_164 = *local_158;
      local_160 = local_158[1];
      local_15c = local_158[2];
      local_174 = FUN_0041db10(local_170,&local_6c,&local_164);
      local_178 = *(float **)((int)local_14 + 0x50);
      *local_178 = *local_174;
      local_178[1] = local_174[1];
      local_178[2] = local_174[2];
      local_17c = 2.0;
      pfVar4 = FUN_0041de40(local_188,&local_17c,&local_164);
      local_198 = FUN_0041dc10(local_194,&local_144,pfVar4);
      local_1a4 = *local_198;
      local_1a0 = local_198[1];
      local_19c = local_198[2];
      local_1bc = 8.0 / local_1a4;
      local_1b8 = 8.0 / local_1a0;
      local_1b4 = 8.0 / local_19c;
      pfVar4 = *(float **)((int)local_14 + 0x4c);
      *pfVar4 = local_1bc;
      pfVar4[1] = local_1b8;
      pfVar4[2] = local_1b4;
      *(undefined4 *)(*(int *)((int)local_14 + 0x4c) + 0xc) = 0;
      if (*(int *)((int)local_14 + 0x14) == 0) {
        uVar9 = CONCAT31((int3)((uint)local_14 >> 8),1);
      }
      else {
        local_1b0 = local_1b4;
        local_1ac = local_1b8;
        local_1a8 = local_1bc;
        FUN_004f89a0((int)local_14);
        local_1c0 = *(int *)((int)local_14 + 0x14) + 4;
        FUN_004aa350(&local_1d8,local_1c0);
        local_1dc = 0;
        FUN_004fc960(local_1d8,local_1c0,&local_1dc);
        local_1d4 = local_1d8 + local_1c0;
        local_1e0 = local_1d8;
        local_1ec[0] = 0.125;
        local_1ec[1] = 0.125;
        local_1ec[2] = 0.125;
        local_1fc = FUN_004fc510(local_1f8,&local_1a4,local_1ec);
        local_208 = *local_1fc;
        local_204 = local_1fc[1];
        local_200 = local_1fc[2];
        local_20c = *(int *)((int)local_14 + 0x14);
        local_234 = *(undefined4 *)((int)local_14 + 0x1c);
        local_214 = *(int *)((int)local_14 + 0x54);
        local_270 = local_1a4 * 0.0625 + 0.0001;
        local_260 = local_1a0 * 0.0625 + 0.0001;
        local_250 = local_19c * 0.0625 + 0.0001;
        local_230 = local_20c + 3U & 0xfffffffc;
        local_274 = *(float *)((int)local_14 + 0xc);
        local_278 = 0.5;
        pfVar4 = &local_6c;
        local_26c = local_270;
        local_268 = local_270;
        local_264 = local_270;
        local_25c = local_260;
        local_258 = local_260;
        local_254 = local_260;
        local_24c = local_250;
        local_248 = local_250;
        local_244 = local_250;
        local_210 = local_234;
        pfVar5 = FUN_0041dca0(local_284,&local_208,&local_278);
        pfVar4 = FUN_0041dc10(local_290,pfVar5,pfVar4);
        fVar1 = *pfVar4;
        fVar2 = pfVar4[1];
        fVar3 = pfVar4[2];
        local_2a4 = 0;
        for (local_2a8 = 0; local_2a8 < 8; local_2a8 = local_2a8 + 1) {
          local_240 = (float)(int)local_2a8 * local_208 + fVar1;
          for (local_2ac = 0; local_2ac < 8; local_2ac = local_2ac + 1) {
            local_23c = (float)(int)local_2ac * local_204 + fVar2;
            for (local_2b0 = 0.0; local_2b0 < 8.0; local_2b0 = local_2b0 + 1.0) {
              local_238 = local_200 * local_2b0 + fVar3;
              local_2b4 = FUN_004fa5a0(&local_270,local_1e0,local_274);
              if (local_2b4 == 0) {
                *(undefined4 *)(local_214 + local_2a4 * 4) = 0;
              }
              else {
                iVar8 = (int)(local_2b4 + 3) >> 2;
                puVar6 = FUN_004f8880(local_14,iVar8 << 7,iVar8);
                *(undefined4 **)(local_214 + local_2a4 * 4) = puVar6;
                uVar9 = local_2b4 & 3;
                if (uVar9 == 1) {
                  FUN_004f81a0(puVar6 + (iVar8 + -1) * 0x20,1);
LAB_004fa354: ;
                  FUN_004f81a0(puVar6 + (iVar8 + -1) * 0x20,2);
LAB_004fa369: ;
                  FUN_004f81a0(puVar6 + (iVar8 + -1) * 0x20,3);
                }
                else {
                  if (uVar9 == 2) goto LAB_004fa354;
                  if (uVar9 == 3) goto LAB_004fa369;
                }
                do {
                  local_2b4 = local_2b4 - 1;
                  nSPSkinner_metaball_m128_block_CopyFrom(puVar6 + (local_2b4 >> 2) * 0x20,local_2b4 & 3,
                               ((uint)local_1e0[local_2b4] >> 2) * 0x80 +
                               *(int *)((int)local_14 + 0x1c),local_1e0[local_2b4] & 3);
                } while (local_2b4 != 0);
              }
              local_2a4 = local_2a4 + 1;
            }
          }
        }
        for (local_2e0 = local_1d8; local_2e0 < local_1d4; local_2e0 = local_2e0 + 1) {
        }
        uVar7 = FUN_00425990((int *)&local_1d8);
        uVar9 = CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
  }
  return uVar9;
}
#undef local_2e0
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_290
#undef local_284
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1ec
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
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
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_10c
#undef local_108
#undef local_104
#undef local_f8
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
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14

// FUN_004fa470 @ 0x004fa470 (SporeApp(V2).c:116533)
float * FUN_004fa470(float *param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = FUN_004fa520(*param_2,param_3);
  fVar2 = FUN_004fa520(param_2[1],param_3 + 1);
  fVar3 = FUN_004fa520(param_2[2],param_3 + 2);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = (float)fVar3;
  return param_1;
}

// FUN_004fa520 @ 0x004fa520 (SporeApp(V2).c:116551) [frame]
float10 FUN_004fa520(double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float10 fVar1;
  double dVar2;
#define local_1c GHIDRA_FARR(double, [2], 0x1c)
#define local_c GHIDRA_FVAR(double, 0xc)
  
  if (0.0 <= param_1) {
    dVar2 = modf((double)param_1,local_1c);
    *param_2 = (float)local_1c[0];
    fVar1 = (float10)(float)dVar2;
  }
  else {
    dVar2 = modf((double)(param_1 - 1.0),&local_c);
    *param_2 = (float)local_c;
    fVar1 = (float10)1 + (float10)(float)dVar2;
  }
  return fVar1;
}
#undef local_1c
#undef local_c

// FUN_004fa5a0 @ 0x004fa5a0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar15 = maxps(auVar22,ZEXT816(0)); */
uint FUN_004fa5a0_ghidra(float *param_1, int *param_2, double param_3_)
{
  ghidra_unimplemented("FUN_004fa5a0_ghidra");
  return (uint)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint unaff_ESI;
  uint uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar3 = param_1[0xe];
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  pfVar6 = (float *)((int)param_1[0xf] + -0x80 + (int)param_1[0x10] * 0x20);
  iVar4 = (int)param_1[0x10] + -1;
  piVar8 = param_2;
  do {
    auVar22._0_4_ = ABS(*pfVar6 - fVar1) - *param_1;
    auVar22._4_4_ = ABS(pfVar6[1] - fVar1) - param_1[1];
    auVar22._8_4_ = ABS(pfVar6[2] - fVar1) - param_1[2];
    auVar22._12_4_ = ABS(pfVar6[3] - fVar1) - param_1[3];
    auVar24._0_4_ = ABS(pfVar6[4] - fVar2) - param_1[4];
    auVar24._4_4_ = ABS(pfVar6[5] - fVar2) - param_1[5];
    auVar24._8_4_ = ABS(pfVar6[6] - fVar2) - param_1[6];
    auVar24._12_4_ = ABS(pfVar6[7] - fVar2) - param_1[7];
    auVar23._0_4_ = ABS(pfVar6[8] - fVar3) - param_1[8];
    auVar23._4_4_ = ABS(pfVar6[9] - fVar3) - param_1[9];
    auVar23._8_4_ = ABS(pfVar6[10] - fVar3) - param_1[10];
    auVar23._12_4_ = ABS(pfVar6[0xb] - fVar3) - param_1[0xb];
    auVar15 = maxps(auVar22,ZEXT816(0));
    auVar22 = maxps(auVar24,ZEXT816(0));
    auVar24 = maxps(auVar23,ZEXT816(0));
    fVar13 = auVar15._0_4_ * auVar15._0_4_ + auVar22._0_4_ * auVar22._0_4_ +
             auVar24._0_4_ * auVar24._0_4_;
    fVar16 = auVar15._4_4_ * auVar15._4_4_ + auVar22._4_4_ * auVar22._4_4_ +
             auVar24._4_4_ * auVar24._4_4_;
    fVar18 = auVar15._8_4_ * auVar15._8_4_ + auVar22._8_4_ * auVar22._8_4_ +
             auVar24._8_4_ * auVar24._8_4_;
    fVar20 = auVar15._12_4_ * auVar15._12_4_ + auVar22._12_4_ * auVar22._12_4_ +
             auVar24._12_4_ * auVar24._12_4_;
    fVar14 = fVar13 * pfVar6[0x10] - 1.0;
    fVar17 = fVar16 * pfVar6[0x11] - 1.0;
    fVar19 = fVar18 * pfVar6[0x12] - 1.0;
    fVar21 = fVar20 * pfVar6[0x13] - 1.0;
    fVar14 = fVar14 * fVar14;
    fVar17 = fVar17 * fVar17;
    fVar19 = fVar19 * fVar19;
    fVar21 = fVar21 * fVar21;
    fVar13 = (float)((uint)(fVar14 * fVar14 * pfVar6[0x14]) & -(uint)(fVar13 < pfVar6[0xc]));
    fVar14 = (float)((uint)(fVar17 * fVar17 * pfVar6[0x15]) & -(uint)(fVar16 < pfVar6[0xd]));
    fVar16 = (float)((uint)(fVar19 * fVar19 * pfVar6[0x16]) & -(uint)(fVar18 < pfVar6[0xe]));
    fVar17 = (float)((uint)(fVar21 * fVar21 * pfVar6[0x17]) & -(uint)(fVar20 < pfVar6[0xf]));
    auVar15._4_4_ = -(uint)(0.0 < fVar14);
    auVar15._0_4_ = -(uint)(0.0 < fVar13);
    auVar15._8_4_ = -(uint)(0.0 < fVar16);
    auVar15._12_4_ = -(uint)(0.0 < fVar17);
    uVar7 = movmskps(unaff_ESI,auVar15);
    fVar9 = fVar9 + fVar13;
    fVar10 = fVar10 + fVar14;
    fVar11 = fVar11 + fVar16;
    fVar12 = fVar12 + fVar17;
    pfVar6 = pfVar6 + -0x20;
    *piVar8 = iVar4;
    piVar8 = (int *)((int)piVar8 + ((uVar7 & 8) >> 1));
    *piVar8 = iVar4 + -1;
    piVar8 = (int *)((int)piVar8 + (uVar7 & 4));
    *piVar8 = iVar4 + -2;
    piVar8 = (int *)((int)piVar8 + (uVar7 * 2 & 4));
    iVar5 = iVar4 + -3;
    *piVar8 = iVar5;
    unaff_ESI = uVar7 * 4 & 4;
    piVar8 = (int *)((int)piVar8 + unaff_ESI);
    iVar4 = iVar4 + -4;
  } while (0 < iVar5);
  uVar7 = (uint)((int)piVar8 - (int)param_2) >> 2;
  if (fVar9 + fVar11 + fVar10 + fVar12 < param_3) {
    uVar7 = 0;
  }
  return uVar7;
#endif

// FUN_004fa6c0 @ 0x004fa6c0 (SporeApp(V2).c:116680) [ci_lift, frame, unknown_ret]
undefined4 FUN_004fa6c0_ghidra(void *this, float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c = -*(float *)((int)this + 0xc);
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  FUN_0041cb40(&local_78,&DAT_015db080);
  local_8 = FUN_004f8f70(this,param_1);
  if (local_8 != 0) {
    local_7c = *(uint *)(local_8 + -8);
    for (local_80 = 0; local_80 < local_7c; local_80 = local_80 + 1) {
      FUN_004fb880((void *)(local_80 * 0x80 + local_8),param_1,&local_3c,&local_48,&local_78);
    }
  }
  if (param_5 != (float *)0x0) {
    *param_5 = local_48;
    param_5[1] = local_44;
    param_5[2] = local_40;
  }
  pfVar1 = FUN_0041db10(local_8c,param_2,param_1);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  FUN_0044e460(&local_54,&local_38,&local_48);
  fVar2 = local_34 * fStack_70 - local_30 * fStack_74;
  fVar3 = (local_34 * fStack_64 - local_30 * fStack_68) - local_40;
  fVar4 = (local_34 * fStack_58 - local_30 * fStack_64) + local_44;
  fVar5 = (local_30 * local_78 - local_38 * fStack_70) + local_40;
  fVar6 = local_30 * fStack_74 - local_38 * fStack_64;
  fVar7 = (local_30 * fStack_70 - local_38 * fStack_58) - local_48;
  fVar8 = (local_38 * fStack_74 - local_34 * local_78) - local_44;
  fVar9 = (local_38 * fStack_68 - local_34 * fStack_74) + local_48;
  fVar10 = local_38 * fStack_64 - local_34 * fStack_70;
  *param_3 = local_48;
  param_3[1] = local_44;
  param_3[2] = local_40;
  *param_4 = local_3c;
  if (ABS(local_54) <= ABS(fStack_50)) {
    if (ABS(fStack_50) <= ABS(fStack_4c)) {
      if (ABS(fVar8 * fVar5 + fVar9 * fVar6 + fVar10 * fVar7) <=
          ABS(fVar8 * fVar2 + fVar9 * fVar3 + fVar10 * fVar4)) {
        param_3[3] = fVar8;
        param_3[4] = fVar9;
        param_3[5] = fVar10;
        param_3[6] = fVar5;
        param_3[7] = fVar6;
        param_3[8] = fVar7;
        param_4[1] = fStack_4c;
        param_4[2] = fStack_50;
      }
      else {
        param_3[3] = fVar8;
        param_3[4] = fVar9;
        param_3[5] = fVar10;
        param_3[6] = fVar2;
        param_3[7] = fVar3;
        param_3[8] = fVar4;
        param_4[1] = fStack_4c;
        param_4[2] = local_54;
      }
    }
    else if (ABS(fVar5 * fVar8 + fVar6 * fVar9 + fVar7 * fVar10) <=
             ABS(fVar5 * fVar2 + fVar6 * fVar3 + fVar7 * fVar4)) {
      param_3[3] = fVar5;
      param_3[4] = fVar6;
      param_3[5] = fVar7;
      param_3[6] = fVar8;
      param_3[7] = fVar9;
      param_3[8] = fVar10;
      param_4[1] = fStack_50;
      param_4[2] = fStack_4c;
    }
    else {
      param_3[3] = fVar5;
      param_3[4] = fVar6;
      param_3[5] = fVar7;
      param_3[6] = fVar2;
      param_3[7] = fVar3;
      param_3[8] = fVar4;
      param_4[1] = fStack_50;
      param_4[2] = local_54;
    }
  }
  else if (ABS(local_54) <= ABS(fStack_4c)) {
    if (ABS(fVar8 * fVar5 + fVar9 * fVar6 + fVar10 * fVar7) <=
        ABS(fVar8 * fVar2 + fVar9 * fVar3 + fVar10 * fVar4)) {
      param_3[3] = fVar8;
      param_3[4] = fVar9;
      param_3[5] = fVar10;
      param_3[6] = fVar5;
      param_3[7] = fVar6;
      param_3[8] = fVar7;
      param_4[1] = fStack_4c;
      param_4[2] = fStack_50;
    }
    else {
      param_3[3] = fVar8;
      param_3[4] = fVar9;
      param_3[5] = fVar10;
      param_3[6] = fVar2;
      param_3[7] = fVar3;
      param_3[8] = fVar4;
      param_4[1] = fStack_4c;
      param_4[2] = local_54;
    }
  }
  else if (ABS(fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar10) <=
           ABS(fVar2 * fVar5 + fVar3 * fVar6 + fVar4 * fVar7)) {
    param_3[3] = fVar2;
    param_3[4] = fVar3;
    param_3[5] = fVar4;
    param_3[6] = fVar8;
    param_3[7] = fVar9;
    param_3[8] = fVar10;
    param_4[1] = local_54;
    param_4[2] = fStack_4c;
  }
  else {
    param_3[3] = fVar2;
    param_3[4] = fVar3;
    param_3[5] = fVar4;
    param_3[6] = fVar5;
    param_3[7] = fVar6;
    param_3[8] = fVar7;
    param_4[1] = local_54;
    param_4[2] = fStack_50;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_64
#undef fStack_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_8

// FUN_004fb880 @ 0x004fb880 (SporeApp(V2).c:116845) [frame]
void FUN_004fb880(void *this, float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(float *)((int)this + local_8 * 4 + 0x30) != 0.0) {
      local_18 = *param_1 - *(float *)((int)this + local_8 * 4);
      local_14 = param_1[1] - *(float *)((int)this + local_8 * 4 + 0x10);
      local_10 = param_1[2] - *(float *)((int)this + local_8 * 4 + 0x20);
      local_c = local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
      if (local_c < *(float *)((int)this + local_8 * 4 + 0x30)) {
        local_1c = local_c * *(float *)((int)this + local_8 * 4 + 0x40);
        local_34 = local_1c - 1.0;
        local_30 = local_34 * local_34;
        local_2c = *(float *)((int)this + local_8 * 4 + 0x60) * 8.0 * local_30 * local_34;
        local_38 = *(float *)((int)this + local_8 * 4 + 0x60) * 24.0 *
                   *(float *)((int)this + local_8 * 4 + 0x40) * local_30;
        *param_2 = *(float *)((int)this + local_8 * 4 + 0x50) * local_30 * local_30 + *param_2;
        *param_3 = local_2c * local_18 + *param_3;
        param_3[1] = local_2c * local_14 + param_3[1];
        param_3[2] = local_2c * local_10 + param_3[2];
        pfVar1 = FUN_0041de40(local_44,&local_38,&local_18);
        local_28 = *pfVar1;
        local_24 = pfVar1[1];
        local_20 = pfVar1[2];
        *param_4 = local_28 * local_18 + local_2c + *param_4;
        param_4[1] = local_28 * local_14 + param_4[1];
        param_4[2] = local_28 * local_10 + param_4[2];
        param_4[4] = local_24 * local_14 + local_2c + param_4[4];
        param_4[5] = local_24 * local_10 + param_4[5];
        param_4[8] = local_20 * local_10 + local_2c + param_4[8];
      }
    }
  }
  return;
}
#undef local_44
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

// FUN_004fbcc0 @ 0x004fbcc0 (SporeApp(V2).c:116899) [ci_lift, frame]
uint FUN_004fbcc0_ghidra(void *this, double param_1_, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0xf8);
  float param_1 = (float)param_1_;
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
#define local_f8 GHIDRA_FVAR(float *, 0xf8)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define local_90 GHIDRA_FVAR(float *, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FARR(float, [9], 0x7c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [9], 0x34)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_10 = 0x28;
  local_c = 1e-10;
  if (param_3 == (float *)0x0) {
    local_f8 = param_2;
  }
  else {
    local_f8 = param_3;
  }
  local_90 = local_f8;
  local_40 = *local_f8;
  local_3c = local_f8[1];
  local_38 = local_f8[2];
  local_8 = param_1;
  local_50 = param_1 * param_1;
  local_54 = (float *)0x0;
  while ((int)local_54 < 0x28) {
    uVar2 = FUN_004fa6c0(this,param_2,&local_40,local_34,&local_4c,param_4);
    if (local_4c * local_4c + local_48 * local_48 + local_44 * local_44 < local_c) {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    fVar6 = FUN_004fc680(local_34);
    local_8c = (float)fVar6;
    if ((ABS(local_8c) == 0.0) || (((int)local_8c - 0x800000U & 0x7f800000) < 0x7f000000)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_f8 = (float *)0x0;
    if ((!bVar1) ||
       (local_f8 = (float *)((uint)(byte)((local_8c == 0.0) << 6 | NAN(local_8c) << 2 | 2U |
                                         local_8c < 0.0) << 8), local_8c == 0.0)) break;
    pfVar3 = FUN_004fc700(local_b4,local_34);
    pfVar5 = local_7c;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
    FUN_004fbf20(&local_88,local_7c,&local_4c);
    local_58 = local_88 * local_88 + local_84 * local_84 + local_80 * local_80;
    if (local_50 < local_58) {
      fVar6 = (float10)ghidra_CIsqrt();
      local_b8 = local_8 / (float)fVar6;
      FUN_0041dba0(&local_88,&local_b8);
    }
    FUN_004fc5a0(param_2,&local_88);
    local_f8 = (float *)((int)local_54 + 1);
    local_54 = local_f8;
  }
  return (uint)local_f8 & 0xffffff00;
}
#undef local_f8
#undef local_b8
#undef local_b4
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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
#undef local_10
#undef local_c
#undef local_8

// FUN_004fbf20 @ 0x004fbf20 (SporeApp(V2).c:116986)
float * FUN_004fbf20(float *param_1, float *param_2, float *param_3)
{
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
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[5];
  fVar2 = param_3[2];
  fVar3 = param_2[4];
  fVar4 = param_3[1];
  fVar5 = param_2[3];
  fVar6 = *param_3;
  fVar7 = param_2[8];
  fVar8 = param_3[2];
  fVar9 = param_2[7];
  fVar10 = param_3[1];
  fVar11 = param_2[6];
  fVar12 = *param_3;
  *param_1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return param_1;
}

// FUN_004fc100 @ 0x004fc100 (SporeApp(V2).c:117022) [ci_lift, frame, vcall_unknown_this]
float * FUN_004fc100_ghidra(void *this, float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x88);
  float *pfVar1;
#define local_84 GHIDRA_FVAR(float *, 0x84)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define local_74 GHIDRA_FVAR(float *, 0x74)
#define local_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(float *, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_6c = FUN_0041db10(local_4c,param_3,param_2);
  local_40 = *local_6c;
  local_3c = local_6c[1];
  local_38 = local_6c[2];
  local_50 = *(float *)((int)this + 0xc) * 0.1;
  local_74 = (float *)((int)this + 0x44);
  local_84 = local_74;
  if (local_50 < *local_74 || local_50 == *local_74) {
    local_84 = &local_50;
  }
  local_70 = local_84;
  local_14 = *local_84;
  local_30 = 0.0;
  local_28 = 1.0;
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  local_2c = 0x14;
  do {
    local_34 = (local_30 + local_28) * 0.5;
    pfVar1 = FUN_0041dca0(local_5c,&local_40,&local_34);
    local_78 = FUN_0041dc10(local_68,&local_20,pfVar1);
    local_10 = *local_78;
    local_c = local_78[1];
    local_8 = local_78[2];
    (**(code **)((int)this + 8))(&local_10,&local_7c);
    if (local_7c < 0.0) {
      local_28 = local_34;
    }
    else {
      local_30 = local_34;
    }
  } while ((local_14 < ABS(local_7c)) && (local_2c = local_2c + -1, 0 < local_2c));
  if (param_4 != (float *)0x0) {
    *param_4 = local_34;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004fc320 @ 0x004fc320 (SporeApp(V2).c:117099)
void FUN_004fc320(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(uint *)((int)this + 0x18); local_8 = local_8 + 1) {
    FUN_004f81a0((void *)(local_8 * 0x80 + *(int *)((int)this + 0x1c)),-1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x24) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x28) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x2c) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x30) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x34) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  if (param_1 != '\0') {
    FUN_004f89a0((int)this);
    memset(*(void **)((int)this + 0x54),0,0x800);
  }
  return;
}

// FUN_004fc4a0 @ 0x004fc4a0 (SporeApp(V2).c:117126)
int * FUN_004fc4a0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x80;
  return param_1;
}

// FUN_004fc510 @ 0x004fc510 (SporeApp(V2).c:117141)
float * FUN_004fc510(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}

// FUN_004fc5a0 @ 0x004fc5a0 (SporeApp(V2).c:117161)
float * FUN_004fc5a0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - fVar1;
  param_1[2] = param_1[2] - fVar2;
  return param_1;
}

// FUN_004fc610 @ 0x004fc610 (SporeApp(V2).c:117177)
void FUN_004fc610(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004fc720(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004fc680 @ 0x004fc680 (SporeApp(V2).c:117197)
float10 FUN_004fc680(float *param_1)
{
  return ((((float10)param_1[2] * (float10)param_1[3] * (float10)param_1[7] +
           (float10)param_1[1] * (float10)param_1[5] * (float10)param_1[6] +
           (float10)*param_1 * (float10)param_1[4] * (float10)param_1[8]) -
          (float10)*param_1 * (float10)param_1[5] * (float10)param_1[7]) -
         (float10)param_1[1] * (float10)param_1[3] * (float10)param_1[8]) -
         (float10)param_1[2] * (float10)param_1[4] * (float10)param_1[6];
}

// FUN_004fc700 @ 0x004fc700 (SporeApp(V2).c:117210) [frame]
void * FUN_004fc700(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_004fc990(param_1,param_2,&local_8);
  return param_1;
}
#undef local_8

// FUN_004fc720 @ 0x004fc720 (SporeApp(V2).c:117221)
void FUN_004fc720(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_00511810((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar3 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar3 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar3 - (int)param_1 >> 2) * -4),param_1,
            iVar3 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004fc960 @ 0x004fc960 (SporeApp(V2).c:117282) [frame]
void FUN_004fc960(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_c = param_1;
  FUN_004ab450(&local_10,param_1,param_2,param_3);
  return;
}
#undef local_10
#undef local_c

// FUN_004fc990 @ 0x004fc990 (SporeApp(V2).c:117295) [frame]
void * FUN_004fc990(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  fVar5 = FUN_004fc680(param_2);
  *param_3 = (float)fVar5;
  if (*param_3 != 0.0) {
    for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
      for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
        iVar1 = (local_2c + 1) % 3;
        iVar2 = (local_2c + 2) % 3;
        iVar3 = (local_30 + 1) % 3;
        iVar4 = (local_30 + 2) % 3;
        local_28[local_30 * 3 + local_2c] =
             (param_2[iVar1 * 3 + iVar3] * param_2[iVar2 * 3 + iVar4] -
             param_2[iVar2 * 3 + iVar3] * param_2[iVar1 * 3 + iVar4]) / *param_3;
      }
    }
    FUN_0041cb40(param_1,local_28);
  }
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28

// Ability_Ability @ 0x004fcae0 (SporeApp(V2).c:117328)
undefined4 * Ability_Ability(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f11b8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}

// FUN_004fcb60 @ 0x004fcb60 (SporeApp(V2).c:117345)
undefined4 * FUN_004fcb60(void *this, uint param_1)
{
  Ability_dtor_Ability(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// Ability_dtor_Ability @ 0x004fcb90 (SporeApp(V2).c:117357)
void Ability_dtor_Ability(undefined4 *param_1)
{
  uint local_1c;
  uint local_8;
  
  *param_1 = &PTR_FUN_013f11b8;
  for (local_8 = param_1[7]; local_8 < (uint)param_1[8]; local_8 = local_8 + 0x10) {
  }
  FUN_00554b10(param_1 + 7);
  for (local_1c = param_1[2]; local_1c < (uint)param_1[3]; local_1c = local_1c + 0x18) {
  }
  FUN_004fd940(param_1 + 2);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// Ability_Add2 @ 0x004fcca0 (SporeApp(V2).c:117400) [frame]
int Ability_Add2(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = param_3;
  local_8 = param_4;
  local_14 = param_1;
  local_10 = param_2;
  Vec16_push_back((void *)((int)this + 0x1c),&local_14);
  return (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 4) + -1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004fd380 @ 0x004fd380 (SporeApp(V2).c:117543)
void FUN_004fd380(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  uint local_1c;
  uint local_10;
  
  local_10 = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_10 < (uint)((iVar1 - iVar2) / 0x18); local_10 = local_10 + 1) {
    pfVar5 = (float *)(local_10 * 0x18 + *(int *)((int)this + 8));
    FUN_004f8a40(param_1,pfVar5,pfVar5[3],pfVar5[4],pfVar5[5]);
  }
  local_1c = 0;
  iVar1 = *(int *)((int)this + 0x20);
  iVar2 = *(int *)((int)this + 0x1c);
  for (; local_1c < (uint)(iVar1 - iVar2 >> 4); local_1c = local_1c + 1) {
    piVar6 = (int *)(local_1c * 0x10 + *(int *)((int)this + 0x1c));
    iVar3 = *piVar6;
    iVar4 = piVar6[1];
    FUN_004fcd00(param_1,(float)piVar6[2],(float *)(iVar3 * 0x18 + *(int *)((int)this + 8)),
                 *(float *)(*(int *)((int)this + 8) + 0xc + iVar3 * 0x18),
                 *(float *)(*(int *)((int)this + 8) + 0x10 + iVar3 * 0x18),
                 (float *)(iVar4 * 0x18 + *(int *)((int)this + 8)),
                 *(undefined4 *)(*(int *)((int)this + 8) + 0xc + iVar4 * 0x18),
                 *(float *)(*(int *)((int)this + 8) + 0x10 + iVar4 * 0x18),piVar6[3]);
  }
  return;
}

// FUN_004fd520 @ 0x004fd520 (SporeApp(V2).c:117581)
void FUN_004fd520(int param_1)
{
  FUN_0050e690((undefined4 *)(param_1 + 8),*(undefined4 **)(param_1 + 8),
               *(undefined4 **)(param_1 + 0xc));
  FUN_00548690((undefined4 *)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x1c),
               *(undefined4 **)(param_1 + 0x20));
  return;
}

// FUN_004fd570 @ 0x004fd570 (SporeApp(V2).c:117593)
void FUN_004fd570(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      FUN_004fd670(this_00,param_1);
    }
  }
  else {
    FUN_004fd6d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// Vec16_push_back @ 0x004fd5e0 (SporeApp(V2).c:117613)
void Vec16_push_back(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    FUN_004fd9a0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004fd670 @ 0x004fd670 (SporeApp(V2).c:117636)
undefined4 * FUN_004fd670(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_004fd6d0 @ 0x004fd6d0 (SporeApp(V2).c:117650)
void FUN_004fd6d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (void *)0x0;
    }
    else {
      local_90 = (void *)FUN_0042dee0((int)this + 0xc,local_8c * 0x18,4,0);
    }
    pvVar2 = FUN_004fdc10(*(undefined4 **)this,param_1,local_90);
    if (pvVar2 != (void *)0x0) {
      FUN_004fd670(pvVar2,param_2);
    }
    pvVar2 = FUN_004fdc10(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x18));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_90;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_8c * 0x18 + (int)local_90);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_004fd670(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x18));
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x18);
    while (local_28 != param_1) {
      local_2c[-6] = local_28[-6];
      local_2c[-5] = local_28[-5];
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -6;
      local_28 = local_28 + -6;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    param_1[5] = local_8[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}

// FUN_004fd940 @ 0x004fd940 (SporeApp(V2).c:117721)
void FUN_004fd940(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004fd9a0 @ 0x004fd9a0 (SporeApp(V2).c:117734)
void FUN_004fd9a0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 4,4,0);
    }
    puVar2 = FUN_004fdcb0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
    puVar2 = FUN_004fdcb0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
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

// FUN_004fdc10 @ 0x004fdc10 (SporeApp(V2).c:117809)
void * FUN_004fdc10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_20;
  void *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 6) {
    if (local_18 != (void *)0x0) {
      FUN_004fd670(local_18,local_14);
    }
    local_18 = (void *)((int)local_18 + 0x18);
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 6) {
  }
  return local_18;
}

// FUN_004fdcb0 @ 0x004fdcb0 (SporeApp(V2).c:117830)
undefined4 * FUN_004fdcb0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 4) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
      local_18[2] = local_14[2];
      local_18[3] = local_14[3];
    }
    local_18 = local_18 + 4;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 4) {
  }
  return local_18;
}

// FUN_004fdd60 @ 0x004fdd60 (SporeApp(V2).c:117854)
void FUN_004fdd60(int param_1)
{
  undefined4 local_8;
  
  FUN_00926640(param_1 + 0x24);
  for (local_8 = *(uint *)(param_1 + 0x10); local_8 < *(uint *)(param_1 + 0x14);
      local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x10));
  return;
}

// FUN_004fddb0 @ 0x004fddb0 (SporeApp(V2).c:117869)
undefined4 FUN_004fddb0(float *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 < param_1[1] || *param_1 == param_1[1]) {
    if (param_1[1] < param_1[2] || param_1[1] == param_1[2]) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (*param_1 < param_1[2] || *param_1 == param_1[2]) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004fde40 @ 0x004fde40 (SporeApp(V2).c:117893)
undefined4 * FUN_004fde40(void *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (*(int *)((int)param_1 + 0x10) != 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
      return puVar1;
    }
    uVar2 = FUN_00926650(param_1,(int *)0x0,0);
  } while ((uVar2 & 0xff) != 0);
  return (undefined4 *)0x0;
}

// FUN_004fde90 @ 0x004fde90 (SporeApp(V2).c:117912) [ci_lift, frame, unknown_ret]
undefined4 FUN_004fde90_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  float10 fVar2;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  if ((*(uint *)(param_1 + 0x1c) & 0xffffff00) == 0) {
    local_1c = 0;
    local_18 = *(uint *)(param_1 + 0x1c);
    for (; local_1c < local_18; local_1c = local_1c + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_1c * 4);
      fVar2 = FUN_00505850(param_2,(float *)(*(int *)(*(int *)((int)this + 0xc) + iVar1 * 4) * 0xc +
                                            *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 4 + iVar1 * 4) * 0xc +
                                    *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 8 + iVar1 * 4) * 0xc +
                                    *(int *)((int)this + 8)),&local_24,&local_20);
      if ((float)fVar2 < *(float *)((int)this + 0x44)) {
        *(float *)((int)this + 0x44) = (float)fVar2;
        *(int *)((int)this + 0x48) = iVar1;
        *(float *)((int)this + 0x4c) = local_24;
        *(float *)((int)this + 0x50) = local_20;
      }
    }
  }
  else {
    local_8 = *(float **)(param_1 + 0x18);
    local_10 = *(float **)(param_1 + 0x1c);
    fVar2 = FUN_005056d0(param_2,local_8,local_8 + 3);
    local_14 = (float)fVar2;
    fVar2 = FUN_005056d0(param_2,local_10,local_10 + 3);
    local_c = (float)fVar2;
    if (local_c <= local_14) {
      if ((local_c < *(float *)((int)this + 0x44)) &&
         (FUN_004fde90(this,(int)local_10,param_2), local_14 < *(float *)((int)this + 0x44))) {
        FUN_004fde90(this,(int)local_8,param_2);
      }
    }
    else if ((local_14 < *(float *)((int)this + 0x44)) &&
            (FUN_004fde90(this,(int)local_8,param_2), local_c < *(float *)((int)this + 0x44))) {
      FUN_004fde90(this,(int)local_10,param_2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004fe070 @ 0x004fe070 (SporeApp(V2).c:117968) [frame]
void FUN_004fe070(void *this, int param_1, float *param_2, float *param_3, int param_4_)
{
  GHIDRA_FRAME(0x20);
  char param_4 = (char)param_4_;
  uint uVar1;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((*(uint *)(param_1 + 0x1c) & 0xffffff00) == 0) {
    local_c = 0;
    local_8 = *(uint *)(param_1 + 0x1c);
    for (; local_c < local_8; local_c = local_c + 1) {
      local_18 = *(int *)(*(int *)(param_1 + 0x18) + local_c * 4);
      uVar1 = FUN_00505170(param_2,param_3,
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 4 + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 8 + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),&local_1c,&local_14,&local_10,param_4);
      if ((((uVar1 & 0xff) != 0) && (0.0 <= local_1c)) && (local_1c < *(float *)((int)this + 0x44)))
      {
        *(float *)((int)this + 0x44) = local_1c;
        *(int *)((int)this + 0x48) = local_18;
        *(float *)((int)this + 0x4c) = local_14;
        *(float *)((int)this + 0x50) = local_10;
      }
    }
  }
  else {
    uVar1 = RayIntersectsBox(*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2],
                         *(float **)(param_1 + 0x18));
    if ((char)uVar1 != '\0') {
      FUN_004fe070(this,*(int *)(param_1 + 0x18),param_2,param_3,param_4);
    }
    uVar1 = RayIntersectsBox(*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2],
                         *(float **)(param_1 + 0x1c));
    if ((char)uVar1 != '\0') {
      FUN_004fe070(this,*(int *)(param_1 + 0x1c),param_2,param_3,param_4);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004fe2a0 @ 0x004fe2a0 (SporeApp(V2).c:118017)
undefined4 * FUN_004fe2a0(void *this, undefined4 param_1)
{
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3e800000;
  *(undefined8 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x43b40000;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0x3f3504f3;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x68) = 0x3f800000;
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  *(undefined4 *)((int)this + 0x7c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined1 *)((int)this + 0x89) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0x3f800000;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  return this;
}

// AddVec2 @ 0x004fe7f0 (SporeApp(V2).c:118147)
float * AddVec2(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  return param_1;
}

// FUN_004fe860 @ 0x004fe860 (SporeApp(V2).c:118162)
void FUN_004fe860(void *this, short *param_1)
{
  short *local_8;
  
  FUN_004feb50(this);
  *(undefined1 *)((int)this + 0x3c) = 0;
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 1) {
  }
  FUN_00423650(this,param_1,param_1 + ((int)local_8 - (int)param_1 >> 1));
  return;
}

// FUN_004feb50 @ 0x004feb50 (SporeApp(V2).c:118231)
void FUN_004feb50(int *param_1)
{
  if (*param_1 != param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_00501780(param_1 + 4,(void *)param_1[4],(undefined4 *)param_1[5]);
  FUN_00501870(param_1 + 9,(void *)param_1[9],(ushort *)param_1[10]);
  param_1[0xe] = -1;
  FUN_004769b0(param_1 + 0x10,(void *)param_1[0x10],(void *)param_1[0x11]);
  FUN_00501910(param_1 + 0x15,(void *)param_1[0x15],(undefined4 *)param_1[0x16]);
  param_1[0x1a] = 0;
  if (param_1[0x1b] != 0) {
    fclose((FILE *)param_1[0x1b]);
    param_1[0x1b] = 0;
  }
  FUN_00501240((int)param_1);
  return;
}

// FUN_004fec80 @ 0x004fec80 (SporeApp(V2).c:118254) [ci_lift, frame]
void FUN_004fec80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x588);
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_588 GHIDRA_FVAR(int, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define local_580 GHIDRA_FVAR(uint *, 0x580)
#define local_57c GHIDRA_FVAR(int, 0x57c)
#define local_578 GHIDRA_FVAR(uint, 0x578)
#define local_564 GHIDRA_FVAR(undefined4 *, 0x564)
#define local_514 GHIDRA_FVAR(undefined4 *, 0x514)
#define local_4c4 GHIDRA_FARR(float, [3], 0x4c4)
#define local_4b8 GHIDRA_FVAR(undefined4, 0x4b8)
#define local_4b4 GHIDRA_FVAR(int, 0x4b4)
#define local_4b0 GHIDRA_FVAR(int, 0x4b0)
#define local_4ac GHIDRA_FVAR(uint, 0x4ac)
#define local_4a8 GHIDRA_FVAR(int, 0x4a8)
#define local_4a4 GHIDRA_FVAR(int, 0x4a4)
#define local_4a0 GHIDRA_FVAR(int, 0x4a0)
#define local_49c GHIDRA_FVAR(uint, 0x49c)
#define local_498 GHIDRA_FVAR(int, 0x498)
#define local_494 GHIDRA_FVAR(int, 0x494)
#define local_490 GHIDRA_FVAR(int, 0x490)
#define local_48c GHIDRA_FVAR(int, 0x48c)
#define local_488 GHIDRA_FVAR(uint, 0x488)
#define local_484 GHIDRA_FVAR(uint, 0x484)
#define local_480 GHIDRA_FVAR(uint, 0x480)
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(int, 0x478)
#define local_474 GHIDRA_FVAR(uint, 0x474)
#define local_470 GHIDRA_FVAR(uint, 0x470)
#define local_46c GHIDRA_FVAR(int, 0x46c)
#define local_468 GHIDRA_FVAR(int, 0x468)
#define local_464 GHIDRA_FVAR(int, 0x464)
#define local_460 GHIDRA_FVAR(int, 0x460)
#define local_45c GHIDRA_FVAR(uint, 0x45c)
#define local_458 GHIDRA_FVAR(uint, 0x458)
#define local_454 GHIDRA_FVAR(uint, 0x454)
#define local_450 GHIDRA_FVAR(uint, 0x450)
#define local_44c GHIDRA_FVAR(uint, 0x44c)
#define local_448 GHIDRA_FARR(int, [11], 0x448)
#define local_41c GHIDRA_FVAR(undefined4 *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
  
  bVar3 = FUN_00526430((int *)(param_1 + 0x10));
  if (!bVar3) {
    FUN_004aa100(local_448);
    FUN_005012d0(&local_41c,(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x48);
    local_454 = 0;
    local_45c = 0xffffffff;
    local_450 = 0;
    local_458 = 0xffffffff;
    for (local_44c = 0;
        local_44c < (uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x48);
        local_44c = local_44c + 1) {
      local_460 = local_44c * 0x48 + *(int *)(param_1 + 0x10);
      local_464 = *(int *)(local_460 + 0x10) - *(int *)(local_460 + 0xc) >> 2;
      if (local_464 == 1) {
        local_41c[local_44c] = 0;
        local_45c = local_44c;
        FUN_00501e40(local_448,&local_44c);
      }
      else {
        local_41c[local_44c] = 0xffffffff;
      }
    }
    while (bVar3 = FUN_00425430((int)local_448), !bVar3) {
      piVar4 = (int *)FUN_00501e20((int)local_448);
      local_46c = *piVar4;
      FUN_00501eb0((int)local_448);
      local_468 = local_46c * 0x48 + *(int *)(param_1 + 0x10);
      local_470 = *(int *)(local_468 + 0x10) - *(int *)(local_468 + 0xc) >> 2;
      for (local_44c = 0; local_44c < local_470; local_44c = local_44c + 1) {
        local_47c = *(int *)(*(int *)(local_468 + 0xc) + local_44c * 4) * 0x54 +
                    *(int *)(param_1 + 0x24);
        if (*(int *)(local_47c + 0x48) == local_46c) {
          local_578 = *(uint *)(local_47c + 0x4c);
        }
        else {
          local_578 = *(uint *)(local_47c + 0x48);
        }
        local_474 = local_578;
        local_478 = local_578 * 0x48 + *(int *)(param_1 + 0x10);
        if (local_41c[local_578] == -1) {
          local_480 = 0;
          local_484 = 0;
          for (local_488 = 0;
              local_488 < (uint)(*(int *)(local_478 + 0x10) - *(int *)(local_478 + 0xc) >> 2);
              local_488 = local_488 + 1) {
            local_490 = *(int *)(*(int *)(local_478 + 0xc) + local_488 * 4) * 0x54 +
                        *(int *)(param_1 + 0x24);
            if (*(uint *)(local_490 + 0x48) == local_578) {
              local_57c = *(int *)(local_490 + 0x4c);
            }
            else {
              local_57c = *(int *)(local_490 + 0x48);
            }
            local_48c = local_57c;
            if (local_41c[local_57c] == -1) {
              local_480 = local_480 + 1;
            }
            else {
              local_580 = local_41c + local_57c;
              if (*local_580 <= local_484) {
                local_580 = &local_484;
              }
              local_484 = *local_580;
            }
          }
          if (local_480 < 2) {
            local_41c[local_578] = local_484 + 1;
            if (local_480 == 1) {
              FUN_00501e40(local_448,&local_474);
            }
            if (local_454 < (uint)local_41c[local_474]) {
              local_454 = local_41c[local_474];
              local_45c = local_474;
            }
            if ((2 < (uint)(*(int *)(local_478 + 0x10) - *(int *)(local_478 + 0xc) >> 2)) &&
               (local_450 < (uint)local_41c[local_474])) {
              local_450 = local_41c[local_474];
              local_458 = local_474;
            }
          }
        }
      }
    }
    for (local_44c = 0; local_44c < (uint)((int)local_418 - (int)local_41c >> 2);
        local_44c = local_44c + 1) {
    }
    FUN_004cd3c0((void *)(param_1 + 0x40),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) / 0x48);
    if (local_458 == 0xffffffff) {
      local_584 = local_45c;
    }
    else {
      local_584 = local_458;
    }
    *(uint *)(param_1 + 0x38) = local_584;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x38) * 4) = 0xffffffff;
    local_4b8 = 0xffffffff;
    for (local_514 = local_41c; local_514 != local_418; local_514 = local_514 + 1) {
      *local_514 = 0xffffffff;
    }
    FUN_00501e40(local_448,(undefined4 *)(param_1 + 0x38));
    local_41c[*(int *)(param_1 + 0x38)] = 0;
    while (bVar3 = FUN_00425430((int)local_448), !bVar3) {
      piVar4 = (int *)FUN_00501e20((int)local_448);
      local_498 = *piVar4;
      FUN_00501eb0((int)local_448);
      local_494 = local_498 * 0x48 + *(int *)(param_1 + 0x10);
      local_49c = *(int *)(local_494 + 0x10) - *(int *)(local_494 + 0xc) >> 2;
      for (local_44c = 0; local_44c < local_49c; local_44c = local_44c + 1) {
        local_4a8 = *(int *)(*(int *)(local_494 + 0xc) + local_44c * 4) * 0x54 +
                    *(int *)(param_1 + 0x24);
        if (*(int *)(local_4a8 + 0x48) == local_498) {
          local_588 = *(int *)(local_4a8 + 0x4c);
        }
        else {
          local_588 = *(int *)(local_4a8 + 0x48);
        }
        local_4a0 = local_588;
        local_4a4 = local_588 * 0x48 + *(int *)(param_1 + 0x10);
        if (local_41c[local_588] == -1) {
          local_41c[local_588] = local_41c[local_498] + 1;
          *(int *)(*(int *)(param_1 + 0x40) + local_588 * 4) = local_498;
          FUN_00501e40(local_448,&local_4a0);
        }
      }
    }
    for (local_4ac = 0;
        local_4ac < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x54);
        local_4ac = local_4ac + 1) {
      local_4b0 = *(int *)(*(int *)(param_1 + 0x24) + 0x48 + local_4ac * 0x54);
      iVar7 = *(int *)(*(int *)(param_1 + 0x24) + 0x4c + local_4ac * 0x54);
      local_4b4 = iVar7;
      if (*(int *)(*(int *)(param_1 + 0x40) + local_4b0 * 4) == iVar7) {
        puVar6 = (undefined4 *)(local_4ac * 0x54 + *(int *)(param_1 + 0x24) + 0x4c);
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) + 0x48 + local_4ac * 0x54);
        uVar2 = *puVar1;
        *puVar1 = *puVar6;
        *puVar6 = uVar2;
        local_4b4 = local_4b0;
        local_4b0 = iVar7;
      }
      iVar7 = local_4ac * 0x54 + *(int *)(param_1 + 0x24);
      pfVar5 = FUN_004ff660(local_4c4,(void *)(local_4ac * 0x54 + *(int *)(param_1 + 0x24)),
                            (float *)(local_4b0 * 0x48 + *(int *)(param_1 + 0x10)));
      *(float *)(iVar7 + 0x38) = *pfVar5;
      *(float *)(iVar7 + 0x3c) = pfVar5[1];
      *(float *)(iVar7 + 0x40) = pfVar5[2];
    }
    for (local_564 = local_41c; local_564 < local_418; local_564 = local_564 + 1) {
    }
    FUN_004c0b80((int *)&local_41c);
    FUN_004aa120(local_448);
  }
  return;
}
#undef local_588
#undef local_584
#undef local_580
#undef local_57c
#undef local_578
#undef local_564
#undef local_514
#undef local_4c4
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_4ac
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_494
#undef local_490
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_41c
#undef local_418

// FUN_004ff660 @ 0x004ff660 (SporeApp(V2).c:118462) [frame]
float * FUN_004ff660(float *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  FUN_004ff6d0(param_2,&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_004ff6d0 @ 0x004ff6d0 (SporeApp(V2).c:118481) [frame]
void FUN_004ff6d0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_004fc5a0(param_1,(float *)((int)this + 4));
  if (*(float *)((int)this + 0x10) != 1.0) {
    SP_operator_div(param_1,(float *)((int)this + 0x10));
  }
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = FUN_0047ff90(local_10,(float *)((int)this + 0x14),param_1);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return;
}
#undef local_10

// FUN_004ff750 @ 0x004ff750 (SporeApp(V2).c:118502) [dup_call_resolved, frame]
void FUN_004ff750(void *param_1)
{
  GHIDRA_FRAME(0x260);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
#define local_25c GHIDRA_FARR(float, [3], 0x25c)
#define local_250 GHIDRA_FVAR(float *, 0x250)
#define local_24c GHIDRA_FVAR(float *, 0x24c)
#define local_248 GHIDRA_FVAR(int *, 0x248)
#define local_244 GHIDRA_FARR(undefined1, [36], 0x244)
#define local_220 GHIDRA_FVAR(float *, 0x220)
#define local_21c GHIDRA_FVAR(int *, 0x21c)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(undefined1, [36], 0x108)
#define local_e4 GHIDRA_FARR(float, [9], 0xe4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(int, [9], 0xa8)
#define local_84 GHIDRA_FARR(undefined1, [36], 0x84)
#define local_60 GHIDRA_FARR(float, [9], 0x60)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_118 = (undefined4 *)((int)param_1 + 0x54);
  FUN_00501910(local_118,(void *)*local_118,*(undefined4 **)((int)param_1 + 0x58));
  local_11c = (int *)((int)param_1 + 0x24);
  FUN_005015f0((void *)((int)param_1 + 0x54),
               (*(int *)((int)param_1 + 0x28) - *local_11c) / 0x54 << 1);
  local_120 = (int *)((int)param_1 + 0x24);
  *(int *)((int)param_1 + 0x68) = (*(int *)((int)param_1 + 0x28) - *local_120) / 0x54 + 1;
  local_8 = 0;
  FUN_005014e0((void *)((int)param_1 + 0x54),1);
  local_c = (undefined4 *)(local_8 * 0xd8 + *(int *)((int)param_1 + 0x54));
  *local_c = 0xffffffff;
  local_c[1] = *(undefined4 *)((int)param_1 + 0x38);
  local_c[2] = 0xffffffff;
  local_c[3] = 0;
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    puVar1 = (undefined4 *)(*(int *)((int)param_1 + 0x10) + *(int *)((int)param_1 + 0x38) * 0x48);
    local_c[0x12] = *puVar1;
    local_c[0x13] = puVar1[1];
    local_c[0x14] = puVar1[2];
  }
  else {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_c[0x12] = 0;
    local_c[0x13] = 0;
    local_c[0x14] = 0;
  }
  puVar1 = &DAT_015dc3c4;
  puVar5 = local_c + 0x15;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)(*(int *)((int)param_1 + 0x10) + 0x44 + *(int *)((int)param_1 + 0x38) * 0x48) = local_8;
  local_10 = 0;
  while( true ) {
    local_208 = *(int *)((int)param_1 + 0x38) * 0x48 + *(int *)((int)param_1 + 0x10);
    local_20c = (int *)(local_208 + 0xc);
    if ((uint)(*(int *)(local_208 + 0x10) - *local_20c >> 2) <= local_10) break;
    local_210 = *(int *)((int)param_1 + 0x38) * 0x48 + *(int *)((int)param_1 + 0x10);
    local_14 = *(int *)(*(int *)(local_210 + 0xc) + local_10 * 4);
    local_18 = FUN_004ffc40(param_1,local_14,local_8);
    FUN_00422380((void *)(*(int *)((int)param_1 + 0x54) + 0x10 + local_8 * 0xd8),&local_18);
    local_10 = local_10 + 1;
  }
  for (local_1c = 0; local_21c = (int *)((int)param_1 + 0x54),
      local_1c < (uint)((*(int *)((int)param_1 + 0x58) - *local_21c) / 0xd8);
      local_1c = local_1c + 1) {
    local_20 = (int *)(local_1c * 0xd8 + *(int *)((int)param_1 + 0x54));
    if (*local_20 == -1) {
      piVar4 = &DAT_015dc3c4;
      piVar6 = local_20 + 0x21;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_20[0x1e] = 0;
      local_20[0x1f] = 0;
      local_20[0x20] = 0;
    }
    else {
      if (*(char *)((int)param_1 + 0x3c) != '\0') {
        FUN_004fc5a0((float *)(local_20 + 0x12),
                     (float *)(*(int *)((int)param_1 + 0x38) * 0x48 + *(int *)((int)param_1 + 0x10))
                    );
      }
      local_24 = *local_20 * 0xd8 + *(int *)((int)param_1 + 0x54);
      local_220 = FUN_0041ded0(local_84,local_24 + 0x54);
      pfVar2 = local_220;
      pfVar7 = local_60;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar7 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar7 = pfVar7 + 1;
      }
      local_248 = _Unchecked_idl0_T_dup2(local_244,(int)(local_20 + 0x15),local_60);
      piVar4 = local_248;
      piVar6 = local_a8;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      piVar4 = local_a8;
      piVar6 = local_20 + 0x21;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      local_24c = FUN_0041db10(local_c0,(float *)(local_20 + 0x12),(float *)(local_24 + 0x48));
      local_b4 = *local_24c;
      local_b0 = local_24c[1];
      local_ac = local_24c[2];
      local_250 = FUN_0041ded0(local_108,local_24 + 0x54);
      pfVar2 = local_250;
      pfVar7 = local_e4;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar7 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar7 = pfVar7 + 1;
      }
      pfVar2 = _Unchecked_idl0_T(local_25c,&local_b4,local_e4);
      local_114 = *pfVar2;
      local_110 = pfVar2[1];
      local_10c = pfVar2[2];
      local_20[0x1e] = (int)local_114;
      local_20[0x1f] = (int)local_110;
      local_20[0x20] = (int)local_10c;
    }
  }
  return;
}
#undef local_25c
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_220
#undef local_21c
#undef local_210
#undef local_20c
#undef local_208
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_e4
#undef local_c0
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_84
#undef local_60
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

// FUN_004ffc40 @ 0x004ffc40 (SporeApp(V2).c:118674) [frame]
int FUN_004ffc40(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = *(int *)(*(int *)((int)this + 0x24) + 0x48 + param_1 * 0x54);
  local_c = *(int *)(*(int *)((int)this + 0x24) + 0x4c + param_1 * 0x54);
  local_10 = (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8;
  FUN_005014e0((void *)((int)this + 0x54),
               (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8 + 1);
  local_18 = (undefined4 *)(local_10 * 0xd8 + *(int *)((int)this + 0x54));
  *local_18 = param_2;
  local_18[1] = local_14;
  local_18[2] = param_1;
  local_18[3] = 1;
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x10) + local_14 * 0x48);
  local_18[0x12] = *puVar2;
  local_18[0x13] = puVar2[1];
  local_18[0x14] = puVar2[2];
  puVar2 = (undefined4 *)(param_1 * 0x54 + *(int *)((int)this + 0x24) + 0x14);
  puVar4 = local_18 + 0x15;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(*(int *)((int)this + 0x24) + 0x50 + param_1 * 0x54) = local_10;
  iVar3 = local_c * 0x48 + *(int *)((int)this + 0x10);
  local_8 = (*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2) + -1;
  if (local_8 == 0) {
    local_1c = (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8;
    FUN_005014e0((void *)((int)this + 0x54),
                 (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8 + 1);
    local_20 = (int *)(local_1c * 0xd8 + *(int *)((int)this + 0x54));
    *local_20 = local_10;
    local_20[1] = local_c;
    local_20[2] = -1;
    local_20[3] = 3;
    piVar1 = (int *)(*(int *)((int)this + 0x10) + local_c * 0x48);
    local_20[0x12] = *piVar1;
    local_20[0x13] = piVar1[1];
    local_20[0x14] = piVar1[2];
    piVar1 = (int *)(*(int *)((int)this + 0x54) + 0x54 + local_10 * 0xd8);
    piVar5 = local_20 + 0x15;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_00422380((void *)(*(int *)((int)this + 0x54) + 0x10 + local_10 * 0xd8),&local_1c);
    *(int *)(*(int *)((int)this + 0x10) + 0x44 + local_c * 0x48) = local_1c;
  }
  else if (local_8 == 1) {
    local_8 = 1;
    for (local_24 = 0; iVar3 = local_c * 0x48 + *(int *)((int)this + 0x10),
        local_24 < (uint)(*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2);
        local_24 = local_24 + 1) {
      local_28 = *(int *)(*(int *)(local_c * 0x48 + *(int *)((int)this + 0x10) + 0xc) + local_24 * 4
                         );
      if (*(int *)(*(int *)((int)this + 0x24) + 0x48 + local_28 * 0x54) == local_c) {
        local_2c = FUN_004ffc40(this,local_28,local_10);
        FUN_00422380((void *)(*(int *)((int)this + 0x54) + 0x10 + local_10 * 0xd8),&local_2c);
        *(int *)(*(int *)((int)this + 0x10) + 0x44 + local_c * 0x48) = local_2c;
      }
    }
  }
  else {
    local_30 = (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8;
    FUN_005014e0((void *)((int)this + 0x54),
                 (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) / 0xd8 + 1);
    local_34 = (int *)(local_30 * 0xd8 + *(int *)((int)this + 0x54));
    *local_34 = local_10;
    local_34[1] = local_c;
    local_34[2] = -1;
    local_34[3] = 2;
    piVar1 = (int *)(*(int *)((int)this + 0x10) + local_c * 0x48);
    local_34[0x12] = *piVar1;
    local_34[0x13] = piVar1[1];
    local_34[0x14] = piVar1[2];
    piVar1 = (int *)(*(int *)((int)this + 0x54) + 0x54 + local_10 * 0xd8);
    piVar5 = local_34 + 0x15;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_00422380((void *)(*(int *)((int)this + 0x54) + 0x10 + local_10 * 0xd8),&local_30);
    *(int *)(*(int *)((int)this + 0x10) + 0x44 + local_c * 0x48) = local_30;
    for (local_38 = 0; iVar3 = local_c * 0x48 + *(int *)((int)this + 0x10),
        local_38 < (uint)(*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2);
        local_38 = local_38 + 1) {
      local_3c = *(int *)(*(int *)(local_c * 0x48 + *(int *)((int)this + 0x10) + 0xc) + local_38 * 4
                         );
      if (*(int *)(*(int *)((int)this + 0x24) + 0x48 + local_3c * 0x54) == local_c) {
        local_40 = FUN_004ffc40(this,local_3c,local_30);
        FUN_00422380((void *)(*(int *)((int)this + 0x54) + 0x10 + local_30 * 0xd8),&local_40);
      }
    }
  }
  return local_10;
}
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

// nSPSkinner_cExportHelper_ExportDummyStaticSkeleton @ 0x005001c0 (SporeApp(V2).c:118797) [ci_lift, frame]
void nSPSkinner_cExportHelper_ExportDummyStaticSkeleton_ghidra(void)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  FUN_00472f50(local_18,0,"%ls.xsf");
  local_8 = fopen(local_18[0],"w");
  fprintf(local_8,"<SKELETON VERSION=\"1000\" NUMBONES=\"1\">\n");
  fprintf(local_8,"\t<BONE ID=\"0\" NAME=\"root\" NUMCHILDS=\"0\">\n");
  fprintf(local_8,"\t\t<TRANSLATION>0.000000 0.000000 0.000000</TRANSLATION>\n");
  fprintf(local_8,"\t\t<ROTATION>0.000000 0.000000 0.000000 1.000000</ROTATION>\n");
  fprintf(local_8,"\t\t<LOCALTRANSLATION>0.000000 0.000000 0.000000</LOCALTRANSLATION>\n");
  fprintf(local_8,"\t\t<LOCALROTATION>0.000000 0.000000 0.000000 1.000000</LOCALROTATION>\n");
  fprintf(local_8,"\t\t<PARENTID>-1</PARENTID>\n");
  fprintf(local_8,"\t</BONE>\n");
  fprintf(local_8,"</SKELETON>\n");
  fclose(local_8);
  FUN_00530670((int *)local_18);
  return;
}
#undef local_18
#undef local_8

// FUN_005002d0 @ 0x005002d0 (SporeApp(V2).c:118821) [ci_lift, dup_call_resolved, frame]
void FUN_005002d0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1b8);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define local_1a0 GHIDRA_FARR(float, [4], 0x1a0)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4 *, 0x188)
#define local_184 GHIDRA_FVAR(char *, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(uint, [3], 0x17c)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FARR(undefined1, [36], 0x164)
#define local_140 GHIDRA_FARR(float, [9], 0x140)
#define local_119 GHIDRA_FVAR(undefined1, 0x119)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FARR(char, [200], 0x104)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  local_119 = 0;
  local_180 = *param_1;
  FUN_00472f50(local_18,0,"%ls.xsf");
  local_184 = local_18[0];
  local_8 = fopen(local_18[0],"w");
  local_188 = param_1 + 0x15;
  fprintf(local_8,"<SKELETON VERSION=\"1000\" NUMBONES=\"%d\">\n");
  for (local_1c = 0; local_18c = param_1 + 0x15,
      local_1c < (uint)((param_1[0x16] - *local_18c) / 0xd8); local_1c = local_1c + 1) {
    local_108 = local_1c * 0xd8 + param_1[0x15];
    switch(*(undefined4 *)(local_108 + 0xc)) {
    case 0: ;
      sprintf(local_104,"joint_rootnode_%d");
      break;
    case 1: ;
      if (*(char *)(param_1[9] + 0x44 + *(int *)(local_108 + 8) * 0x54) == '\0') {
        sprintf(local_104,"joint_bone_%d");
      }
      else {
        sprintf(local_104,"joint_connbone_%d");
      }
      break;
    case 2: ;
      sprintf(local_104,"joint_fakenode_%d");
      break;
    case 3: ;
      sprintf(local_104,"joint_eenode_%d");
      break;
    case 4: ;
      sprintf(local_104,"joint_rigblock_%d");
    }
    local_190 = local_108 + 0x10;
    fprintf(local_8,"\t<BONE ID=\"%d\" NAME=\"%s\" NUMCHILDS=\"%d\">\n");
    fprintf(local_8,"\t\t<TRANSLATION>%f %f %f</TRANSLATION>\n",(double)*(float *)(local_108 + 0x78)
            ,(double)*(float *)(local_108 + 0x7c),(double)*(float *)(local_108 + 0x80));
    local_1a4 = FUN_00472b80(local_1a0,(float *)(local_108 + 0x84),0.0);
    FUN_00501290(&local_3c,local_1a4);
    fprintf(local_8,"\t\t<ROTATION>%f %f %f %f</ROTATION>\n",(double)local_3c,(double)fStack_38,
            (double)fStack_34,(double)-fStack_30);
    local_1a8 = FUN_0041ded0(local_164,local_108 + 0x54);
    pfVar1 = local_1a8;
    pfVar3 = local_140;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    pfVar1 = _Unchecked_idl0_T(local_1b4,(float *)(local_108 + 0x48),local_140);
    local_170 = *pfVar1;
    local_16c = pfVar1[1];
    local_168 = pfVar1[2];
    pfVar1 = (float *)FUN_00422020(local_17c,(uint *)&local_170);
    local_114 = *pfVar1;
    local_110 = pfVar1[1];
    local_10c = pfVar1[2];
    fprintf(local_8,"\t\t<LOCALTRANSLATION>%f %f %f</LOCALTRANSLATION>\n",(double)local_114,
            (double)local_110,(double)local_10c);
    FUN_0046d660(&local_2c,(float *)(local_108 + 0x54));
    fprintf(local_8,"\t\t<LOCALROTATION>%f %f %f %f</LOCALROTATION>\n",(double)local_2c,
            (double)fStack_28,(double)fStack_24,(double)fStack_20);
    fprintf(local_8,"\t\t<PARENTID>%d</PARENTID>\n");
    for (local_118 = 0;
        local_118 < (uint)(*(int *)(local_108 + 0x14) - *(int *)(local_108 + 0x10) >> 2);
        local_118 = local_118 + 1) {
      fprintf(local_8,"\t\t<CHILDID>%d</CHILDID>\n");
    }
    fprintf(local_8,"\t</BONE>\n");
  }
  fprintf(local_8,"</SKELETON>\n");
  fclose(local_8);
  FUN_00530670((int *)local_18);
  return;
}
#undef local_1b4
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_140
#undef local_119
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_00500880 @ 0x00500880 (SporeApp(V2).c:118937) [ci_lift, frame]
void FUN_00500880_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_2 = (undefined1)param_2_;
  FILE *pFVar1;
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  FUN_00472f50(local_18,0,"%ls.xmf");
  pFVar1 = fopen(local_18[0],"w");
  *(FILE **)((int)this + 0x6c) = pFVar1;
  *(undefined4 *)((int)this + 0x74) = param_1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x70) = param_2;
  local_8 = *(FILE **)((int)this + 0x6c);
  fprintf(local_8,"<MESH VERSION=\"1000\" NUMSUBMESH=\"%d\">\n",*(undefined4 *)((int)this + 0x74));
  FUN_00530670((int *)local_18);
  return;
}
#undef local_18
#undef local_8

// nSPSkinner_cExportHelper_ExportMeshAdd_c86880 @ 0x00500920 (SporeApp(V2).c:118958) [frame]
void nSPSkinner_cExportHelper_ExportMeshAdd_c86880(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xb8);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  float *pfVar9;
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(FILE *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(FILE **)((int)this + 0x6c);
  local_14 = *(undefined4 *)(param_1 + 0x10c);
  local_18 = (uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2) / 3;
  fprintf(local_20,
          "\t<SUBMESH MATERIAL=\"%d\" NUMVERTICES=\"%d\" NUMFACES=\"%d\" NUMLODSTEPS=\"0\" NUMSPRINGS=\"0\" NUMTEXCOORDS=\"1\">\n"
         );
  local_1c = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_10[0] = 0.0;
  local_10[1] = 0.0;
  for (local_30 = 0; local_30 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_30 = local_30 + 1) {
    local_34 = *(int *)(*(int *)(param_1 + 0xe4) + local_30 * 4);
    local_38 = (*(int *)(local_34 + 0x84) - *(int *)(local_34 + 0x80)) / 0xc;
    for (local_3c = 0; local_3c < local_38; local_3c = local_3c + 1) {
      piVar8 = (int *)(local_3c * 0xc + *(int *)(local_34 + 0x80));
      iVar4 = *piVar8;
      bVar7 = FUN_00526430((int *)(param_1 + 0x30));
      if (bVar7) {
        local_b8 = local_10;
      }
      else {
        local_b8 = (float *)(*(int *)(param_1 + 0x30) + piVar8[2] * 8);
      }
      local_58 = 0;
      for (local_6c = 0;
          (local_6c < 4 && (0.0 < *(float *)(iVar4 * 0x14 + param_2 + 4 + local_6c * 4)));
          local_6c = local_6c + 1) {
        local_58 = local_58 + 1;
      }
      fprintf(local_20,"\t\t<VERTEX ID=\"%d\" NUMINFLUENCES=\"%d\">\n",local_1c);
      pfVar9 = (float *)(iVar4 * 0xc + *(int *)(param_1 + 8));
      local_48 = *pfVar9;
      local_44 = pfVar9[1];
      local_40 = pfVar9[2];
      pfVar9 = (float *)(iVar4 * 0xc + *(int *)(param_1 + 0x1c));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      if (*(char *)((int)this + 0x3c) != '\0') {
        FUN_004fc5a0(&local_48,
                     (float *)(*(int *)((int)this + 0x38) * 0x48 + *(int *)((int)this + 0x10)));
      }
      fprintf(local_20,"\t\t\t<POS>%f %f %f</POS>\n",(double)local_48,(double)local_44,
              (double)local_40);
      fprintf(local_20,"\t\t\t<NORM>%f %f %f</NORM>\n",(double)fVar1,(double)fVar2,(double)fVar3);
      fprintf(local_20,"\t\t\t<TEXCOORD>%f %f</TEXCOORD>\n",(double)*local_b8,
              (double)(1.0 - local_b8[1]));
      for (local_70 = 0; local_70 < local_58; local_70 = local_70 + 1) {
        fprintf(local_20,"\t\t\t<INFLUENCE ID=\"%d\">%f</INFLUENCE>\n");
      }
      fprintf(local_20,"\t\t</VERTEX>\n");
      local_1c = local_1c + 1;
    }
  }
  local_8 = 0;
  for (local_74 = 0; local_74 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_74 = local_74 + 1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xe4) + local_74 * 4);
    iVar5 = *(int *)(iVar4 + 0x70);
    iVar6 = *(int *)(iVar4 + 0x6c);
    for (local_84 = 0; local_84 < (uint)(iVar5 - iVar6 >> 2) / 3; local_84 = local_84 + 1) {
      fprintf(local_20,"\t\t<FACE VERTEXID=\"");
      for (local_88 = 0; local_88 < 3; local_88 = local_88 + 1) {
        fprintf(local_20,(char *)&_Format_013f1614,
                *(int *)(*(int *)(iVar4 + 0x6c) + (local_84 * 3 + local_88) * 4) + local_8);
      }
      fprintf(local_20,(char *)&_Format_013f160c);
    }
    local_8 = (*(int *)(iVar4 + 0x84) - *(int *)(iVar4 + 0x80)) / 0xc + local_8;
  }
  fprintf(local_20,"\t</SUBMESH>\n");
  *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + 1;
  return;
}
#undef local_b8
#undef local_88
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00501200 @ 0x00501200 (SporeApp(V2).c:119147)
void FUN_00501200(int param_1)
{
  FILE *_File;
  
  _File = *(FILE **)(param_1 + 0x6c);
  fprintf(_File,"</MESH>\n");
  fclose(_File);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_00501240 @ 0x00501240 (SporeApp(V2).c:119161)
void FUN_00501240(int param_1)
{
  FUN_00501d70((undefined4 *)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90),
               *(undefined4 **)(param_1 + 0x94));
  FUN_00501aa0((undefined4 *)(param_1 + 0x7c),*(void **)(param_1 + 0x7c),*(void **)(param_1 + 0x80))
  ;
  return;
}

// FUN_00501290 @ 0x00501290 (SporeApp(V2).c:119173)
undefined4 * FUN_00501290(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}

// FUN_005012d0 @ 0x005012d0 (SporeApp(V2).c:119185)
int * FUN_005012d0(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x400;
  FUN_00454b80(this,param_1);
  return this;
}

// FUN_00501350 @ 0x00501350 (SporeApp(V2).c:119201) [frame]
void FUN_00501350(void *this, uint param_1)
{
  GHIDRA_FRAME(0x68);
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x48) < param_1) {
    FUN_00533360((int *)&local_40);
    FUN_00501f40(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x48,local_4c);
    for (local_64 = local_40; local_64 < local_3c; local_64 = local_64 + 4) {
    }
    FUN_004c0b80((int *)&local_40);
  }
  else {
    FUN_00501780(this,(void *)(param_1 * 0x48 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_64
#undef local_4c
#undef local_40
#undef local_3c

// FUN_00501430 @ 0x00501430 (SporeApp(V2).c:119225) [frame]
void FUN_00501430(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FARR(undefined2, [42], 0x58)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x54) < param_1) {
    FUN_00409930(local_58);
    FUN_00502450(this,*(ushort **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x54,local_58);
  }
  else {
    FUN_00501870(this,(void *)(param_1 * 0x54 + *(int *)this),*(ushort **)((int)this + 4));
  }
  return;
}
#undef local_58

// FUN_005014e0 @ 0x005014e0 (SporeApp(V2).c:119243) [frame]
void FUN_005014e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 *puVar1;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_dc GHIDRA_FARR(undefined1, [16], 0xdc)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xd8) < param_1) {
    puVar1 = (undefined4 *)FUN_00501760((int)local_dc);
    FUN_00502880(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xd8,puVar1);
    for (local_fc = local_cc; local_fc < local_c8; local_fc = local_fc + 4) {
    }
    FUN_004c0b80((int *)&local_cc);
  }
  else {
    FUN_00501910(this,(void *)(param_1 * 0xd8 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_fc
#undef local_dc
#undef local_cc
#undef local_c8

// FUN_005015f0 @ 0x005015f0 (SporeApp(V2).c:119268)
void FUN_005015f0(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_4c;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xd8) < param_1) {
    if (param_1 == 0) {
      local_4c = (void *)0x0;
    }
    else {
      local_4c = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0xd8,4,0);
    }
    FUN_00501a10(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_4c;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0xd8) * 0xd8 + (int)local_4c);
    *(uint *)((int)this + 8) = param_1 * 0xd8 + *(int *)this;
  }
  return;
}

// eastl_sp_vector_allocator_push_back_c88680 @ 0x005016f0 (SporeApp(V2).c:119297)
void eastl_sp_vector_allocator_push_back_c88680(void *this, undefined8 *param_1)
{
  undefined8 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined8 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_c87c20(this,*(undefined8 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00501760 @ 0x00501760 (SporeApp(V2).c:119317)
int FUN_00501760(int param_1)
{
  FUN_00533360((int *)(param_1 + 0x10));
  return param_1;
}

// FUN_00501780 @ 0x00501780 (SporeApp(V2).c:119328)
void * FUN_00501780(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0x12) {
    FUN_00503930(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x48);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0x48)) {
    for (local_30 = *(uint *)((int)local_44 + 0xcU); local_30 < *(uint *)((int)local_44 + 0x10);
        local_30 = local_30 + 4) {
    }
    FUN_004c0b80((int *)((int)local_44 + 0xcU));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x48) * -0x48
  ;
  return param_1;
}

// FUN_00501870 @ 0x00501870 (SporeApp(V2).c:119358)
void * FUN_00501870(void *this, void *param_1, ushort *param_2)
{
  ushort *puVar1;
  void *local_20;
  void *local_18;
  ushort *local_14;
  
  puVar1 = *(ushort **)((int)this + 4);
  local_18 = param_1;
  for (local_14 = param_2; local_14 != puVar1; local_14 = local_14 + 0x2a) {
    FUN_005039c0(local_18,local_14);
    local_18 = (void *)((int)local_18 + 0x54);
  }
  for (local_20 = local_18; local_20 < *(void **)((int)this + 4);
      local_20 = (void *)((int)local_20 + 0x54)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x54) * -0x54
  ;
  return param_1;
}

// FUN_00501910 @ 0x00501910 (SporeApp(V2).c:119384)
void * FUN_00501910(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0x36) {
    FUN_00503a50(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0xd8);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0xd8)) {
    for (local_30 = *(uint *)((int)local_44 + 0x10U); local_30 < *(uint *)((int)local_44 + 0x14);
        local_30 = local_30 + 4) {
    }
    FUN_004c0b80((int *)((int)local_44 + 0x10U));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0xd8) * -0xd8
  ;
  return param_1;
}

// FUN_00501a10 @ 0x00501a10 (SporeApp(V2).c:119414)
void * FUN_00501a10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_30;
  undefined4 *local_2c;
  
  local_30 = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x36) {
    if (local_30 != (void *)0x0) {
      FUN_00502f60(local_30,local_2c);
    }
    local_30 = (void *)((int)local_30 + 0xd8);
  }
  FUN_005033f0((int)param_1,(int)param_2,(int)param_3);
  return local_30;
}

// FUN_00501aa0 @ 0x00501aa0 (SporeApp(V2).c:119433)
void * FUN_00501aa0(void *this, void *param_1, void *param_2)
{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + (iVar1 - (int)param_2 >> 3) * 8);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 8)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}

// eastl_sp_vector_allocator_DoInsertValue_c87c20 @ 0x00501b30 (SporeApp(V2).c:119450)
void eastl_sp_vector_allocator_DoInsertValue_c87c20(void *this, undefined8 *param_1, undefined8 *param_2)
{
  undefined8 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined8 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 3,8,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined8 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 3) * 8);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 1,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 3) * 8);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined8 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined8 **)((int)this + 4) != (undefined8 *)0x0) {
      **(undefined8 **)((int)this + 4) = *(undefined8 *)(*(int *)((int)this + 4) + -8);
    }
    iVar5 = *(int *)((int)this + 4) + -8;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 3) * -8),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_00501d70 @ 0x00501d70 (SporeApp(V2).c:119511)
undefined4 * FUN_00501d70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0xc) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0xc;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0xc) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x30) * -0x30
  ;
  return param_1;
}

// FUN_00501e20 @ 0x00501e20 (SporeApp(V2).c:119543) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00501e20_ghidra(int param_1)
{
  return (undefined4)FUN_005658b0((undefined4 *)(param_1 + 8));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00501e40 @ 0x00501e40 (SporeApp(V2).c:119552)
void FUN_00501e40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x18) + 4 == *(int *)((int)this + 0x20)) {
    FUN_00502dd0(this,param_1);
  }
  else {
    puVar1 = *(undefined4 **)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  return;
}

// FUN_00501eb0 @ 0x00501eb0 (SporeApp(V2).c:119572)
void FUN_00501eb0(int param_1)
{
  if (*(int *)(param_1 + 8) + 4 == *(int *)(param_1 + 0x10)) {
    FUN_00502e70(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  }
  return;
}

// FUN_00501ef0 @ 0x00501ef0 (SporeApp(V2).c:119586)
void FUN_00501ef0(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00569290((int *)param_1[5],(int *)(param_1[9] + 4));
    FUN_00502eb0(*param_1);
  }
  return;
}

// FUN_00501f40 @ 0x00501f40 (SporeApp(V2).c:119598) [frame]
void FUN_00501f40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x148);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
#define local_144 GHIDRA_FVAR(void *, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x48) < param_2) {
    local_60 = (*(int *)((int)this + 4) - *(int *)this) / 0x48;
    if (local_60 == 0) {
      local_13c = 1;
    }
    else {
      local_13c = local_60 << 1;
    }
    local_68 = local_13c;
    if (local_60 + param_2 < local_13c) {
      local_140 = local_13c;
    }
    else {
      local_140 = local_60 + param_2;
    }
    local_58 = local_140;
    if (local_140 == 0) {
      local_144 = (void *)0x0;
    }
    else {
      local_144 = (void *)FUN_0042dee0((int)this + 0xc,local_140 * 0x48,4,0);
    }
    local_64 = local_144;
    local_5c = FUN_005031d0(*(undefined4 **)this,param_1,local_144);
    FUN_005036f0(local_5c,param_2,param_3);
    pvVar3 = (void *)(param_2 * 0x48 + (int)local_5c);
    puVar1 = *(undefined4 **)((int)this + 4);
    pvVar4 = FUN_00503b90(param_1,puVar1,pvVar3);
    FUN_00503be0((int)param_1,(int)puVar1,(int)pvVar3);
    iVar2 = *(int *)this;
    local_5c = pvVar4;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_64;
    *(void **)((int)this + 4) = local_5c;
    *(void **)((int)this + 8) = (void *)(local_58 * 0x48 + (int)local_64);
  }
  else if (param_2 != 0) {
    FUN_004098a0(&local_50,param_3);
    FUN_005030e0(&local_44,param_3 + 3);
    local_c = param_3[0x11];
    local_54 = (*(int *)((int)this + 4) - (int)param_1) / 0x48;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_54) {
      local_88 = *(void **)((int)this + 4);
      local_84 = *(undefined4 **)((int)this + 4);
      local_80 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x48);
      local_7c = local_80;
      local_78 = local_84;
      local_74 = local_88;
      FUN_00503670(&local_6c,local_80,local_84,local_88);
      *(uint *)((int)this + 4) = param_2 * 0x48 + *(int *)((int)this + 4);
      FUN_00503180(param_1,local_8 + param_2 * -0x12,local_8);
      for (local_98 = param_1; local_98 != param_1 + param_2 * 0x12; local_98 = local_98 + 0x12) {
        *local_98 = local_50;
        local_98[1] = local_4c;
        local_98[2] = local_48;
        FUN_0041d140(local_98 + 3,&local_44);
        local_98[0x11] = local_c;
      }
    }
    else {
      local_a4 = *(void **)((int)this + 4);
      local_a0 = local_a4;
      FUN_005036f0(local_a4,param_2 - local_54,&local_50);
      *(uint *)((int)this + 4) = (param_2 - local_54) * 0x48 + *(int *)((int)this + 4);
      FUN_00503670(&local_a8,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_54 * 0x48 + *(int *)((int)this + 4);
      for (local_c8 = param_1; local_c8 != local_8; local_c8 = local_c8 + 0x12) {
        *local_c8 = local_50;
        local_c8[1] = local_4c;
        local_c8[2] = local_48;
        FUN_0041d140(local_c8 + 3,&local_44);
        local_c8[0x11] = local_c;
      }
    }
    for (local_cc = local_44; local_cc < local_40; local_cc = local_cc + 4) {
    }
    FUN_004c0b80((int *)&local_44);
  }
  return;
}
#undef local_144
#undef local_140
#undef local_13c
#undef local_cc
#undef local_c8
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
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
#undef local_c
#undef local_8

// FUN_00502450 @ 0x00502450 (SporeApp(V2).c:119721) [frame]
void FUN_00502450(void *this, ushort *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x160);
  int iVar1;
#define local_15c GHIDRA_FVAR(void *, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_f4 GHIDRA_FVAR(ushort *, 0xf4)
#define local_b0 GHIDRA_FVAR(ushort *, 0xb0)
#define local_a8 GHIDRA_FVAR(ushort *, 0xa8)
#define local_a4 GHIDRA_FVAR(ushort *, 0xa4)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(ushort, [46], 0x64)
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x54) < param_2) {
    local_74 = (*(int *)((int)this + 4) - *(int *)this) / 0x54;
    if (local_74 == 0) {
      local_154 = 1;
    }
    else {
      local_154 = local_74 << 1;
    }
    local_7c = local_154;
    if (local_74 + param_2 < local_154) {
      local_158 = local_154;
    }
    else {
      local_158 = local_74 + param_2;
    }
    local_6c = local_158;
    if (local_158 == 0) {
      local_15c = (void *)0x0;
    }
    else {
      local_15c = (void *)FUN_0042dee0((int)this + 0xc,local_158 * 0x54,4,0);
    }
    local_78 = local_15c;
    local_70 = FUN_00503350(*(undefined2 **)this,param_1,local_15c);
    FUN_005037d0(local_70,param_2,param_3);
    local_70 = FUN_00503350(param_1,*(undefined2 **)((int)this + 4),
                            (void *)(param_2 * 0x54 + (int)local_70));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_78;
    *(void **)((int)this + 4) = local_70;
    *(void **)((int)this + 8) = (void *)(local_6c * 0x54 + (int)local_78);
  }
  else if (param_2 != 0) {
    FUN_00502ee0(local_64,param_3);
    local_68 = (*(int *)((int)this + 4) - (int)param_1) / 0x54;
    local_8 = *(ushort **)((int)this + 4);
    if (param_2 < local_68) {
      FUN_00503750(&local_80,(undefined2 *)(*(int *)((int)this + 4) + param_2 * -0x54),
                   *(undefined2 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x54 + *(int *)((int)this + 4);
      local_a8 = local_8;
      local_a4 = local_8 + param_2 * -0x2a;
      while (local_a4 != param_1) {
        local_a4 = local_a4 + -0x2a;
        local_a8 = local_a8 + -0x2a;
        FUN_005039c0(local_a8,local_a4);
      }
      for (local_b0 = param_1; local_b0 != param_1 + param_2 * 0x2a; local_b0 = local_b0 + 0x2a) {
        FUN_005039c0(local_b0,local_64);
      }
    }
    else {
      FUN_005037d0(*(void **)((int)this + 4),param_2 - local_68,local_64);
      *(uint *)((int)this + 4) = (param_2 - local_68) * 0x54 + *(int *)((int)this + 4);
      FUN_005032b0(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_68 * 0x54 + *(int *)((int)this + 4);
      for (local_f4 = param_1; local_f4 != local_8; local_f4 = local_f4 + 0x2a) {
        FUN_005039c0(local_f4,local_64);
      }
    }
  }
  return;
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_f4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_8

// FUN_00502880 @ 0x00502880 (SporeApp(V2).c:119811) [frame]
void FUN_00502880(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x1d8);
  int iVar1;
#define local_1d8 GHIDRA_FVAR(void *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(uint, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_11f GHIDRA_FVAR(undefined1, 0x11f)
#define local_11e GHIDRA_FVAR(undefined1, 0x11e)
#define local_11d GHIDRA_FVAR(undefined1, 0x11d)
#define local_11c GHIDRA_FVAR(void *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_108 GHIDRA_FVAR(void *, 0x108)
#define local_100 GHIDRA_FARR(undefined4, [2], 0x100)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(void *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(void *, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xd8) < param_2) {
    local_f0 = (*(int *)((int)this + 4) - *(int *)this) / 0xd8;
    if (local_f0 == 0) {
      local_1d0 = 1;
    }
    else {
      local_1d0 = local_f0 << 1;
    }
    local_f8 = local_1d0;
    if (local_f0 + param_2 < local_1d0) {
      local_1d4 = local_1d0;
    }
    else {
      local_1d4 = local_f0 + param_2;
    }
    local_e8 = local_1d4;
    if (local_1d4 == 0) {
      local_1d8 = (void *)0x0;
    }
    else {
      local_1d8 = (void *)FUN_0042dee0((int)this + 0xc,local_1d4 * 0xd8,4,0);
    }
    local_f4 = local_1d8;
    local_ec = FUN_00501a10(*(undefined4 **)this,param_1,local_1d8);
    FUN_005038c0(local_ec,param_2,param_3);
    local_ec = FUN_00501a10(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0xd8 + (int)local_ec));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_f4;
    *(void **)((int)this + 4) = local_ec;
    *(void **)((int)this + 8) = (void *)(local_e8 * 0xd8 + (int)local_f4);
  }
  else if (param_2 != 0) {
    FUN_00502f60(local_e0,param_3);
    local_e4 = (*(int *)((int)this + 4) - (int)param_1) / 0xd8;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_e4) {
      local_11c = *(void **)((int)this + 4);
      local_118 = *(undefined4 **)((int)this + 4);
      local_114 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0xd8);
      local_110 = local_114;
      local_10c = local_118;
      local_108 = local_11c;
      FUN_00503830(local_100,local_114,local_118,local_11c);
      *(uint *)((int)this + 4) = param_2 * 0xd8 + *(int *)((int)this + 4);
      local_11e = 0;
      local_11d = 0;
      local_11f = 0;
      local_128 = local_8;
      local_124 = local_8 + param_2 * -0x36;
      while (local_124 != param_1) {
        local_124 = local_124 + -0x36;
        local_128 = local_128 + -0x36;
        FUN_00503a50(local_128,local_124);
      }
      for (local_12c = param_1; local_12c != param_1 + param_2 * 0x36; local_12c = local_12c + 0x36)
      {
        FUN_00503a50(local_12c,local_e0);
      }
    }
    else {
      local_138 = *(void **)((int)this + 4);
      local_134 = local_138;
      FUN_005038c0(local_138,param_2 - local_e4,local_e0);
      *(uint *)((int)this + 4) = (param_2 - local_e4) * 0xd8 + *(int *)((int)this + 4);
      FUN_00503830(&local_13c,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_e4 * 0xd8 + *(int *)((int)this + 4);
      for (local_15c = param_1; local_15c != local_8; local_15c = local_15c + 0x36) {
        FUN_00503a50(local_15c,local_e0);
      }
    }
    for (local_160 = local_d0; local_160 < local_cc; local_160 = local_160 + 4) {
    }
    FUN_004c0b80((int *)&local_d0);
  }
  return;
}
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_160
#undef local_15c
#undef local_13c
#undef local_138
#undef local_134
#undef local_12c
#undef local_128
#undef local_124
#undef local_11f
#undef local_11e
#undef local_11d
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_8

// FUN_00502dd0 @ 0x00502dd0 (SporeApp(V2).c:119930)
void FUN_00502dd0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00503470(this,1,1);
  }
  uVar2 = FUN_004ab320((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  FUN_00569340((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00502e70 @ 0x00502e70 (SporeApp(V2).c:119952)
void FUN_00502e70(int param_1)
{
  FUN_00569260(*(int *)(param_1 + 0xc));
  FUN_00569340((void *)(param_1 + 8),(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}

// FUN_00502eb0 @ 0x00502eb0 (SporeApp(V2).c:119963)
void FUN_00502eb0(int param_1)
{
  if (param_1 != 0) {
    FUN_00f47380(param_1);
  }
  return;
}

// FUN_00502ee0 @ 0x00502ee0 (SporeApp(V2).c:119974)
void * FUN_00502ee0(void *this, undefined2 *param_1)
{
  FUN_0040ce80(this,param_1);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)((int)this + 0x44) = *(undefined1 *)(param_1 + 0x22);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x28);
  return this;
}

// FUN_00502f60 @ 0x00502f60 (SporeApp(V2).c:119990)
undefined4 * FUN_00502f60(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_005030e0((void *)((int)this + 0x10),param_1 + 4);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  FUN_0041cb40((void *)((int)this + 0x54),param_1 + 0x15);
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  FUN_0041cb40((void *)((int)this + 0x84),param_1 + 0x21);
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  FUN_0041cb40((void *)((int)this + 0xb4),param_1 + 0x2d);
  return this;
}

// FUN_005030e0 @ 0x005030e0 (SporeApp(V2).c:120015)
int * FUN_005030e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x20;
  FUN_0042c750(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_00503180 @ 0x00503180 (SporeApp(V2).c:120031)
void * FUN_00503180(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_34;
  undefined4 *local_30;
  
  local_34 = param_3;
  local_30 = param_2;
  while (local_30 != param_1) {
    local_30 = local_30 + -0x12;
    local_34 = (void *)((int)local_34 + -0x48);
    FUN_00503930(local_34,local_30);
  }
  return local_34;
}

// FUN_005031d0 @ 0x005031d0 (SporeApp(V2).c:120049)
void * FUN_005031d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_2c;
  undefined4 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x12) {
    if (local_2c != (void *)0x0) {
      FUN_00503250(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x48);
  }
  FUN_00503be0((int)param_1,(int)param_2,(int)param_3);
  return local_2c;
}

// FUN_00503250 @ 0x00503250 (SporeApp(V2).c:120068)
undefined4 * FUN_00503250(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  FUN_005030e0((void *)((int)this + 0xc),param_1 + 3);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  return this;
}
