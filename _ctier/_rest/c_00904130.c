/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// XmlPoolDestroy @ 0x00904130 (SporeApp(V2).c:800765) [ci_lift, regvars, vcall_this]
void FUN_00904130_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  puVar2 = (undefined4 *)*unaff_EDI;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(unaff_EDI[5] + 8))((void *)(unaff_EDI + 5), puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)unaff_EDI[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(unaff_EDI[5] + 8))((void *)(unaff_EDI + 5), puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_009042e0 @ 0x009042e0 (SporeApp(V2).c:800872) [ci_lift, regvars, vcall_unknown_this]
int FUN_009042e0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_EAX + 0x164);
  if (*(int *)(iVar1 + 0xb8) == 0) {
    puVar4 = (undefined4 *)(**(code **)(in_EAX + 0xc))(*(int *)(in_EAX + 0x1d4) * 4);
    *(undefined4 **)(iVar1 + 0xb8) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return -1;
    }
    *puVar4 = 0;
  }
  if (*(uint *)(iVar1 + 0xac) <= *(uint *)(iVar1 + 0xb0)) {
    if (*(int *)(iVar1 + 0xa4) == 0) {
      iVar5 = (**(code **)(in_EAX + 0xc))(0x380);
      if (iVar5 == 0) {
        return -1;
      }
      *(undefined4 *)(iVar1 + 0xac) = 0x20;
    }
    else {
      iVar5 = (**(code **)(in_EAX + 0x10))(*(int *)(iVar1 + 0xa4),*(uint *)(iVar1 + 0xac) * 0x38);
      if (iVar5 == 0) {
        return -1;
      }
      *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xac) * 2;
    }
    *(int *)(iVar1 + 0xa4) = iVar5;
  }
  iVar2 = *(int *)(iVar1 + 0xb0);
  iVar3 = *(int *)(iVar1 + 0xa4);
  *(int *)(iVar1 + 0xb0) = iVar2 + 1;
  iVar5 = iVar3 + iVar2 * 0x1c;
  if (*(int *)(iVar1 + 0xb4) != 0) {
    iVar1 = iVar3 + *(int *)(*(int *)(iVar1 + 0xb8) + -4 + *(int *)(iVar1 + 0xb4) * 4) * 0x1c;
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(int *)(iVar3 + 0x18 + *(int *)(iVar1 + 0x10) * 0x1c) = iVar2;
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return iVar2;
}

// FUN_00904400 @ 0x00904400 (SporeApp(V2).c:800932)
void FUN_00904400(int param_1, int param_2, int *param_3, int *param_4, int *param_5)
{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x164);
  iVar6 = param_2 * 0x1c;
  *param_3 = *(int *)(iVar6 + *(int *)(iVar3 + 0xa4));
  param_3[1] = *(int *)(*(int *)(iVar3 + 0xa4) + 4 + iVar6);
  if (*param_3 == 4) {
    param_3[2] = *param_5;
    psVar4 = *(short **)(*(int *)(iVar3 + 0xa4) + 8 + iVar6);
    *(short *)*param_5 = *psVar4;
    *param_5 = *param_5 + 2;
    sVar2 = *psVar4;
    while (sVar2 != 0) {
      psVar1 = psVar4 + 1;
      psVar4 = psVar4 + 1;
      *(short *)*param_5 = *psVar1;
      *param_5 = *param_5 + 2;
      sVar2 = *psVar4;
    }
    param_3[3] = 0;
    param_3[4] = 0;
    return;
  }
  param_3[3] = *(int *)(*(int *)(iVar3 + 0xa4) + 0x14 + iVar6);
  param_3[4] = *param_4;
  *param_4 = *param_4 + param_3[3] * 0x14;
  iVar6 = *(int *)(*(int *)(iVar3 + 0xa4) + 0xc + iVar6);
  uVar5 = 0;
  if (param_3[3] != 0) {
    param_2 = 0;
    do {
      FUN_00904400(param_1,iVar6,(int *)(param_3[4] + param_2),param_4,param_5);
      param_2 = param_2 + 0x14;
      uVar5 = uVar5 + 1;
      iVar6 = *(int *)(*(int *)(iVar3 + 0xa4) + 0x18 + iVar6 * 0x1c);
    } while (uVar5 < (uint)param_3[3]);
  }
  param_3[2] = 0;
  return;
}

// FUN_00904510 @ 0x00904510 (SporeApp(V2).c:800983) [ci_lift, frame, regvars, vcall_unknown_this]
int * FUN_00904510_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int unaff_EBX;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = *(int *)(unaff_EBX + 0x164);
  piVar2 = (int *)(**(code **)(unaff_EBX + 0xc))
                            ((*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xb0) * 10) * 2);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piStack_8 = piVar2 + *(int *)(iVar1 + 0xb0) * 5;
  piStack_4 = piVar2 + 5;
  FUN_00904400(unaff_EBX,0,piVar2,(int *)&piStack_4,(int *)&piStack_8);
  return piVar2;
}
#undef piStack_8
#undef piStack_4

// FUN_00904580 @ 0x00904580 (SporeApp(V2).c:801006) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00904580_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) != 3) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
    puVar1 = (undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1e0) = 1;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
    *(char *)(param_1 + 0x1e4) = (char)param_3;
    iVar2 = (**(code **)(param_1 + 0x118))
                      (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       puVar1);
    *(int *)(param_1 + 0x11c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
      *(code **)(param_1 + 0x118) = FUN_00903b40;
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x1e0);
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        if (param_3 != 0) {
          *(undefined4 *)(param_1 + 0x1e0) = 2;
          return 1;
        }
      }
      else if (iVar2 == 3) {
        uVar3 = 2;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),*puVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *puVar1;
    return uVar3;
  }
  *(undefined4 *)(param_1 + 0x11c) = 0x21;
  return 0;
}

// FUN_009051c0 @ 0x009051c0 (SporeApp(V2).c:801609) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_009051c0_ghidra(int param_1_, int param_2)
{
  char param_1 = (char)param_1_;
  extern uint LAB_009051e5();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)unaff_ESI[5];
  piVar1 = piVar5 + unaff_ESI[7];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar2 != 0) break;
      if (piVar5 == piVar1) goto LAB_009051e5;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      (**(code **)(param_2 + 8))(*(undefined4 *)(iVar2 + 0x14));
    }
  }
LAB_009051e5: ;
  uVar6 = 0;
  if (unaff_ESI[2] != 0) {
    do {
      (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *(undefined4 *)(*unaff_ESI + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[2]);
  }
  (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *unaff_ESI);
  uVar6 = 0;
  if (unaff_ESI[0x23] != 0) {
    do {
      (**(code **)(unaff_ESI[0x25] + 8))((void *)(unaff_ESI + 0x25), *(undefined4 *)(unaff_ESI[0x21] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0x23]);
  }
  (**(code **)(unaff_ESI[0x25] + 8))((void *)(unaff_ESI + 0x25), unaff_ESI[0x21]);
  uVar6 = 0;
  if (unaff_ESI[7] != 0) {
    do {
      (**(code **)(unaff_ESI[9] + 8))((void *)(unaff_ESI + 9), *(undefined4 *)(unaff_ESI[5] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[7]);
  }
  (**(code **)(unaff_ESI[9] + 8))((void *)(unaff_ESI + 9), unaff_ESI[5]);
  if (unaff_ESI[0xc] != 0) {
    uVar6 = 0;
    do {
      (**(code **)(unaff_ESI[0xe] + 8))((void *)(unaff_ESI + 0xe), *(undefined4 *)(unaff_ESI[10] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0xc]);
  }
  (**(code **)(unaff_ESI[0xe] + 8))((void *)(unaff_ESI + 0xe), unaff_ESI[10]);
  if (unaff_ESI[0x11] != 0) {
    uVar6 = 0;
    do {
      (**(code **)(unaff_ESI[0x13] + 8))((void *)(unaff_ESI + 0x13), *(undefined4 *)(unaff_ESI[0xf] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0x11]);
  }
  (**(code **)(unaff_ESI[0x13] + 8))((void *)(unaff_ESI + 0x13), unaff_ESI[0xf]);
  puVar4 = (undefined4 *)unaff_ESI[0x14];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x19] + 8))((void *)(unaff_ESI + 0x19), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x15];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x19] + 8))((void *)(unaff_ESI + 0x19), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x1a];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x1f] + 8))((void *)(unaff_ESI + 0x1f), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x1b];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x1f] + 8))((void *)(unaff_ESI + 0x1f), puVar4);
    puVar4 = puVar3;
  }
  if (param_1 != '\0') {
    (**(code **)(param_2 + 8))(unaff_ESI[0x2e]);
    (**(code **)(param_2 + 8))(unaff_ESI[0x29]);
  }
  (**(code **)(param_2 + 8))();
  return;
}

// FUN_0090aed0 @ 0x0090aed0 (SporeApp(V2).c:805616)
void * FUN_0090aed0(int param_1, undefined4 param_2, undefined2 *param_3)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = FUN_0090a9f0(param_1,param_3,0);
  if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0xec) != '\0')) {
    uVar2 = FUN_00906890((int)pvVar1);
    if ((char)uVar2 == '\0') {
      sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar1);
      return (void *)0x0;
    }
  }
  return pvVar1;
}

// FUN_0090af20 @ 0x0090af20 (SporeApp(V2).c:805635)
void * FUN_0090af20(int param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = FUN_0090a9f0(param_1,(undefined2 *)0x0,0);
  if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0xec) != '\0')) {
    uVar2 = FUN_00906890((int)pvVar1);
    if ((char)uVar2 == '\0') {
      sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar1);
      return (void *)0x0;
    }
  }
  return pvVar1;
}

// FUN_0090be40 @ 0x0090be40 (SporeApp(V2).c:805837) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090be40_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  extern uint LAB_0090b900();
  extern uint LAB_0090bc50();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b900;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090bc50;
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

// FUN_0090c700 @ 0x0090c700 (SporeApp(V2).c:805920) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090c700_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090c6b0();
  int iVar1;
  
  switch(param_2) {
  case 0xb: ;
    return 0x37;
  case 0xd: ;
    return 0x38;
  case 0xe: ;
  case 0xf: ;
    return 0;
  case 0x10: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c6b0;
      return 3;
    }
    break;
  case 0x1d: ;
    *param_1 = FUN_00e31100;
    return 2;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090c7d0 @ 0x0090c7d0 (SporeApp(V2).c:805955) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090c7d0_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090c6b0();
  int iVar1;
  
  switch(param_2) {
  case 0xb: ;
    *param_1 = FUN_0090c700;
    return 0x37;
  case 0xc: ;
    *param_1 = FUN_0090c700;
    return 1;
  case 0xd: ;
    *param_1 = FUN_0090c700;
    return 0x38;
  case 0xe: ;
    return 0;
  case 0xf: ;
    *param_1 = FUN_0090c700;
    return 0;
  case 0x10: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c6b0;
      return 3;
    }
    break;
  case 0x1d: ;
    *param_1 = FUN_00e31100;
    return 2;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// XmlGetUtf16InternalEncoding @ 0x0090c8d0 (SporeApp(V2).c:805997)
void XmlGetUtf16InternalEncoding(undefined4 *param_1)
{
  *param_1 = FUN_0090c7d0;
  param_1[4] = 1;
  param_1[3] = 0;
  param_1[5] = 0;
  return;
}

// FUN_0090cb20 @ 0x0090cb20 (SporeApp(V2).c:806009) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090cb20_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX != param_1) {
    if (*in_EAX != 0x2d) {
switchD_0090cb68_caseD_0: ;
      *param_2 = in_EAX;
      return 0;
    }
    in_EAX = in_EAX + 1;
    if (in_EAX != param_1) {
      iVar3 = (int)param_1 - (int)in_EAX;
      do {
        switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
        case 0: ;
        case 1: ;
        case 8: ;
          goto switchD_0090cb68_caseD_0;
        default: ;
          pbVar2 = in_EAX + 1;
          iVar3 = iVar3 + -1;
          break;
        case 5: ;
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x164))();
          if (iVar1 != 0) goto switchD_0090cb68_caseD_0;
          pbVar2 = in_EAX + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6: ;
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x168))();
          pbVar2 = in_EAX;
          if (iVar1 != 0) {
LAB_0090cc0c: ;
            *param_2 = pbVar2;
            return 0;
          }
          pbVar2 = in_EAX + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7: ;
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x16c))();
          if (iVar1 != 0) {
            *param_2 = in_EAX;
            return 0;
          }
          pbVar2 = in_EAX + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b: ;
          pbVar2 = in_EAX + 1;
          iVar3 = iVar3 + -1;
          if (pbVar2 == param_1) {
            return 0xffffffff;
          }
          if (*pbVar2 == 0x2d) {
            pbVar2 = in_EAX + 2;
            if (pbVar2 == param_1) {
              return 0xffffffff;
            }
            if (*pbVar2 == 0x3e) {
              *param_2 = in_EAX + 3;
              return 0xd;
            }
            goto LAB_0090cc0c;
          }
        }
        in_EAX = pbVar2;
      } while (pbVar2 != param_1);
    }
  }
  return 0xffffffff;
}

// FUN_0090cc60 @ 0x0090cc60 (SporeApp(V2).c:806099) [ci_lift, regvars]
undefined4 FUN_0090cc60_ghidra(int param_1, byte *param_2)
{
  byte *in_EAX;
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX == param_2) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + param_1)) {
  case 0x14: ;
    *unaff_ESI = in_EAX + 1;
    return 0x21;
  default: ;
switchD_0090cc7c_caseD_15: ;
    *unaff_ESI = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    in_EAX = in_EAX + 1;
    if (in_EAX == param_2) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar1 = FUN_0090cb20(param_2,unaff_ESI);
    return uVar1;
  }
LAB_0090cca0: ;
  switch(*(undefined1 *)(*in_EAX + 0x4c + param_1)) {
  case 0x16: ;
  case 0x18: ;
    goto switchD_0090ccb7_caseD_16;
  case 0x1e: ;
    if (in_EAX + 1 == param_2) {
      return 0xffffffff;
    }
    switch(*(undefined1 *)(in_EAX[1] + 0x4c + param_1)) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_0090cc7c_caseD_15;
    }
  case 9: ;
  case 10: ;
  case 0x15: ;
    *unaff_ESI = in_EAX;
    return 0x10;
  }
  goto switchD_0090cc7c_caseD_15;
switchD_0090ccb7_caseD_16: ;
  in_EAX = in_EAX + 1;
  if (in_EAX == param_2) {
    return 0xffffffff;
  }
  goto LAB_0090cca0;
}

// FUN_0090cd70 @ 0x0090cd70 (SporeApp(V2).c:806161) [ci_lift, regvars]
undefined4 FUN_0090cd70_ghidra(char *param_1)
{
  bool bVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if (in_EAX - (int)param_1 == 3) {
    if (*param_1 == 'X') {
      bVar1 = true;
    }
    else if (*param_1 != 'x') {
      return 1;
    }
    if (param_1[1] == 'M') {
      bVar1 = true;
    }
    else if (param_1[1] != 'm') {
      return 1;
    }
    if (param_1[2] == 'L') {
      return 0;
    }
    if (param_1[2] == 'l') {
      if (bVar1) {
        return 0;
      }
      *unaff_ESI = 0xc;
    }
  }
  return 1;
}

// FUN_0090cdd0 @ 0x0090cdd0 (SporeApp(V2).c:806198) [ci_lift, regvars, vcall_unknown_this]
byte * FUN_0090cdd0_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (in_EAX == param_1) {
    return (byte *)0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  default: ;
switchD_0090cdfd_caseD_8: ;
    *param_2 = in_EAX;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  if (pbVar3 != param_1) {
    iVar2 = (int)param_1 - (int)pbVar3;
    do {
      pbVar4 = pbVar3;
      switch(*(undefined1 *)(*pbVar3 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar2 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) goto switchD_0090cf68_caseD_0;
        pbVar3 = pbVar3 + 2;
        iVar2 = iVar2 + -2;
        break;
      case 6: ;
        if (iVar2 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090ce9d_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar2 = iVar2 + -3;
        break;
      case 7: ;
        if (iVar2 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090ce9d_caseD_1d;
        pbVar3 = pbVar3 + 4;
        iVar2 = iVar2 + -4;
        break;
      default: ;
        goto switchD_0090ce9d_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_0090cd70((char *)in_EAX);
        if (iVar2 == 0) goto switchD_0090cf68_caseD_0;
        pbVar4 = pbVar3 + 1;
        if (pbVar4 == param_1) {
          return (byte *)0xffffffff;
        }
        iVar2 = (int)param_1 - (int)pbVar4;
        goto LAB_0090cf50;
      case 0xf: ;
        iVar2 = FUN_0090cd70((char *)in_EAX);
        if (iVar2 == 0) goto switchD_0090ce9d_caseD_1d;
        pbVar4 = pbVar3 + 1;
        if (pbVar4 == param_1) {
          return (byte *)0xffffffff;
        }
        if (*pbVar4 == 0x3e) {
          *param_2 = pbVar3 + 2;
          return in_EAX;
        }
        goto switchD_0090ce9d_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar3 = pbVar3 + 1;
        iVar2 = iVar2 + -1;
        break;
      case 0x1d: ;
        goto switchD_0090ce9d_caseD_1d;
      }
    } while (pbVar3 != param_1);
  }
  return (byte *)0xffffffff;
LAB_0090cf50: ;
  switch(*(undefined1 *)(*pbVar4 + 0x4c + unaff_EBX)) {
  case 0: ;
  case 1: ;
  case 8: ;
switchD_0090cf68_caseD_0: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  default: ;
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
    break;
  case 5: ;
    if (iVar2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x164))();
    if (iVar1 != 0) goto switchD_0090cf68_caseD_0;
    pbVar3 = pbVar4 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x168))();
    if (iVar1 != 0) {
switchD_0090ce9d_caseD_8: ;
      *param_2 = pbVar4;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x16c))();
    if (iVar1 != 0) {
switchD_0090ce9d_caseD_1d: ;
      *param_2 = pbVar4;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
    if (*pbVar3 == 0x3e) {
      *param_2 = pbVar4 + 2;
      return in_EAX;
    }
  }
  pbVar4 = pbVar3;
  if (pbVar3 == param_1) {
    return (byte *)0xffffffff;
  }
  goto LAB_0090cf50;
}

// normalScanCdataBody @ 0x0090d100 (SporeApp(V2).c:806382) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090d100_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090d1f8();
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 0: ;
  case 1: ;
  case 8: ;
    *param_4 = param_2;
    return 0;
  default: ;
    pbVar2 = param_2 + 1;
    break;
  case 4: ;
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*pbVar2 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return 0xffffffff;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x28;
      }
      pbVar2 = param_2 + 1;
    }
    break;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar3 != 0) {
LAB_0090d1f8: ;
      *param_4 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar3 != 0) goto LAB_0090d1f8;
    pbVar2 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar3 != 0) goto LAB_0090d1f8;
    pbVar2 = param_2 + 4;
    break;
  case 9: ;
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*(char *)(*pbVar2 + 0x4c + param_1) == '\n') {
      pbVar2 = param_2 + 2;
    }
    *param_4 = pbVar2;
    return 7;
  case 10: ;
    *param_4 = param_2 + 1;
    return 7;
  }
  if (pbVar2 != param_3) {
    iVar3 = (int)param_3 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + param_1)) {
      case 0: ;
      case 1: ;
      case 4: ;
      case 8: ;
      case 9: ;
      case 10: ;
switchD_0090d237_caseD_0: ;
        *param_4 = pbVar2;
        return 6;
      default: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5: ;
        if ((iVar3 < 2) || (iVar1 = (**(code **)(param_1 + 0x164))(param_1,pbVar2), iVar1 != 0))
        goto switchD_0090d237_caseD_0;
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if ((iVar3 < 3) || (iVar1 = (**(code **)(param_1 + 0x168))(param_1,pbVar2), iVar1 != 0))
        goto LAB_0090d29e;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if ((iVar3 < 4) || (iVar1 = (**(code **)(param_1 + 0x16c))(param_1,pbVar2), iVar1 != 0)) {
          *param_4 = pbVar2;
          return 6;
        }
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
      }
    } while (pbVar2 != param_3);
  }
LAB_0090d29e: ;
  *param_4 = pbVar2;
  return 6;
}

// normalScanEndTagBody @ 0x0090d320 (SporeApp(V2).c:806505) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090d320_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
    *param_2 = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
    break;
  case 0x1d: ;
switchD_0090d34d_caseD_1d: ;
    *param_2 = in_EAX;
    return 0;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) goto switchD_0090d498_caseD_c;
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090d3ed_caseD_8;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090d3ed_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 9: ;
      case 10: ;
      case 0x15: ;
        pbVar2 = pbVar2 + 1;
        if (pbVar2 == param_1) {
          return 0xffffffff;
        }
        do {
          switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
          case 9: ;
          case 10: ;
          case 0x15: ;
            pbVar2 = pbVar2 + 1;
            if (pbVar2 == param_1) {
              return 0xffffffff;
            }
            break;
          case 0xb: ;
            *param_2 = pbVar2 + 1;
            return 5;
          default: ;
switchD_0090d498_caseD_c: ;
            *param_2 = pbVar2;
            return 0;
          }
        } while( true );
      case 0xb: ;
        *param_2 = pbVar2 + 1;
        return 5;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffff;
}

// normalScanHexCharRef @ 0x0090d580 (SporeApp(V2).c:806637) [ci_lift, regvars]
undefined4 FUN_0090d580_ghidra(undefined4 param_1, int param_2)
{
  char cVar1;
  byte *in_EAX;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (in_EAX != unaff_ESI) {
    cVar1 = *(char *)(*in_EAX + 0x4c + param_2);
    while( true ) {
      if (1 < (byte)(cVar1 - 0x18U)) {
        *unaff_EDI = in_EAX;
        return 0;
      }
      in_EAX = in_EAX + 1;
      if (in_EAX == unaff_ESI) break;
      cVar1 = *(char *)(*in_EAX + 0x4c + param_2);
      if (cVar1 == '\x12') {
        *unaff_EDI = in_EAX + 1;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// normalScanCharRefBody @ 0x0090d5d0 (SporeApp(V2).c:806666) [ci_lift, regvars]
undefined4 FUN_0090d5d0_ghidra(undefined4 *param_1, int param_2, byte *param_3)
{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *in_EAX;
  undefined4 uVar4;
  
  if (in_EAX != param_3) {
    bVar1 = *in_EAX;
    if (bVar1 == 0x78) {
      uVar4 = normalScanHexCharRef(CONCAT31((int3)((uint)param_1 >> 8),bVar1),param_2);
      return uVar4;
    }
    cVar2 = *(char *)(bVar1 + 0x4c + param_2);
    while( true ) {
      pbVar3 = in_EAX;
      if (cVar2 != '\x19') {
        *param_1 = pbVar3;
        return 0;
      }
      in_EAX = pbVar3 + 1;
      if (in_EAX == param_3) break;
      cVar2 = *(char *)(*in_EAX + 0x4c + param_2);
      if (cVar2 == '\x12') {
        *param_1 = pbVar3 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_0090e1f0 @ 0x0090e1f0 (SporeApp(V2).c:807356) [ci_lift, code_label, vcall_unknown_this]
byte * FUN_0090e1f0_ghidra(void *param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090e29a();
  extern uint LAB_0090e30c();
  extern uint LAB_0090e400();
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 == param_3) {
    return (byte *)0xfffffffc;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + (int)param_1)) {
  case 0: ;
  case 1: ;
  case 8: ;
    *param_4 = param_2;
    return (byte *)0x0;
  case 2: ;
    pbVar4 = FUN_0090dd30(param_1,param_3,param_4);
    return pbVar4;
  case 3: ;
    pbVar4 = (byte *)FUN_0090d630(param_3,param_4);
    return pbVar4;
  case 4: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
LAB_0090e29a: ;
      return &DAT_fffffffb;
    }
    if (*pbVar4 == 0x5d) {
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) goto LAB_0090e29a;
      if (*pbVar4 == 0x3e) goto LAB_0090e30c;
      pbVar4 = param_2 + 1;
    }
    break;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x164))(param_1,param_2);
    if (iVar5 != 0) {
LAB_0090e30c: ;
      *param_4 = pbVar4;
      return (byte *)0x0;
    }
    pbVar4 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x168))(param_1,param_2);
    if (iVar5 != 0) goto LAB_0090e30c;
    pbVar4 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x16c))(param_1,param_2);
    if (iVar5 != 0) goto LAB_0090e30c;
    pbVar4 = param_2 + 4;
    break;
  case 9: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xfffffffd;
    }
    if (*(char *)(*pbVar4 + 0x4c + (int)param_1) == '\n') {
      pbVar4 = param_2 + 2;
    }
    *param_4 = pbVar4;
    return &DAT_00000007;
  case 10: ;
    *param_4 = param_2 + 1;
    return &DAT_00000007;
  default: ;
    pbVar4 = param_2 + 1;
  }
  if (pbVar4 != param_3) {
    pbVar2 = pbVar4 + 2;
    pbVar3 = pbVar4 + 1;
    iVar5 = (int)param_3 - (int)pbVar4;
    do {
      switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)param_1)) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 8: ;
      case 9: ;
      case 10: ;
switchD_0090e35c_caseD_0: ;
        *param_4 = pbVar4;
        return (byte *)0x6;
      case 4: ;
        if (pbVar3 == param_3) goto switchD_0090e35c_caseD_0;
        if (*pbVar3 == 0x5d) {
          if (pbVar2 == param_3) goto switchD_0090e35c_caseD_0;
          if (*pbVar2 == 0x3e) {
            *param_4 = pbVar4 + 2;
            return (byte *)0x0;
          }
        }
      default: ;
        pbVar4 = pbVar4 + 1;
        iVar5 = iVar5 + -1;
        pbVar3 = pbVar3 + 1;
        pbVar2 = pbVar2 + 1;
        break;
      case 5: ;
        if ((iVar5 < 2) || (iVar1 = (**(code **)((int)param_1 + 0x164))(param_1,pbVar4), iVar1 != 0)
           ) {
          *param_4 = pbVar4;
          return (byte *)0x6;
        }
        pbVar4 = pbVar4 + 2;
        iVar5 = iVar5 + -2;
        pbVar3 = pbVar3 + 2;
        pbVar2 = pbVar2 + 2;
        break;
      case 6: ;
        if ((iVar5 < 3) || (iVar1 = (**(code **)((int)param_1 + 0x168))(param_1,pbVar4), iVar1 != 0)
           ) goto switchD_0090e35c_caseD_0;
        pbVar4 = pbVar4 + 3;
        iVar5 = iVar5 + -3;
        pbVar3 = pbVar3 + 3;
        pbVar2 = pbVar2 + 3;
        break;
      case 7: ;
        if ((iVar5 < 4) || (iVar1 = (**(code **)((int)param_1 + 0x16c))(param_1,pbVar4), iVar1 != 0)
           ) goto LAB_0090e400;
        pbVar4 = pbVar4 + 4;
        iVar5 = iVar5 + -4;
        pbVar3 = pbVar3 + 4;
        pbVar2 = pbVar2 + 4;
      }
    } while (pbVar4 != param_3);
  }
LAB_0090e400: ;
  *param_4 = pbVar4;
  return (byte *)0x6;
}

// FUN_0090e490 @ 0x0090e490 (SporeApp(V2).c:807505) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e490_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffea;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
    *param_2 = in_EAX;
    return 0;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *param_2 = in_EAX;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
    break;
  case 0x1d: ;
switchD_0090e4bf_caseD_1d: ;
    *param_2 = in_EAX;
    return 0;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090e55f_caseD_8;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090e55f_caseD_1d;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090e55f_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 0x12: ;
        *param_2 = pbVar2 + 1;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 0x1d: ;
switchD_0090e55f_caseD_1d: ;
        *param_2 = pbVar2;
        return 0;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffff;
}

// FUN_0090e890 @ 0x0090e890 (SporeApp(V2).c:807733) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e890_ghidra(uint param_1, byte *param_2, undefined4 *param_3)
{
  byte *in_EAX;
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  if (in_EAX != param_2) {
    iVar3 = (int)param_2 - (int)in_EAX;
    do {
      uVar1 = (uint)*(byte *)(*in_EAX + 0x4c + unaff_EBX);
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
switchD_0090e8b9_caseD_0: ;
        *param_3 = in_EAX;
        return 0;
      default: ;
        in_EAX = in_EAX + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x164))();
        if (iVar2 != 0) goto switchD_0090e8b9_caseD_0;
        in_EAX = in_EAX + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x168))();
        if (iVar2 != 0) {
          *param_3 = in_EAX;
          return 0;
        }
        in_EAX = in_EAX + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x16c))();
        if (iVar2 != 0) {
          *param_3 = in_EAX;
          return 0;
        }
        in_EAX = in_EAX + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        in_EAX = in_EAX + 1;
        iVar3 = iVar3 + -1;
        if (uVar1 == param_1) {
          if (in_EAX != param_2) {
            *param_3 = in_EAX;
            switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (in_EAX != param_2);
  }
  return 0xffffffff;
}

// FUN_0090e9f0 @ 0x0090e9f0 (SporeApp(V2).c:807819) [ci_lift, code_label, vcall_unknown_this]
byte * FUN_0090e9f0_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090eb07();
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  if (param_2 == param_3) {
    return (byte *)0xfffffffc;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 2: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffff;
    }
    switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
    case 5: ;
    case 6: ;
    case 7: ;
    case 0x16: ;
    case 0x18: ;
    case 0x1d: ;
      *param_4 = param_2;
      return (byte *)0x1d;
    case 0xf: ;
      pbVar4 = FUN_0090cdd0(param_3,param_4);
      return pbVar4;
    case 0x10: ;
      pbVar4 = (byte *)FUN_0090cc60(param_1,param_3);
      return pbVar4;
    }
    goto switchD_0090ebeb_caseD_c;
  default: ;
switchD_0090ea27_caseD_3: ;
    *param_4 = pbVar4;
    return (byte *)0x0;
  case 4: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffe6;
    }
    if (*pbVar4 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return (byte *)0xffffffff;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return (byte *)0x22;
      }
    }
    *param_4 = pbVar4;
    return (byte *)0x1a;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x158))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 2;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
    if (iVar2 == 0) goto switchD_0090ea27_caseD_3;
    pbVar5 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 3;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
    if (iVar2 == 0) {
switchD_0090ee3e_caseD_1d: ;
      *param_4 = pbVar4;
      return (byte *)0x0;
    }
    pbVar5 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x160))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 4;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
    if (iVar2 == 0) goto switchD_0090ebeb_caseD_c;
    pbVar5 = param_2 + 4;
    break;
  case 9: ;
    if (param_2 + 1 == param_3) {
      *param_4 = param_3;
      return (byte *)0xfffffff1;
    }
  case 10: ;
  case 0x15: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 != param_3) {
      pbVar5 = param_2 + 2;
      do {
        cVar1 = *(char *)(*pbVar4 + 0x4c + param_1);
        if (cVar1 == '\t') {
          if (pbVar5 == param_3) goto LAB_0090eb07;
        }
        else if ((cVar1 != '\n') && (cVar1 != '\x15')) {
LAB_0090eb07: ;
          *param_4 = pbVar4;
          return &DAT_0000000f;
        }
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (pbVar4 != param_3);
    }
    *param_4 = pbVar4;
    return &DAT_0000000f;
  case 0xb: ;
    *param_4 = param_2 + 1;
    return (byte *)0x11;
  case 0xc: ;
    pbVar4 = (byte *)FUN_0090e890(0xc,param_3,param_4);
    return pbVar4;
  case 0xd: ;
    pbVar4 = (byte *)FUN_0090e890(0xd,param_3,param_4);
    return pbVar4;
  case 0x13: ;
    pbVar4 = (byte *)FUN_0090e6a0(param_3,param_4);
    return pbVar4;
  case 0x14: ;
    *param_4 = param_2 + 1;
    return (byte *)0x19;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = (byte *)0x12;
    pbVar5 = param_2 + 1;
    goto LAB_0090ed50;
  case 0x17: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    pbVar5 = param_2 + 1;
    break;
  case 0x1e: ;
    pbVar4 = (byte *)FUN_0090e490(param_3,param_4);
    return pbVar4;
  case 0x1f: ;
    *param_4 = param_2 + 1;
    return (byte *)0x17;
  case 0x20: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffe8;
    }
    switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0x15: ;
    case 0x20: ;
    case 0x23: ;
    case 0x24: ;
      *param_4 = pbVar4;
      return (byte *)0x18;
    case 0xf: ;
      *param_4 = param_2 + 2;
      return &DAT_00000023;
    case 0x21: ;
      *param_4 = param_2 + 2;
      return (byte *)0x24;
    case 0x22: ;
      *param_4 = param_2 + 2;
      return (byte *)0x25;
    }
switchD_0090ebeb_caseD_c: ;
    *param_4 = pbVar4;
    return (byte *)0x0;
  case 0x23: ;
    *param_4 = param_2 + 1;
    return (byte *)0x26;
  case 0x24: ;
    *param_4 = param_2 + 1;
    return (byte *)0x15;
  }
  pbVar3 = &DAT_00000013;
LAB_0090ed50: ;
  if (pbVar5 != param_3) {
    iVar2 = (int)param_3 - (int)pbVar5;
    do {
      pbVar4 = pbVar5;
      iVar6 = iVar2;
      switch(*(undefined1 *)(*pbVar5 + 0x4c + param_1)) {
      case 5: ;
        if (iVar2 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x14c))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ea27_caseD_3;
        pbVar4 = pbVar5 + 2;
        iVar6 = iVar2 + -2;
        break;
      case 6: ;
        if (iVar2 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x150))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ee3e_caseD_1d;
        pbVar4 = pbVar5 + 3;
        iVar6 = iVar2 + -3;
        break;
      case 7: ;
        if (iVar2 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x154))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ebeb_caseD_c;
        pbVar4 = pbVar5 + 4;
        iVar6 = iVar2 + -4;
        break;
      default: ;
        goto switchD_0090ebeb_caseD_c;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x14: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x23: ;
      case 0x24: ;
        *param_4 = pbVar5;
        return pbVar3;
      case 0xf: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x1e;
        }
        goto switchD_0090ea27_caseD_3;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
switchD_0090ed7b_caseD_16: ;
        pbVar4 = pbVar4 + 1;
        iVar6 = iVar6 + -1;
        break;
      case 0x17: ;
        pbVar4 = pbVar5 + 1;
        iVar6 = iVar2 + -1;
        if (pbVar3 == (byte *)0x12) {
          if (pbVar4 == param_3) {
            return (byte *)0xffffffff;
          }
          pbVar3 = (byte *)0x29;
          switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
          case 5: ;
            if (iVar6 < 2) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x14c))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ebeb_caseD_c;
            pbVar4 = pbVar5 + 3;
            iVar6 = iVar2 + -3;
            break;
          case 6: ;
            if (iVar6 < 3) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x150))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ea27_caseD_3;
            pbVar4 = pbVar5 + 4;
            iVar6 = iVar2 + -4;
            break;
          case 7: ;
            if (iVar6 < 4) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x154))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ee3e_caseD_1d;
            pbVar4 = pbVar5 + 5;
            iVar6 = iVar2 + -5;
            break;
          default: ;
            goto switchD_0090ee3e_caseD_8;
          case 0x16: ;
          case 0x18: ;
          case 0x19: ;
          case 0x1a: ;
          case 0x1b: ;
            goto switchD_0090ed7b_caseD_16;
          case 0x1d: ;
            goto switchD_0090ee3e_caseD_1d;
          }
        }
        else if (pbVar3 == (byte *)0x29) {
switchD_0090ee3e_caseD_8: ;
          pbVar3 = &DAT_00000013;
        }
        break;
      case 0x21: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x1f;
        }
        goto switchD_0090ee3e_caseD_1d;
      case 0x22: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x20;
        }
        goto switchD_0090ebeb_caseD_c;
      }
      pbVar5 = pbVar4;
      iVar2 = iVar6;
    } while (pbVar4 != param_3);
  }
  return (byte *)-(int)pbVar3;
}

// FUN_0090fbe0 @ 0x0090fbe0 (SporeApp(V2).c:808153)
void FUN_0090fbe0(undefined4 param_1, int *param_2, int param_3, int *param_4, byte *param_5)
{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  
  iVar1 = *param_2;
  do {
    if (iVar1 == param_3) {
      return;
    }
    bVar2 = *(byte *)*param_2;
    if ((char)bVar2 < '\0') {
      if ((int)param_5 - *param_4 < 2) {
        return;
      }
      *(byte *)*param_4 = bVar2 >> 6 | 0xc0;
      *param_4 = *param_4 + 1;
      pbVar3 = (byte *)*param_4;
      bVar2 = bVar2 & 0x3f | 0x80;
    }
    else {
      pbVar3 = (byte *)*param_4;
      if (pbVar3 == param_5) {
        return;
      }
    }
    *pbVar3 = bVar2;
    *param_4 = *param_4 + 1;
    *param_2 = *param_2 + 1;
    iVar1 = *param_2;
  } while( true );
}

// FUN_00916060 @ 0x00916060 (SporeApp(V2).c:811905) [ci_lift, regvars]
undefined4 FUN_00916060_ghidra(char *param_1)
{
  char cVar1;
  char *in_EAX;
  char cVar2;
  
  while( true ) {
    cVar1 = *param_1;
    cVar2 = *in_EAX;
    param_1 = param_1 + 1;
    in_EAX = in_EAX + 1;
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      cVar1 = cVar1 + -0x20;
    }
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      cVar2 = cVar2 + -0x20;
    }
    if (cVar1 != cVar2) break;
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_009160b0 @ 0x009160b0 (SporeApp(V2).c:811933) [ci_lift, frame, regvars, vcall_unknown_this]
int FUN_009160b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
#define local_5 GHIDRA_FVAR(char, 0x5)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_4 = &local_5;
  (**(code **)(in_EAX + 0x3c))();
  if (local_4 == &local_5) {
    return -1;
  }
  return (int)local_5;
}
#undef local_5
#undef local_4

// FUN_00916100 @ 0x00916100 (SporeApp(V2).c:811950) [ci_lift, regvars]
undefined4 FUN_00916100_ghidra(void)
{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 9: ;
  case 10: ;
  case 0xd: ;
  case 0x20: ;
    return 1;
  default: ;
    return 0;
  }
}

// FUN_00916140 @ 0x00916140 (SporeApp(V2).c:812011) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00916140_ghidra(void *this, int param_1, int *param_2, int *param_3, int *param_4)
{
  int unaff_EDI;
  
  if (this != (void *)param_1) {
    (**(code **)(unaff_EDI + 0x3c))();
    *param_4 = (int)this;
    return 0;
  }
  *param_2 = 0;
  return 1;
}

// FUN_00916960 @ 0x00916960 (SporeApp(V2).c:812209) [ci_lift, vcall_unknown_this]
void FUN_00916960_ghidra(int param_1, int *param_2, int param_3, int *param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  byte *pbVar6;
  
  piVar2 = param_4;
  piVar1 = param_2;
  if (*param_2 != param_3) {
    do {
      iVar3 = param_5;
      pbVar6 = (byte *)*piVar1;
      iVar4 = (int)*(char *)(param_1 + 0x378 + (uint)*pbVar6 * 4);
      ppiVar5 = (int **)(param_1 + (uint)*pbVar6 * 4 + 0x379);
      if (iVar4 == 0) {
        ppiVar5 = &param_2;
        iVar4 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar6);
        iVar4 = XmlUtf8Encode_142fd0(iVar4,(byte *)ppiVar5);
        if (iVar3 - *piVar2 < iVar4) {
          return;
        }
        ppiVar5 = &param_2;
        pbVar6 = (byte *)*piVar1 + (*(byte *)(*(byte *)*piVar1 + 0x4c + param_1) - 3);
      }
      else {
        if (param_5 - *piVar2 < iVar4) {
          return;
        }
        pbVar6 = pbVar6 + 1;
      }
      *piVar1 = (int)pbVar6;
      do {
        *(undefined1 *)*piVar2 = *(undefined1 *)ppiVar5;
        *piVar2 = *piVar2 + 1;
        ppiVar5 = (int **)((int)ppiVar5 + 1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    } while (*piVar1 != param_3);
  }
  return;
}

// FUN_00916a70 @ 0x00916a70 (SporeApp(V2).c:812285) [code_label]
undefined1 * FUN_00916a70(undefined1 *param_1, int param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_00916830();
  extern uint LAB_00916890();
  extern uint LAB_009168f0();
  extern uint LAB_00916bc4();
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = 0x170;
  puVar2 = param_1;
  do {
    *puVar2 = puVar2[(int)&PTR_FUN_0143bc60 - (int)param_1];
    puVar2 = puVar2 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 0;
  do {
    if ((((&DAT_0143bcac)[iVar10] != '\x1c') && ((&DAT_0143bcac)[iVar10] != '\0')) &&
       (*(int *)(param_2 + iVar10 * 4) != iVar10)) {
      return (undefined1 *)0x0;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x80);
  puVar6 = (undefined2 *)(param_1 + 0x178);
  iVar10 = 0;
  puVar2 = param_1 + 0x378;
  do {
    iVar9 = *(int *)(param_2 + iVar10 * 4);
    if (iVar9 == -1) {
      param_1[iVar10 + 0x4c] = 1;
      *puVar6 = 0xffff;
      *puVar2 = 1;
      puVar2[1] = 0;
    }
    else {
      bVar8 = (byte)iVar9;
      if (iVar9 < 0) {
        if (iVar9 < -4) {
          return (undefined1 *)0x0;
        }
        param_1[iVar10 + 0x4c] = '\x03' - bVar8;
        *puVar2 = 0;
        *puVar6 = 0;
      }
      else if (iVar9 < 0x80) {
        cVar1 = (&DAT_0143bcac)[iVar9];
        if (((cVar1 != '\x1c') && (cVar1 != '\0')) && (iVar9 != iVar10)) {
          return (undefined1 *)0x0;
        }
        param_1[iVar10 + 0x4c] = cVar1;
        *puVar2 = 1;
        puVar2[1] = bVar8;
        if (iVar9 == 0) {
          iVar9 = 0xffff;
        }
        *puVar6 = (short)iVar9;
      }
      else {
        iVar3 = iVar9 >> 8;
        if (iVar3 < 0xe0) {
          if ((0xd7 < iVar3) ||
             ((iVar3 == 0 && ((&DAT_0143bcac)[iVar9] == (char)((uint)iVar9 >> 8))))) {
LAB_00916bc4: ;
            param_1[iVar10 + 0x4c] = 0;
            *puVar6 = 0xffff;
            *puVar2 = 1;
            puVar2[1] = 0;
            goto LAB_00916c12;
          }
        }
        else if ((iVar3 == 0xff) && ((iVar9 == 0xfffe || (iVar9 == 0xffff)))) goto LAB_00916bc4;
        if (0xffff < iVar9) {
          return (undefined1 *)0x0;
        }
        uVar7 = 1 << (bVar8 & 0x1f);
        uVar4 = iVar9 >> 5 & 7;
        if ((*(uint *)(&DAT_0143ae28 + (uVar4 + (uint)(byte)(&DAT_0143b328)[iVar3] * 8) * 4) & uVar7
            ) == 0) {
          param_1[iVar10 + 0x4c] =
               ((*(uint *)(&DAT_0143ae28 + (uVar4 + (uint)(byte)(&DAT_0143b428)[iVar3] * 8) * 4) &
                uVar7) == 0) * '\x02' + '\x1a';
        }
        else {
          param_1[iVar10 + 0x4c] = 0x16;
        }
        uVar5 = XmlUtf8Encode_142fd0(iVar9,puVar2 + 1);
        *puVar2 = (char)uVar5;
        *puVar6 = (short)iVar9;
      }
    }
LAB_00916c12: ;
    iVar10 = iVar10 + 1;
    puVar6 = puVar6 + 1;
    puVar2 = puVar2 + 4;
    if (0xff < iVar10) {
      *(undefined4 *)(param_1 + 0x174) = param_4;
      *(int *)(param_1 + 0x170) = param_3;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x14c) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x150) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x154) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x158) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x15c) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x160) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x164) = &LAB_009168f0;
        *(undefined1 **)(param_1 + 0x168) = &LAB_009168f0;
        *(undefined1 **)(param_1 + 0x16c) = &LAB_009168f0;
      }
      *(code **)(param_1 + 0x3c) = FUN_00916960;
      *(code **)(param_1 + 0x40) = FUN_00916a00;
      return param_1;
    }
  } while( true );
}

// FUN_00916cb0 @ 0x00916cb0 (SporeApp(V2).c:812408) [ci_lift, regvars]
int FUN_00916cb0_ghidra(void)
{
  int iVar1;
  int iVar2;
  char *unaff_EDI;
  
  if (unaff_EDI == (char *)0x0) {
    return 6;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_00916060(unaff_EDI);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return -1;
}

// FUN_00916cf0 @ 0x00916cf0 (SporeApp(V2).c:812431) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00916cf0_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 *param_5)
{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  byte *in_EAX;
  undefined4 uVar6;
  uint uVar7;
  byte *unaff_EDI;
  
  if (in_EAX == unaff_EDI) {
    return 0xfffffffc;
  }
  piVar3 = *(int **)(param_4 + 0x4c);
  if (in_EAX + 1 == unaff_EDI) {
    if (2 < (byte)(*(char *)(param_4 + 0x49) - 3U)) {
      uVar7 = (uint)*in_EAX;
      if (uVar7 < 0xf0) {
        if (uVar7 != 0xef) {
          if (uVar7 == 0) {
            return 0xffffffff;
          }
          if (uVar7 == 0x3c) {
            return 0xffffffff;
          }
          goto LAB_00916ec3;
        }
      }
      else if (1 < uVar7 - 0xfe) goto LAB_00916ec3;
      if ((*(char *)(param_4 + 0x49) == '\0') && (param_2 == 1)) goto LAB_00916ec3;
    }
    return 0xffffffff;
  }
  bVar1 = in_EAX[1];
  uVar5 = CONCAT11(*in_EAX,bVar1);
  if (uVar5 < 0xff00) {
    if (uVar5 == 0xfeff) {
      if ((*(char *)(param_4 + 0x49) != '\0') || (param_2 != 1)) {
        *param_5 = in_EAX + 2;
        *piVar3 = *(int *)(param_3 + 0x10);
        return 0xe;
      }
      goto LAB_00916ec3;
    }
    if (uVar5 == 0x3c00) {
      if (((*(char *)(param_4 + 0x49) != '\x04') && (*(char *)(param_4 + 0x49) != '\x03')) ||
         (param_2 != 1)) {
        iVar4 = *(int *)(param_3 + 0x14);
        *piVar3 = iVar4;
        uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
        return uVar6;
      }
      goto LAB_00916ec3;
    }
    if (uVar5 == 0xefbb) {
      if ((param_2 != 1) ||
         (((cVar2 = *(char *)(param_4 + 0x49), cVar2 != '\0' && (cVar2 != '\x04')) &&
          ((cVar2 != '\x05' && (cVar2 != '\x03')))))) {
        if (in_EAX + 2 == unaff_EDI) {
          return 0xffffffff;
        }
        if (in_EAX[2] == 0xbf) {
          *param_5 = in_EAX + 3;
          *piVar3 = *(int *)(param_3 + 8);
          return 0xe;
        }
      }
      goto LAB_00916ec3;
    }
  }
  else if (uVar5 == 0xfffe) {
    if ((*(char *)(param_4 + 0x49) != '\0') || (param_2 != 1)) {
      *param_5 = in_EAX + 2;
      *piVar3 = *(int *)(param_3 + 0x14);
      return 0xe;
    }
    goto LAB_00916ec3;
  }
  if (*in_EAX == 0) {
    if ((param_2 != 1) || (*(char *)(param_4 + 0x49) != '\x05')) {
      iVar4 = *(int *)(param_3 + 0x10);
      *piVar3 = iVar4;
      uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
      return uVar6;
    }
  }
  else if ((bVar1 == 0) && (param_2 != 1)) {
    iVar4 = *(int *)(param_3 + 0x14);
    *piVar3 = iVar4;
    uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
    return uVar6;
  }
LAB_00916ec3: ;
  iVar4 = *(int *)(param_3 + *(char *)(param_4 + 0x49) * 4);
  *piVar3 = iVar4;
  uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
  return uVar6;
}

// FUN_00916f00 @ 0x00916f00 (SporeApp(V2).c:812536)
undefined ** FUN_00916f00(void)
{
  return &PTR_LAB_0143c508;
}

// FUN_00916f70 @ 0x00916f70 (SporeApp(V2).c:812544) [ci_lift, code_label]
undefined4 FUN_00916f70_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  extern uint LAB_00916f10();
  extern uint LAB_00916f40();
  int iVar1;
  int iVar2;
  
  if (param_3 == (char *)0x0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_00916060(param_3);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + 1;
      if (5 < iVar2) {
        return 0;
      }
    }
    if (iVar2 == -1) {
      return 0;
    }
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar2;
  *param_1 = &LAB_00916f10;
  param_1[1] = &LAB_00916f40;
  param_1[0xd] = &DAT_009160a0;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}

// FUN_009170c0 @ 0x009170c0 (SporeApp(V2).c:812590)
undefined ** FUN_009170c0(void)
{
  return &PTR_LAB_0143c398;
}

// FUN_00917130 @ 0x00917130 (SporeApp(V2).c:812598) [ci_lift, code_label]
undefined4 FUN_00917130_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  extern uint LAB_009170d0();
  extern uint LAB_00917100();
  int iVar1;
  int iVar2;
  
  if (param_3 == (char *)0x0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_00916060(param_3);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + 1;
      if (5 < iVar2) {
        return 0;
      }
    }
    if (iVar2 == -1) {
      return 0;
    }
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar2;
  *param_1 = &LAB_009170d0;
  param_1[1] = &LAB_00917100;
  param_1[0xd] = &DAT_009160a0;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}

// FUN_00917280 @ 0x00917280 (SporeApp(V2).c:812632)
void FUN_00917280(undefined1 *param_1, int param_2, int param_3, undefined4 param_4)
{
  undefined1 *puVar1;
  
  puVar1 = FUN_00916a70(param_1,param_2,param_3,param_4);
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[0x86] = 0x17;
  }
  return;
}

// FUN_009174e0 @ 0x009174e0 (SporeApp(V2).c:812646) [code_label]
uint FUN_009174e0(undefined4 param_1, int param_2)
{
  extern uint LAB_0091756f();
  uint uVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  uVar1 = 0;
  pcVar3 = (char *)(param_2 + 4);
  if ((*pcVar3 == '\0') && (*(char *)(param_2 + 5) == 'x')) {
    do {
      if (pcVar3[2] == '\0') {
        if (pcVar3[3] == ';') goto LAB_0091756f;
        iVar2 = (int)pcVar3[3];
      }
      else {
        iVar2 = -1;
      }
      switch(iVar2) {
      case 0x30: ;
      case 0x31: ;
      case 0x32: ;
      case 0x33: ;
      case 0x34: ;
      case 0x35: ;
      case 0x36: ;
      case 0x37: ;
      case 0x38: ;
      case 0x39: ;
        uVar1 = uVar1 << 4 | iVar2 - 0x30U;
        break;
      case 0x41: ;
      case 0x42: ;
      case 0x43: ;
      case 0x44: ;
      case 0x45: ;
      case 0x46: ;
        uVar1 = uVar1 * 0x10 + -0x37 + iVar2;
        break;
      case 0x61: ;
      case 0x62: ;
      case 99: ;
      case 100: ;
      case 0x65: ;
      case 0x66: ;
        uVar1 = uVar1 * 0x10 + -0x57 + iVar2;
      }
      pcVar3 = pcVar3 + 2;
      if (0x10ffff < (int)uVar1) {
        return 0xffffffff;
      }
    } while( true );
  }
  do {
    if (*pcVar3 == '\0') {
      if (pcVar3[1] == ';') {
LAB_0091756f: ;
        iVar2 = (int)uVar1 >> 8;
        if (iVar2 < 0xe0) {
          if (0xd7 < iVar2) {
            return 0xffffffff;
          }
          if (iVar2 != 0) {
            return uVar1;
          }
          bVar4 = (&DAT_0143bcac)[uVar1] == (char)(uVar1 >> 8);
        }
        else {
          if (iVar2 != 0xff) {
            return uVar1;
          }
          if (uVar1 == 0xfffe) {
            return 0xffffffff;
          }
          bVar4 = uVar1 == 0xffff;
        }
        if (bVar4) {
          return 0xffffffff;
        }
        return uVar1;
      }
      iVar2 = (int)pcVar3[1];
    }
    else {
      iVar2 = -1;
    }
    uVar1 = iVar2 + -0x30 + uVar1 * 10;
    if (0x10ffff < (int)uVar1) {
      return 0xffffffff;
    }
    pcVar3 = pcVar3 + 2;
  } while( true );
}

// FUN_00917600 @ 0x00917600 (SporeApp(V2).c:812743)
uint FUN_00917600(uint param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 0x10 & 0xff;
  uVar2 = param_1 >> 8 & 0xff;
  return (((int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * param_3) & 0xffU) + uVar2 & 0xff) <<
         8 | (((int)((float)(int)((param_2 >> 0x18) - (param_1 >> 0x18)) * param_3) & 0xffU) +
             (param_1 >> 0x18)) * 0x1000000 |
         (((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * param_3) & 0xffU) + uVar1 & 0xff)
         << 0x10 | (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * param_3) +
                   (param_1 & 0xff) & 0xff;
}

// FUN_009176c0 @ 0x009176c0 (SporeApp(V2).c:812761)
float * FUN_009176c0(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_3[2];
  fVar1 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - fVar1) * param_4 + fVar1;
  fVar3 = (float)FUN_00917600((uint)fVar3,(uint)fVar2,param_4);
  fVar1 = param_2[4];
  param_1[3] = (param_3[3] - param_2[3]) * param_4 + param_2[3];
  fVar2 = param_3[4];
  param_1[2] = fVar3;
  param_1[4] = (fVar2 - fVar1) * param_4 + fVar1;
  return param_1;
}

// EA_Drawing_ClipBuffer_Emit @ 0x00917770 (SporeApp(V2).c:812784)
void EA_Drawing_ClipBuffer_Emit(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)this;
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    *(int *)this = *(int *)this + 0x14;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return;
}

// FUN_009177b0 @ 0x009177b0 (SporeApp(V2).c:812804) [ci_lift, frame, unknown_ret]
undefined4 FUN_009177b0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *param_1;
  fVar7 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 0x14);
  pfVar1 = (float *)((int)this + 0x1c);
  if (fVar7 <= fVar4) {
    fVar3 = *pfVar1;
    if (fVar2 < fVar4) {
      if (fVar3 < fVar7) {
        pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,(fVar3 - fVar7) / (fVar3 - fVar4));
        EA_Drawing_ClipBuffer_Emit(this,pfVar6);
      }
      fVar4 = *pfVar1;
      if (fVar4 <= *(float *)((int)this + 0x14)) {
        pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,
                              (fVar4 - *(float *)((int)this + 0x14)) / (fVar4 - *param_1));
        EA_Drawing_ClipBuffer_Emit(this,pfVar6);
      }
      goto LAB_00917a8f;
    }
    if (fVar7 <= fVar3) {
      if (fVar2 < fVar3) {
        fVar4 = (fVar3 - fVar2) / (fVar3 - fVar4);
        goto LAB_00917a53;
      }
    }
    else {
      fVar4 = (fVar3 - fVar7) / (fVar3 - fVar4);
LAB_00917a53: ;
      pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,fVar4);
      EA_Drawing_ClipBuffer_Emit(this,pfVar6);
    }
    if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
      pfVar6 = *(float **)this;
      *pfVar6 = *param_1;
      pfVar6[1] = param_1[1];
      pfVar6[2] = param_1[2];
      pfVar6[3] = param_1[3];
      pfVar6[4] = param_1[4];
      goto LAB_00917a89;
    }
  }
  else {
    fVar7 = *pfVar1;
    if (fVar2 < fVar7) {
      fVar7 = (fVar7 - fVar2) / (fVar7 - fVar4);
      local_14 = (fVar4 - *pfVar1) * fVar7 + *pfVar1;
      local_10 = (param_1[1] - *(float *)((int)this + 0x20)) * fVar7 + *(float *)((int)this + 0x20);
      fVar4 = (float)FUN_00917600(*(uint *)((int)this + 0x24),(uint)param_1[2],fVar7);
      local_8 = (param_1[3] - *(float *)((int)this + 0x28)) * fVar7 + *(float *)((int)this + 0x28);
      local_4 = (param_1[4] - *(float *)((int)this + 0x2c)) * fVar7 + *(float *)((int)this + 0x2c);
      if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
        pfVar6 = *(float **)this;
        *pfVar6 = local_14;
        pfVar6[1] = local_10;
        pfVar6[2] = fVar4;
        pfVar6[3] = local_8;
        pfVar6[4] = local_4;
        *(int *)this = *(int *)this + 0x14;
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    }
    fVar4 = *pfVar1;
    if (fVar4 < *(float *)((int)this + 0xc)) goto LAB_00917a8f;
    fVar8 = (fVar4 - *(float *)((int)this + 0xc)) / (fVar4 - *param_1);
    local_14 = (*param_1 - *pfVar1) * fVar8 + *pfVar1;
    local_10 = (param_1[1] - *(float *)((int)this + 0x20)) * fVar8 + *(float *)((int)this + 0x20);
    fVar5 = (float)FUN_00917600(*(uint *)((int)this + 0x24),(uint)param_1[2],fVar8);
    fVar4 = *(float *)((int)this + 0x28);
    fVar7 = param_1[3];
    fVar2 = *(float *)((int)this + 0x2c);
    fVar3 = param_1[4];
    if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
      pfVar6 = *(float **)this;
      *pfVar6 = local_14;
      pfVar6[1] = local_10;
      pfVar6[2] = fVar5;
      pfVar6[3] = (fVar7 - fVar4) * fVar8 + fVar4;
      pfVar6[4] = (fVar3 - fVar2) * fVar8 + fVar2;
LAB_00917a89: ;
      *(int *)this = *(int *)this + 0x14;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
LAB_00917a8f: ;
  *pfVar1 = *param_1;
  *(float *)((int)this + 0x20) = param_1[1];
  *(float *)((int)this + 0x24) = param_1[2];
  *(float *)((int)this + 0x28) = param_1[3];
  *(float *)((int)this + 0x2c) = param_1[4];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00917ac0 @ 0x00917ac0 (SporeApp(V2).c:812914) [code_label, frame]
void FUN_00917ac0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00917d3d();
  extern uint LAB_00917d44();
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = param_1[1];
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x18);
  if (fVar1 <= fVar6) {
    fVar3 = *(float *)((int)this + 0x34);
    if (fVar6 <= fVar2) {
      pfVar4 = param_1;
      if (fVar1 <= fVar3) {
        if (fVar3 <= fVar2) goto LAB_00917d3d;
        fVar6 = (fVar3 - fVar2) / (fVar3 - fVar6);
      }
      else {
        fVar6 = (fVar3 - fVar1) / (fVar3 - fVar6);
      }
      pfVar5 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,fVar6);
      FUN_009177b0(this,pfVar5);
    }
    else {
      if (fVar3 < fVar1) {
        pfVar4 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,
                              (fVar3 - fVar1) / (fVar3 - fVar6));
        FUN_009177b0(this,pfVar4);
      }
      fVar6 = *(float *)((int)this + 0x34);
      if (*(float *)((int)this + 0x18) < fVar6) goto LAB_00917d44;
      pfVar4 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,
                            (fVar6 - *(float *)((int)this + 0x18)) / (fVar6 - param_1[1]));
    }
  }
  else {
    fVar6 = *(float *)((int)this + 0x34);
    if (fVar2 < fVar6) {
      fVar6 = (fVar6 - fVar2) / (fVar6 - param_1[1]);
      local_14 = (*param_1 - *(float *)((int)this + 0x30)) * fVar6 + *(float *)((int)this + 0x30);
      local_10 = (param_1[1] - *(float *)((int)this + 0x34)) * fVar6 + *(float *)((int)this + 0x34);
      local_c = FUN_00917600(*(uint *)((int)this + 0x38),(uint)param_1[2],fVar6);
      local_8 = (param_1[3] - *(float *)((int)this + 0x3c)) * fVar6 + *(float *)((int)this + 0x3c);
      local_4 = (param_1[4] - *(float *)((int)this + 0x40)) * fVar6 + *(float *)((int)this + 0x40);
      FUN_009177b0(this,&local_14);
    }
    fVar6 = *(float *)((int)this + 0x34);
    if (fVar6 < *(float *)((int)this + 0x10)) goto LAB_00917d44;
    fVar6 = (fVar6 - *(float *)((int)this + 0x10)) / (fVar6 - param_1[1]);
    local_14 = (*param_1 - *(float *)((int)this + 0x30)) * fVar6 + *(float *)((int)this + 0x30);
    local_10 = (param_1[1] - *(float *)((int)this + 0x34)) * fVar6 + *(float *)((int)this + 0x34);
    local_c = FUN_00917600(*(uint *)((int)this + 0x38),(uint)param_1[2],fVar6);
    local_8 = (param_1[3] - *(float *)((int)this + 0x3c)) * fVar6 + *(float *)((int)this + 0x3c);
    local_4 = (param_1[4] - *(float *)((int)this + 0x40)) * fVar6 + *(float *)((int)this + 0x40);
    pfVar4 = &local_14;
  }
LAB_00917d3d: ;
  FUN_009177b0(this,pfVar4);
LAB_00917d44: ;
  *(float *)((int)this + 0x30) = *param_1;
  *(float *)((int)this + 0x34) = param_1[1];
  *(float *)((int)this + 0x38) = param_1[2];
  *(float *)((int)this + 0x3c) = param_1[3];
  *(float *)((int)this + 0x40) = param_1[4];
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00917d70 @ 0x00917d70 (SporeApp(V2).c:812992)
undefined4 FUN_00917d70(void *this, float *param_1, int param_2)
{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = param_1 + param_2 * 5 + -5;
  *(float *)((int)this + 0x30) = param_1[param_2 * 5 + -5];
  *(float *)((int)this + 0x34) = pfVar2[1];
  *(float *)((int)this + 0x38) = pfVar2[2];
  *(float *)((int)this + 0x3c) = pfVar2[3];
  *(float *)((int)this + 0x40) = pfVar2[4];
  *(float *)((int)this + 0x1c) = *pfVar2;
  *(float *)((int)this + 0x20) = pfVar2[1];
  *(float *)((int)this + 0x24) = pfVar2[2];
  *(float *)((int)this + 0x28) = pfVar2[3];
  *(float *)((int)this + 0x2c) = pfVar2[4];
  pfVar2 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00917ac0(this,pfVar2);
    pfVar2 = pfVar2 + 5;
  }
  fVar1 = *(float *)((int)this + 0x34);
  if ((fVar1 < *(float *)((int)this + 0x10)) ||
     (*(float *)((int)this + 0x18) <= fVar1 && fVar1 != *(float *)((int)this + 0x18))) {
    FUN_00917ac0(this,param_1);
  }
  return *(undefined4 *)((int)this + 4);
}

// FUN_00917e10 @ 0x00917e10 (SporeApp(V2).c:813024) [frame]
void FUN_00917e10(undefined4 *param_1, float *param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  local_44 = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = param_1[2];
  local_2c = param_1[3];
  local_3c = param_5;
  local_40 = 0;
  FUN_00917d70(&local_44,param_2,param_3);
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c

// FUN_00917e70 @ 0x00917e70 (SporeApp(V2).c:813049) [regvars]
ushort FUN_00917e70(double param_1, double param_2, double param_3)
{
  undefined1 uVar1;
  undefined2 in_FPUControlWord;
  undefined1 local_4;
  
  if (param_3 <= 6.0) {
    if (param_3 < 0.0) {
      param_3 = param_3 + 6.0;
    }
  }
  else {
    param_3 = param_3 - 6.0;
  }
  uVar1 = (undefined1)((ushort)in_FPUControlWord >> 8);
  if (param_3 < 1.0) {
    local_4 = (undefined1)(int)ROUND((param_1 + (param_2 - param_1) * param_3) * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  if (param_3 < 3.0) {
    local_4 = (undefined1)(int)ROUND(param_2 * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  if (4.0 <= param_3) {
    local_4 = (undefined1)(int)ROUND(param_1 * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  local_4 = (undefined1)(int)ROUND((param_1 + (param_2 - param_1) * (4.0 - param_3)) * 255.0);
  return CONCAT11(uVar1,local_4) | 0xc00;
}

// FUN_00918090 @ 0x00918090 (SporeApp(V2).c:813120) [ci_lift, code_label, regvars]
void FUN_00918090_ghidra(uint param_1_, uint param_2_, uint param_3_, float *param_4, float *param_5, float *param_6)
{
  byte param_1 = (byte)param_1_;
  byte param_2 = (byte)param_2_;
  byte param_3 = (byte)param_3_;
  extern uint LAB_009181c5();
  byte bVar1;
  float fVar2;
  byte *pbVar3;
  float fVar4;
  undefined3 in_stack_00000005;
  
  pbVar3 = &param_2;
  if (param_2 <= param_1) {
    pbVar3 = &param_1;
  }
  if (*pbVar3 < param_3) {
    pbVar3 = &param_3;
  }
  bVar1 = *pbVar3;
  pbVar3 = &param_2;
  if (param_1 <= param_2) {
    pbVar3 = &param_1;
  }
  if (param_3 < *pbVar3) {
    pbVar3 = &param_3;
  }
  fVar2 = (float)((uint)bVar1 + (uint)*pbVar3);
  fVar4 = (float)(int)((uint)bVar1 - (uint)*pbVar3);
  *param_5 = fVar2 * 0.0019607844;
  if (fVar4 == 0.0) {
    *param_6 = 0.0;
    *param_4 = 0.0;
    return;
  }
  if (0.5 <= fVar2 * 0.0019607844) {
    fVar2 = 510.0 - fVar2;
  }
  *param_6 = fVar4 / fVar2;
  if (param_1 == bVar1) {
    fVar4 = (float)(int)((uint)param_2 - (uint)param_3) / fVar4;
  }
  else if (param_2 == bVar1) {
    fVar4 = (float)(int)((uint)param_3 - (uint)param_1) / fVar4 + 2.0;
  }
  else {
    if (param_3 != bVar1) goto LAB_009181c5;
    fVar4 = (float)(int)((uint)param_1 - (uint)param_2) / fVar4 + 4.0;
  }
  *param_4 = fVar4;
LAB_009181c5: ;
  if (*param_4 < 0.0) {
    *param_4 = *param_4 + 6.0;
  }
  return;
}

// FUN_00918200 @ 0x00918200 (SporeApp(V2).c:813177) [vcall_this]
undefined4 FUN_00918200(void *this, uint *param_1)
{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  puVar2 = param_1;
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    uVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    if (uVar3 != 1) break;
    cVar1 = (char)param_1;
    lVar5 = __allshl((byte)iVar4,0);
    uVar3 = (uint)lVar5;
    *puVar2 = *puVar2 | uVar3;
    puVar2[1] = puVar2[1] | (uint)((ulonglong)lVar5 >> 0x20);
    iVar4 = iVar4 + 7;
    if (0x3e < iVar4) break;
    if (-1 < cVar1) {
      return CONCAT31((int3)((ulonglong)lVar5 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00918260 @ 0x00918260 (SporeApp(V2).c:813209) [vcall_this]
uint FUN_00918260(void *this, uint *param_1)
{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  puVar2 = param_1;
  iVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    uVar4 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    puVar3 = param_1;
    if (uVar4 != 1) break;
    cVar1 = (char)param_1;
    lVar6 = __allshl((byte)iVar5,0);
    uVar4 = (uint)lVar6;
    *puVar2 = *puVar2 | uVar4;
    puVar2[1] = puVar2[1] | (uint)((ulonglong)lVar6 >> 0x20);
    iVar5 = iVar5 + 7;
    if (0x3e < iVar5) break;
    if (-1 < cVar1) {
      if (((uint)puVar3 & 0x40) != 0) {
        uVar4 = -1 << ((byte)iVar5 & 0x1f);
        *puVar2 = *puVar2 | uVar4;
        puVar2[1] = puVar2[1] | (int)uVar4 >> 0x1f;
      }
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_00918620 @ 0x00918620 (SporeApp(V2).c:813424) [regvars, vcall_this]
uint FUN_00918620(void *this, int param_1)
{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
  *(int *)((int)this + 0x24) = param_1;
  iVar1 = *(int *)(param_1 + 0x2e0);
  uVar3 = *(int *)(param_1 + 0x2d8) + 4;
  *(uint *)((int)this + 0x2c) = uVar3;
  uVar4 = SP_cRegistry_GetCacheType(uVar3);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), iVar1 + 0xb,0);
  if ((char)uVar3 != '\0') {
    sVar2 = *(size_t *)((int)this + 0x2c);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), *(undefined4 *)((int)this + 0x28),sVar2);
    if (uVar3 == sVar2) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar2,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_009186a0 @ 0x009186a0 (SporeApp(V2).c:813453) [vcall_this]
bool FUN_009186a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x30))
                    ((void *)(this), param_3,*(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de));
  return uVar1 == *(byte *)(*(int *)((int)this + 0x24) + 0x2de);
}

// FUN_009186e0 @ 0x009186e0 (SporeApp(V2).c:813465) [code_label, frame, regvars, vcall_this]
uint FUN_009186e0(void *this, uint *param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_009187df();
  uint *in_EAX;
  undefined1 *puVar1;
  uint uVar2;
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = local_18;
  if ((param_2 == 0) && (in_EAX = param_1, param_1 < (uint *)0x10)) {
    in_EAX = (uint *)((int)param_1 + -5);
    switch((int)(in_EAX)) {
    case 0x0: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), local_18,2);
      if (in_EAX == (uint *)0x2) {
        *param_1 = (uint)puVar1 & 0xffff;
        param_1[1] = 0;
        return CONCAT31((uint3)(byte)((uint)puVar1 >> 8),1);
      }
      break;
    case 0x1: ;
      uVar2 = 4;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), local_14);
      if (in_EAX == (uint *)&DAT_00000004) {
        param_1[1] = 0;
        *param_1 = uVar2;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      break;
    case 0x2: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &local_10,8);
      if (in_EAX == (uint *)&DAT_00000008) {
LAB_009187df: ;
        param_3[1] = local_c;
        *param_3 = local_10;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      break;
    case 0x6: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
      if (in_EAX == (uint *)&DAT_00000001) {
        *param_1 = local_4 & 0xff;
        param_1[1] = 0;
        return 1;
      }
      break;
    case 0x8: ;
      in_EAX = (uint *)FUN_00918260(this,&local_8);
      if ((char)in_EAX != '\0') {
        param_3[1] = local_4;
        *param_3 = local_8;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      break;
    case 0xa: ;
      in_EAX = (uint *)FUN_00918200(this,&local_10);
      if ((char)in_EAX != '\0') goto LAB_009187df;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00918830 @ 0x00918830 (SporeApp(V2).c:813534) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00918830_ghidra(void *this, uint param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00918964();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EDI;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_3;
  if ((param_1 == 0x10) && (param_2 == 0)) {
    uVar2 = (**(code **)(*(int *)this + 0x30))
                      ((void *)(this), param_3,*(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de));
    return uVar2 == *(byte *)(*(int *)((int)this + 0x24) + 0x2de);
  }
  *param_3 = *(uint *)(*(int *)((int)this + 0x24) + 0x2e0);
  param_3[1] = 0;
  if ((param_2 == 0) && (param_1 < 0x16)) {
    switch(param_1) {
    case 0x11: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_3,1);
      if (iVar3 == 1) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (param_1 & 0xff);
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,param_1 & 0xff);
        return true;
      }
      break;
    case 0x12: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,2);
      if (iVar3 == 2) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (local_4 & 0xffff);
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,local_4 & 0xffff);
        return true;
      }
      break;
    case 0x13: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), local_c,4);
      if (iVar3 == 4) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + unaff_EDI;
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,unaff_EDI);
        return true;
      }
      break;
    case 0x14: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &local_8,8);
      if (iVar3 == 8) {
LAB_00918964: ;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_8;
        puVar1[1] = puVar1[1] + local_4 + (uint)CARRY4(uVar2,local_8);
        return true;
      }
      break;
    case 0x15: ;
      uVar4 = FUN_00918200(this,&local_8);
      if ((char)uVar4 != '\0') goto LAB_00918964;
    }
  }
  return false;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00918990 @ 0x00918990 (SporeApp(V2).c:813603) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00918990_ghidra(void *this, uint *param_1, int *param_2)
{
  undefined4 stack0x00000000;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint unaff_ESI;
  char unaff_retaddr;
  
  if ((param_1 == (uint *)&DAT_00000008) && (param_2 == (int *)0x0)) {
    iVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
    *param_2 = iVar3 + 0xb + *(int *)(*(int *)((int)this + 0x24) + 0x2e0);
    param_2[1] = 0;
    while( true ) {
      puVar4 = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &stack0x00000000,1);
      if (puVar4 != (uint *)&DAT_00000001) break;
      if (unaff_retaddr == '\0') {
        return 1;
      }
    }
  }
  else {
    puVar4 = param_1;
    if ((param_1 == (uint *)0xe) && (param_2 == (int *)0x0)) {
      puVar4 = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,4);
      if (puVar4 == (uint *)&DAT_00000004) {
        uVar2 = *(uint *)(*(int *)((int)this + 0x24) + 0x29c);
        param_1[1] = (int)uVar2 >> 0x1f;
        *param_1 = uVar2;
        uVar1 = *param_1;
        *param_1 = *param_1 + unaff_ESI;
        param_1[1] = param_1[1] + (uint)CARRY4(uVar1,unaff_ESI);
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00918a40 @ 0x00918a40 (SporeApp(V2).c:813645) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00918a40_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  code *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined1 uVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if ((param_2 != 0) || (in_EAX = param_1, 0x15 < param_1)) goto switchD_00918a6a_caseD_1;
  in_EAX = param_1 - 1;
  switch(in_EAX) {
  case 0: ;
  case 0xf: ;
    uVar3 = *(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de);
    pcVar1 = *(code **)(*(int *)this + 0x28);
    goto LAB_00918b8e;
  default: ;
    goto switchD_00918a6a_caseD_1;
  case 2: ;
    uVar4 = 2;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), local_10,2);
    if (in_EAX != 2) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar4 & 0xffff,1);
    break;
  case 3: ;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), local_c,4);
    if (in_EAX != 4) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), unaff_ESI,1);
    break;
  case 4: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 2,1);
    break;
  case 5: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 4,1);
    break;
  case 6: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 8,1);
    break;
  case 7: ;
    while (in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1), in_EAX == 1) {
      if ((char)param_1 == '\0') {
        return 1;
      }
    }
    goto switchD_00918a6a_caseD_1;
  case 8: ;
    in_EAX = FUN_00918200(this,&local_8);
    if ((char)in_EAX == '\0') goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), local_8,1);
    break;
  case 9: ;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    if (in_EAX != 1) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), uStack_4,1);
    break;
  case 10: ;
  case 0xb: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 1,1);
    break;
  case 0xc: ;
    in_EAX = FUN_00918260(this,&local_8);
    break;
  case 0xd: ;
  case 0x12: ;
    iVar2 = *(int *)this;
    uVar3 = 4;
    goto LAB_00918b8b;
  case 0xe: ;
    in_EAX = FUN_00918200(this,&local_8);
    break;
  case 0x10: ;
    iVar2 = *(int *)this;
    uVar3 = 1;
    goto LAB_00918b8b;
  case 0x11: ;
    iVar2 = *(int *)this;
    uVar3 = 2;
    goto LAB_00918b8b;
  case 0x13: ;
    iVar2 = *(int *)this;
    uVar3 = 8;
LAB_00918b8b: ;
    pcVar1 = *(code **)(iVar2 + 0x28);
LAB_00918b8e: ;
    in_EAX = (*pcVar1)(uVar3,1);
    break;
  case 0x14: ;
    in_EAX = FUN_00918200(this,&local_8);
    if ((char)in_EAX == '\0') goto switchD_00918a6a_caseD_1;
    goto LAB_00918bed;
  }
  if ((char)in_EAX != '\0') {
LAB_00918bed: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
switchD_00918a6a_caseD_1: ;
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4
