/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00dd0cf0 @ 0x00dd0cf0 (SporeApp(V2).c:1555211)
undefined4 * FUN_00dd0cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147cba8;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_0147cb98;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_0147cb88;
  SP_cString_cString((int *)((int)this + 0x9c));
  *(undefined ***)this = &PTR_FUN_0147c9f0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_0147c9e0;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_0147cc70;
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd0da0 @ 0x00dd0da0 (SporeApp(V2).c:1555230)
undefined4 * FUN_00dd0da0(undefined4 *param_1)
{
  FUN_00dd0b50(param_1);
  *param_1 = &PTR_FUN_0147c9f0;
  param_1[4] = &PTR_FUN_0147cc80;
  param_1[5] = &PTR_LAB_0147cc70;
  return param_1;
}

// FUN_00dd0e10 @ 0x00dd0e10 (SporeApp(V2).c:1555242) [code_label, frame, vcall_this]
short * FUN_00dd0e10(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00dd0ed0();
  short *psVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined4 *puVar6;
  int *this_00;
#define uStack_55 GHIDRA_FVAR(undefined1, 0x55)
#define aiStack_54 GHIDRA_FARR(int, [4], 0x54)
#define aiStack_44 GHIDRA_FARR(int, [4], 0x44)
#define aiStack_34 GHIDRA_FARR(int, [4], 0x34)
#define aiStack_24 GHIDRA_FARR(int, [4], 0x24)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (psVar1 == (short *)0x0) {
    return (short *)0x0;
  }
  switch(param_1[0x21]) {
  case 1: ;
    puStack_10 = &_Src_01667bac;
    puStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bae;
    uStack_14 = 0xcaa303ac;
    if (param_1[0x22] == 2) {
      FUN_005c3d90(&puStack_10,psVar1);
      iVar3 = 0x595b72b;
    }
    else {
      if (param_1[0x22] != 3) goto LAB_00dd0ed0;
      FUN_005c3d90(&puStack_10,psVar1);
      iVar3 = -0x6b534909;
    }
    this_00 = param_1 + 0x27;
    FUN_006b54b0(this_00,0xad56080c,iVar3);
    piVar2 = (int *)FUN_0067de40();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), this_00,&uStack_14,1);
    psVar1 = (short *)SP_cString_c_str((int)this_00);
LAB_00dd0ed0: ;
    FUN_006886e0((int)&uStack_14);
    return psVar1;
  case 2: ;
    if ((param_1[0x22] == 0x53dbcf1) || (param_1[0x22] == 0x53dbcf3)) {
      psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &uStack_55);
      FUN_0041df50(aiStack_44,psVar1);
      FUN_00b6ec50(aiStack_44,param_1[0x22],0xe,param_1 + 0x27);
      piVar2 = aiStack_44;
    }
    else {
      psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &uStack_55);
      FUN_0041df50(aiStack_54,psVar1);
      FUN_00b6ec50(aiStack_54,param_1[0x22],0,param_1 + 0x27);
      piVar2 = aiStack_54;
    }
    break;
  default: ;
    return psVar1;
  case 4: ;
    if ((param_1[0x22] == 0x53dbcf1) || (param_1[0x22] == 0x53dbcf3)) {
      psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &uStack_55);
      FUN_0041df50(aiStack_24,psVar1);
      FUN_00b6ec50(aiStack_24,param_1[0x22],0xd,param_1 + 0x27);
      piVar2 = aiStack_24;
    }
    else {
      psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &uStack_55);
      FUN_0041df50(aiStack_34,psVar1);
      FUN_00b6ec50(aiStack_34,param_1[0x22],1,param_1 + 0x27);
      piVar2 = aiStack_34;
    }
    break;
  case 5: ;
    iVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1));
    if (iVar3 == 0) {
      return psVar1;
    }
    FUN_00b8d8f0(iVar3);
    iVar3 = FUN_00b8de30(iVar3);
    if (iVar3 == 0) {
      return psVar1;
    }
    iVar4 = FUN_00bb9ae0(iVar3);
    if (iVar4 != 5) {
      return psVar1;
    }
    uVar5 = FUN_00b1fdb0(iVar3);
    this = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(this,uVar5);
    if (iVar3 == 0) {
      return psVar1;
    }
    puVar6 = (undefined4 *)FUN_005c65e0(iVar3);
    return (short *)*puVar6;
  }
  FUN_00933960(piVar2);
  psVar1 = (short *)SP_cString_c_str((int)(param_1 + 0x27));
  return psVar1;
}
#undef uStack_55
#undef aiStack_54
#undef aiStack_44
#undef aiStack_34
#undef aiStack_24
#undef uStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00dd1220 @ 0x00dd1220 (SporeApp(V2).c:1555351)
undefined1 FUN_00dd1220(void)
{
  return DAT_015a2910;
}

// SP_cUIBanningContent_DoMessage @ 0x00dd1230 (SporeApp(V2).c:1555359)
undefined1 SP_cUIBanningContent_DoMessage(void)
{
  return DAT_015a2911;
}

// FUN_00dd1520 @ 0x00dd1520 (SporeApp(V2).c:1555493) [vcall_this]
#undef DAT_015a28fc
#define DAT_015a28fc (*(undefined * *)GIMG(0x15a28fc))
void FUN_00dd1520(undefined4 param_1)
{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_015a2900 != (int *)0x0) {
    (**(code **)(*DAT_015a2900 + 0x7c))((void *)(DAT_015a2900), 1,param_1);
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 == &DAT_01654c10) {
      piVar2 = cSPUILayout_FindWindowByID(DAT_015a28fc,0x7d8ccf0,'\x01');
      piVar3 = cSPUILayout_FindWindowByID(DAT_015a28fc,0x7d8ccc8,'\x01');
      if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,(char)param_1 == '\0');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,param_1);
      }
    }
  }
  return;
}
#undef DAT_015a28fc
#define DAT_015a28fc (*(int * *)GIMG(0x15a28fc))

// FUN_00dd15a0 @ 0x00dd15a0 (SporeApp(V2).c:1555517) [ci_lift, code_label]
undefined4 FUN_00dd15a0_ghidra(int *param_1)
{
  extern uint LAB_00dd1655();
  int iVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  uVar5 = 1;
  if (*param_1 == 0) {
    return 1;
  }
  iVar1 = FUN_00552300(param_1);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar5 = 2;
    }
    else if (iVar1 == 2) {
      uVar5 = 0;
    }
  }
  pvVar2 = (void *)FUN_00401090();
  iVar1 = FUN_004df420(pvVar2);
  if ((((iVar1 != 0) && (*param_1 == *(int *)(iVar1 + 0x504))) &&
      (param_1[1] == *(int *)(iVar1 + 0x508))) && (param_1[2] == *(int *)(iVar1 + 0x50c))) {
    uVar5 = 3;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    iVar1 = FUN_00ffbe50();
    iVar1 = FUN_00a1ad60(iVar1);
    if (((*(int *)(iVar1 + 0x780) != *param_1) || (*(int *)(iVar1 + 0x784) != param_1[1])) ||
       (*(int *)(iVar1 + 0x788) != param_1[2])) {
      piVar6 = param_1;
      pvVar2 = (void *)FUN_01021300();
      uVar4 = FUN_00c328c0(pvVar2,piVar6);
      if ((char)uVar4 == '\0') goto LAB_00dd1655;
    }
    uVar5 = 3;
  }
LAB_00dd1655: ;
  pvVar2 = (void *)FUN_00b3d2a0();
  uVar4 = FUN_00ba9f80(pvVar2,param_1);
  if ((char)uVar4 == '\0') {
    return uVar5;
  }
  return 3;
}

// FUN_00dd1670 @ 0x00dd1670 (SporeApp(V2).c:1555570) [ci_lift, vcall_unknown_this]
void FUN_00dd1670_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0147cd24;
  param_1[1] = &PTR_LAB_0147cd08;
  param_1[2] = &PTR_LAB_0147ccf8;
  param_1[3] = &PTR_LAB_0147ccf4;
  if (param_1[6] != 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// FUN_00dd18d0 @ 0x00dd18d0 (SporeApp(V2).c:1555712)
undefined4 FUN_00dd18d0(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00dd15a0(param_1);
  if ((iVar1 != 0) && (iVar1 != 2)) {
    return 0;
  }
  return 1;
}

// FUN_00dd18f0 @ 0x00dd18f0 (SporeApp(V2).c:1555726)
undefined4 * FUN_00dd18f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dd1670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd1990 @ 0x00dd1990 (SporeApp(V2).c:1555768)
void FUN_00dd1990(void *this, undefined4 param_1, int param_2)
{
  *(int *)((int)this + 0x28) = param_2;
  if ((*(int **)((int)this + 0x24) != (int *)0x0) && (param_2 == 0x5107b1a)) {
    FUN_00dd1910(*(int **)((int)this + 0x24));
  }
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_00dd1c50 @ 0x00dd1c50 (SporeApp(V2).c:1555882) [ci_lift, regvars, vcall_this]
void FUN_00dd1c50_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x673a543);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x4362049,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00dd1c98. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00dd1ce0 @ 0x00dd1ce0 (SporeApp(V2).c:1555914)
#undef _DAT_016a011c
#undef _DAT_016a0120
#undef _DAT_016a0124
#undef _DAT_016a0128
#undef _DAT_016a012c
#undef _DAT_016a0130
#undef _DAT_016a0134
#undef _DAT_016a0138
#undef _DAT_016a013c
#undef _DAT_016a0140
#undef _DAT_016a0144
#undef _DAT_016a0148
#undef _DAT_016a014c
#undef _DAT_016a0150
#undef _DAT_016a0154
#undef _DAT_016a0158
#undef _DAT_016a015c
#undef _DAT_016a0160
#undef _DAT_016a0164
#undef _DAT_016a0168
#undef _DAT_016a016c
#undef _DAT_016a0170
#define _DAT_016a011c (*(undefined4 *)GIMG(0x16a011c))
#define _DAT_016a0120 (*(undefined4 *)GIMG(0x16a0120))
#define _DAT_016a0124 (*(undefined4 *)GIMG(0x16a0124))
#define _DAT_016a0128 (*(undefined4 *)GIMG(0x16a0128))
#define _DAT_016a012c (*(undefined4 *)GIMG(0x16a012c))
#define _DAT_016a0130 (*(undefined4 *)GIMG(0x16a0130))
#define _DAT_016a0134 (*(undefined4 *)GIMG(0x16a0134))
#define _DAT_016a0138 (*(undefined4 *)GIMG(0x16a0138))
#define _DAT_016a013c (*(undefined4 *)GIMG(0x16a013c))
#define _DAT_016a0140 (*(undefined4 *)GIMG(0x16a0140))
#define _DAT_016a0144 (*(undefined4 *)GIMG(0x16a0144))
#define _DAT_016a0148 (*(undefined4 *)GIMG(0x16a0148))
#define _DAT_016a014c (*(undefined4 *)GIMG(0x16a014c))
#define _DAT_016a0150 (*(undefined4 *)GIMG(0x16a0150))
#define _DAT_016a0154 (*(undefined4 *)GIMG(0x16a0154))
#define _DAT_016a0158 (*(undefined4 *)GIMG(0x16a0158))
#define _DAT_016a015c (*(undefined4 *)GIMG(0x16a015c))
#define _DAT_016a0160 (*(undefined4 *)GIMG(0x16a0160))
#define _DAT_016a0164 (*(undefined4 *)GIMG(0x16a0164))
#define _DAT_016a0168 (*(undefined4 *)GIMG(0x16a0168))
#define _DAT_016a016c (*(undefined4 *)GIMG(0x16a016c))
#define _DAT_016a0170 (*(undefined4 *)GIMG(0x16a0170))
undefined * FUN_00dd1ce0(int param_1, int param_2)
{
  if (param_1 == 0) {
    if ((_DAT_016a0170 & 1) == 0) {
      _DAT_016a0170 = _DAT_016a0170 | 1;
      _DAT_016a011c = 0x4f2bd27;
      _DAT_016a0120 = 0x2f7d0004;
      _DAT_016a0124 = 0x354663b;
      _DAT_016a0128 = 0xbf4a63b8;
      _DAT_016a012c = 0x2f7d0004;
      _DAT_016a0130 = 0x354663b;
      _DAT_016a0134 = 0x24c6341d;
      _DAT_016a0138 = 0x2f7d0004;
      _DAT_016a013c = 0x354663b;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return &DAT_016a011c;
      }
      return &DAT_016a0134;
    }
    return &DAT_016a0128;
  }
  if (param_1 != 1) {
    if ((_DAT_016a0170 & 4) == 0) {
      _DAT_016a0170 = _DAT_016a0170 | 4;
      _DAT_016a0164 = 0x8db5cd1f;
      _DAT_016a0168 = 0x2f7d0004;
      _DAT_016a016c = 0x354663b;
    }
    return &DAT_016a0164;
  }
  if ((_DAT_016a0170 & 2) == 0) {
    _DAT_016a0170 = _DAT_016a0170 | 2;
    _DAT_016a0140 = 0xca3e01b3;
    _DAT_016a0144 = 0x2f7d0004;
    _DAT_016a0148 = 0x354663b;
    _DAT_016a014c = 0x29dab11f;
    _DAT_016a0150 = 0x2f7d0004;
    _DAT_016a0154 = 0x354663b;
    _DAT_016a0158 = 0xfd35de13;
    _DAT_016a015c = 0x2f7d0004;
    _DAT_016a0160 = 0x354663b;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return &DAT_016a0140;
    }
    return &DAT_016a0158;
  }
  return &DAT_016a014c;
}
#undef _DAT_016a011c
#undef _DAT_016a0120
#undef _DAT_016a0124
#undef _DAT_016a0128
#undef _DAT_016a012c
#undef _DAT_016a0130
#undef _DAT_016a0134
#undef _DAT_016a0138
#undef _DAT_016a013c
#undef _DAT_016a0140
#undef _DAT_016a0144
#undef _DAT_016a0148
#undef _DAT_016a014c
#undef _DAT_016a0150
#undef _DAT_016a0154
#undef _DAT_016a0158
#undef _DAT_016a015c
#undef _DAT_016a0160
#undef _DAT_016a0164
#undef _DAT_016a0168
#undef _DAT_016a016c
#undef _DAT_016a0170

// FUN_00dd1e30 @ 0x00dd1e30 (SporeApp(V2).c:1555970)
undefined4 FUN_00dd1e30(int param_1, int param_2)
{
  int iVar1;
  
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 0x58)) {
    case 0: ;
    case 9: ;
      return 0xda1ea6be;
    case 1: ;
    case 10: ;
      return 0x640de9b4;
    case 2: ;
    case 0xb: ;
      return 0x276bc752;
    case 3: ;
    case 0xc: ;
      return 0xd405ce46;
    case 4: ;
    case 0xd: ;
      return 0x34362b79;
    case 5: ;
    case 0xe: ;
      return 0x7f672cad;
    case 6: ;
    case 0xf: ;
      return 0x45ae2034;
    case 7: ;
    case 0x10: ;
      return 0x1a45c621;
    case 8: ;
    case 0x12: ;
      return 0x388199a4;
    default: ;
      return 0xbe7dc896;
    }
  }
  iVar1 = FUN_00bf0f40(param_2);
  iVar1 = FUN_00bef920(iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_00bf1e20(param_2);
    if (iVar1 == 1) {
      return 0xda1ea6be;
    }
    if (iVar1 != 2) {
      return 0x3de749f9;
    }
    return 0xd9e246f7;
  }
  if (iVar1 != 1) {
    return 0x5f1d97d7;
  }
  iVar1 = FUN_00bf1e20(param_2);
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0xed4fdb0d;
    }
    return 0x34362b79;
  }
  return 0x7f672cad;
}

// FUN_00dd1f70 @ 0x00dd1f70 (SporeApp(V2).c:1556035) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00dd1f70_ghidra(undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0128b5d9();
  int iVar1;
  
  if (param_2 != 0) {
    switch(*(undefined4 *)(param_2 + 0x58)) {
    case 0: ;
    case 9: ;
      param_1[2] = 0;
      *param_1 = 0xf0329031;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 1: ;
    case 10: ;
      param_1[2] = 0;
      *param_1 = &LAB_0128b5d9;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 2: ;
    case 0xb: ;
      param_1[2] = 0;
      *param_1 = 0x210a32f5;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 3: ;
    case 0xc: ;
      param_1[2] = 0;
      *param_1 = 0x78c9bfc3;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 4: ;
    case 0xd: ;
      param_1[2] = 0;
      *param_1 = 0xcea2087c;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 5: ;
    case 0xe: ;
      param_1[2] = 0;
      *param_1 = 0xd7768f78;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 6: ;
    case 0xf: ;
      param_1[2] = 0;
      *param_1 = 0xfbd4828b;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 7: ;
    case 0x10: ;
      param_1[2] = 0;
      *param_1 = 0x9a1d6482;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 8: ;
      param_1[2] = 0;
      *param_1 = 0xba12eed9;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    default: ;
      param_1[2] = 0;
      *param_1 = 0xea286137;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    case 0x12: ;
      param_1[2] = 0;
      *param_1 = 0x83d35c0e;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar1 = FUN_00bf0f40(param_3);
  iVar1 = FUN_00bef920(iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_00bf1e20(param_3);
    if (iVar1 == 1) {
      param_1[2] = 0;
      *param_1 = 0xf0329031;
      param_1[1] = &DAT_00b1b104;
      return GHIDRA_UNKNOWN_RET;
    }
    param_1[1] = &DAT_00b1b104;
    param_1[2] = 0;
    if (iVar1 != 2) {
      *param_1 = 0x626123cc;
      return GHIDRA_UNKNOWN_RET;
    }
    *param_1 = 0x83d35c0e;
    return GHIDRA_UNKNOWN_RET;
  }
  if (iVar1 != 1) {
    param_1[2] = 0;
    *param_1 = 0x958c8d5e;
    param_1[1] = &DAT_00b1b104;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = FUN_00bf1e20(param_3);
  if (iVar1 != 1) {
    param_1[1] = &DAT_00b1b104;
    param_1[2] = 0;
    if (iVar1 != 2) {
      *param_1 = 0x432ef40a;
      return GHIDRA_UNKNOWN_RET;
    }
    *param_1 = 0xcea2087c;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[2] = 0;
  *param_1 = 0xd7768f78;
  param_1[1] = &DAT_00b1b104;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dd21c0 @ 0x00dd21c0 (SporeApp(V2).c:1556151) [ci_lift, regvars]
uint FUN_00dd21c0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint extraout_EAX;
  float10 fVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  
  iVar1 = FUN_01021300();
  uVar2 = FUN_00c313c0(param_1);
  if ((char)uVar2 == '\0') {
    uVar2 = SP_cString_c_str((int)this + 0x58);
    *param_2 = uVar2;
    return uVar2 & 0xffffff00;
  }
  if (param_1 != iVar1) {
    piVar6 = *(int **)(iVar1 + 0x84);
    pfVar5 = *(float **)(param_1 + 0x84);
    piVar7 = (int *)0x0;
    pvVar3 = (void *)FUN_00b3d2c0();
    fVar4 = FUN_00d00a10(pvVar3,pfVar5,piVar6,piVar7);
    uVar2 = extraout_EAX;
    if (fVar4 < (float10)0) {
      uVar2 = SP_cString_c_str((int)this + 0x6c);
      *param_2 = uVar2;
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00dd22f0 @ 0x00dd22f0 (SporeApp(V2).c:1556220)
int * FUN_00dd22f0(void)
{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar4 = 0x64e7368;
    iVar2 = FUN_010666a0();
    piVar3 = FUN_00e012b0(*(void **)(iVar2 + 0x224),iVar4);
    return piVar3;
  }
  return (int *)0x0;
}

// FUN_00dd2320 @ 0x00dd2320 (SporeApp(V2).c:1556242)
#undef _DAT_016a0178
#undef _DAT_016a017c
#undef _DAT_016a0180
#undef _DAT_016a0184
#undef _DAT_016a0188
#undef _DAT_016a018c
#undef _DAT_016a0190
#undef _DAT_016a0194
#undef _DAT_016a0198
#undef _DAT_016a019c
#undef _DAT_016a01a0
#undef _DAT_016a01a4
#undef _DAT_016a01a8
#undef _DAT_016a01ac
#undef _DAT_016a01b0
#undef _DAT_016a01b4
#undef _DAT_016a01b8
#undef _DAT_016a01bc
#undef _DAT_016a01c0
#undef _DAT_016a01c4
#undef _DAT_016a01c8
#undef _DAT_016a01cc
#undef _DAT_016a01d0
#undef _DAT_016a01d4
#undef _DAT_016a01d8
#undef _DAT_016a01dc
#undef _DAT_016a01e0
#undef _DAT_016a01e4
#undef _DAT_016a01e8
#undef _DAT_016a01ec
#undef _DAT_016a01f0
#undef _DAT_016a01f4
#undef _DAT_016a01f8
#undef _DAT_016a01fc
#undef _DAT_016a0200
#undef _DAT_016a0204
#undef _DAT_016a0208
#undef _DAT_016a020c
#undef _DAT_016a0210
#undef _DAT_016a0214
#undef _DAT_016a0218
#undef _DAT_016a021c
#undef _DAT_016a0220
#undef _DAT_016a0224
#undef _DAT_016a0228
#undef _DAT_016a022c
#undef _DAT_016a0230
#undef _DAT_016a0234
#undef _DAT_016a0238
#undef _DAT_016a023c
#undef _DAT_016a0240
#undef _DAT_016a0244
#undef _DAT_016a0248
#undef _DAT_016a024c
#undef _DAT_016a0250
#undef _DAT_016a0254
#undef _DAT_016a0258
#define _DAT_016a0178 (*(undefined4 *)GIMG(0x16a0178))
#define _DAT_016a017c (*(undefined4 *)GIMG(0x16a017c))
#define _DAT_016a0180 (*(undefined4 *)GIMG(0x16a0180))
#define _DAT_016a0184 (*(undefined4 *)GIMG(0x16a0184))
#define _DAT_016a0188 (*(undefined4 *)GIMG(0x16a0188))
#define _DAT_016a018c (*(undefined4 *)GIMG(0x16a018c))
#define _DAT_016a0190 (*(undefined4 *)GIMG(0x16a0190))
#define _DAT_016a0194 (*(undefined4 *)GIMG(0x16a0194))
#define _DAT_016a0198 (*(undefined4 *)GIMG(0x16a0198))
#define _DAT_016a019c (*(undefined4 *)GIMG(0x16a019c))
#define _DAT_016a01a0 (*(undefined4 *)GIMG(0x16a01a0))
#define _DAT_016a01a4 (*(undefined4 *)GIMG(0x16a01a4))
#define _DAT_016a01a8 (*(undefined4 *)GIMG(0x16a01a8))
#define _DAT_016a01ac (*(undefined4 *)GIMG(0x16a01ac))
#define _DAT_016a01b0 (*(undefined4 *)GIMG(0x16a01b0))
#define _DAT_016a01b4 (*(undefined4 *)GIMG(0x16a01b4))
#define _DAT_016a01b8 (*(undefined4 *)GIMG(0x16a01b8))
#define _DAT_016a01bc (*(undefined4 *)GIMG(0x16a01bc))
#define _DAT_016a01c0 (*(undefined4 *)GIMG(0x16a01c0))
#define _DAT_016a01c4 (*(undefined4 *)GIMG(0x16a01c4))
#define _DAT_016a01c8 (*(undefined4 *)GIMG(0x16a01c8))
#define _DAT_016a01cc (*(undefined4 *)GIMG(0x16a01cc))
#define _DAT_016a01d0 (*(undefined4 *)GIMG(0x16a01d0))
#define _DAT_016a01d4 (*(undefined4 *)GIMG(0x16a01d4))
#define _DAT_016a01d8 (*(undefined4 *)GIMG(0x16a01d8))
#define _DAT_016a01dc (*(undefined4 *)GIMG(0x16a01dc))
#define _DAT_016a01e0 (*(undefined4 *)GIMG(0x16a01e0))
#define _DAT_016a01e4 (*(undefined4 *)GIMG(0x16a01e4))
#define _DAT_016a01e8 (*(undefined4 *)GIMG(0x16a01e8))
#define _DAT_016a01ec (*(undefined4 *)GIMG(0x16a01ec))
#define _DAT_016a01f0 (*(undefined4 *)GIMG(0x16a01f0))
#define _DAT_016a01f4 (*(undefined4 *)GIMG(0x16a01f4))
#define _DAT_016a01f8 (*(undefined4 *)GIMG(0x16a01f8))
#define _DAT_016a01fc (*(undefined4 *)GIMG(0x16a01fc))
#define _DAT_016a0200 (*(undefined4 *)GIMG(0x16a0200))
#define _DAT_016a0204 (*(undefined4 *)GIMG(0x16a0204))
#define _DAT_016a0208 (*(undefined4 *)GIMG(0x16a0208))
#define _DAT_016a020c (*(undefined4 *)GIMG(0x16a020c))
#define _DAT_016a0210 (*(undefined4 *)GIMG(0x16a0210))
#define _DAT_016a0214 (*(undefined4 *)GIMG(0x16a0214))
#define _DAT_016a0218 (*(undefined4 *)GIMG(0x16a0218))
#define _DAT_016a021c (*(undefined4 *)GIMG(0x16a021c))
#define _DAT_016a0220 (*(undefined4 *)GIMG(0x16a0220))
#define _DAT_016a0224 (*(undefined4 *)GIMG(0x16a0224))
#define _DAT_016a0228 (*(undefined4 *)GIMG(0x16a0228))
#define _DAT_016a022c (*(undefined4 *)GIMG(0x16a022c))
#define _DAT_016a0230 (*(undefined4 *)GIMG(0x16a0230))
#define _DAT_016a0234 (*(undefined4 *)GIMG(0x16a0234))
#define _DAT_016a0238 (*(undefined4 *)GIMG(0x16a0238))
#define _DAT_016a023c (*(undefined4 *)GIMG(0x16a023c))
#define _DAT_016a0240 (*(undefined4 *)GIMG(0x16a0240))
#define _DAT_016a0244 (*(undefined4 *)GIMG(0x16a0244))
#define _DAT_016a0248 (*(undefined4 *)GIMG(0x16a0248))
#define _DAT_016a024c (*(undefined4 *)GIMG(0x16a024c))
#define _DAT_016a0250 (*(undefined4 *)GIMG(0x16a0250))
#define _DAT_016a0254 (*(undefined4 *)GIMG(0x16a0254))
#define _DAT_016a0258 (*(undefined4 *)GIMG(0x16a0258))
undefined * FUN_00dd2320(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_1 != 0) {
    if ((DAT_016a025c & 1) == 0) {
      DAT_016a025c = DAT_016a025c | 1;
      _DAT_016a01f0 = 0xbf4a63b8;
      _DAT_016a01f4 = 0x2f7d0004;
      _DAT_016a01f8 = 0x354663b;
      _DAT_016a01fc = 0xc69009ce;
      _DAT_016a0200 = 0x2f7d0004;
      _DAT_016a0204 = 0x354663b;
      _DAT_016a0208 = 0xea3a7080;
      _DAT_016a020c = 0x2f7d0004;
      _DAT_016a0210 = 0x354663b;
      _DAT_016a0214 = 0x85888400;
      _DAT_016a0218 = 0x2f7d0004;
      _DAT_016a021c = 0x354663b;
      _DAT_016a0220 = 0xfd35de13;
      _DAT_016a0224 = 0x2f7d0004;
      _DAT_016a0228 = 0x354663b;
      _DAT_016a022c = 0x29dab11f;
      _DAT_016a0230 = 0x2f7d0004;
      _DAT_016a0234 = 0x354663b;
      _DAT_016a0238 = 0xf9852530;
      _DAT_016a023c = 0x2f7d0004;
      _DAT_016a0240 = 0x354663b;
      _DAT_016a0244 = 0x2845e1fb;
      _DAT_016a0248 = 0x2f7d0004;
      _DAT_016a024c = 0x354663b;
      _DAT_016a0250 = 0xb865a25e;
      _DAT_016a0254 = 0x2f7d0004;
      _DAT_016a0258 = 0x354663b;
    }
    if ((DAT_016a025c & 2) == 0) {
      DAT_016a025c = DAT_016a025c | 2;
      _DAT_016a0178 = 0xbf4a63b8;
      _DAT_016a017c = 0x2f7d0004;
      _DAT_016a0180 = 0x354663b;
      _DAT_016a0184 = 0xc69009ce;
      _DAT_016a0188 = 0x2f7d0004;
      _DAT_016a018c = 0x354663b;
      _DAT_016a0190 = 0xea3a7080;
      _DAT_016a0194 = 0x2f7d0004;
      _DAT_016a0198 = 0x354663b;
      _DAT_016a019c = 0x85888400;
      _DAT_016a01a0 = 0x2f7d0004;
      _DAT_016a01a4 = 0x354663b;
      _DAT_016a01a8 = 0xfd35de13;
      _DAT_016a01ac = 0x2f7d0004;
      _DAT_016a01b0 = 0x354663b;
      _DAT_016a01b4 = 0x29dab11f;
      _DAT_016a01b8 = 0x2f7d0004;
      _DAT_016a01bc = 0x354663b;
      _DAT_016a01c0 = 0xf9852530;
      _DAT_016a01c4 = 0x2f7d0004;
      _DAT_016a01c8 = 0x354663b;
      _DAT_016a01cc = 0x2845e1fb;
      _DAT_016a01d0 = 0x2f7d0004;
      _DAT_016a01d4 = 0x354663b;
      _DAT_016a01d8 = 0x24c6341d;
      _DAT_016a01dc = 0x2f7d0004;
      _DAT_016a01e0 = 0x354663b;
      _DAT_016a01e4 = 0x3e17e328;
      _DAT_016a01e8 = 0x2f7d0004;
      _DAT_016a01ec = 0x354663b;
    }
    switch(*(undefined4 *)(param_1 + 0x58)) {
    case 0: ;
      return &DAT_016a01f0;
    case 1: ;
      return &DAT_016a01fc;
    case 2: ;
      return &DAT_016a0208;
    case 3: ;
      return &DAT_016a0214;
    case 4: ;
      return &DAT_016a0220;
    case 5: ;
      return &DAT_016a022c;
    case 6: ;
      return &DAT_016a0238;
    case 7: ;
      return &DAT_016a0244;
    case 8: ;
      return &DAT_016a0250;
    case 9: ;
      return &DAT_016a0178;
    case 10: ;
      return &DAT_016a0184;
    case 0xb: ;
      return &DAT_016a0190;
    case 0xc: ;
      return &DAT_016a019c;
    case 0xd: ;
      return &DAT_016a01a8;
    case 0xe: ;
      return &DAT_016a01b4;
    case 0xf: ;
      return &DAT_016a01c0;
    case 0x10: ;
      return &DAT_016a01cc;
    default: ;
      return &DAT_016a01e4;
    case 0x12: ;
      return &DAT_016a01d8;
    }
  }
  iVar1 = FUN_00bf0f40(param_2);
  iVar1 = FUN_00bef920(iVar1);
  iVar2 = FUN_00bf1e20(param_2);
  puVar3 = FUN_00dd1ce0(iVar1,iVar2);
  return puVar3;
}
#undef _DAT_016a0178
#undef _DAT_016a017c
#undef _DAT_016a0180
#undef _DAT_016a0184
#undef _DAT_016a0188
#undef _DAT_016a018c
#undef _DAT_016a0190
#undef _DAT_016a0194
#undef _DAT_016a0198
#undef _DAT_016a019c
#undef _DAT_016a01a0
#undef _DAT_016a01a4
#undef _DAT_016a01a8
#undef _DAT_016a01ac
#undef _DAT_016a01b0
#undef _DAT_016a01b4
#undef _DAT_016a01b8
#undef _DAT_016a01bc
#undef _DAT_016a01c0
#undef _DAT_016a01c4
#undef _DAT_016a01c8
#undef _DAT_016a01cc
#undef _DAT_016a01d0
#undef _DAT_016a01d4
#undef _DAT_016a01d8
#undef _DAT_016a01dc
#undef _DAT_016a01e0
#undef _DAT_016a01e4
#undef _DAT_016a01e8
#undef _DAT_016a01ec
#undef _DAT_016a01f0
#undef _DAT_016a01f4
#undef _DAT_016a01f8
#undef _DAT_016a01fc
#undef _DAT_016a0200
#undef _DAT_016a0204
#undef _DAT_016a0208
#undef _DAT_016a020c
#undef _DAT_016a0210
#undef _DAT_016a0214
#undef _DAT_016a0218
#undef _DAT_016a021c
#undef _DAT_016a0220
#undef _DAT_016a0224
#undef _DAT_016a0228
#undef _DAT_016a022c
#undef _DAT_016a0230
#undef _DAT_016a0234
#undef _DAT_016a0238
#undef _DAT_016a023c
#undef _DAT_016a0240
#undef _DAT_016a0244
#undef _DAT_016a0248
#undef _DAT_016a024c
#undef _DAT_016a0250
#undef _DAT_016a0254
#undef _DAT_016a0258

// FUN_00dd2650 @ 0x00dd2650 (SporeApp(V2).c:1556363)
uint FUN_00dd2650(void *this, int param_1, undefined4 *param_2)
{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *this_00;
  uint uVar8;
  int iVar9;
  
  iVar4 = FUN_00c71e30(param_1);
  pvVar5 = (void *)FUN_01021300();
  iVar6 = FUN_00ffbe50();
  iVar6 = FUN_00a1ad60(iVar6);
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x84);
    iVar7 = FUN_00b3d2a0();
    iVar7 = FUN_00885c90(iVar7);
    if (iVar9 == iVar7) {
      this_00 = (void *)FUN_00b3d2c0();
      bVar3 = FUN_00d01b50(this_00,*(uint *)(iVar4 + 0x84),*(uint *)((int)pvVar5 + 0x84));
      if ((bVar3) &&
         ((uVar8 = FUN_00d00a70(this_00,*(undefined4 *)(iVar4 + 0x84),
                                *(undefined4 *)((int)pvVar5 + 0x84),1), uVar8 == 0 || (uVar8 == 1)))
         ) {
        return uVar8 & 0xffffff00;
      }
    }
  }
  iVar4 = FUN_01021300();
  iVar4 = FUN_00c30cb0(iVar4);
  if ((iVar4 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x13c), iVar9 = FUN_00c31730(pvVar5), iVar4 != iVar9)) {
    uVar8 = SP_cString_c_str((int)this + 0x80);
    *param_2 = uVar8;
    return uVar8 & 0xffffff00;
  }
  fVar2 = *(float *)(iVar6 + 0x7f4);
  pfVar1 = (float *)(iVar6 + 0x7f8);
  if (fVar2 != *pfVar1) {
    return CONCAT31(CONCAT21((short)((uint)iVar6 >> 0x10),
                             (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1),1);
  }
  uVar8 = SP_cString_c_str((int)this + 0xa8);
  *param_2 = uVar8;
  return uVar8 & 0xffffff00;
}

// FUN_00dd2780 @ 0x00dd2780 (SporeApp(V2).c:1556418)
void FUN_00dd2780(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 2) && (0 < param_2)) {
    param_2 = 1;
  }
  iVar2 = 0;
  if (0 < param_2) {
    do {
      puVar1 = (undefined4 *)FUN_00dd1ce0(param_1,iVar2);
      FUN_007b1da0(*(void **)((int)this + 0x30),puVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}

// FUN_00dd27c0 @ 0x00dd27c0 (SporeApp(V2).c:1556440)
void FUN_00dd27c0(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x4a4504f,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00b3d4a0();
    iVar2 = FUN_00a42730(iVar2);
    if (iVar2 != 0) {
      uVar3 = FUN_006c0200(iVar2);
      FUN_00e2e6e0(uVar3,piVar1);
    }
  }
  return;
}

// FUN_00dd2800 @ 0x00dd2800 (SporeApp(V2).c:1556461)
void FUN_00dd2800(void *this, int *param_1)
{
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_008121b0(*(void **)((int)this + 0xc),param_1,'\x01',0x5b598fa);
  }
  return;
}

// FUN_00dd2820 @ 0x00dd2820 (SporeApp(V2).c:1556472) [ci_lift, frame, vcall_this]
void FUN_00dd2820_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_00b3d4a0();
  iVar1 = FUN_00a42730(iVar1);
  if (*(int *)(iVar1 + 0xc) == 1) {
    piVar2 = (int *)FUN_00ae9da0(iVar1);
    piVar5 = *(int **)(param_1 + 0xbc);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0xbc) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0xbc) + 0x274);
  }
  else {
    uVar3 = FUN_006c0200(iVar1);
    uVar7 = uVar3;
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar1 = FUN_00ba9370(pvVar4,uVar7);
    pvVar4 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(pvVar4,uVar3);
    piVar5 = *(int **)(param_1 + 0xbc);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0xbc) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (iVar1 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00bce4c0(iVar1);
    }
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0xc0) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 == (int *)0x0) {
    uStack_c = DAT_016a0260;
    uStack_8 = DAT_016a0264;
    uStack_4 = DAT_016a0268;
    puVar6 = &uStack_c;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5), 0);
  }
  uStack_18 = *puVar6;
  piVar5 = *(int **)(param_1 + 0xc0);
  uStack_14 = puVar6[1];
  uStack_10 = puVar6[2];
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), &uStack_18);
    }
  }
  else if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_18);
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x34))((void *)(*(int *)(param_1 + 0xc0)));
    FUN_006572f0();
  }
  iVar1 = param_1 + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0xd8) = piVar5;
  *(int *)(param_1 + 0xdc) = iVar1;
  *(undefined4 **)(param_1 + 0xe0) = &DAT_015a2b2c;
  *(undefined4 *)(param_1 + 0xe4) = 1;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,DAT_015a2b2c);
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00dd2a10 @ 0x00dd2a10 (SporeApp(V2).c:1556580) [ci_lift, vcall_this]
void FUN_00dd2a10_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xd8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xdc),*(int *)(param_1 + 0xe0),
                 *(uint *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x34))((void *)(*(int *)(param_1 + 0xc0)));
    FUN_00dd1c50();
  }
  if (*(void **)(param_1 + 0xbc) == (void *)0x0) {
    if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x28))((void *)(*(int *)(param_1 + 0xc0)));
    }
  }
  else {
    FUN_00bf0f90(*(void **)(param_1 + 0xbc));
  }
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
                    // WARNING: Could not recover jumptable at 0x00dd2ac2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00dd2c60 @ 0x00dd2c60 (SporeApp(V2).c:1556670) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00dd2c60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *unaff_EDI;
  int iVar2;
  undefined4 unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0xd0))((void *)(*(int *)(param_1 + 0x24)), local_8);
  iVar2 = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xcc))((void *)(*(int *)(param_1 + 0x24)), local_8);
  piVar1 = (int *)*piVar1;
  if (piVar1 != unaff_EDI) {
    while (iVar2 != iStack_4) {
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
      if (piVar1 == unaff_EDI) {
        return;
      }
    }
    (**(code **)(piVar1[-1] + 0x80))(unaff_retaddr);
    (**(code **)(piVar1[-1] + 0x7c))(2,unaff_retaddr);
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_00dd2d00 @ 0x00dd2d00 (SporeApp(V2).c:1556709) [vcall_this]
void FUN_00dd2d00(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-1,'\x01');
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar1);
  return;
}

// FUN_00dd3d30 @ 0x00dd3d30 (SporeApp(V2).c:1557349) [vcall_this]
void FUN_00dd3d30(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_00dd30d0(param_1);
  }
  piVar2 = *(int **)(param_1 + 0xc4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 200),*(int *)(param_1 + 0xcc),
                 *(uint *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  }
  piVar2 = *(int **)(param_1 + 0xd8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xdc),*(int *)(param_1 + 0xe0),
                 *(uint *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
  }
  puVar1 = (undefined4 *)(param_1 + 0x34);
  FUN_0075f3f0(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_008076f0(*(int **)(param_1 + 0x14));
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_008076f0(*(int **)(param_1 + 0x1c));
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_007b1950(*(int *)(param_1 + 0x30));
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_008121b0(*(void **)(param_1 + 0xc),(int *)0x0,'\x01',0x5b598fa);
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0);
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00dd3ec8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00dd4150 @ 0x00dd4150 (SporeApp(V2).c:1557531)
undefined4 * FUN_00dd4150(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_0147cd84;
  param_1[1] = &PTR_LAB_0147cd7c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar1 = param_1 + 0xd;
  *puVar1 = puVar1;
  param_1[0xe] = puVar1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_006b5060(param_1 + 0x11);
  FUN_006b5060(param_1 + 0x16);
  FUN_006b5060(param_1 + 0x1b);
  FUN_006b5060(param_1 + 0x20);
  FUN_006b5060(param_1 + 0x25);
  FUN_006b5060(param_1 + 0x2a);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = &_Src_01667bac;
  param_1[0x3c] = &_Src_01667bac;
  param_1[0x3d] = &DAT_01667bae;
  return param_1;
}

// FUN_00dd4240 @ 0x00dd4240 (SporeApp(V2).c:1557580)
undefined4 * FUN_00dd4240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dd3b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd4950 @ 0x00dd4950 (SporeApp(V2).c:1557822) [code_label, regvars, vcall_this]
uint FUN_00dd4950(void *this, int param_1, undefined4 *param_2)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dd4b02();
  float fVar1;
  undefined3 uVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *this_00;
  uint uVar8;
  int iVar9;
  undefined2 extraout_var;
  char *pcVar10;
  undefined2 extraout_var_00;
  float10 fVar11;
  float10 fVar12;
  
  iVar4 = FUN_00c71e30(param_1);
  pvVar5 = (void *)FUN_01021300();
  iVar6 = FUN_00ffbe50();
  iVar6 = FUN_00a1ad60(iVar6);
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x84);
    iVar7 = FUN_00b3d2a0();
    iVar7 = FUN_00885c90(iVar7);
    if (iVar9 == iVar7) {
      this_00 = (void *)FUN_00b3d2c0();
      bVar3 = FUN_00d01b50(this_00,*(uint *)(iVar4 + 0x84),*(uint *)((int)pvVar5 + 0x84));
      if ((bVar3) &&
         ((uVar8 = FUN_00d00a70(this_00,*(undefined4 *)(iVar4 + 0x84),
                                *(undefined4 *)((int)pvVar5 + 0x84),1), uVar8 == 0 || (uVar8 == 1)))
         ) {
        return uVar8 & 0xffffff00;
      }
    }
  }
  iVar4 = FUN_01021300();
  iVar4 = FUN_00c30cb0(iVar4);
  if ((iVar4 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x13c), iVar9 = FUN_00c31730(pvVar5), iVar4 != iVar9)) {
    uVar8 = SP_cString_c_str((int)this + 0x80);
    *param_2 = uVar8;
    return uVar8 & 0xffffff00;
  }
  fVar1 = *(float *)(iVar6 + 0x540);
  fVar11 = (float10)(**(code **)(*(int *)(iVar6 + 0x508) + 0x58))((void *)(iVar6 + 0x508));
  fVar12 = (float10)fVar1;
  uVar2 = CONCAT21(extraout_var,
                   (fVar12 == fVar11) << 6 | (NAN(fVar12) || NAN(fVar11)) << 2 | 2U |
                   fVar12 < fVar11);
  if (fVar12 != fVar11) {
LAB_00dd4b02: ;
    return CONCAT31(uVar2,1);
  }
  pvVar5 = (void *)FUN_00b3d300();
  pcVar10 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar6 = *(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4) >> 2;
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      iVar9 = *(int *)(*(int *)(pcVar10 + 4) + iVar4 * 4);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0x714) == 3)) {
        fVar1 = *(float *)(iVar9 + 0x540);
        fVar11 = (float10)(**(code **)(*(int *)(iVar9 + 0x508) + 0x58))((void *)(iVar9 + 0x508));
        fVar12 = (float10)fVar1;
        uVar2 = CONCAT21(extraout_var_00,
                         (fVar12 == fVar11) << 6 | (NAN(fVar12) || NAN(fVar11)) << 2 | 2U |
                         fVar12 < fVar11);
        if (fVar12 != fVar11) goto LAB_00dd4b02;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  uVar8 = SP_cString_c_str((int)this + 0x94);
  *param_2 = uVar8;
  return uVar8 & 0xffffff00;
}

// FUN_00dd5950 @ 0x00dd5950 (SporeApp(V2).c:1558503) [vcall_this]
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))
void FUN_00dd5950(void)
{
  int *this;
  
  if (PTR_DAT_015a2c40 != PTR_DAT_015a2c44) {
    do {
      this = *(int **)(PTR_DAT_015a2c44 + -4);
      PTR_DAT_015a2c44 = PTR_DAT_015a2c44 + -4;
      FUN_00811ad0(this,'\x01');
      (**(code **)(*this + 8))((void *)(this));
    } while (PTR_DAT_015a2c40 != PTR_DAT_015a2c44);
  }
  return;
}
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))

// SetViewOffset @ 0x00dd5a10 (SporeApp(V2).c:1558548)
void SetViewOffset(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x58) = param_2;
  return;
}

// FUN_00dd5a30 @ 0x00dd5a30 (SporeApp(V2).c:1558558) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00dd5a30_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x110);
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float10 fVar4;
  undefined **ppuVar5;
  int *piVar6;
  uint uVar7;
#define local_10c GHIDRA_FVAR(void *, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FARR(undefined **, [2], 0x100)
#define local_f8 GHIDRA_FVAR(undefined **, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x4000548,'\x01');
  FUN_007f9340(local_80,&local_10c);
  fVar4 = FUN_00805080();
  local_108 = (float)fVar4;
  ppuVar5 = DAT_016a09ac;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    ppuVar5 = (undefined **)0x0;
  }
  uVar3 = (int)piVar1 << 8 ^ 0x2b7a911;
  piVar6 = param_1;
  uVar7 = uVar3;
  puVar2 = SPUICreateWindowAnimationTargetShadeAlphaW(local_100,piVar1,-(uint)(param_2 != '\0') & 0xff,(float)fVar4,ppuVar5,0);
  FUN_007f8fd0(local_10c,(int)puVar2,piVar6,uVar7);
  local_100[0] = &PTR_FUN_013f6400;
  local_f8 = &PTR_FUN_013f63fc;
  if (local_f4 != (int *)0x0) {
    (**(code **)(*local_f4 + 4))((void *)(local_f4));
  }
  if (param_2 != '\0') {
    piVar6 = param_1;
    uVar7 = uVar3;
    puVar2 = SPUICreateWindowAnimationTargetShadeAlphaW(local_100,piVar1,0,DAT_016a0a5c + ghidra_p2f((void *)(ppuVar5)) + local_108,ppuVar5,0);
    FUN_007f8fd0(local_10c,(int)puVar2,piVar6,uVar7);
    local_100[0] = &PTR_FUN_013f6400;
    local_f8 = &PTR_FUN_013f63fc;
    if (local_f4 != (int *)0x0) {
      (**(code **)(*local_f4 + 4))((void *)(local_f4));
    }
  }
  FUN_007f8d10(*(void **)(local_104 + 0x68),(int)local_80,param_1,uVar3);
  local_80[0] = &PTR_FUN_013f6400;
  ppuStack_78 = &PTR_FUN_013f63fc;
  if (piStack_74 != (int *)0x0) {
    (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f8
#undef local_f4
#undef local_80
#undef ppuStack_78
#undef piStack_74

// FUN_00dd5bb0 @ 0x00dd5bb0 (SporeApp(V2).c:1558620) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_016a0afc
#define _DAT_016a0afc (*(undefined4 *)GIMG(0x16a0afc))
void FUN_00dd5bb0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff68;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  float10 fVar5;
  int *piVar6;
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define appuStack_90 GHIDRA_FARR(undefined **, [2], 0x90)
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  if (DAT_016a0adc < *(float *)(param_1 + 0x90)) {
    BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_88,(int)_DAT_016a0afc,0x3f000000,0x3f000000,0,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x78),0x35ee914,'\x01');
    piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2b7a911,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x47d4388,1);
    if (cStack_8 == '\0') {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      fVar5 = FUN_00805080();
      *(float *)(param_1 + 0x2c) = (float)(fVar5 + (float10)_DAT_016a0afc);
    }
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    uVar4 = (int)piVar2 << 8 ^ 0x35eef1d;
    piVar6 = piVar1;
    puVar3 = FUN_007f73e0(appuStack_90,piVar2,(int *)&stack0xffffff60,(int)&stack0xffffff68);
    FUN_007f8d10(*(void **)((int)this + 0x68),(int)puVar3,piVar6,uVar4);
    appuStack_90[0] = &PTR_FUN_013f6400;
    local_88 = &PTR_FUN_013f63fc;
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    uVar4 = (int)piVar1 << 8 ^ 0x35eef1d;
    puVar3 = FUN_007f73e0(appuStack_90,piVar1,(int *)&stack0xffffff60,(int)&stack0xffffff68);
    FUN_007f8d10(*(void **)((int)this + 0x68),(int)puVar3,piVar1,uVar4);
    appuStack_90[0] = &PTR_FUN_013f6400;
    local_88 = &PTR_FUN_013f63fc;
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
  }
  return;
}
#undef piStack_94
#undef appuStack_90
#undef local_88
#undef piStack_84
#undef cStack_8
#undef _DAT_016a0afc

// FUN_00dd5e30 @ 0x00dd5e30 (SporeApp(V2).c:1558719) [ci_lift, regvars, vcall_this]
#undef DAT_015d9c70
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
int FUN_00dd5e30_ghidra(void *this, int *param_1)
{
  short sVar1;
  char extraout_AL;
  uint3 extraout_var;
  char *pcVar2;
  uint3 uVar3;
  undefined4 *unaff_ESI;
  
  (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  uVar3 = extraout_var;
  if (extraout_AL != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 1) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        pcVar2 = (char *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        pcVar2 = (char *)*unaff_ESI;
      }
    }
    else {
      pcVar2 = &DAT_015d9c70;
    }
    uVar3 = (uint3)((uint)pcVar2 >> 8);
    if (*(char *)((int)this + 0xc) != *pcVar2) {
      *(char *)((int)this + 0xc) = *pcVar2;
      return CONCAT31(uVar3,1);
    }
  }
  return (uint)uVar3 << 8;
}
#undef DAT_015d9c70
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))

// FUN_00dd5e90 @ 0x00dd5e90 (SporeApp(V2).c:1558755) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(float *)GIMG(0x16a0960))
#define DAT_016a0964 (*(float *)GIMG(0x16a0964))
#define DAT_016a0968 (*(float *)GIMG(0x16a0968))
undefined4 * FUN_00dd5e90_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
#define afStack_18 GHIDRA_FARR(float, [2], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0147ce2c;
  param_1[1] = &PTR_LAB_0147ce1c;
  param_1[3] = 0;
  param_1[6] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0xff;
  param_1[8] = DAT_016a0960;
  param_1[9] = DAT_016a0964;
  param_1[10] = DAT_016a0968;
  param_1[0xb] = 0;
  param_1[0xd] = 0x41200000;
  param_1[0xe] = 0xbf800000;
  DAT_016a0958 = DAT_016a0958 + 1;
  param_1[0x12] = DAT_016a0958;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  piVar1 = FUN_00dd5990();
  param_1[0x1e] = piVar1;
  param_1[0x1f] = 0;
  param_1[0x24] = 0x43480000;
  param_1[3] = param_1[3] | 9;
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x35ee914,'\x01');
  if (piVar1 == (int *)0x0) {
    param_1[3] = param_1[3] | 0x100;
  }
  else {
    param_1[3] = param_1[3] & 0xfffffeff;
  }
  if (((uint)param_1[3] >> 8 & 1) != 0) {
    return param_1;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x1e],0x35f06c8,'\x01');
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  fStack_8 = -*pfVar2;
  fStack_4 = -pfVar2[1];
  fStack_10 = fStack_8 + *pfVar2;
  fStack_c = fStack_4 + pfVar2[1];
  fStack_8 = pfVar2[2] + fStack_8;
  fStack_4 = pfVar2[3] + fStack_4;
  (**(code **)(*piVar1 + 0xcc))((void *)(piVar1), afStack_18);
  piVar3 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), afStack_18);
  if (unaff_ESI == (int *)*piVar3) {
    return param_1;
  }
  do {
    piVar3 = (int *)*unaff_ESI;
    FUN_00806d10(unaff_ESI + -1,afStack_18);
    (**(code **)(unaff_ESI[-1] + 0xac))(0);
    piVar4 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xffffffe0);
    unaff_ESI = piVar3;
  } while (piVar3 != (int *)*piVar4);
  return param_1;
}
#undef afStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016a0960
#undef DAT_016a0964
#undef DAT_016a0968
#define DAT_016a0960 (*(undefined4 *)GIMG(0x16a0960))
#define DAT_016a0964 (*(undefined4 *)GIMG(0x16a0964))
#define DAT_016a0968 (*(undefined4 *)GIMG(0x16a0968))

// FUN_00dd6740 @ 0x00dd6740 (SporeApp(V2).c:1559066) [code_label]
undefined4 * FUN_00dd6740(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00dd6795();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00dd6795;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00dd6795: ;
  FUN_00d4b4f0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00dd6f50 @ 0x00dd6f50 (SporeApp(V2).c:1559542) [frame]
undefined4 * FUN_00dd6f50(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d4b4f0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d4b4f0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d4b4f0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00dd6740(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00dd7160 @ 0x00dd7160 (SporeApp(V2).c:1559628) [ci_lift, vcall_unknown_this]
void FUN_00dd7160_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xf];
  *param_1 = &PTR_FUN_0147ce3c;
  param_1[1] = &PTR_LAB_0147ce58;
  param_1[2] = &PTR_LAB_0147ce38;
  while (iVar1 != 0) {
    FUN_00dd6bc0((int)param_1);
    iVar1 = param_1[0xf];
  }
  if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1a])(1);
  }
  param_1[0x1a] = 0;
  FUN_00dd5950();
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  FUN_00d0c930((undefined4 *)param_1[0xd]);
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00dd7770 @ 0x00dd7770 (SporeApp(V2).c:1559895) [ci_lift, frame, vcall_unknown_this]
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))
void FUN_00dd7770_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = (void *)param_1[0x1e];
  *param_1 = &PTR_FUN_0147ce2c;
  param_1[1] = &PTR_LAB_0147ce1c;
  if (PTR_DAT_015a2c44 < PTR_DAT_015a2c48) {
    puVar2 = PTR_DAT_015a2c44 + 4;
    if (PTR_DAT_015a2c44 != (undefined *)0x0) {
      *(void **)PTR_DAT_015a2c44 = local_4;
      PTR_DAT_015a2c44 = puVar2;
      puVar2 = PTR_DAT_015a2c44;
    }
  }
  else {
    FUN_00cd0550(&PTR_DAT_015a2c40,(undefined4 *)PTR_DAT_015a2c44,&local_4);
    puVar2 = PTR_DAT_015a2c44;
  }
  PTR_DAT_015a2c44 = puVar2;
  FUN_00810590(local_4,0);
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}
#undef local_4
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))

// FUN_00dd7800 @ 0x00dd7800 (SporeApp(V2).c:1559933)
undefined4 * FUN_00dd7800(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dd7770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd7820 @ 0x00dd7820 (SporeApp(V2).c:1559945) [frame]
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))
void FUN_00dd7820(void)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  int *piVar2;
  int iVar3;
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  iVar3 = 0;
  do {
    piVar2 = FUN_00dd5990();
    auStack_28[iVar3] = piVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  iVar3 = 0;
  do {
    local_2c = (void *)auStack_28[iVar3];
    if (PTR_DAT_015a2c44 < PTR_DAT_015a2c48) {
      puVar1 = PTR_DAT_015a2c44 + 4;
      if (PTR_DAT_015a2c44 != (undefined *)0x0) {
        *(void **)PTR_DAT_015a2c44 = local_2c;
        PTR_DAT_015a2c44 = puVar1;
        puVar1 = PTR_DAT_015a2c44;
      }
    }
    else {
      FUN_00cd0550(&PTR_DAT_015a2c40,(undefined4 *)PTR_DAT_015a2c44,&local_2c);
      puVar1 = PTR_DAT_015a2c44;
    }
    PTR_DAT_015a2c44 = puVar1;
    FUN_00810590(local_2c,0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return;
}
#undef local_2c
#undef auStack_28
#undef PTR_DAT_015a2c40
#define PTR_DAT_015a2c40 (*(undefined * *)GIMG(0x15a2c40))

// FUN_00dd7890 @ 0x00dd7890 (SporeApp(V2).c:1559984)
undefined4 * FUN_00dd7890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dd7160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd78b0 @ 0x00dd78b0 (SporeApp(V2).c:1559996) [frame]
void FUN_00dd78b0(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00dd7820();
  GetMainWindowArea(local_1c + 3);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(float *)(param_1 + 0x4c) = local_4 - local_c;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (DAT_016a095c == (void *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/spAwardIconLayout",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_016a095c = (void *)0x0;
    }
    else {
      DAT_016a095c = (void *)cSPUILayout_cSPUILayout(puVar1);
    }
    local_1c[0] = EA_Hash_FNV1_String8((byte *)"EventLog_Award_Icons",0x811c9dc5,1);
    local_1c[1] = 0x510a95b;
    local_1c[2] = 0x40464100;
    cSPUILayout_Init(DAT_016a095c,(int *)local_1c,'\0',0x5b598fa);
  }
  return;
}
#undef local_1c
#undef local_c
#undef local_4

// FUN_00dd85c0 @ 0x00dd85c0 (SporeApp(V2).c:1560561) [frame]
int * FUN_00dd85c0(void *this, uint *param_1)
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
  FUN_00dd6f50(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_00dd8e30 @ 0x00dd8e30 (SporeApp(V2).c:1560984) [ci_lift, frame]
void FUN_00dd8e30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)(param_1 + 0xc0) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0xb0) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0xb0) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xb4) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_00572020();
  }
  return;
}
#undef local_8

// FUN_00dd8ea0 @ 0x00dd8ea0 (SporeApp(V2).c:1561010)
bool FUN_00dd8ea0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint *puVar1;
  bool bVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  longlong lVar7;
  
  fVar3 = param_1;
  puVar1 = (uint *)((int)param_1 + 0xb0);
  lVar7 = FUN_0093a3a0(puVar1);
  fVar4 = (float10)lVar7 * (float10)*(float *)((int)param_1 + 0xc4);
  param_1 = (float)fVar4;
  bVar2 = fVar4 <= (float10)1;
  if (!bVar2) {
    FUN_0093a2e0(puVar1);
    param_1 = 1.0;
    fVar4 = (float10)1.0;
  }
  if (*(char *)((int)this + 4) == '\0') {
    fVar4 = (float10)(1.0 - param_1);
  }
  fVar5 = (float10)*(float *)((int)fVar3 + 0xa8);
  fVar6 = (float10)fsin(-((float10)DAT_016a0b58 * fVar4));
  *(float *)((int)fVar3 + 0x98) = (float)(fVar6 * fVar5 * (float10)0.5 + fVar5 * fVar4);
  return bVar2;
}

// FUN_00dd8f50 @ 0x00dd8f50 (SporeApp(V2).c:1561043) [frame, vcall_this]
void FUN_00dd8f50(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined8 uVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)(param_1 + 0xc0) == 1) {
    uVar2 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    *(int *)(param_1 + 0xb0) = (int)uVar2;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0xb0) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xb4) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xd0);
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar1);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,1);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  return;
}
#undef local_8

// FUN_00dd9080 @ 0x00dd9080 (SporeApp(V2).c:1561078) [ci_lift, float_local, regvars]
#undef _DAT_015a2de0
#define _DAT_015a2de0 (*(undefined4 *)GIMG(0x15a2de0))
void FUN_00dd9080_ghidra(void)
{
  int unaff_EDI;
  longlong lVar1;
  float local_8;
  
  if (*(int *)(unaff_EDI + 0xb0) != 0 || *(int *)(unaff_EDI + 0xb4) != 0) {
    lVar1 = FUN_0093a3a0((uint *)(unaff_EDI + 0xb0));
    local_8 = ((float)lVar1 * *(float *)(unaff_EDI + 0xc4)) / _DAT_015a2de0;
    if (1.0 < local_8) {
      FUN_0093a2e0((uint *)(unaff_EDI + 0xb0));
      local_8 = 1.0;
    }
    if (*(char *)(unaff_EDI + 0xd5) != '\0') {
      *(float *)(unaff_EDI + 0x98) = (1.0 - local_8) * *(float *)(unaff_EDI + 0xa8);
      return;
    }
    *(float *)(unaff_EDI + 0x98) = *(float *)(unaff_EDI + 0xa8) * local_8;
  }
  return;
}
#undef _DAT_015a2de0

// FUN_00dd9130 @ 0x00dd9130 (SporeApp(V2).c:1561103) [ci_lift, regvars]
void FUN_00dd9130_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  puVar4 = param_1;
  FUN_00b3d360();
  uVar1 = FUN_00b7d4f0(puVar4);
  if ((char)uVar1 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar7 = 0;
    puVar6 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
    uVar3 = param_1[2];
    FUN_00b3d360();
    FUN_00b7d440(uVar1,uVar2,uVar3,puVar4,puVar5,puVar6,uVar7,unaff_EDI,unaff_ESI);
    return;
  }
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  return;
}

// FUN_00dd9190 @ 0x00dd9190 (SporeApp(V2).c:1561142)
undefined4 FUN_00dd9190(void)
{
  return DAT_016a0b08;
}

// FUN_00dd91a0 @ 0x00dd91a0 (SporeApp(V2).c:1561150)
undefined1 FUN_00dd91a0(void)
{
  return DAT_016a0b04;
}

// FUN_00dd91b0 @ 0x00dd91b0 (SporeApp(V2).c:1561158) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00dd91b0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  float *unaff_ESI;
  float fVar4;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  local_24 = param_1[2] * fVar1 - param_1[1] * fVar2;
  local_18 = *in_EAX;
  fVar4 = *param_1 * fVar2 - local_18 * param_1[2];
  local_1c = local_18 * param_1[1] - *param_1 * fVar1;
  local_34 = fVar2 * fVar4 - fVar1 * local_1c;
  local_30 = local_18 * local_1c - fVar2 * local_24;
  local_2c = fVar1 * local_24 - local_18 * fVar4;
  local_20 = 1.0 / SQRT(fVar4 * fVar4 + local_24 * local_24 + local_1c * local_1c + 1e-08);
  local_1c = local_1c * local_20;
  local_24 = local_20 * local_24;
  local_20 = local_20 * fVar4;
  fVar1 = 1.0 / SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c + 1e-08);
  local_34 = fVar1 * local_34;
  local_30 = local_30 * fVar1;
  local_2c = local_2c * fVar1;
  local_10 = 1.0 / SQRT(local_18 * local_18 + in_EAX[1] * in_EAX[1] + in_EAX[2] * in_EAX[2] + 1e-08)
  ;
  local_14 = local_10 * in_EAX[1];
  local_18 = local_18 * local_10;
  local_10 = in_EAX[2] * local_10;
  local_c = local_34;
  local_8 = local_30;
  local_4 = local_2c;
  pfVar3 = FUN_00472b80(&local_34,&local_24,0.0);
  *unaff_ESI = *pfVar3;
  unaff_ESI[1] = pfVar3[1];
  unaff_ESI[2] = pfVar3[2];
  unaff_ESI[3] = pfVar3[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00dd93d0 @ 0x00dd93d0 (SporeApp(V2).c:1561217) [ci_lift, regvars, unknown_ret]
#undef _DAT_016a0c54
#undef _DAT_016a0c58
#define _DAT_016a0c54 (*(undefined4 *)GIMG(0x16a0c54))
#define _DAT_016a0c58 (*(undefined4 *)GIMG(0x16a0c58))
undefined4 FUN_00dd93d0_ghidra(void)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  if ((DAT_016a0c5c & 1) == 0) {
    DAT_016a0c5c = DAT_016a0c5c | 1;
    _DAT_016a0c58 = 50.0;
  }
  if ((DAT_016a0c5c & 2) == 0) {
    DAT_016a0c5c = DAT_016a0c5c | 2;
    _DAT_016a0c54 = 35.0;
  }
  iVar4 = 0;
  do {
    fVar3 = _DAT_016a0c58;
    fVar2 = -_DAT_016a0c58;
    fVar5 = FUN_009360d0((int *)&DAT_01601760);
    fVar6 = (float10)fVar3;
    fVar7 = (float10)fVar2;
    fVar5 = fVar5 * (fVar6 - fVar7) + fVar7;
    if ((fVar5 < fVar6) && (fVar6 = fVar5, fVar5 < fVar7)) {
      fVar6 = fVar7;
    }
    *unaff_ESI = (float)fVar6;
    fVar3 = _DAT_016a0c58;
    fVar2 = -_DAT_016a0c58;
    fVar5 = FUN_009360d0((int *)&DAT_01601760);
    fVar6 = (float10)fVar3;
    fVar7 = (float10)fVar2;
    fVar5 = fVar5 * (fVar6 - fVar7) + fVar7;
    if ((fVar5 < fVar6) && (fVar6 = fVar5, fVar5 < fVar7)) {
      fVar6 = fVar7;
    }
    unaff_ESI[1] = (float)fVar6;
    unaff_ESI[2] = 0.0;
    fVar2 = SQRT(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] + unaff_ESI[2] * unaff_ESI[2]
                );
  } while (((fVar2 < _DAT_016a0c54) && (_DAT_016a0c58 < fVar2)) &&
          (bVar1 = iVar4 < 1000, iVar4 = iVar4 + 1, bVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_016a0c54
#undef _DAT_016a0c58

// FUN_00dd9510 @ 0x00dd9510 (SporeApp(V2).c:1561269)
#undef DAT_015a2d2c
#undef DAT_015a2d30
#undef DAT_015a2d34
#undef DAT_015a2d38
#define DAT_015a2d2c (*(int *)GIMG(0x15a2d2c))
#define DAT_015a2d30 (*(int *)GIMG(0x15a2d30))
#define DAT_015a2d34 (*(int *)GIMG(0x15a2d34))
#define DAT_015a2d38 (*(int *)GIMG(0x15a2d38))
undefined4 * FUN_00dd9510(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = DAT_015a2d2c;
  param_1[0x13] = DAT_015a2d30;
  param_1[0x14] = DAT_015a2d34;
  param_1[0x15] = DAT_015a2d38;
  param_1[0x16] = DAT_015a2d2c;
  param_1[0x17] = DAT_015a2d30;
  param_1[0x18] = DAT_015a2d34;
  param_1[0x19] = DAT_015a2d38;
  param_1[0x1a] = DAT_015a2d2c;
  param_1[0x1b] = DAT_015a2d30;
  param_1[0x1c] = DAT_015a2d34;
  param_1[0x1d] = DAT_015a2d38;
  param_1[0x1e] = DAT_015a2d2c;
  param_1[0x1f] = DAT_015a2d30;
  param_1[0x20] = DAT_015a2d34;
  param_1[0x21] = DAT_015a2d38;
  param_1[0x22] = DAT_015a2d2c;
  param_1[0x23] = DAT_015a2d30;
  param_1[0x24] = DAT_015a2d34;
  param_1[0x25] = DAT_015a2d38;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0x3f800000;
  FUN_0093a560(param_1 + 0x2c,0,'\0');
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined1 *)((int)param_1 + 0xd7) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 3;
  return param_1;
}
#undef DAT_015a2d2c
#undef DAT_015a2d30
#undef DAT_015a2d34
#undef DAT_015a2d38
#define DAT_015a2d2c (*(undefined4 *)GIMG(0x15a2d2c))
#define DAT_015a2d30 (*(undefined4 *)GIMG(0x15a2d30))
#define DAT_015a2d34 (*(undefined4 *)GIMG(0x15a2d34))
#define DAT_015a2d38 (*(undefined4 *)GIMG(0x15a2d38))

// FUN_00dd9750 @ 0x00dd9750 (SporeApp(V2).c:1561338) [frame]
void FUN_00dd9750(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)(param_1 + 0xc0) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0xb0) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0xb0) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xb4) = local_8.s.HighPart;
  return;
}
#undef local_8

// FUN_00dd9a10 @ 0x00dd9a10 (SporeApp(V2).c:1561361) [ci_lift]
void FUN_00dd9a10_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  *(float *)(param_1 + 0x9c) =
       SQRT(*(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
            *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40) +
            *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
  *(float *)(param_1 + 0xa0) =
       SQRT(*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
            *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
            *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38));
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                     *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) + 1e-08);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar6 = 1.0 / SQRT(fVar2 * fVar2 + *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
                     *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) + 1e-08);
  fVar7 = (float10)ghidra_CIacos();
  *(float *)(param_1 + 0xa4) = (float)fVar7;
  if (fVar4 * fVar6 * fVar1 * fVar5 - fVar3 * fVar5 * fVar2 * fVar6 < 0.0) {
    *(float *)(param_1 + 0xa4) = -(float)fVar7;
  }
  if (ABS(*(float *)(param_1 + 0xa4)) < 0.01) {
    if (0.0 <= *(float *)(param_1 + 0xa4)) {
      uVar8 = 0x3c23d70a;
    }
    else {
      uVar8 = 0xbc23d70a;
    }
    *(undefined4 *)(param_1 + 0xa4) = uVar8;
  }
  FUN_00571f80();
  return;
}

// FUN_00dd9c10 @ 0x00dd9c10 (SporeApp(V2).c:1561409) [ci_lift]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
undefined4 FUN_00dd9c10_ghidra(int param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_44;
  
  *(uint *)(param_1 + 0x24) = DAT_016a0b0c;
  *(undefined4 *)(param_1 + 0x28) = DAT_016a0b10;
  *(undefined4 *)(param_1 + 0x2c) = DAT_016a0b14;
  fVar8 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x14);
  fVar5 = 1.0 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar8 * fVar8 + 1e-08);
  fVar4 = fVar4 * fVar5;
  fVar6 = fVar6 * fVar5;
  fVar10 = *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_1 + 0x34);
  fVar8 = fVar8 * fVar5;
  fVar5 = 1.0 / SQRT(*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
                     fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
  fVar9 = fVar9 * fVar5 * fVar8 - fVar6 * fVar10 * fVar5;
  fVar3 = (float10)ghidra_CIacos();
  fVar10 = (float)fVar3;
  if (fVar9 < 0.0) {
    fVar10 = -fVar10;
  }
  fVar7 = 1.0 - fVar10 / *(float *)(param_1 + 0xa4);
  fVar5 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x9c)) * fVar7 +
          *(float *)(param_1 + 0x9c);
  *(float *)(param_1 + 0xc) = fVar8 * fVar5;
  *(float *)(param_1 + 0x10) = fVar6 * fVar5;
  *(float *)(param_1 + 0x14) = fVar4 * fVar5;
  uVar1 = DAT_016a0b0c;
  local_44 = *(float *)(param_1 + 0xa4) * 0.5;
  local_44 = (fVar10 - local_44) / local_44;
  if (local_44 <= 0.99) {
    if (local_44 < -1.0) {
      *(uint *)(param_1 + 0x18) = DAT_016a0b0c;
      *(undefined4 *)(param_1 + 0x1c) = DAT_016a0b10;
      *(undefined4 *)(param_1 + 0x20) = DAT_016a0b14;
      return uVar1 & 0xffffff00;
    }
  }
  else {
    local_44 = 0.99;
  }
  fVar10 = 1.0 - ABS(local_44);
  if (fVar10 <= 0.0) {
    fVar10 = -SQRT(-fVar10);
  }
  else {
    fVar10 = SQRT(fVar10);
  }
  if (((0.0 <= fVar10) && (fVar5 = 0.1, fVar10 < 0.1)) ||
     ((fVar10 <= 0.0 && (fVar5 = -0.1, -0.1 < fVar10)))) {
    fVar10 = fVar5;
  }
  fVar11 = fVar4 * DAT_016a0ba8 - fVar6 * DAT_016a0bac;
  fVar5 = fVar6 * DAT_016a0ba4 - fVar8 * DAT_016a0ba8;
  fVar6 = fVar8 * DAT_016a0bac - fVar4 * DAT_016a0ba4;
  fVar8 = 1.0 / SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar11 * fVar11 + 1e-08);
  fVar11 = fVar8 * fVar11;
  fVar5 = fVar5 * fVar8;
  fVar6 = fVar6 * fVar8;
  if (fVar9 < 0.0) {
    fVar11 = -fVar11;
    fVar6 = -fVar6;
    fVar5 = -fVar5;
  }
  fVar6 = fVar6 * DAT_015a2cec;
  fVar5 = fVar5 * DAT_015a2cec;
  *(float *)(param_1 + 0x18) = fVar11 * DAT_015a2cec * fVar10;
  *(float *)(param_1 + 0x1c) = fVar6 * fVar10;
  *(float *)(param_1 + 0x20) = fVar5 * fVar10;
  puVar2 = (undefined4 *)FUN_00dd91b0(&DAT_016a0ba4);
  *(undefined4 *)(param_1 + 0x48) = *puVar2;
  *(undefined4 *)(param_1 + 0x4c) = puVar2[1];
  *(undefined4 *)(param_1 + 0x50) = puVar2[2];
  *(undefined4 *)(param_1 + 0x54) = puVar2[3];
  if (DAT_016a1078 <= fVar7) {
    fVar8 = 1.0;
    if (1.0 - DAT_016a1078 < fVar7) {
      fVar8 = 1.0 - (fVar7 - (1.0 - DAT_016a1078)) / DAT_016a1078;
    }
    *(float *)(param_1 + 0x98) = fVar8;
  }
  else {
    *(float *)(param_1 + 0x98) = fVar7 / DAT_016a1078;
  }
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) * 5.0;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))

// FUN_00dda060 @ 0x00dda060 (SporeApp(V2).c:1561514)
int FUN_00dda060(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)this;
  iVar1 = 0;
  for (iVar2 = *(int *)((int)this + 4) - (int)piVar3 >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (*(int *)(*piVar3 + 0xfc) == param_1) {
      iVar1 = iVar1 + 1;
    }
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}

// FUN_00dda090 @ 0x00dda090 (SporeApp(V2).c:1561534)
void FUN_00dda090(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)this + uVar3 * 4);
      if (*(int *)(iVar1 + 0xfc) == param_1) {
        *(undefined1 *)(iVar1 + 0xd8) = param_2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

// FUN_00dda0d0 @ 0x00dda0d0 (SporeApp(V2).c:1561557) [frame]
void FUN_00dda0d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(*(int *)this + uVar4 * 4);
      if (*(int *)(iVar1 + 0xfc) == param_1) {
        *(undefined1 *)(iVar1 + 0xd5) = 1;
        iVar1 = *(int *)(*(int *)this + uVar4 * 4);
        if (*(int *)(iVar1 + 0xc0) == 1) {
          uVar2 = rdtsc();
          *(DWORD *)(iVar1 + 0xb0) = (DWORD)uVar2;
          *(int *)(iVar1 + 0xb4) = (int)((ulonglong)uVar2 >> 0x20);
        }
        else {
          QueryPerformanceCounter(&local_8);
          *(DWORD *)(iVar1 + 0xb0) = local_8.s.LowPart;
          *(LONG *)(iVar1 + 0xb4) = local_8.s.HighPart;
        }
        *(undefined4 *)(iVar1 + 0xb8) = 0;
        *(undefined4 *)(iVar1 + 0xbc) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}
#undef local_8

// FUN_00dda160 @ 0x00dda160 (SporeApp(V2).c:1561595)
float10 FUN_00dda160(int *param_1, float *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_8;
  
  iVar3 = *param_1;
  fVar7 = -1.0;
  uVar2 = param_1[1] - iVar3 >> 2;
  uVar5 = 0;
  local_8 = -1.0;
  if (3 < (int)uVar2) {
    piVar4 = (int *)(iVar3 + 8);
    iVar6 = (uVar2 - 4 >> 2) + 1;
    uVar5 = iVar6 * 4;
    do {
      iVar1 = piVar4[-2];
      if ((*(int *)(iVar1 + 0xfc) == param_3) &&
         ((fVar9 = *(float *)(iVar1 + 0x10) - param_2[1], fVar8 = *(float *)(iVar1 + 0xc) - *param_2
          , fVar10 = *(float *)(iVar1 + 0x14) - param_2[2],
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10, fVar8 < fVar7 || (fVar7 < 0.0))))
      {
        fVar7 = fVar8;
      }
      iVar1 = piVar4[-1];
      if ((*(int *)(iVar1 + 0xfc) == param_3) &&
         ((fVar9 = *(float *)(iVar1 + 0x10) - param_2[1], fVar8 = *(float *)(iVar1 + 0xc) - *param_2
          , fVar10 = *(float *)(iVar1 + 0x14) - param_2[2],
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10, fVar8 < fVar7 || (fVar7 < 0.0))))
      {
        fVar7 = fVar8;
      }
      iVar1 = *piVar4;
      if ((*(int *)(iVar1 + 0xfc) == param_3) &&
         ((fVar9 = *(float *)(iVar1 + 0x10) - param_2[1], fVar8 = *(float *)(iVar1 + 0xc) - *param_2
          , fVar10 = *(float *)(iVar1 + 0x14) - param_2[2],
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10, fVar8 < fVar7 || (fVar7 < 0.0))))
      {
        fVar7 = fVar8;
      }
      iVar1 = piVar4[1];
      if ((*(int *)(iVar1 + 0xfc) == param_3) &&
         ((fVar9 = *(float *)(iVar1 + 0x10) - param_2[1], fVar8 = *(float *)(iVar1 + 0xc) - *param_2
          , fVar10 = *(float *)(iVar1 + 0x14) - param_2[2],
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10, fVar8 < fVar7 || (fVar7 < 0.0))))
      {
        fVar7 = fVar8;
      }
      piVar4 = piVar4 + 4;
      iVar6 = iVar6 + -1;
      local_8 = fVar7;
    } while (iVar6 != 0);
  }
  if (uVar5 < uVar2) {
    piVar4 = (int *)(iVar3 + uVar5 * 4);
    iVar3 = uVar2 - uVar5;
    do {
      iVar6 = *piVar4;
      if ((*(int *)(iVar6 + 0xfc) == param_3) &&
         ((fVar8 = *(float *)(iVar6 + 0x10) - param_2[1], fVar7 = *(float *)(iVar6 + 0xc) - *param_2
          , fVar9 = *(float *)(iVar6 + 0x14) - param_2[2],
          fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9, fVar7 < local_8 || (local_8 < 0.0))
         )) {
        local_8 = fVar7;
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return SQRT((float10)local_8);
}

// FUN_00dda380 @ 0x00dda380 (SporeApp(V2).c:1561678)
int FUN_00dda380(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  iVar1 = 0;
  for (iVar2 = param_1[1] - (int)piVar3 >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (*(int *)(*piVar3 + 200) == 100) {
      iVar1 = iVar1 + 1;
    }
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}

// FUN_00dda3b0 @ 0x00dda3b0 (SporeApp(V2).c:1561698) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00dda3b0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x138))((void *)(*(int *)((int)this + 0x18)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x134))((void *)(*(int *)((int)this + 0x1c)), 0);
      (**(code **)(**(int **)((int)this + 0x14) + 0x134))((void *)(*(int *)((int)this + 0x14)), 0);
      (**(code **)(**(int **)((int)this + 0x18) + 0x134))((void *)(*(int *)((int)this + 0x18)), 0);
      piVar5 = (int *)SP_Renderer();
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x14);
      piVar5 = (int *)SP_Renderer();
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0xd);
      piVar5 = (int *)SP_Renderer();
                    // WARNING: Could not recover jumptable at 0x00dda4f0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a);
      return;
    }
  }
  else {
    cVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x138))((void *)(*(int *)((int)this + 0x18)));
    if (cVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x134))((void *)(*(int *)((int)this + 0x1c)), 1);
      (**(code **)(**(int **)((int)this + 0x18) + 0x134))((void *)(*(int *)((int)this + 0x18)), 1);
      (**(code **)(**(int **)((int)this + 0x14) + 0x134))((void *)(*(int *)((int)this + 0x14)), 1);
      piVar5 = *(int **)((int)this + 0x18);
      piVar3 = (int *)SP_Renderer();
      iVar1 = *piVar3;
      uVar4 = (**(code **)(*piVar5 + 0x13c))((void *)(piVar5), 0x14,0);
      (**(code **)(iVar1 + 0x4c))(uVar4);
      piVar5 = *(int **)((int)this + 0x14);
      piVar3 = (int *)SP_Renderer();
      iVar1 = *piVar3;
      uVar4 = (**(code **)(*piVar5 + 0x13c))((void *)(piVar5), 0xd,0);
      (**(code **)(iVar1 + 0x4c))(uVar4);
      piVar5 = *(int **)((int)this + 0x1c);
      piVar3 = (int *)SP_Renderer();
      iVar1 = *piVar3;
      uVar4 = (**(code **)(*piVar5 + 0x13c))((void *)(piVar5), 0x1a,0);
      (**(code **)(iVar1 + 0x4c))(uVar4);
    }
  }
  return;
}

// FUN_00dda500 @ 0x00dda500 (SporeApp(V2).c:1561752) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
void FUN_00dda500_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x7ba6612);
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x7ba65f3);
  }
  fVar8 = DAT_016a0b14;
  fVar2 = DAT_016a0b10;
  fVar6 = DAT_016a0b0c;
  FUN_0041cb40(auStack_24,&DAT_016a0b28);
  if (iVar4 != 0) {
    FUN_00dde590();
    fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fVar2 * fVar2 + fVar8 * fVar8 + 1e-08);
    fVar7 = fVar2 * fVar1 * DAT_016a0bac - fVar8 * fVar1 * DAT_016a0ba8;
    fVar8 = fVar8 * fVar1 * DAT_016a0ba4 - DAT_016a0bac * fVar6 * fVar1;
    fVar6 = DAT_016a0ba8 * fVar6 * fVar1 - fVar2 * fVar1 * DAT_016a0ba4;
    if (0.01 < SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6)) {
      puVar5 = (undefined4 *)FUN_00dd91b0(&DAT_016a0ba4);
      *(undefined4 *)(unaff_EDI + 0x48) = *puVar5;
      *(undefined4 *)(unaff_EDI + 0x4c) = puVar5[1];
      *(undefined4 *)(unaff_EDI + 0x50) = puVar5[2];
      *(undefined4 *)(unaff_EDI + 0x54) = puVar5[3];
    }
  }
  return;
}
#undef auStack_24
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))

// FUN_00dda6d0 @ 0x00dda6d0 (SporeApp(V2).c:1561801) [ci_lift, frame, unknown_ret]
#undef DAT_016a0b08
#undef _DAT_016a0fd8
#undef _DAT_016a0fe8
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b08 (*(undefined4 * *)GIMG(0x16a0b08))
#define _DAT_016a0fd8 (*(undefined4 *)GIMG(0x16a0fd8))
#define _DAT_016a0fe8 (*(undefined4 *)GIMG(0x16a0fe8))
#define _DAT_016a1018 (*(undefined4 *)GIMG(0x16a1018))
#define _DAT_016a1028 (*(undefined4 *)GIMG(0x16a1028))
undefined4 FUN_00dda6d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar4 = 0;
  while( true ) {
    pfVar3 = (float *)FUN_00dd93d0();
    fVar1 = pfVar3[1];
    fVar2 = *pfVar3;
    local_10 = 0xc4160000;
    local_18 = fVar2;
    local_14 = fVar1;
    if ((35.0 <= SQRT(pfVar3[2] * pfVar3[2] + fVar2 * fVar2 + fVar1 * fVar1)) &&
       (fVar5 = FUN_00dda160(DAT_016a0b08,&local_18,0), (float10)30.0 <= fVar5)) break;
    iVar4 = iVar4 + 1;
    if (999 < iVar4) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  if (iVar4 < 1000) {
    fVar6 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)20.0;
    fVar6 = fVar6 * fVar5;
    if ((fVar6 < fVar5) && (fVar5 = fVar6, fVar6 < (float10)0)) {
      fVar5 = (float10)0;
    }
    *(float *)(param_1 + 0xe0) = (float)fVar5;
    *(float *)(param_1 + 0xc) = fVar2;
    *(float *)(param_1 + 0x10) = fVar1;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined4 *)(param_1 + 0x14) = local_10;
    fVar5 = (float10)FUN_00572a10(_DAT_016a0fd8,_DAT_016a0fe8);
    *(float *)(param_1 + 0xa8) = (float)fVar5;
    *(float *)(param_1 + 0x98) = (float)fVar5;
    fVar5 = (float10)FUN_00572a10(_DAT_016a1028,_DAT_016a1018);
    *(float *)(param_1 + 0xdc) = (float)fVar5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016a0b08
#undef _DAT_016a0fd8
#undef _DAT_016a0fe8
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b08 (*(undefined4 *)GIMG(0x16a0b08))

// FUN_00dda810 @ 0x00dda810
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ (local_8 = (LARGE_INTEGER)FUN_0093a3a0(puVar1), */
bool FUN_00dda810_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00dda810_ghidra");
  return (bool)0;
}
#if 0
  uint *puVar1;
  undefined8 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  LARGE_INTEGER local_8;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    FUN_00dda500();
  }
  puVar1 = (uint *)(param_1 + 0xb0);
  if ((*(int *)(param_1 + 0xb0) == 0 && *(int *)(param_1 + 0xb4) == 0) ||
     (local_8 = (LARGE_INTEGER)FUN_0093a3a0(puVar1),
     *(float *)(param_1 + 0xe4) < (float)(longlong)local_8 * *(float *)(param_1 + 0xc4))) {
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)5.0;
    fVar6 = (fVar4 + (float10)1.0) * fVar5;
    fVar4 = (float10)10.0;
    if (((float10)10.0 <= fVar6) || (fVar4 = fVar6, fVar5 <= fVar6)) {
      fVar5 = fVar4;
    }
    *(float *)(param_1 + 0xe4) = (float)fVar5;
    if (*(int *)(param_1 + 0xc0) == 1) {
      uVar2 = rdtsc();
      *puVar1 = (uint)uVar2;
      *(int *)(param_1 + 0xb4) = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *puVar1 = local_8.s.LowPart;
      *(LONG *)(param_1 + 0xb4) = local_8.s.HighPart;
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    iVar3 = FUN_00a68fb0(&DAT_01601760,DAT_016a0b94 - DAT_016a0b90 >> 2);
    (**(code **)(**(int **)(param_1 + 0xf4) + 4))(*(undefined4 *)(DAT_016a0b90 + iVar3 * 4),0);
  }
  return *(char *)(param_1 + 0xd5) == '\0';
#endif

// FUN_00dda920 @ 0x00dda920 (SporeApp(V2).c:1561898)
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
undefined4 * FUN_00dda920(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0xf] = DAT_016a0b0c;
  param_1[0x10] = DAT_016a0b10;
  param_1[0x11] = DAT_016a0b14;
  param_1[0x12] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x13,&DAT_016a0b28);
  param_1[0x1c] = 0;
  return param_1;
}
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))

// FUN_00dda9a0 @ 0x00dda9a0 (SporeApp(V2).c:1561924) [ci_lift, vcall_unknown_this]
void FUN_00dda9a0_ghidra(int *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00ddaa20 @ 0x00ddaa20 (SporeApp(V2).c:1561957) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
void FUN_00ddaa20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  int in_EAX;
  int iVar2;
#define afStack_58 GHIDRA_FARR(float, [6], 0x58)
#define uStack_40 GHIDRA_FVAR(undefined2, 0x40)
#define uStack_3e GHIDRA_FVAR(undefined2, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  if (in_EAX != 0) {
    afStack_58[1] = -ghidra_nanf;
    iVar2 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (iVar2 != 0) {
      pfVar1 = *(float **)(**(int **)(iVar2 + 8) + 8);
      afStack_58[4] = 0.0;
      afStack_58[5] = 0.0;
      uStack_3c = DAT_016a0b0c;
      uStack_3e = 0;
      uStack_38 = DAT_016a0b10;
      afStack_58[3] = 1.0;
      uStack_40 = 0;
      uStack_34 = DAT_016a0b14;
      uStack_30 = 0x3f800000;
      FUN_0041cb40(auStack_2c,&DAT_016a0b28);
      afStack_58[0] = 0.0;
      afStack_58[1] = 0.0;
      afStack_58[2] = 1.0;
      FUN_006bac90(&uStack_40,afStack_58 + 3,afStack_58);
      FUN_006b9440(&uStack_40,pfVar1);
    }
  }
  return;
}
#undef afStack_58
#undef uStack_40
#undef uStack_3e
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef auStack_2c
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))

// FUN_00ddab00 @ 0x00ddab00 (SporeApp(V2).c:1561999)
void FUN_00ddab00(void *this, ushort *param_1)
{
  FUN_00537dc0((void *)((int)this + 0x38),param_1);
  return;
}

// FUN_00ddab10 @ 0x00ddab10 (SporeApp(V2).c:1562008) [ci_lift]
undefined1 FUN_00ddab10_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_1 + 0x48);
  fVar5 = (float10)*(float *)(param_1 + 0xdc) * (float10)DAT_016a0b58 * (float10)param_2 *
          (float10)0.5;
  fVar6 = (float10)fsin(fVar5);
  fVar10 = (float)fVar6;
  fVar5 = (float10)fcos(fVar5);
  fVar9 = *(float *)(param_1 + 0xec) * fVar10;
  fVar8 = *(float *)(param_1 + 0xe8) * fVar10;
  fVar10 = *(float *)(param_1 + 0xf0) * fVar10;
  fVar2 = *(float *)(param_1 + 0x50);
  fVar4 = (float)fVar5;
  fVar3 = *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x48) = fVar3 * fVar8 + fVar4 * fVar1 + (fVar7 * fVar10 - fVar2 * fVar9);
  *(float *)(param_1 + 0x4c) = fVar3 * fVar9 + fVar7 * fVar4 + (fVar2 * fVar8 - fVar10 * fVar1);
  *(float *)(param_1 + 0x50) = fVar3 * fVar10 + fVar2 * fVar4 + (fVar9 * fVar1 - fVar7 * fVar8);
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x54) * fVar4 - (fVar2 * fVar10 + fVar7 * fVar9 + fVar1 * fVar8);
  fVar7 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
          *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14);
  if (1.0 < fVar7) {
    fVar7 = DAT_016a0ff8 / fVar7;
    fVar1 = *(float *)(param_1 + 0xc);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                       *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) + 1e-08);
    *(float *)(param_1 + 0x24) = -(fVar1 * fVar2) * fVar7;
    *(float *)(param_1 + 0x28) = -(*(float *)(param_1 + 0x10) * fVar2) * fVar7;
    *(float *)(param_1 + 0x2c) = -(*(float *)(param_1 + 0x14) * fVar2) * fVar7;
  }
  FUN_00dd9080();
  return 1;
}

// FUN_00ddada0 @ 0x00ddada0 (SporeApp(V2).c:1562058)
undefined4 FUN_00ddada0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar6 = (float10)*(float *)(param_1 + 0xdc) * (float10)DAT_016a0b58 * (float10)param_2 *
          (float10)0.5;
  fVar7 = (float10)fsin(fVar6);
  fVar8 = (float)fVar7;
  fVar6 = (float10)fcos(fVar6);
  fVar9 = *(float *)(param_1 + 0xec) * fVar8;
  fVar10 = *(float *)(param_1 + 0xf0) * fVar8;
  fVar3 = *(float *)(param_1 + 0x50);
  fVar8 = fVar8 * *(float *)(param_1 + 0xe8);
  fVar5 = (float)fVar6;
  fVar4 = *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x48) = fVar4 * fVar8 + fVar2 * fVar5 + (fVar1 * fVar10 - fVar3 * fVar9);
  *(float *)(param_1 + 0x4c) = fVar4 * fVar9 + fVar1 * fVar5 + (fVar3 * fVar8 - fVar2 * fVar10);
  *(float *)(param_1 + 0x50) = fVar4 * fVar10 + fVar3 * fVar5 + (fVar2 * fVar9 - fVar1 * fVar8);
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x54) * fVar5 - (fVar3 * fVar10 + fVar1 * fVar9 + fVar2 * fVar8);
  if (*(float *)(param_1 + 0xe0) <= *(float *)(param_1 + 0x14) &&
      *(float *)(param_1 + 0x14) != *(float *)(param_1 + 0xe0)) {
    param_1 = FUN_00dda6d0(param_1);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00ddaf70 @ 0x00ddaf70 (SporeApp(V2).c:1562099) [ci_lift, frame, vcall_unknown_this]
undefined4 * FUN_00ddaf70_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_b4 GHIDRA_FARR(undefined4, [9], 0xb4)
#define auStack_90 GHIDRA_FARR(undefined4, [5], 0x90)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
  
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  piVar4 = (int *)FUN_0067cb40();
  puVar5 = (undefined4 *)FUN_00558830((int)local_24);
  uStack_7c = 0xddafb0;
  puVar6 = FUN_00558960(local_48,0x2dc9d1e,0,param_2);
  iVar1 = *piVar4;
  puVar9 = auStack_90;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar5 = auStack_b4;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
  }
  (**(code **)(iVar1 + 0x34))(piVar4,&local_5c);
  FUN_004e39a0(pvStack_38,pvStack_34);
  if ((pvStack_38 != (void *)0x0) && (*(int *)((int)pvStack_38 + -4) != 0)) {
    FUN_00f47380((int)pvStack_38);
  }
  FUN_004e39a0(pvStack_14,pvStack_10);
  if ((pvStack_14 != (void *)0x0) && (*(int *)((int)pvStack_14 + -4) != 0)) {
    FUN_00f47380((int)pvStack_14);
  }
  if (local_5c == local_58) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      FUN_00f47380(local_5c);
    }
  }
  else {
    uVar7 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
    uVar7 = uVar7 % (uint)((local_58 - local_5c) / 0xc);
    iVar1 = local_5c + uVar7 * 0xc;
    uVar2 = *(undefined4 *)(iVar1 + 4);
    uVar3 = *(undefined4 *)(iVar1 + 8);
    *param_1 = *(undefined4 *)(local_5c + uVar7 * 0xc);
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      FUN_00f47380(local_5c);
      return param_1;
    }
  }
  return param_1;
}
#undef auStack_b4
#undef auStack_90
#undef uStack_7c
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef pvStack_38
#undef pvStack_34
#undef local_24
#undef pvStack_14
#undef pvStack_10

// FUN_00ddb0d0 @ 0x00ddb0d0 (SporeApp(V2).c:1562180) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
undefined1 FUN_00ddb0d0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00ddb3a6();
  short *psVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float fVar11;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * 0.001;
  GHIDRA_PART(uchar, param_2, 0) = 1;
  if (param_1[0x3f] == 0) {
    FUN_00ddaa20(*(int **)((int)this + 0x14));
    FUN_00ddaa20(*(int **)((int)this + 0x14));
  }
  piVar5 = (int *)param_1[0x3e];
  if (piVar5 == (int *)0x0) {
    GHIDRA_PART(uchar, param_2, 0) = 0;
  }
  else {
    cVar3 = (**(code **)(**(int **)(*piVar5 + param_1[0x33] * 4) + 4))((void *)(*(int *)(*piVar5 + param_1[0x33] * 4)), param_1,fVar2);
    if (cVar3 == '\0') {
      param_1[0x33] = param_1[0x33] + 1;
      if ((uint)param_1[0x33] < (uint)(piVar5[1] - *piVar5 >> 2)) {
        (**(code **)**(undefined4 **)(*piVar5 + param_1[0x33] * 4))((void *)(*(int *)(*piVar5 + param_1[0x33] * 4)), param_1);
      }
      else {
        GHIDRA_PART(uchar, param_2, 0) = 0;
      }
    }
  }
  param_1[7] = (int)((float)param_1[10] * fVar2 + (float)param_1[7]);
  param_1[8] = (int)((float)param_1[0xb] * fVar2 + (float)param_1[8]);
  fVar11 = (float)param_1[6] + (float)param_1[9] * fVar2;
  param_1[6] = (int)fVar11;
  param_1[3] = (int)((float)param_1[3] + fVar11 * fVar2);
  param_1[4] = (int)((float)param_1[4] + (float)param_1[7] * fVar2);
  param_1[5] = (int)((float)param_1[5] + (float)param_1[8] * fVar2);
  iVar6 = *param_1;
  if (iVar6 != 0) {
    puVar8 = &DAT_016a0b28;
    puVar9 = (undefined4 *)(iVar6 + 0x1c);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0xc) = DAT_016a0b0c;
    *(undefined4 *)(iVar6 + 0x10) = DAT_016a0b10;
    *(undefined4 *)(iVar6 + 0x14) = DAT_016a0b14;
    *(undefined2 *)(iVar6 + 8) = 0;
    *(undefined2 *)(iVar6 + 10) = 0;
    iVar6 = *param_1;
    *(int *)(iVar6 + 0xc) = param_1[3];
    *(int *)(iVar6 + 0x10) = param_1[4];
    iVar7 = param_1[5];
    *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) | 4;
    *(short *)(iVar6 + 10) = *(short *)(iVar6 + 10) + 1;
    *(int *)(iVar6 + 0x14) = iVar7;
    if ((float)param_1[0x26] <= 0.001 && (float)param_1[0x26] != 0.001) {
      param_1[0x26] = 0x3a83126f;
    }
    iVar7 = *param_1;
    iVar6 = param_1[0x26];
    psVar1 = (short *)(iVar7 + 10);
    *psVar1 = *psVar1 + 1;
    *(int *)(iVar7 + 0x18) = iVar6;
    pfVar4 = FUN_004a9b40((float *)&local_38,(float *)(param_1 + 0x12));
    iVar6 = *param_1;
    pfVar10 = (float *)(iVar6 + 0x1c);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
    *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) | 2;
    *(short *)(iVar6 + 10) = *(short *)(iVar6 + 10) + 1;
  }
  if ((char)param_1[0x35] != '\0') {
    piVar5 = (int *)FUN_0067dd10();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    if (piVar5 == (int *)0x0) {
      this_00 = (void *)0x0;
      iVar6 = 0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x7ba6612);
      iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x7ba65f3);
    }
    uStack_34 = DAT_016a0b0c;
    uStack_30 = DAT_016a0b10;
    GHIDRA_PART(ushort, local_38, 0) = 0;
    uStack_2c = DAT_016a0b14;
    GHIDRA_PART(ushort, local_38, 2) = 0;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,&DAT_016a0b28);
    if (iVar6 == 0) {
      if (this_00 == (void *)0x0) goto LAB_00ddb3a6;
      FUN_00eb4420(this_00,(ushort *)&local_38);
    }
    else {
      FUN_00dde590();
    }
    FUN_0040cd80((void *)(*param_1 + 8),(ushort *)&local_38);
  }
LAB_00ddb3a6: ;
  if (*param_1 != 0) {
    FUN_0040cd80((void *)(*param_1 + 8),(ushort *)((int)this + 0x38));
  }
  if (param_1[1] != 0) {
    FUN_00537dc0((void *)(param_1[1] + 8),(ushort *)(*param_1 + 8));
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x18))(*param_1 + 8);
  }
  if (param_1[0x34] != 0) {
    FUN_009fbc50();
  }
  if (param_1[0x3f] == 2) {
    iVar6 = param_1[0x3d];
    *(int *)(iVar6 + 4) = param_1[3];
    *(int *)(iVar6 + 8) = param_1[4];
    *(int *)(iVar6 + 0xc) = param_1[5];
    iVar6 = param_1[0x3d];
    *(int *)(iVar6 + 0x10) = param_1[0x12];
    *(int *)(iVar6 + 0x14) = param_1[0x13];
    *(int *)(iVar6 + 0x18) = param_1[0x14];
    *(int *)(iVar6 + 0x1c) = param_1[0x15];
    *(int *)(param_1[0x3d] + 0x3c) = param_1[0x26];
  }
  return (undefined1)param_2;
}
#undef local_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))

// FUN_00ddb480 @ 0x00ddb480 (SporeApp(V2).c:1562334) [frame]
uint FUN_00ddb480(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  longlong lVar5;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar3 = (float *)(param_1 + 0x78);
  if (*(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x54) +
      *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x50) +
      *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x4c) +
      *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x78) < 0.0) {
    *pfVar3 = *pfVar3 * -1.0;
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * -1.0;
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x80) * -1.0;
    *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x84) * -1.0;
  }
  fVar4 = 0.0;
  if (*(int *)(param_1 + 0xb0) != 0 || *(int *)(param_1 + 0xb4) != 0) {
    lVar5 = FUN_0093a3a0((uint *)(param_1 + 0xb0));
    fVar4 = (float)lVar5 * *(float *)(param_1 + 0xc4) * 0.2;
    if (1.0 < fVar4) {
      FUN_0093a2e0((uint *)(param_1 + 0xb0));
      *(float *)(param_1 + 0x48) = *pfVar3;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x7c);
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 200) = 2;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x84);
      return *(uint *)(param_1 + 0x80) & 0xffffff00;
    }
    pfVar3 = FUN_005b2500(local_10,(float *)(param_1 + 0x88),pfVar3,fVar4);
    fVar1 = pfVar3[1];
    fVar4 = pfVar3[2];
    fVar2 = pfVar3[3];
    *(float *)(param_1 + 0x48) = *pfVar3;
    *(float *)(param_1 + 0x4c) = fVar1;
    *(float *)(param_1 + 0x50) = fVar4;
    *(float *)(param_1 + 0x54) = fVar2;
  }
  return CONCAT31((int3)((uint)fVar4 >> 8),1);
}
#undef local_10

// FUN_00ddb600 @ 0x00ddb600 (SporeApp(V2).c:1562381) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ddb600_ghidra(void *this, int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *_Dst;
  
  piVar1 = *(int **)((int)this + 4);
  _Dst = *(int **)this;
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      puVar2 = (undefined4 *)*_Dst;
      if (puVar2[0x3d] == 0) {
        (**(code **)(**(int **)*puVar2 + 0x16c))((undefined4 *)*puVar2,0);
        puVar2 = *(undefined4 **)*_Dst;
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
      else {
        *puVar2 = 0;
        (**(code **)(**(int **)((int)this + 0x70) + 0x3c))((void *)(*(int *)((int)this + 0x70)), *(undefined4 *)(*_Dst + 0xf4));
        FUN_00a05270(*(int **)(*_Dst + 0xf4));
        *(undefined4 *)(*_Dst + 0xf4) = 0;
      }
      puVar2 = *(undefined4 **)(*_Dst + 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
        puVar2 = *(undefined4 **)(*_Dst + 4);
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
      if (*(int *)(*_Dst + 8) != 0) {
        (**(code **)(**(int **)(*_Dst + 8) + 0xc))((void *)(*(int *)(*_Dst + 8)), 0);
        (**(code **)(**(int **)(*_Dst + 8) + 4))((void *)(*(int *)(*_Dst + 8)));
      }
      if (*(int *)(*_Dst + 0xd0) != 0) {
        FUN_00572020();
      }
      if (*_Dst != 0) {
        FUN_00f47380(*_Dst);
      }
      piVar1 = _Dst + 1;
      if (piVar1 < *(int **)((int)this + 4)) {
        memcpy(_Dst,piVar1,(int)*(int **)((int)this + 4) - (int)piVar1);
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
    }
  }
  return;
}

// FUN_00ddb760 @ 0x00ddb760 (SporeApp(V2).c:1562446)
void FUN_00ddb760(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)param_1[1]) {
    do {
      FUN_00ddb600(param_1,*piVar1);
      piVar1 = (int *)*param_1;
    } while (piVar1 != (int *)param_1[1]);
  }
  return;
}

// FUN_00ddb790 @ 0x00ddb790 (SporeApp(V2).c:1562463) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ddb790_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)param_1[1]) {
    do {
      FUN_00ddb600(param_1,*piVar1);
      piVar1 = (int *)*param_1;
    } while (piVar1 != (int *)param_1[1]);
  }
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x14);
  piVar1 = (int *)SP_ModelManager();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x7b6877e);
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x7d23d13);
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x7d23d14);
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x7d23d15);
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)SP_LightingManager();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x7b6877f);
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    param_1[8] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*(int *)param_1[0x1c] + 0x20))();
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 == (int *)0x0) {
    return;
  }
  param_1[0x1c] = 0;
                    // WARNING: Could not recover jumptable at 0x00ddb874. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00ddb880 @ 0x00ddb880 (SporeApp(V2).c:1562518) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a2d2c
#undef DAT_016a0b0c
#undef DAT_016a0b90
#undef DAT_016a0b94
#define DAT_015a2d2c (*(int *)GIMG(0x15a2d2c))
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b90 (*(undefined4 *)GIMG(0x16a0b90))
#define DAT_016a0b94 (*(undefined4 * *)GIMG(0x16a0b94))
undefined4 * FUN_00ddb880_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  char cVar2;
  void *this_00;
  void *pvVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  float10 fVar5;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (DAT_016a0b90 == DAT_016a0b94) {
    return (undefined4 *)0x0;
  }
  if (*param_1 != 0) {
    uStack_10 = 1;
    puStack_14 = &DAT_015a2d2c;
    puStack_18 = &DAT_016a0b0c;
    puStack_1c = (undefined4 *)0x2;
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x70) + 0x30))((void *)(*(int *)((int)this + 0x70)), param_1);
    if (this_00 != (void *)0x0) {
      (**(code **)(**(int **)((int)this + 0x70) + 0x40))((void *)(*(int *)((int)this + 0x70)), this_00,2,1);
      *(undefined4 *)((int)this_00 + 0x3c) = 0;
      pvVar3 = (void *)FUN_00401090();
      pvVar3 = FUN_004df550(pvVar3,param_1);
      if (pvVar3 != (void *)0x0) {
        cVar2 = FUN_00c028b0((int)pvVar3,'\x01');
        FUN_00a04c80(this_00,CONCAT31(extraout_var,cVar2));
      }
      FUN_00a04ca0(this_00,1);
      FUN_00a02c30((int)this_00);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00dd9510(puVar4);
      }
      puVar4[0x3d] = this_00;
      puVar4[0x3e] = &DAT_016a0c14;
      puVar4[0x3f] = 2;
      puVar4[0x26] = 0;
      puVar4[0x2a] = DAT_016a1098;
      puStack_1c = puVar4;
      fVar5 = (float10)FUN_00572a10(5.0,10.0);
      puVar4[0x39] = (float)fVar5;
      FUN_0093a1a0(puVar4 + 0x2c,5);
      FUN_00571e80(puVar4 + 0x2c);
      puVar1 = *(undefined4 **)((int)this + 4);
      if (puVar1 < *(undefined4 **)((int)this + 8)) {
        *(undefined4 **)((int)this + 4) = puVar1 + 1;
        puStack_1c = puVar4;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar4;
          return puVar4;
        }
      }
      else {
        FUN_00b96600(this,puVar1,&puStack_1c);
      }
      return puStack_1c;
    }
  }
  return (undefined4 *)0x0;
}
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef uStack_10
#undef DAT_015a2d2c
#undef DAT_016a0b0c
#undef DAT_016a0b90
#undef DAT_016a0b94
#define DAT_015a2d2c (*(undefined4 *)GIMG(0x15a2d2c))
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b90 (*(int *)GIMG(0x16a0b90))
#define DAT_016a0b94 (*(int *)GIMG(0x16a0b94))

// FUN_00ddb9f0 @ 0x00ddb9f0 (SporeApp(V2).c:1562590) [ci_lift, vcall_unknown_this]
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
undefined4 * FUN_00ddb9f0_ghidra(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar4 = (uint *)FUN_00bb9b80(param_1);
  puVar5 = FUN_00ddb880(this,puVar4);
  if (puVar5 != (undefined4 *)0x0) {
    fVar7 = DAT_016a0ba4 * 15.0;
    fVar8 = DAT_016a0ba8 * 15.0;
    fVar9 = DAT_016a0bac * 15.0;
    pfVar6 = (float *)FUN_005c65e0(param_1);
    fVar1 = pfVar6[2];
    fVar2 = pfVar6[1];
    puVar5[3] = fVar7 + *pfVar6;
    puVar5[4] = fVar2 + fVar8;
    puVar5[5] = fVar1 + fVar9;
    iVar3 = puVar5[0x3d];
    *(undefined4 *)(iVar3 + 4) = puVar5[3];
    *(undefined4 *)(iVar3 + 8) = puVar5[4];
    *(undefined4 *)(iVar3 + 0xc) = puVar5[5];
    (**(code **)(*(int *)puVar5[0x3d] + 4))(0x2481de5,0);
    *(undefined1 *)(puVar5 + 0x36) = 1;
    FUN_00dda500();
  }
  return puVar5;
}
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))

// FUN_00ddbad0 @ 0x00ddbad0 (SporeApp(V2).c:1562630) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0c28
#undef DAT_016a1344
#undef _DAT_015a2d00
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
#define DAT_016a0c28 (*(undefined4 * *)GIMG(0x16a0c28))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define _DAT_015a2d00 (*(undefined4 *)GIMG(0x15a2d00))
#define _DAT_016a1018 (*(undefined4 *)GIMG(0x16a1018))
#define _DAT_016a1028 (*(undefined4 *)GIMG(0x16a1028))
void FUN_00ddbad0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb0;
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (int *)param_1[1];
  local_c = *param_1;
  local_4 = param_1[2];
  DAT_016a0b04 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if (local_c == 0) {
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
    local_18[0] = 0;
    FUN_00de7530((void *)(DAT_016a1344 + 0x3c),&local_20);
    local_44 = *local_20;
    local_40 = local_20[1];
    local_3c = local_20[2];
    if (local_20[-1] != 0) {
      FUN_00f47380((int)local_20);
    }
  }
  else {
    FUN_00de9dc0((void *)(DAT_016a1344 + 0x3c),&local_c);
    puVar3 = (undefined4 *)FUN_00de56f0((void *)(DAT_016a1344 + 0x3c),(uint *)&local_20,&local_c);
    local_44 = *puVar3;
    local_40 = puVar3[1];
    local_3c = puVar3[2];
  }
  local_2c = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  FUN_00dd9130(&local_44);
  iVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), local_38,local_30,0);
  if (iVar2 == 0) {
    FUN_00de74c0((void *)(DAT_016a1344 + 0x3c),(uint *)&stack0xffffffb0);
    DAT_016a0b04 = 1;
  }
  else {
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00dd9510(puVar3);
    }
    *piVar4 = iVar2;
    piVar4[0x3f] = 0;
    local_8 = piVar4;
    iVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), local_38,local_30,0);
    piVar4[1] = iVar2;
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    FUN_0093a1a0(piVar4 + 0x2c,5);
    fVar5 = (float10)_DAT_015a2d00;
    piVar4[0x32] = 0;
    *(undefined1 *)((int)piVar4 + 0xd5) = 0;
    piVar4[0x33] = 0;
    piVar4[0x3e] = (int)&DAT_016a0c28;
    fVar6 = (float10)fsin(fVar5 * (float10)0.5);
    piVar4[0x3a] = DAT_016a0ba4;
    piVar4[0x3b] = DAT_016a0ba8;
    piVar4[0x3c] = DAT_016a0bac;
    *(undefined1 *)((int)piVar4 + 0xd6) = 0;
    *(undefined1 *)((int)piVar4 + 0xd7) = 0;
    piVar4[0x34] = 0;
    piVar4[6] = DAT_016a0b0c;
    piVar4[7] = DAT_016a0b10;
    piVar4[8] = DAT_016a0b14;
    piVar4[9] = DAT_016a0b0c;
    piVar4[10] = DAT_016a0b10;
    piVar4[0xb] = DAT_016a0b14;
    fVar1 = (float)fVar6;
    fVar5 = (float10)fcos(fVar5 * (float10)0.5);
    fVar8 = fVar1 * DAT_016a0c40;
    fVar7 = fVar1 * DAT_016a0c44;
    piVar4[0x12] = (int)(fVar1 * DAT_016a0c3c);
    piVar4[0x13] = (int)fVar8;
    piVar4[0x14] = (int)fVar7;
    local_38 = 0;
    local_2c = (float)fVar5;
    piVar4[0x15] = (int)local_2c;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = -0x3bea0000;
    piVar4[0xf] = 0;
    piVar4[0x10] = 0;
    piVar4[0x11] = -0x3bea0000;
    local_30 = DAT_015a2de8;
    local_34 = 0;
    piVar4[0xc] = 0;
    piVar4[0xd] = 0;
    iVar2 = DAT_015a2de4;
    piVar4[0xe] = local_30;
    piVar4[0x2a] = iVar2;
    piVar4[0x26] = iVar2;
    fVar5 = (float10)FUN_00572a10(_DAT_016a1028,_DAT_016a1018);
    piVar4[0x37] = (int)(float)fVar5;
    (*(code *)**(undefined4 **)*DAT_016a0c28)((void *)(*DAT_016a0c28), piVar4);
    puVar3 = *(undefined4 **)((int)this + 4);
    if (*(undefined4 **)((int)this + 8) <= puVar3) {
      FUN_00b96600(this,puVar3,local_18);
      return;
    }
    *(undefined4 **)((int)this + 4) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      return;
    }
  }
  return;
}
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
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0c28
#undef DAT_016a1344
#undef _DAT_015a2d00
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))
#define DAT_016a0c28 (*(undefined4 *)GIMG(0x16a0c28))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00ddbe40 @ 0x00ddbe40 (SporeApp(V2).c:1562774) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a1344
#undef _DAT_015a2d00
#undef _DAT_016a0fd8
#undef _DAT_016a0fe8
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define _DAT_015a2d00 (*(undefined4 *)GIMG(0x15a2d00))
#define _DAT_016a0fd8 (*(undefined4 *)GIMG(0x16a0fd8))
#define _DAT_016a0fe8 (*(undefined4 *)GIMG(0x16a0fe8))
#define _DAT_016a1018 (*(undefined4 *)GIMG(0x16a1018))
#define _DAT_016a1028 (*(undefined4 *)GIMG(0x16a1028))
void FUN_00ddbe40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  float *pfVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define dStack_54 GHIDRA_FVAR(double, 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_64 = param_1;
  FUN_00de7530((void *)(DAT_016a1344 + 0x3c),&local_1c);
  if (local_1c != local_18) {
    if ((uint)((local_18 - local_1c) / 0xc) <= DAT_016a0c60) {
      DAT_016a0c60 = 0;
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    FUN_00dd9130((undefined4 *)(local_1c + DAT_016a0c60 * 0xc));
    iVar4 = (**(code **)(*(int *)param_1[5] + 0xc))(local_44,local_3c,0);
    if (iVar4 == 0) {
      FUN_00de74c0((void *)(DAT_016a1344 + 0x3c),(uint *)(local_1c + DAT_016a0c60 * 0xc));
    }
    else {
      *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x12;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Simulator",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)(puVar5 + 1) = 0x206;
        *(undefined2 *)((int)puVar5 + 6) = 0x100;
        *puVar5 = &PTR_FUN_01453938;
        puVar5[2] = puVar5 + 3;
      }
      puVar5[3] = 0x3f800000;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0x3f800000;
      puVar5[9] = 0;
      puVar5[0xb] = 0;
      puVar5[10] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0x3f800000;
      fStack_2c = 0.0;
      puVar5[0xf] = 0;
      fStack_28 = 0.0;
      puVar5[0xe] = 0;
      fStack_24 = 0.0;
      fStack_20 = 1.0;
      puVar5[0x10] = 0;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0x3f800000;
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (puVar6 == (undefined4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_0077d1d0(puVar6);
      }
      puVar6 = *(undefined4 **)(iVar7 + 0xc);
      puStack_5c = puVar5;
      if (puVar6 < *(undefined4 **)(iVar7 + 0x10)) {
        *(undefined4 **)(iVar7 + 0xc) = puVar6 + 1;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = puVar5;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar7 + 8),puVar6,&puStack_5c);
      }
      piVar9 = local_64;
      (**(code **)(*(int *)local_64[5] + 0xa4))(iVar4,iVar7,0xffffffff);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
      if (puVar5 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_00dd9510(puVar5);
      }
      *piVar8 = iVar4;
      piVar8[0x3f] = 0;
      piStack_68 = piVar8;
      iVar4 = (**(code **)(*(int *)piVar9[5] + 0xc))(local_44,local_3c,0);
      piVar8[1] = iVar4;
      *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      FUN_0093a1a0(piVar8 + 0x2c,5);
      piVar8[0x32] = 0;
      *(undefined1 *)((int)piVar8 + 0xd5) = 0;
      piVar8[0x33] = 0;
      piVar8[0x3e] = (int)&DAT_016a0c00;
      piVar8[0x3a] = DAT_016a0ba4;
      piVar8[0x3b] = DAT_016a0ba8;
      piVar8[0x3c] = DAT_016a0bac;
      piVar8[0x34] = 0;
      piVar8[6] = DAT_016a0b0c;
      piVar8[7] = DAT_016a0b10;
      piVar8[8] = DAT_016a0b14;
      piVar8[9] = DAT_016a0b0c;
      piVar8[10] = DAT_016a0b10;
      piVar8[0xb] = DAT_016a0b14;
      piVar8[0xc] = DAT_016a0b0c;
      piVar8[0xd] = DAT_016a0b10;
      piVar8[0xe] = DAT_016a0b14;
      piStack_68 = (int *)0x0;
      if (DAT_016a10ac != DAT_016a10b0) {
        piVar9 = (int *)FUN_0067ddd0();
        uVar10 = EA_Hash_FNV1_String16(DAT_016a10ac,0x811c9dc5,1);
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), uVar10,0,&piStack_68);
        if (piStack_68 != (int *)0x0) {
          (**(code **)*piStack_68)((void *)(piStack_68));
          (**(code **)(*piStack_68 + 8))((void *)(piStack_68), 0);
        }
      }
      fVar12 = (float10)_DAT_015a2d00;
      piVar8[2] = (int)piStack_68;
      pfVar1 = (float *)(piVar8 + 0x12);
      fVar13 = (float10)fsin(fVar12 * (float10)0.5);
      fStack_60 = (float)fVar13;
      fVar12 = (float10)fcos(fVar12 * (float10)0.5);
      fStack_2c = fStack_60 * DAT_016a0c3c;
      fStack_28 = fStack_60 * DAT_016a0c40;
      fStack_24 = fStack_60 * DAT_016a0c44;
      *pfVar1 = fStack_2c;
      piVar8[0x13] = (int)fStack_28;
      piVar8[0x14] = (int)fStack_24;
      fVar3 = DAT_016a0b58;
      fStack_20 = (float)fVar12;
      piVar8[0x15] = (int)fStack_20;
      fVar12 = (float10)FUN_00572a10(0.0,fVar3);
      fVar13 = (float10)fsin(fVar12 * (float10)0.5);
      fStack_60 = (float)fVar13;
      fVar12 = (float10)fcos(fVar12 * (float10)0.5);
      fStack_2c = (float)piVar8[0x3a] * fStack_60;
      fStack_28 = (float)piVar8[0x3b] * fStack_60;
      fStack_24 = (float)piVar8[0x3c] * fStack_60;
      fStack_20 = (float)fVar12;
      pfVar11 = (float *)FUN_007dcb00((float *)&dStack_54,pfVar1,&fStack_2c);
      *pfVar1 = *pfVar11;
      fStack_60 = 0.0;
      piVar8[0x13] = (int)pfVar11[1];
      pfVar1 = (float *)(piVar8 + 3);
      piVar8[0x14] = (int)pfVar11[2];
      piVar8[0x15] = (int)pfVar11[3];
      do {
        pfVar11 = (float *)FUN_00dd93d0();
        *pfVar1 = *pfVar11;
        piVar8[4] = (int)pfVar11[1];
        piVar8[5] = (int)pfVar11[2];
        fStack_58 = SQRT(*pfVar1 * *pfVar1 + (float)piVar8[4] * (float)piVar8[4] +
                         (float)piVar8[5] * (float)piVar8[5]);
        dStack_54 = (double)(float)piVar8[0x38];
        fVar13 = FUN_009360d0((int *)&DAT_01601760);
        piVar9 = local_64;
        fVar12 = (float10)dStack_54;
        fVar14 = (float10)-600.0;
        fVar13 = fVar13 * (fVar12 - fVar14) - (float10)600.0;
        if ((fVar13 < fVar12) && (fVar12 = fVar13, fVar13 < fVar14)) {
          fVar12 = fVar14;
        }
        piVar8[5] = (int)(float)fVar12;
      } while (((fStack_58 < 35.0) &&
               (fVar12 = FUN_00dda160(local_64,pfVar1,0), fVar12 < (float10)30.0)) &&
              (iVar4 = (int)fStack_60 + 1, bVar2 = (int)fStack_60 < 1000, piVar9 = local_64,
              fStack_60 = (float)iVar4, bVar2));
      fVar12 = (float10)FUN_00572a10(0.0,20.0);
      piVar8[0x38] = (int)(float)fVar12;
      fVar12 = (float10)FUN_00572a10(_DAT_016a0fd8,_DAT_016a0fe8);
      piVar8[0x2a] = (int)(float)fVar12;
      piVar8[0x26] = (int)(float)fVar12;
      *(undefined1 *)(piVar8 + 0x35) = 0;
      fVar12 = (float10)FUN_00572a10(_DAT_016a1028,_DAT_016a1018);
      piVar8[0x37] = (int)(float)fVar12;
      iStack_4c = DAT_016a1038;
      dStack_54 = 0.0;
      piVar8[6] = 0;
      piVar8[7] = 0;
      piVar8[8] = iStack_4c;
      puVar5 = (undefined4 *)piVar9[1];
      if (puVar5 < (undefined4 *)piVar9[2]) {
        piVar9[1] = (int)(puVar5 + 1);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar8;
        }
      }
      else {
        FUN_00b96600(piVar9,puVar5,&puStack_5c);
      }
    }
    DAT_016a0c60 = DAT_016a0c60 + 1;
  }
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef piStack_68
#undef local_64
#undef fStack_60
#undef puStack_5c
#undef fStack_58
#undef dStack_54
#undef iStack_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a1344
#undef _DAT_015a2d00
#undef _DAT_016a0fd8
#undef _DAT_016a0fe8
#undef _DAT_016a1018
#undef _DAT_016a1028
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00ddc4a0 @ 0x00ddc4a0 (SporeApp(V2).c:1563011) [frame, vcall_this]
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(int *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(int *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(int *)GIMG(0x16a0b14))
int * FUN_00ddc4a0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  DWORD *this;
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(LARGE_INTEGER, 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar7 = 0;
  do {
    FUN_00ddaf70((undefined4 *)&local_c,-0x671fc3f3);
    iVar2 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0xc))((void *)(*(int *)((int)param_1 + 0x18)), local_c.s.LowPart,local_4,0);
    if (iVar2 != 0) {
      if (99 < uVar7) {
        return (int *)0x0;
      }
      *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      piStack_14 = (int *)0x0;
      if (DAT_016a109c != DAT_016a10a0) {
        piVar3 = (int *)FUN_0067ddd0();
        uVar7 = EA_Hash_FNV1_String16(DAT_016a109c,0x811c9dc5,1);
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar7,0,&piStack_14);
        if (piStack_14 != (int *)0x0) {
          (**(code **)*piStack_14)((void *)(piStack_14));
          (**(code **)(*piStack_14 + 8))((void *)(piStack_14), 0);
        }
      }
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00dd9510(puVar4);
      }
      this = (DWORD *)(piVar3 + 0x2c);
      piStack_10 = piVar3;
      FUN_0093a1a0(this,5);
      if (*this == 0 && piVar3[0x2d] == 0) {
        if (piVar3[0x30] == 1) {
          uVar1 = rdtsc();
          *this = (DWORD)uVar1;
          piVar3[0x2d] = (int)((ulonglong)uVar1 >> 0x20);
        }
        else {
          QueryPerformanceCounter(&local_c);
          *this = local_c.s.LowPart;
          piVar3[0x2d] = local_c.s.HighPart;
        }
      }
      piVar3[0x32] = 0;
      *(undefined1 *)((int)piVar3 + 0xd5) = 0;
      piVar3[1] = 0;
      piVar3[0x33] = 0;
      piVar3[0x3e] = 0;
      piVar3[2] = (int)piStack_14;
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      }
      piVar3[0x34] = iVar6;
      piVar3[6] = DAT_016a0b0c;
      piVar3[7] = DAT_016a0b10;
      piVar3[8] = DAT_016a0b14;
      piVar3[9] = DAT_016a0b0c;
      piVar3[10] = DAT_016a0b10;
      piVar3[0xb] = DAT_016a0b14;
      piVar3[0xc] = DAT_016a0b0c;
      piVar3[0xd] = DAT_016a0b10;
      piVar3[0xe] = DAT_016a0b14;
      piVar3[3] = DAT_016a0b0c;
      piVar3[4] = DAT_016a0b10;
      piVar3[5] = DAT_016a0b14;
      piVar3[0x26] = 0x40a00000;
      *(undefined1 *)(piVar3 + 0x35) = 0;
      *piVar3 = iVar2;
      puVar4 = *(undefined4 **)((int)param_1 + 4);
      if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar4 + 1;
        piStack_10 = piVar3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = piVar3;
          return piVar3;
        }
      }
      else {
        FUN_00b96600(param_1,puVar4,&piStack_10);
      }
      return piStack_10;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 100);
  return (int *)0x0;
}
#undef piStack_14
#undef piStack_10
#undef local_c
#undef local_4
#undef DAT_016a0b0c
#undef DAT_016a0b10
#undef DAT_016a0b14
#define DAT_016a0b0c (*(uint *)GIMG(0x16a0b0c))
#define DAT_016a0b10 (*(undefined4 *)GIMG(0x16a0b10))
#define DAT_016a0b14 (*(undefined4 *)GIMG(0x16a0b14))

// FUN_00ddc6d0 @ 0x00ddc6d0 (SporeApp(V2).c:1563120) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_016a0c78
#define _DAT_016a0c78 (*(undefined4 *)GIMG(0x16a0c78))
void FUN_00ddc6d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_013c5f50();
  undefined4 stack0xfffffff4;
  int *piVar1;
  float fVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char cVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = (float)param_1;
  local_8 = 0.2;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  pfVar6 = &local_8;
  local_4 = fVar2 * 0.001;
  if (fVar2 * 0.001 <= 0.2) {
    pfVar6 = &local_4;
  }
  (**(code **)(**(int **)((int)this + 0x70) + 0x24))((void *)(*(int *)((int)this + 0x70)), *pfVar6,0);
  if ((_DAT_016a0c78 & 1) == 0) {
    _DAT_016a0c78 = _DAT_016a0c78 | 1;
    DAT_016a0c64 = (void *)0x0;
    DAT_016a0c68 = (undefined4 *)0x0;
    DAT_016a0c6c = (undefined4 *)0x0;
    _atexit((_func_4879 *)&LAB_013c5f50);
  }
  uVar8 = *(int *)((int)this + 4) - *(int *)this >> 2;
  uVar7 = 0;
  if (uVar8 != 0) {
    do {
      piVar1 = *(int **)(*(int *)this + uVar7 * 4);
      cVar5 = FUN_00ddb0d0(this,piVar1,(int)local_4);
      puVar4 = DAT_016a0c68;
      if (cVar5 == '\0') {
        if (DAT_016a0c68 < DAT_016a0c6c) {
          puVar4 = DAT_016a0c68 + 1;
          if (DAT_016a0c68 != (undefined4 *)0x0) {
            *DAT_016a0c68 = piVar1;
            DAT_016a0c68 = puVar4;
            puVar4 = DAT_016a0c68;
          }
        }
        else {
          FUN_00b96600(&DAT_016a0c64,DAT_016a0c68,(undefined4 *)&stack0xfffffff4);
          puVar4 = DAT_016a0c68;
        }
      }
      DAT_016a0c68 = puVar4;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  uVar7 = 0;
  uVar8 = (int)DAT_016a0c68 - (int)DAT_016a0c64 >> 2;
  if (uVar8 != 0) {
    do {
      FUN_00ddb600(this,*(int *)((int)DAT_016a0c64 + uVar7 * 4));
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  puVar4 = DAT_016a0c68;
  pvVar3 = DAT_016a0c64;
  memcpy(DAT_016a0c64,DAT_016a0c68,0);
  DAT_016a0c68 = DAT_016a0c68 + -((int)puVar4 - (int)pvVar3 >> 2);
  return;
}
#undef local_8
#undef local_4
#undef _DAT_016a0c78

// FUN_00ddc820 @ 0x00ddc820 (SporeApp(V2).c:1563194) [frame]
void FUN_00ddc820(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar1 = (int *)0x0;
  piVar2 = (int *)0x0;
  uVar4 = *(int *)((int)this + 4) - *(int *)this >> 2;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_18 = 0;
  if (uVar4 != 0) {
    do {
      piVar1 = (int *)(*(int *)this + local_18 * 4);
      piVar3 = piVar2;
      if (*(int *)(*piVar1 + 0xfc) == param_1) {
        if (piVar2 < local_c) {
          local_10 = piVar2 + 1;
          piVar3 = local_10;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar1;
          }
        }
        else {
          FUN_00b96600(&local_14,piVar2,piVar1);
          piVar3 = local_10;
        }
      }
      piVar1 = local_14;
      local_18 = local_18 + 1;
      piVar2 = piVar3;
    } while (local_18 < uVar4);
    for (; piVar1 != piVar3; piVar3 = piVar3 + -1) {
      FUN_00ddb600(this,piVar3[-1]);
    }
  }
  if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ddc910 @ 0x00ddc910 (SporeApp(V2).c:1563246) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_016a0ba4
#undef DAT_016a0bb0
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0bb0 (*(undefined4 * *)GIMG(0x16a0bb0))
void FUN_00ddc910_ghidra(void *this, float *param_1, float *param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(LARGE_INTEGER, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  piVar2 = FUN_00ddc4a0(this);
  if (piVar2 != (int *)0x0) {
    piVar2[3] = (int)*param_1;
    piVar2[4] = (int)param_1[1];
    piVar2[5] = (int)param_1[2];
    piVar2[0xc] = (int)*param_2;
    piVar2[0xd] = (int)param_2[1];
    piVar2[0xe] = (int)param_2[2];
    piVar2[0xf] = (int)*param_1;
    piVar2[0x10] = (int)param_1[1];
    piVar2[0x11] = (int)param_1[2];
    if (piVar2[0x2c] == 0 && piVar2[0x2d] == 0) {
      if (piVar2[0x30] == 1) {
        uVar1 = rdtsc();
        piVar2[0x2c] = (int)uVar1;
        piVar2[0x2d] = (int)((ulonglong)uVar1 >> 0x20);
      }
      else {
        QueryPerformanceCounter(&local_1c);
        piVar2[0x2c] = local_1c.s.LowPart;
        piVar2[0x2d] = local_1c.s.HighPart;
      }
    }
    *(undefined1 *)((int)piVar2 + 0xd6) = param_3;
    piVar2[0x3f] = 1;
    *(undefined1 *)((int)piVar2 + 0xd7) = param_4;
    fVar4 = *param_2 - *param_1;
    fVar6 = param_2[2] - param_1[2];
    fVar5 = param_2[1] - param_1[1];
    local_14 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4 + 1e-08);
    local_1c.s.LowPart = (DWORD)(local_14 * fVar4);
    local_1c.s.HighPart = (LONG)(local_14 * fVar5);
    local_14 = local_14 * fVar6;
    piVar3 = (int *)FUN_00dd91b0((float *)&DAT_016a0ba4);
    piVar2[0x1e] = *piVar3;
    piVar2[0x1f] = piVar3[1];
    piVar2[0x20] = piVar3[2];
    piVar2[0x21] = piVar3[3];
    piVar2[0x12] = *piVar3;
    piVar2[0x13] = piVar3[1];
    piVar2[0x14] = piVar3[2];
    piVar2[0x15] = piVar3[3];
    piVar2[0x22] = *piVar3;
    piVar2[0x23] = piVar3[1];
    piVar2[0x24] = piVar3[2];
    piVar2[0x25] = piVar3[3];
    piVar2[0x3e] = (int)&DAT_016a0bb0;
    (*(code *)**(undefined4 **)*DAT_016a0bb0)((void *)(*DAT_016a0bb0), piVar2);
  }
  return;
}
#undef local_1c
#undef local_14
#undef DAT_016a0ba4
#undef DAT_016a0bb0
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0bb0 (*(undefined4 *)GIMG(0x16a0bb0))

// FUN_00ddcad0 @ 0x00ddcad0 (SporeApp(V2).c:1563313) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0bd8
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
#define DAT_016a0bd8 (*(undefined4 * *)GIMG(0x16a0bd8))
void FUN_00ddcad0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
#define local_20 GHIDRA_FARR(LARGE_INTEGER, [2], 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar8 = FUN_00ddc4a0(this);
  if (piVar8 != (int *)0x0) {
    piVar8[3] = (int)*param_1;
    piVar8[4] = (int)param_1[1];
    piVar8[5] = (int)param_1[2];
    piVar8[0xc] = (int)*param_2;
    piVar8[0xd] = (int)param_2[1];
    piVar8[0xe] = (int)param_2[2];
    piVar8[0xf] = (int)*param_1;
    piVar8[0x10] = (int)param_1[1];
    piVar8[0x11] = (int)param_1[2];
    if (piVar8[0x2c] == 0 && piVar8[0x2d] == 0) {
      if (piVar8[0x30] == 1) {
        uVar6 = rdtsc();
        piVar8[0x2c] = (int)uVar6;
        piVar8[0x2d] = (int)((ulonglong)uVar6 >> 0x20);
      }
      else {
        QueryPerformanceCounter(local_20);
        piVar8[0x2c] = local_20[0].s.LowPart;
        piVar8[0x2d] = local_20[0].s.HighPart;
      }
    }
    piVar8[0x3f] = 1;
    *(undefined1 *)((int)piVar8 + 0xd6) = 1;
    *(undefined1 *)((int)piVar8 + 0xd7) = 1;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    local_10 = fVar2 * DAT_016a0ba8 - fVar1 * DAT_016a0bac;
    fVar3 = *param_1;
    GHIDRA_PART(uint, local_20[0], 0) = fVar2;
    local_c = fVar3 * DAT_016a0bac - fVar2 * DAT_016a0ba4;
    fVar4 = param_2[1];
    local_8 = fVar1 * DAT_016a0ba4 - fVar3 * DAT_016a0ba8;
    fVar5 = *param_2;
    fVar7 = 1.0 / SQRT(fVar4 * fVar4 + fVar5 * fVar5 + param_2[2] * param_2[2] + 1e-08);
    fVar2 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 + 1e-08);
    if (fVar4 * fVar7 * fVar3 * fVar2 - fVar1 * fVar2 * fVar5 * fVar7 < 0.0) {
      local_10 = -local_10;
      local_c = -local_c;
      local_8 = -local_8;
    }
    piVar9 = (int *)FUN_00dd91b0(&DAT_016a0ba4);
    fVar1 = DAT_016a0b58;
    piVar8[0x1e] = *piVar9;
    piVar8[0x1f] = piVar9[1];
    piVar8[0x20] = piVar9[2];
    local_20[0].QuadPart = (LONGLONG)fVar1;
    piVar8[0x21] = piVar9[3];
    fVar10 = FUN_009360d0((int *)&DAT_01601760);
    fVar11 = (float10)local_20[0].QuadPart;
    fVar10 = fVar10 * fVar11;
    if ((fVar10 < fVar11) && (fVar11 = fVar10, fVar10 < (float10)0)) {
      fVar11 = (float10)0;
    }
    fVar10 = (float10)fsin(fVar11 * (float10)0.5);
    local_8 = (float)fVar10;
    fVar11 = (float10)fcos(fVar11 * (float10)0.5);
    local_10 = local_8 * DAT_016a0ba4;
    local_c = local_8 * DAT_016a0ba8;
    local_8 = local_8 * DAT_016a0bac;
    piVar8[0x12] = (int)local_10;
    piVar8[0x22] = (int)local_10;
    piVar8[0x13] = (int)local_c;
    piVar8[0x23] = (int)local_c;
    piVar8[0x14] = (int)local_8;
    piVar8[0x24] = (int)local_8;
    piVar8[0x3e] = (int)&DAT_016a0bd8;
    local_4 = (float)fVar11;
    piVar8[0x15] = (int)local_4;
    piVar8[0x25] = (int)local_4;
    (*(code *)**(undefined4 **)*DAT_016a0bd8)((void *)(*DAT_016a0bd8), piVar8);
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0bd8
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))
#define DAT_016a0bd8 (*(undefined4 *)GIMG(0x16a0bd8))

// FUN_00ddcdc0 @ 0x00ddcdc0 (SporeApp(V2).c:1563413) [frame, global_type_by_use, vcall_this]
#undef DAT_015a2d2c
#undef DAT_015a2d30
#undef DAT_015a2d34
#undef DAT_015a2d38
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0bc4
#undef _DAT_015a2cf4
#define DAT_015a2d2c (*(int *)GIMG(0x15a2d2c))
#define DAT_015a2d30 (*(int *)GIMG(0x15a2d30))
#define DAT_015a2d34 (*(int *)GIMG(0x15a2d34))
#define DAT_015a2d38 (*(int *)GIMG(0x15a2d38))
#define DAT_016a0ba4 (*(int *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(int *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(int *)GIMG(0x16a0bac))
#define DAT_016a0bc4 (*(undefined4 * *)GIMG(0x16a0bc4))
#define _DAT_015a2cf4 (*(undefined4 *)GIMG(0x15a2cf4))
void FUN_00ddcdc0(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined8 uVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_28 GHIDRA_FVAR(LARGE_INTEGER, 0x28)
#define local_1c GHIDRA_FVAR(double, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  piVar2 = FUN_00ddc4a0(param_1);
  fVar7 = DAT_016a0c50;
  fVar9 = DAT_016a0c4c;
  fVar8 = _DAT_015a2cf4;
  if (piVar2 != (int *)0x0) {
    piVar2[3] = (int)(DAT_016a0c48 * 1000.0);
    piVar2[4] = (int)(fVar9 * 1000.0);
    piVar2[5] = (int)(fVar7 * 1000.0);
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    do {
      local_1c = (double)-fVar8;
      fVar3 = FUN_009360d0((int *)&DAT_01601760);
      fVar4 = (float10)fVar8;
      fVar5 = (float10)local_1c;
      fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
      if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
        fVar4 = fVar5;
      }
      fVar8 = (float)fVar4;
      fVar9 = -_DAT_015a2cf4;
      fVar6 = DAT_016a0ba4 * fVar8 + local_14;
      local_1c = (double)_DAT_015a2cf4;
      fVar7 = local_10 + DAT_016a0ba8 * fVar8;
      fVar8 = local_c + DAT_016a0bac * fVar8;
      fVar3 = FUN_009360d0((int *)&DAT_01601760);
      fVar4 = (float10)local_1c;
      fVar5 = (float10)fVar9;
      fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
      if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
        fVar4 = fVar5;
      }
      fVar9 = (float)fVar4;
      fVar6 = DAT_016a0c3c * fVar9 + fVar6;
      fVar7 = DAT_016a0c40 * fVar9 + fVar7;
      local_28.s.LowPart = (DWORD)(DAT_016a0c44 * fVar9 + fVar8);
      local_14 = fVar6;
      local_10 = fVar7;
      local_c = (float)local_28.s.LowPart;
      fVar8 = _DAT_015a2cf4;
    } while (SQRT(fVar6 * fVar6 + fVar7 * fVar7 +
                  (float)local_28.s.LowPart * (float)local_28.s.LowPart) < _DAT_015a2cf4 * 0.75);
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar3 = (float10)0.8999999761581421;
    fVar5 = fVar4 * (float10)0.20000004768371582 + fVar3;
    fVar4 = (float10)1.100000023841858;
    if (((float10)1.100000023841858 <= fVar5) || (fVar4 = fVar5, fVar3 <= fVar5)) {
      fVar3 = fVar4;
    }
    fVar8 = (float)fVar3;
    fVar9 = (float)piVar2[4] * DAT_015a2cf0;
    fVar10 = (float)piVar2[5] * DAT_015a2cf0;
    piVar2[6] = (int)(-((float)piVar2[3] * DAT_015a2cf0) * fVar8);
    piVar2[7] = (int)(-fVar9 * fVar8);
    piVar2[8] = (int)(-fVar10 * fVar8);
    piVar2[3] = (int)((float)piVar2[3] + fVar6);
    piVar2[4] = (int)((float)piVar2[4] + fVar7);
    piVar2[5] = (int)((float)piVar2[5] + (float)local_28.s.LowPart);
    fVar3 = FUN_009360d0((int *)&DAT_01601760);
    fVar4 = (float10)500.0;
    fVar3 = fVar3 * fVar4;
    if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < (float10)0)) {
      fVar4 = (float10)0;
    }
    local_28.s.LowPart = (DWORD)(float)fVar4;
    fVar8 = DAT_016a0c4c * (float)local_28.s.LowPart;
    fVar9 = DAT_016a0c50 * (float)local_28.s.LowPart;
    piVar2[3] = (int)((float)piVar2[3] + DAT_016a0c48 * (float)local_28.s.LowPart);
    piVar2[4] = (int)((float)piVar2[4] + fVar8);
    piVar2[5] = (int)((float)piVar2[5] + fVar9);
    piVar2[0x32] = 100;
    *(undefined1 *)((int)piVar2 + 0xd5) = 0;
    if (piVar2[0x2c] == 0 && piVar2[0x2d] == 0) {
      if (piVar2[0x30] == 1) {
        uVar1 = rdtsc();
        piVar2[0x2c] = (int)uVar1;
        piVar2[0x2d] = (int)((ulonglong)uVar1 >> 0x20);
      }
      else {
        QueryPerformanceCounter(&local_28);
        piVar2[0x2c] = local_28.s.LowPart;
        piVar2[0x2d] = local_28.s.HighPart;
      }
    }
    piVar2[0x12] = DAT_015a2d2c;
    piVar2[0x13] = DAT_015a2d30;
    piVar2[0x14] = DAT_015a2d34;
    piVar2[0x15] = DAT_015a2d38;
    piVar2[0x3e] = (int)&DAT_016a0bc4;
    *(undefined1 *)(piVar2 + 0x35) = 1;
    (*(code *)**(undefined4 **)*DAT_016a0bc4)((void *)(*DAT_016a0bc4), piVar2);
  }
  return;
}
#undef local_28
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015a2d2c
#undef DAT_015a2d30
#undef DAT_015a2d34
#undef DAT_015a2d38
#undef DAT_016a0ba4
#undef DAT_016a0ba8
#undef DAT_016a0bac
#undef DAT_016a0bc4
#undef _DAT_015a2cf4
#define DAT_015a2d2c (*(undefined4 *)GIMG(0x15a2d2c))
#define DAT_015a2d30 (*(undefined4 *)GIMG(0x15a2d30))
#define DAT_015a2d34 (*(undefined4 *)GIMG(0x15a2d34))
#define DAT_015a2d38 (*(undefined4 *)GIMG(0x15a2d38))
#define DAT_016a0ba4 (*(undefined4 *)GIMG(0x16a0ba4))
#define DAT_016a0ba8 (*(float *)GIMG(0x16a0ba8))
#define DAT_016a0bac (*(float *)GIMG(0x16a0bac))
#define DAT_016a0bc4 (*(undefined4 *)GIMG(0x16a0bc4))

// FUN_00ddd970 @ 0x00ddd970 (SporeApp(V2).c:1563999)
#undef DAT_016a0b08
#define DAT_016a0b08 (*(undefined4 * *)GIMG(0x16a0b08))
void FUN_00ddd970(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_016a0b08 = FUN_00dda920(puVar1);
    FUN_00ddd1a0((int)DAT_016a0b08);
    return;
  }
  DAT_016a0b08 = (undefined4 *)0x0;
  FUN_00ddd1a0(0);
  return;
}
#undef DAT_016a0b08
#define DAT_016a0b08 (*(undefined4 *)GIMG(0x16a0b08))

// FUN_00dddc30 @ 0x00dddc30 (SporeApp(V2).c:1564017) [vcall_this]
undefined4 FUN_00dddc30(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2080,"UI/GGE/PatchManager",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e20780(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = sys_gui();
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// SP_cGalaxyGameEntryAppMode_Shutdown @ 0x00dddca0 (SporeApp(V2).c:1564048) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 SP_cGalaxyGameEntryAppMode_Shutdown(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_006895b0();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x4530082);
  FUN_00de7eb0(DAT_016a1344);
  if (DAT_016a1344 != 0) {
    (**(code **)(*(int *)(DAT_016a1344 + 4) + 8))((void *)(DAT_016a1344 + 4), 1);
  }
  FUN_00e20800(*(int *)(param_1 + 0xc));
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_0067de20();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_0147d2e4);
    DAT_016a0c80 = 0;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dddd20 @ 0x00dddd20 (SporeApp(V2).c:1564077) [code_label, vcall_this]
uint FUN_00dddd20(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puStack_4;
  
  uVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar5 != '\0') {
    sVar4 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar4 == 0x31) || (sVar4 == 0x10)) {
      if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar4 != 0) & (uint)puStack_4);
      }
      else {
        pfVar6 = (float *)*puStack_4;
      }
    }
    else {
      pfVar6 = (float *)FUN_006bb5e0();
    }
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    if ((*(float *)((int)this + 0xc) == *pfVar6) && (*(float *)((int)this + 0x10) == fVar1)) {
      fVar3 = *(float *)((int)this + 0x14);
      uVar5 = (uint)CONCAT21((short)((uint)pfVar6 >> 0x10),
                             (fVar3 == fVar2) << 6 | (NAN(fVar3) || NAN(fVar2)) << 2 | 2U |
                             fVar3 < fVar2) << 8;
      if (fVar3 == fVar2) return uVar5 & 0xffffff00;
    }
    *(float *)((int)this + 0xc) = *pfVar6;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0x14) = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00ddddf0 @ 0x00ddddf0 (SporeApp(V2).c:1564122) [frame, vcall_this]
bool FUN_00ddddf0(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 4) != -1) {
    return false;
  }
  local_4 = (int *)0x0;
  bVar2 = false;
  iVar3 = PropertyManager();
  if (iVar3 != 0) {
    piVar4 = (int *)PropertyManager();
    piVar1 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,param_2,&local_4);
  }
  if (local_4 != (int *)0x0) {
    bVar2 = FUN_006237d0(this,(int)local_4);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
  }
  return bVar2;
}
#undef local_4

// FUN_00ddde80 @ 0x00ddde80 (SporeApp(V2).c:1564157) [vcall_this]
void FUN_00ddde80(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013ec458;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0147d358;
    puVar1[1] = &PTR_LAB_0147d344;
    puVar1[3] = 0;
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,0x2ccd1d2,"GalaxyGameEntry");
  return;
}

// FUN_00dddee0 @ 0x00dddee0 (SporeApp(V2).c:1564179) [vcall_this]
undefined4 * FUN_00dddee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147d358;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147d344;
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

// FUN_00dddf30 @ 0x00dddf30 (SporeApp(V2).c:1564197) [ci_lift]
undefined4 * FUN_00dddf30_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_FUN_0147d414;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  FUN_0083bcd0((void *)((int)this + 0x14),"Level Cheats","-unlock^");
  return this;
}
