/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
        resize_553be0(local_18 + 0x26,1);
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
      resize_553be0(local_18 + 0x26,local_1c);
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
        uVar8 = SP_Pollen_PollinatorAssetMetadata_ParseTagString(piVar2,psVar7);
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
     (eastl_hashtable_find((void *)((int)this + 0x3c),local_10,&param_1),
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
            puVar4 = (undefined4 *)eastl_hash_map_operator_idx((void *)((int)param_1 + 0xe0),&local_50);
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
            puVar4 = (undefined4 *)eastl_hash_map_operator_idx((void *)((int)param_1 + 0x100),&local_60);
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

// FUN_0056c910 @ 0x0056c910 (SporeApp(V2).c:172850) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056c910_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_0056ca6e();
  undefined4 stack0xfffffef8;
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d0 GHIDRA_FVAR(ushort *, 0xd0)
#define local_cc GHIDRA_FVAR(ushort *, 0xcc)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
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
  piVar4 = (int *)FUN_008de1a0();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  if (cVar3 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = FUN_005509b0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        local_2c = (ushort *)FUN_005509e0(local_18,local_28);
        local_cc = (ushort *)&_Str2_013f4c10;
        local_d0 = local_2c;
        do {
          uVar1 = *local_d0;
          bVar5 = uVar1 < *local_cc;
          if (uVar1 != *local_cc) {
LAB_0056ca6e: ;
            local_d8 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_0056ca79;
          }
          if (uVar1 == 0) break;
          uVar1 = local_d0[1];
          bVar5 = uVar1 < local_cc[1];
          if (uVar1 != local_cc[1]) goto LAB_0056ca6e;
          local_d0 = local_d0 + 2;
          local_cc = local_cc + 2;
        } while (uVar1 != 0);
        local_d8 = 0;
LAB_0056ca79: ;
        if (local_d8 == 0) {
          local_20 = EA_Hash_FNV1_String16(local_2c,0x811c9dc5,0);
          FUN_0056afc0((int)&local_40);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar6 = 7.970611e-39;
          FUN_0041e050(local_3c,L"(%ls) %ls");
          local_40 = 0x42c80000;
          FUN_0056b020(&stack0xfffffef8,&local_40);
          FUN_0056aec0(param_3,&local_24,fVar6);
          FUN_004237d0(local_3c);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_d8
#undef local_d0
#undef local_cc
#undef local_40
#undef local_3c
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
