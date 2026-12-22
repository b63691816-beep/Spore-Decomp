/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0090b310 @ 0x0090b310 (SporeApp(V2).c:805654) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b310_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b0a0();
  extern uint LAB_0090c100();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x21;
  }
  if (param_2 == 0x14) {
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"IMPLIED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c100;
      return 0x23;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"REQUIRED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c100;
      return 0x24;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"FIXED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b0a0;
      return 0x21;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = &LAB_0090c100;
    return 0x25;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090b610 @ 0x0090b610 (SporeApp(V2).c:805696) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b610_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b1c0();
  extern uint LAB_0090c240();
  extern uint LAB_0090c3d0();
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x11) {
    puVar2 = &LAB_0090c240;
    if (param_1[4] == 0) {
      puVar2 = &LAB_0090c3d0;
    }
    *param_1 = puVar2;
    return 0xf;
  }
  if ((param_2 == 0x12) &&
     (iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"NDATA"), iVar1 != 0)) {
    *param_1 = &LAB_0090b1c0;
    return 0xb;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090b940 @ 0x0090b940 (SporeApp(V2).c:805728) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b940_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  extern uint LAB_0090b210();
  extern uint LAB_0090b6a0();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b210;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b6a0;
      return 0xb;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = &LAB_0090b160;
    param_1[2] = 0xb;
    return 0xc;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090ba00 @ 0x0090ba00 (SporeApp(V2).c:805763) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090ba00_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b250();
  extern uint LAB_0090b6e0();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x11;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b250;
      return 0x11;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b6e0;
      return 0x11;
    }
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090bd20 @ 0x0090bd20 (SporeApp(V2).c:805793) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090bd20_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b460();
  extern uint LAB_0090b830();
  extern uint LAB_0090bb60();
  int iVar1;
  
  switch(param_2) {
  case 0xf: ;
    return 0x27;
  case 0x12: ;
  case 0x29: ;
    *param_1 = &LAB_0090b460;
    return 0x33;
  case 0x14: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"PCDATA");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090bb60;
      return 0x2b;
    }
    break;
  case 0x17: ;
    param_1[1] = 2;
    *param_1 = &LAB_0090b830;
    return 0x2c;
  case 0x1e: ;
    *param_1 = &LAB_0090b460;
    return 0x35;
  case 0x1f: ;
    *param_1 = &LAB_0090b460;
    return 0x34;
  case 0x20: ;
    *param_1 = &LAB_0090b460;
    return 0x36;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090bfd0 @ 0x0090bfd0 (SporeApp(V2).c:805872) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090bfd0_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x27;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"EMPTY");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b160;
      param_1[2] = 0x27;
      return 0x2a;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,&DAT_0143ad64);
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b160;
      param_1[2] = 0x27;
      return 0x29;
    }
  }
  else if (param_2 == 0x17) {
    *param_1 = FUN_0090bd20;
    param_1[1] = 1;
    return 0x2c;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090c510 @ 0x0090c510 (SporeApp(V2).c:805909) [code_label]
void FUN_0090c510(undefined4 *param_1)
{
  extern uint LAB_0090c4e0();
  *param_1 = &LAB_0090c4e0;
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}
