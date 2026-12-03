/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0085c500 @ 0x0085c500 (SporeApp(V2).c:681699) [vcall_this_explicit]
undefined4 FUN_0085c500(int *param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  puVar2 = (undefined4 *)param_1[5];
  pbVar5 = (byte *)*puVar2;
  iVar3 = puVar2[1];
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar2[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar2;
    iVar3 = puVar2[1];
  }
  bVar1 = *pbVar5;
  iVar3 = iVar3 + -1;
  pbVar5 = pbVar5 + 1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar2[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar2;
    iVar3 = puVar2[1];
  }
  uVar4 = (uint)*pbVar5;
  if ((bVar1 != 0xff) || (uVar4 != 0xd8)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = (uint)bVar1;
    *(uint *)(*param_1 + 0x1c) = uVar4;
    (**(code **)*param_1)(param_1);
  }
  param_1[0x168] = uVar4;
  puVar2[1] = iVar3 + -1;
  *puVar2 = pbVar5 + 1;
  return 1;
}

// FUN_0085c960 @ 0x0085c960 (SporeApp(V2).c:681745) [vcall_this, vcall_this_explicit]
undefined4 FUN_0085c960(int *param_1)
{
  int iVar1;
  
  if ((param_1[0x168] == 0) && (iVar1 = FUN_0085c3e0(param_1), iVar1 == 0)) {
    return 0;
  }
  if (param_1[0x168] == *(int *)(param_1[0x16e] + 0x58) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x61;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x16e] + 0x58);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[0x168] = 0;
  }
  else {
    iVar1 = (**(code **)(param_1[5] + 0x14))((void *)(param_1 + 5), param_1,*(int *)(param_1[0x16e] + 0x58));
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(uint *)(param_1[0x16e] + 0x58) = *(int *)(param_1[0x16e] + 0x58) + 1U & 7;
  return 1;
}

// FUN_0085cb40 @ 0x0085cb40 (SporeApp(V2).c:681771) [code_label, vcall_this]
void FUN_0085cb40(int param_1)
{
  extern uint LAB_0085b760();
  extern uint LAB_0085c5b0();
  extern uint LAB_0085cb00();
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x60);
  *(undefined4 **)(param_1 + 0x5b8) = puVar1;
  *puVar1 = &LAB_0085cb00;
  *(undefined1 **)(*(int *)(param_1 + 0x5b8) + 4) = &LAB_0085c5b0;
  *(code **)(*(int *)(param_1 + 0x5b8) + 8) = FUN_0085c960;
  *(code **)(*(int *)(param_1 + 0x5b8) + 0xc) = FUN_0085c330;
  iVar2 = 0x10;
  do {
    *(code **)(iVar2 + *(int *)(param_1 + 0x5b8)) = FUN_0085c330;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x50);
  *(undefined1 **)(*(int *)(param_1 + 0x5b8) + 0x10) = &LAB_0085b760;
  *(code **)(*(int *)(param_1 + 0x5b8) + 0x48) = FUN_0085b9e0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x5b8) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x5b8) + 0x54) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x5b8) + 0x5c) = 0;
  return;
}

// FUN_0085cbf0 @ 0x0085cbf0 (SporeApp(V2).c:681801)
undefined4 FUN_0085cbf0(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((((*(int *)(param_2 + 0x4c) != 0) || (*(int *)(param_2 + 300) != 0)) ||
       (*(int *)(param_2 + 0x24) != 3)) ||
      (((*(int *)(param_2 + 0x20) != 3 || (*(int *)(param_2 + 0x28) != 2)) ||
       ((*(int *)(param_2 + 0x78) != 3 ||
        ((iVar1 = *(int *)(param_2 + 0xd8), *(int *)(iVar1 + 8) != 2 ||
         (uVar3 = 1, *(int *)(iVar1 + 0x5c) != 1)))))))) ||
     ((*(int *)(iVar1 + 0xb0) != 1 ||
      (((((2 < *(int *)(iVar1 + 0xc) || (*(int *)(iVar1 + 0x60) != 1)) ||
         (*(int *)(iVar1 + 0xb4) != 1)) ||
        ((iVar2 = *(int *)(param_2 + 0x53c), *(int *)(iVar1 + 0x24) != iVar2 ||
         (*(int *)(iVar1 + 0x78) != iVar2)))) || (*(int *)(iVar1 + 0xcc) != iVar2)))))) {
    uVar3 = 0;
  }
  return uVar3;
}

// FUN_0085cc70 @ 0x0085cc70 (SporeApp(V2).c:681826) [ci_lift, regvars, vcall_this_explicit]
void FUN_0085cc70_ghidra(int *param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *extraout_ECX;
  int *piVar5;
  int *piVar6;
  
  piVar2 = param_1;
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar3 = param_1[0xb];
  uVar1 = param_1[0xc];
  if ((uint)(iVar3 * 8) < uVar1 || iVar3 * 8 - uVar1 == 0) {
    iVar3 = jpeg_alloc_quant_table(param_1[6],8);
    param_1[0x1c] = iVar3;
    iVar3 = jpeg_alloc_quant_table(param_1[7],8);
    param_1[0x14f] = 1;
  }
  else if ((uint)(iVar3 * 4) < uVar1 || iVar3 * 4 - uVar1 == 0) {
    iVar3 = jpeg_alloc_quant_table(param_1[6],4);
    param_1[0x1c] = iVar3;
    iVar3 = jpeg_alloc_quant_table(param_1[7],4);
    param_1[0x14f] = 2;
  }
  else if (uVar1 < (uint)(iVar3 * 2)) {
    iVar3 = param_1[7];
    param_1[0x1c] = param_1[6];
    param_1[0x14f] = 8;
  }
  else {
    iVar3 = jpeg_alloc_quant_table(param_1[6],2);
    param_1[0x1c] = iVar3;
    iVar3 = jpeg_alloc_quant_table(param_1[7],2);
    param_1[0x14f] = 4;
  }
  piVar6 = param_1 + 8;
  piVar5 = (int *)param_1[0x36];
  param_1[0x1d] = iVar3;
  param_1 = (int *)0x0;
  if (0 < *piVar6) {
    piVar5 = piVar5 + 3;
    do {
      iVar3 = piVar2[0x14f];
      iVar4 = iVar3;
      if (iVar3 < 8) {
        do {
          if ((piVar2[0x14d] * iVar3 < piVar5[-1] * iVar4 * 2) ||
             (piVar2[0x14e] * iVar3 < *piVar5 * iVar4 * 2)) break;
          iVar4 = iVar4 * 2;
        } while (iVar4 < 8);
      }
      piVar5[6] = iVar4;
      param_1 = (int *)((int)param_1 + 1);
      piVar5 = piVar5 + 0x15;
    } while ((int)param_1 < piVar2[8]);
  }
  iVar3 = 0;
  if (0 < piVar2[8]) {
    piVar6 = (int *)(piVar2[0x36] + 0x24);
    do {
      iVar4 = jpeg_alloc_quant_table(piVar6[-7] * *piVar6 * piVar2[6],piVar2[0x14d] * 8);
      piVar6[1] = iVar4;
      iVar4 = jpeg_alloc_quant_table(piVar6[-6] * piVar2[7] * *piVar6,piVar2[0x14e] * 8);
      piVar6[2] = iVar4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
      piVar5 = extraout_ECX;
    } while (iVar3 < piVar2[8]);
  }
  switch(piVar2[10]) {
  case 1: ;
    piVar2[0x1e] = 1;
    break;
  case 2: ;
  case 3: ;
    piVar2[0x1e] = 3;
    break;
  case 4: ;
  case 5: ;
    piVar2[0x1e] = 4;
    break;
  default: ;
    piVar2[0x1e] = piVar2[8];
  }
  iVar3 = 1;
  if (piVar2[0x15] == 0) {
    iVar3 = piVar2[0x1e];
  }
  piVar2[0x1f] = iVar3;
  iVar3 = FUN_0085cbf0(piVar5,(int)piVar2);
  if (iVar3 == 0) {
    piVar2[0x20] = 1;
    return;
  }
  piVar2[0x20] = piVar2[0x14e];
  return;
}

// FUN_0085cea0 @ 0x0085cea0 (SporeApp(V2).c:681933) [ci_lift, regvars, vcall_this]
void FUN_0085cea0_ghidra(void)
{
  void *_Dst;
  int iVar1;
  int unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _Dst = (void *)(*(code *)**(undefined4 **)(unaff_EBX + 4))((void *)(unaff_EBX + 4));
  *(int *)(unaff_EBX + 0x544) = (int)_Dst + 0x100;
  memset(_Dst,0,0x100);
  iVar1 = 0;
  do {
    *(char *)(iVar1 + (int)_Dst + 0x100) = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  memset((void *)((int)_Dst + 0x200),0xff,0x180);
  memset((void *)((int)_Dst + 0x380),0,0x180);
  puVar2 = *(undefined4 **)(unaff_EBX + 0x544);
  puVar3 = (undefined4 *)((int)_Dst + 0x500);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// master_selection @ 0x0085cf30 (SporeApp(V2).c:681964) [ci_lift, code_label, regvars, vcall_this]
void FUN_0085cf30_ghidra(void)
{
  extern uint LAB_0085cfa7();
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  
  iVar1 = in_EAX[0x169];
  FUN_0085cc70(in_EAX);
  FUN_0085cea0();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  uVar2 = FUN_0085cbf0(extraout_ECX,(int)in_EAX);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((in_EAX[0x15] == 0) || (in_EAX[0x10] == 0)) {
    in_EAX[0x19] = 0;
    in_EAX[0x1a] = 0;
    in_EAX[0x1b] = 0;
  }
  if (in_EAX[0x15] != 0) {
    if (in_EAX[0x11] != 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x2e;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
    if (in_EAX[0x1e] == 3) {
      if (in_EAX[0x22] == 0) {
        if (in_EAX[0x17] == 0) goto LAB_0085cfa7;
        in_EAX[0x1b] = 1;
      }
      else {
        in_EAX[0x1a] = 1;
      }
    }
    else {
      in_EAX[0x1a] = 0;
      in_EAX[0x1b] = 0;
      in_EAX[0x22] = 0;
  LAB_0085cfa7: ;
      in_EAX[0x19] = 1;
    }
    if (in_EAX[0x19] != 0) {
      FUN_00865450(in_EAX);
      *(int *)(iVar1 + 0x14) = in_EAX[0x173];
    }
    if ((in_EAX[0x1b] != 0) || (in_EAX[0x1a] != 0)) {
      FUN_00866700(in_EAX);
      *(int *)(iVar1 + 0x18) = in_EAX[0x173];
    }
  }
  if (in_EAX[0x11] == 0) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_008594d0(in_EAX);
      jinit_upsampler(in_EAX);
    }
    else {
      FUN_0085d830((int)in_EAX);
    }
    FUN_0085e900((int)in_EAX,in_EAX[0x1b]);
  }
  FUN_00859980((int)in_EAX);
  if (in_EAX[0x38] == 0) {
    if (in_EAX[0x37] == 0) {
      jinit_huff_decoder_5dfa40((int)in_EAX);
    }
    else {
      FUN_0085e5c0((int)in_EAX);
    }
  }
  else {
    *(undefined4 *)(*in_EAX + 0x14) = 1;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  if ((*(int *)(in_EAX[0x16d] + 0x10) == 0) && (in_EAX[0x10] == 0)) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)&DAT_00000001;
  }
  FUN_00858f80((int)in_EAX,puVar3);
  if (in_EAX[0x11] == 0) {
    FUN_0085afd0(in_EAX,0);
  }
  (**(code **)(in_EAX[1] + 0x18))((void *)(in_EAX + 1));
  (**(code **)(in_EAX[0x16d] + 8))((void *)(in_EAX + 0x16d));
  if (((in_EAX[2] != 0) && (in_EAX[0x10] == 0)) && (*(int *)(in_EAX[0x16d] + 0x10) != 0)) {
    iVar4 = in_EAX[8];
    if (in_EAX[0x37] != 0) {
      iVar4 = iVar4 * 3 + 2;
    }
    *(undefined4 *)(in_EAX[2] + 4) = 0;
    *(int *)(in_EAX[2] + 8) = in_EAX[0x150] * iVar4;
    *(undefined4 *)(in_EAX[2] + 0xc) = 0;
    *(uint *)(in_EAX[2] + 0x10) = (in_EAX[0x1b] != 0) + 2;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}

// FUN_0085d100 @ 0x0085d100 (SporeApp(V2).c:682068) [vcall_this, vcall_this_explicit]
void FUN_0085d100(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x169];
  if (*(int *)(iVar1 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x173] = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        param_1[0x173] = *(int *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 8) = 1;
      }
    }
    (**(code **)param_1[0x170])((void *)(param_1 + 0x170), param_1);
    (**(code **)(param_1[0x16b] + 8))((void *)(param_1 + 0x16b), param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)param_1[0x172])((void *)(param_1 + 0x172), param_1);
      }
      (**(code **)param_1[0x171])((void *)(param_1 + 0x171), param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x173])((void *)(param_1 + 0x173), param_1,*(undefined4 *)(iVar1 + 8));
      }
      (**(code **)param_1[0x16c])((void *)(param_1 + 0x16c), param_1,-(*(int *)(iVar1 + 8) != 0) & 3);
      (**(code **)param_1[0x16a])((void *)(param_1 + 0x16a), param_1,0);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)param_1[0x173])((void *)(param_1 + 0x173), param_1,0);
    (**(code **)param_1[0x16c])((void *)(param_1 + 0x16c), param_1,2);
    (**(code **)param_1[0x16a])((void *)(param_1 + 0x16a), param_1,2);
  }
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(uint *)(param_1[2] + 0x10) = (*(int *)(iVar1 + 8) != 0) + 1 + *(int *)(iVar1 + 0xc);
    if ((param_1[0x10] != 0) && (*(int *)(param_1[0x16d] + 0x14) == 0)) {
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + (param_1[0x1b] != 0) + 1;
    }
  }
  return;
}

// FUN_0085d290 @ 0x0085d290 (SporeApp(V2).c:682122) [code_label, vcall_this]
void FUN_0085d290(int param_1)
{
  extern uint LAB_0085d260();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x5a4) = puVar1;
  *puVar1 = FUN_0085d100;
  puVar1[1] = &LAB_0085d260;
  puVar1[2] = 0;
  master_selection();
  return;
}

// FUN_0085d2d0 @ 0x0085d2d0 (SporeApp(V2).c:682138) [ci_lift, code_label, regvars, vcall_this]
void FUN_0085d2d0_ghidra(void)
{
  extern uint LAB_005b6900();
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puStack_4;
  
  iVar1 = *(int *)(in_EAX + 0x5c4);
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  iVar3 = 0;
  puStack_4 = &LAB_005b6900;
  iVar6 = -0xe25100;
  iVar5 = -0xb2f480;
  iVar4 = 0x2c8d00;
  do {
    *(int *)(iVar3 + *(int *)(iVar1 + 0x10)) = iVar5 >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x14)) = iVar6 >> 0x10;
    *(undefined1 **)(iVar3 + *(int *)(iVar1 + 0x18)) = puStack_4;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x1c)) = iVar4;
    puStack_4 = puStack_4 + -0xb6d2;
    iVar4 = iVar4 + -0x581a;
    iVar5 = iVar5 + 0x166e9;
    iVar6 = iVar6 + 0x1c5a2;
    iVar3 = iVar3 + 4;
  } while (-0x2b34e7 < iVar4);
  return;
}

// FUN_0085d4c0 @ 0x0085d4c0 (SporeApp(V2).c:682180)
void FUN_0085d4c0(int param_1, int *param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  
  iVar3 = *(int *)(param_1 + 0x5c4);
  iVar4 = *(int *)(param_1 + 0x544);
  iVar5 = *(int *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x14);
  iVar7 = *(int *)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 0x1c);
  pbVar17 = *(byte **)(*param_2 + param_3 * 4);
  pbVar15 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar12 = *(byte **)(param_2[2] + param_3 * 4);
  puVar11 = (undefined1 *)*param_4;
  for (uVar13 = *(uint *)(param_1 + 0x70) >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
    bVar1 = *pbVar12;
    bVar2 = *pbVar15;
    pbVar15 = pbVar15 + 1;
    pbVar12 = pbVar12 + 1;
    iVar8 = *(int *)(iVar5 + (uint)bVar1 * 4);
    iVar16 = *(int *)(iVar3 + (uint)bVar2 * 4);
    iVar9 = *(int *)(iVar7 + (uint)bVar1 * 4);
    uVar14 = (uint)*pbVar17;
    iVar10 = *(int *)(iVar6 + (uint)bVar2 * 4);
    *puVar11 = *(undefined1 *)(iVar8 + uVar14 + iVar4);
    iVar16 = iVar16 + iVar9 >> 0x10;
    puVar11[1] = *(undefined1 *)(iVar16 + uVar14 + iVar4);
    puVar11[2] = *(undefined1 *)(iVar4 + uVar14 + iVar10);
    uVar14 = (uint)pbVar17[1];
    puVar11[3] = *(undefined1 *)(iVar8 + uVar14 + iVar4);
    puVar11[4] = *(undefined1 *)(iVar16 + uVar14 + iVar4);
    puVar11[5] = *(undefined1 *)(iVar4 + uVar14 + iVar10);
    pbVar17 = pbVar17 + 2;
    puVar11 = puVar11 + 6;
  }
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    iVar3 = *(int *)(iVar3 + (uint)*pbVar15 * 4);
    iVar7 = *(int *)(iVar7 + (uint)*pbVar12 * 4);
    uVar13 = (uint)*pbVar17;
    iVar6 = *(int *)(iVar6 + (uint)*pbVar15 * 4);
    *puVar11 = *(undefined1 *)(*(int *)(iVar5 + (uint)*pbVar12 * 4) + uVar13 + iVar4);
    puVar11[1] = *(undefined1 *)(uVar13 + (iVar3 + iVar7 >> 0x10) + iVar4);
    puVar11[2] = *(undefined1 *)(uVar13 + iVar6 + iVar4);
  }
  return;
}

// h2v2_merged_upsample @ 0x0085d610 (SporeApp(V2).c:682246)
void h2v2_merged_upsample(int param_1, int *param_2, int param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  
  iVar19 = *(int *)(param_1 + 0x5c4);
  iVar3 = *(int *)(iVar19 + 0x10);
  iVar4 = *(int *)(param_1 + 0x544);
  iVar5 = *(int *)(iVar19 + 0x14);
  iVar6 = *(int *)(iVar19 + 0x18);
  iVar19 = *(int *)(iVar19 + 0x1c);
  puVar1 = (undefined4 *)(*param_2 + param_3 * 8);
  pbVar7 = (byte *)*puVar1;
  pbVar8 = (byte *)puVar1[1];
  pbVar14 = *(byte **)(param_2[1] + param_3 * 4);
  puVar13 = (undefined1 *)*param_4;
  puVar17 = (undefined1 *)param_4[1];
  pbVar12 = *(byte **)(param_2[2] + param_3 * 4);
  for (uVar16 = *(uint *)(param_1 + 0x70) >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
    bVar2 = *pbVar14;
    pbVar14 = pbVar14 + 1;
    iVar9 = *(int *)(iVar3 + (uint)*pbVar12 * 4);
    iVar18 = *(int *)(iVar19 + (uint)bVar2 * 4);
    iVar10 = *(int *)(iVar6 + (uint)*pbVar12 * 4);
    iVar11 = *(int *)(iVar5 + (uint)bVar2 * 4);
    uVar15 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    iVar18 = iVar18 + iVar10 >> 0x10;
    puVar13[1] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13[2] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)pbVar7[1];
    puVar13[3] = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar13[4] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13[5] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)*pbVar8;
    *puVar17 = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar17[1] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar17[2] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)pbVar8[1];
    pbVar7 = pbVar7 + 2;
    pbVar8 = pbVar8 + 2;
    puVar17[3] = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar17[4] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13 = puVar13 + 6;
    puVar17[5] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    puVar17 = puVar17 + 6;
    pbVar12 = pbVar12 + 1;
  }
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    iVar3 = *(int *)(iVar3 + (uint)*pbVar12 * 4);
    iVar19 = *(int *)(iVar19 + (uint)*pbVar14 * 4);
    iVar6 = *(int *)(iVar6 + (uint)*pbVar12 * 4);
    iVar5 = *(int *)(iVar5 + (uint)*pbVar14 * 4);
    uVar16 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar3 + uVar16 + iVar4);
    iVar19 = iVar19 + iVar6 >> 0x10;
    puVar13[1] = *(undefined1 *)(iVar19 + uVar16 + iVar4);
    puVar13[2] = *(undefined1 *)(iVar4 + uVar16 + iVar5);
    uVar16 = (uint)*pbVar8;
    *puVar17 = *(undefined1 *)(iVar3 + uVar16 + iVar4);
    puVar17[1] = *(undefined1 *)(iVar19 + uVar16 + iVar4);
    puVar17[2] = *(undefined1 *)(uVar16 + iVar5 + iVar4);
  }
  return;
}

// FUN_0085d830 @ 0x0085d830 (SporeApp(V2).c:682332) [ci_lift, code_label, vcall_this]
void FUN_0085d830_ghidra(int param_1)
{
  extern uint LAB_0085d3a0();
  extern uint LAB_0085d3c0();
  extern uint LAB_0085d480();
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x5c4) = puVar1;
  *puVar1 = &LAB_0085d3a0;
  puVar1[2] = 0;
  iVar3 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  puVar1[10] = iVar3;
  if (*(int *)(param_1 + 0x538) == 2) {
    puVar1[1] = &LAB_0085d3c0;
    puVar1[3] = h2v2_merged_upsample;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))((void *)(param_1 + 4), param_1,1,iVar3);
    puVar1[8] = uVar2;
    FUN_0085d2d0();
    return;
  }
  puVar1[8] = 0;
  puVar1[1] = &LAB_0085d480;
  puVar1[3] = FUN_0085d4c0;
  FUN_0085d2d0();
  return;
}

// process_restart @ 0x0085d8b0 (SporeApp(V2).c:682362) [ci_lift, regvars, vcall_this]
undefined4 FUN_0085d8b0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x5bc);
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x5b8) + 0x5c);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar3 = (**(code **)(*(int *)(unaff_ESI + 0x5b8) + 8))((void *)(unaff_ESI + 0x5b8));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x548)) {
    puVar4 = (undefined4 *)(iVar2 + 0x18);
    do {
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x548));
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(unaff_ESI + 0x114);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return 1;
}

// decode_mcu_DC_first @ 0x0085d930 (SporeApp(V2).c:682396) [ci_lift, code_label, frame]
undefined4 FUN_0085d930_ghidra(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0085da3d();
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar7 = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x59c);
  iVar2 = *(int *)(param_1 + 0x5bc);
  if (((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar2 + 0x28) == 0)) &&
     (iVar8 = process_restart(), iVar8 == 0)) {
    return 0;
  }
  local_8 = param_1;
  local_1c = **(undefined4 **)(param_1 + 0x14);
  local_18 = (*(undefined4 **)(param_1 + 0x14))[1];
  local_14 = *(undefined4 *)(param_1 + 0x5a0);
  iVar8 = *(int *)(iVar2 + 0xc);
  uVar12 = *(uint *)(iVar2 + 8);
  local_4 = iVar2 + 0x10;
  uVar3 = *(undefined4 *)(iVar2 + 0x14);
  local_2c[0] = *(int *)(iVar2 + 0x18);
  local_2c[1] = *(undefined4 *)(iVar2 + 0x1c);
  local_2c[2] = *(undefined4 *)(iVar2 + 0x20);
  local_2c[3] = *(undefined4 *)(iVar2 + 0x24);
  local_44 = 0;
  if (0 < *(int *)(param_1 + 0x564)) {
    local_40 = (int *)(param_1 + 0x568);
    param_1 = uVar12;
    do {
      puVar4 = *(undefined2 **)(param_2 + local_44 * 4);
      iVar5 = *local_40;
      iVar6 = *(int *)(iVar2 + 0x2c + *(int *)(*(int *)(uVar7 + 0x54c + iVar5 * 4) + 0x14) * 4);
      if (iVar8 < 8) {
        iVar8 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar12,iVar8,0);
        if (iVar8 == 0) {
          return 0;
        }
        param_1 = local_10;
        iVar8 = local_c;
        uVar12 = local_10;
        if (7 < local_c) goto LAB_0085da3d;
        iVar10 = 1;
LAB_0085da66: ;
        uVar9 = FUN_00859cc0(&local_1c,uVar12,iVar8,iVar6,iVar10);
        if ((int)uVar9 < 0) {
          return 0;
        }
        param_1 = local_10;
        iVar8 = local_c;
        uVar12 = local_10;
      }
      else {
LAB_0085da3d: ;
        uVar9 = (int)uVar12 >> ((char)iVar8 - 8U & 0x1f) & 0xff;
        iVar10 = *(int *)(iVar6 + 0xd4 + uVar9 * 4);
        if (iVar10 == 0) {
          iVar10 = 9;
          goto LAB_0085da66;
        }
        uVar9 = (uint)*(byte *)(uVar9 + 0x4d4 + iVar6);
        iVar8 = iVar8 - iVar10;
      }
      uVar11 = 0;
      if (uVar9 != 0) {
        if (iVar8 < (int)uVar9) {
          iVar8 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar12,iVar8,uVar9);
          if (iVar8 == 0) {
            return 0;
          }
          param_1 = local_10;
          iVar8 = local_c;
          uVar12 = local_10;
        }
        iVar8 = iVar8 - uVar9;
        uVar11 = (1 << ((byte)uVar9 & 0x1f)) - 1U & (int)uVar12 >> ((byte)iVar8 & 0x1f);
        uVar12 = param_1;
        if ((int)uVar11 < *(int *)(&DAT_0141d308 + uVar9 * 4)) {
          uVar11 = *(int *)(&DAT_0141d348 + uVar9 * 4) + uVar11;
        }
      }
      local_2c[iVar5] = local_2c[iVar5] + uVar11;
      local_40 = local_40 + 1;
      *puVar4 = (short)(local_2c[iVar5] << ((byte)uVar1 & 0x1f));
      local_44 = local_44 + 1;
    } while (local_44 < *(int *)(uVar7 + 0x564));
  }
  **(undefined4 **)(uVar7 + 0x14) = local_1c;
  *(undefined4 *)(*(int *)(uVar7 + 0x14) + 4) = local_18;
  *(undefined4 *)(uVar7 + 0x5a0) = local_14;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -1;
  *(int *)(iVar2 + 0xc) = iVar8;
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  *(int *)(iVar2 + 0x18) = local_2c[0];
  *(uint *)(iVar2 + 8) = uVar12;
  *(int *)(iVar2 + 0x1c) = local_2c[1];
  *(int *)(iVar2 + 0x20) = local_2c[2];
  *(int *)(iVar2 + 0x24) = local_2c[3];
  return 1;
}
#undef local_44
#undef local_40
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0085db80 @ 0x0085db80 (SporeApp(V2).c:682519) [ci_lift, code_label, frame]
undefined4 FUN_0085db80_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0085dc6b();
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  iVar8 = *(int *)(param_1 + 0x594);
  uVar2 = *(undefined4 *)(param_1 + 0x59c);
  if (((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar1 + 0x28) == 0)) &&
     (iVar5 = process_restart(), iVar5 == 0)) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    return 1;
  }
  iVar5 = *(int *)(param_1 + 0x590);
  local_1c = **(undefined4 **)(param_1 + 0x14);
  local_18 = (*(undefined4 **)(param_1 + 0x14))[1];
  local_14 = *(undefined4 *)(param_1 + 0x5a0);
  uVar11 = *(uint *)(iVar1 + 8);
  iVar6 = *(int *)(iVar1 + 0xc);
  local_4 = iVar1 + 0x10;
  iVar3 = *param_2;
  iVar4 = *(int *)(iVar1 + 0x3c);
  iVar12 = 0;
  local_8 = param_1;
  do {
    if (iVar8 < iVar5) {
LAB_0085dd98: ;
      **(undefined4 **)(param_1 + 0x14) = local_1c;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = local_18;
      *(undefined4 *)(param_1 + 0x5a0) = local_14;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
      *(uint *)(iVar1 + 8) = uVar11;
      *(int *)(iVar1 + 0xc) = iVar6;
      *(int *)(iVar1 + 0x14) = iVar12;
      return 1;
    }
    if (iVar6 < 8) {
      iVar6 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar11,iVar6,0);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = local_c;
      uVar11 = local_10;
      if (7 < local_c) goto LAB_0085dc6b;
      iVar9 = 1;
LAB_0085dc98: ;
      uVar7 = FUN_00859cc0(&local_1c,uVar11,iVar6,iVar4,iVar9);
      iVar6 = local_c;
      uVar11 = local_10;
      if ((int)uVar7 < 0) {
        return 0;
      }
    }
    else {
LAB_0085dc6b: ;
      uVar7 = (int)uVar11 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
      iVar9 = *(int *)(iVar4 + 0xd4 + uVar7 * 4);
      if (iVar9 == 0) {
        iVar9 = 9;
        goto LAB_0085dc98;
      }
      uVar7 = (uint)*(byte *)(uVar7 + 0x4d4 + iVar4);
      iVar6 = iVar6 - iVar9;
    }
    iVar9 = (int)uVar7 >> 4;
    uVar7 = uVar7 & 0xf;
    if (uVar7 == 0) {
      if (iVar9 != 0xf) {
        iVar12 = 1 << ((byte)iVar9 & 0x1f);
        if (iVar9 != 0) {
          if ((iVar6 < iVar9) &&
             (iVar8 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar11,iVar6,iVar9), iVar6 = local_c, uVar11 = local_10
             , iVar8 == 0)) {
            return 0;
          }
          iVar6 = iVar6 - iVar9;
          iVar12 = iVar12 + ((int)uVar11 >> ((byte)iVar6 & 0x1f) & iVar12 - 1U);
        }
        iVar12 = iVar12 + -1;
        goto LAB_0085dd98;
      }
      iVar5 = iVar5 + 0xf;
    }
    else {
      iVar5 = iVar5 + iVar9;
      if ((iVar6 < (int)uVar7) &&
         (iVar9 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar11,iVar6,uVar7), iVar6 = local_c, uVar11 = local_10,
         iVar9 == 0)) {
        return 0;
      }
      iVar6 = iVar6 - uVar7;
      uVar10 = (1 << (sbyte)uVar7) - 1U & (int)uVar11 >> ((byte)iVar6 & 0x1f);
      if ((int)uVar10 < *(int *)(&DAT_0141d308 + uVar7 * 4)) {
        uVar10 = *(int *)(&DAT_0141d348 + uVar7 * 4) + uVar10;
      }
      *(short *)(iVar3 + (&DAT_0141e880)[iVar5] * 2) = (short)(uVar10 << ((byte)uVar2 & 0x1f));
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0085ddd0 @ 0x0085ddd0 (SporeApp(V2).c:682644) [ci_lift, frame]
undefined4 FUN_0085ddd0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_20 GHIDRA_FVAR(ushort, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = *(undefined4 *)(param_1 + 0x59c);
  iVar2 = *(int *)(param_1 + 0x5bc);
  if (((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar2 + 0x28) == 0)) &&
     (iVar4 = process_restart(), iVar4 == 0)) {
    return 0;
  }
  local_8 = param_1;
  local_1c = **(undefined4 **)(param_1 + 0x14);
  local_18 = (*(undefined4 **)(param_1 + 0x14))[1];
  local_14 = *(undefined4 *)(param_1 + 0x5a0);
  iVar4 = *(int *)(iVar2 + 0xc);
  iVar6 = 0;
  uVar7 = *(uint *)(iVar2 + 8);
  local_4 = iVar2 + 0x10;
  if (0 < *(int *)(param_1 + 0x564)) {
    do {
      puVar3 = *(ushort **)(param_2 + iVar6 * 4);
      if ((iVar4 < 1) &&
         (iVar5 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar7,iVar4,1), iVar4 = local_c, uVar7 = local_10,
         iVar5 == 0)) {
        return 0;
      }
      iVar4 = iVar4 + -1;
      if (((int)uVar7 >> ((byte)iVar4 & 0x1f) & 1U) != 0) {
        local_20 = (ushort)(1 << ((byte)uVar1 & 0x1f));
        *puVar3 = *puVar3 | local_20;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x564));
  }
  **(undefined4 **)(param_1 + 0x14) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = local_18;
  *(undefined4 *)(param_1 + 0x5a0) = local_14;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -1;
  *(uint *)(iVar2 + 8) = uVar7;
  *(int *)(iVar2 + 0xc) = iVar4;
  return 1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// start_pass_phuff_decoder @ 0x0085e2d0 (SporeApp(V2).c:682704) [code_label, vcall_this_explicit]
void start_pass_phuff_decoder(int *param_1)
{
  extern uint LAB_0085ded0();
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int local_10;
  int *local_8;
  undefined4 *puStack_4;
  
  bVar7 = param_1[0x164] != 0;
  iVar1 = param_1[0x16f];
  bVar4 = false;
  if (bVar7) {
    if ((param_1[0x165] < param_1[0x164]) || (0x3f < param_1[0x165])) {
      bVar4 = true;
    }
    bVar8 = param_1[0x152] == 1;
  }
  else {
    bVar8 = param_1[0x165] == 0;
  }
  if (!bVar8) {
    bVar4 = true;
  }
  if ((param_1[0x166] != 0) && (param_1[0x167] != param_1[0x166] + -1)) {
    bVar4 = true;
  }
  if ((0xd < param_1[0x167]) || (bVar4)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(int *)(*param_1 + 0x18) = param_1[0x164];
    *(int *)(*param_1 + 0x1c) = param_1[0x165];
    *(int *)(*param_1 + 0x20) = param_1[0x166];
    *(int *)(*param_1 + 0x24) = param_1[0x167];
    (**(code **)*param_1)(param_1);
  }
  local_10 = 0;
  if (0 < param_1[0x152]) {
    local_8 = param_1 + 0x153;
    do {
      iVar2 = *(int *)(*local_8 + 4);
      piVar5 = (int *)(iVar2 * 0x100 + param_1[0x28]);
      if ((bVar7) && (*piVar5 < 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x6f;
        *(int *)(*param_1 + 0x18) = iVar2;
        *(undefined4 *)(*param_1 + 0x1c) = 0;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      iVar6 = param_1[0x164];
      if (iVar6 <= param_1[0x165]) {
        do {
          if (param_1[0x166] != (piVar5[iVar6] & (piVar5[iVar6] < 0) - 1)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x6f;
            *(int *)(*param_1 + 0x18) = iVar2;
            *(int *)(*param_1 + 0x1c) = iVar6;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          piVar5[iVar6] = param_1[0x167];
          iVar6 = iVar6 + 1;
        } while (iVar6 <= param_1[0x165]);
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < param_1[0x152]);
  }
  if (param_1[0x166] == 0) {
    if (bVar7) {
      *(code **)(iVar1 + 4) = FUN_0085db80;
    }
    else {
      *(code **)(iVar1 + 4) = decode_mcu_DC_first;
    }
  }
  else if (bVar7) {
    *(undefined1 **)(iVar1 + 4) = &LAB_0085ded0;
  }
  else {
    *(code **)(iVar1 + 4) = FUN_0085ddd0;
  }
  local_10 = 0;
  if (0 < param_1[0x152]) {
    puStack_4 = (undefined4 *)(iVar1 + 0x18);
    local_8 = param_1 + 0x153;
    do {
      if (bVar7) {
        uVar3 = *(uint *)(*local_8 + 0x18);
        if ((3 < uVar3) || (param_1[uVar3 + 0x31] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x31;
          *(uint *)(*param_1 + 0x18) = uVar3;
          (**(code **)*param_1)(param_1);
        }
        piVar5 = (int *)(iVar1 + 0x2c + uVar3 * 4);
        FUN_008599f0((int)param_1,param_1[uVar3 + 0x31],piVar5);
        *(int *)(iVar1 + 0x3c) = *piVar5;
      }
      else if (param_1[0x166] == 0) {
        uVar3 = *(uint *)(*local_8 + 0x14);
        if ((3 < uVar3) || (param_1[uVar3 + 0x2d] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x31;
          *(uint *)(*param_1 + 0x18) = uVar3;
          (**(code **)*param_1)(param_1);
        }
        FUN_008599f0((int)param_1,param_1[uVar3 + 0x2d],(int *)(iVar1 + 0x2c + uVar3 * 4));
      }
      local_8 = local_8 + 1;
      *puStack_4 = 0;
      local_10 = local_10 + 1;
      puStack_4 = puStack_4 + 1;
    } while (local_10 < param_1[0x152]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(int *)(iVar1 + 0x28) = param_1[0x45];
  return;
}

// FUN_0085e5c0 @ 0x0085e5c0 (SporeApp(V2).c:682829) [vcall_this]
void FUN_0085e5c0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x40);
  *(undefined4 **)(param_1 + 0x5bc) = puVar1;
  *puVar1 = start_pass_phuff_decoder;
  iVar3 = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,*(int *)(param_1 + 0x20) << 8);
  *(undefined4 **)(param_1 + 0xa0) = puVar1;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      iVar3 = iVar3 + 1;
      puVar4 = puVar1;
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0xffffffff;
        puVar4 = puVar4 + 1;
      }
      puVar1 = puVar1 + 0x40;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_0085e760 @ 0x0085e760 (SporeApp(V2).c:682901) [ci_lift, regvars, vcall_this]
void FUN_0085e760_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  
  iVar1 = *(int *)(param_1 + 0x5b0);
  if (*(int *)(iVar1 + 0x18) == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      ((void *)(param_1 + 4), param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),
                       *(undefined4 *)(iVar1 + 0x10),0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  uVar4 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x18);
  uVar3 = in_stack_0000001c - *in_stack_00000018;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  uVar3 = *(int *)(param_1 + 0x74) - *(int *)(iVar1 + 0x14);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x5cc) + 4))
            ((void *)(param_1 + 0x5cc), param_1,*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) * 4,
             in_stack_00000014 + *in_stack_00000018 * 4,uVar4);
  *in_stack_00000018 = *in_stack_00000018 + uVar4;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + uVar4;
  if (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar1 + 0x18)) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(uint *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}

// FUN_0085e900 @ 0x0085e900 (SporeApp(V2).c:682942) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_0085e900_ghidra(int param_1, int param_2)
{
  extern uint LAB_0085e800();
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x5b0) = puVar2;
  *puVar2 = &LAB_0085e800;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar5 = *(int *)(param_1 + 0x538);
    puVar2[4] = iVar5;
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = FUN_00866860(*(int *)(param_1 + 0x74),iVar5);
      uVar4 = (**(code **)(iVar1 + 0x10))
                        (param_1,1,0,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70),iVar3,iVar5
                        );
      puVar2[2] = uVar4;
      return;
    }
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      ((void *)(param_1 + 4), param_1,1,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70),iVar5);
    puVar2[3] = uVar4;
  }
  return;
}

// FUN_0085eab0 @ 0x0085eab0 (SporeApp(V2).c:683028)
void FUN_0085eab0(int param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint _Size;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  void *_Dst;
  void *pvVar7;
  int local_4;
  
  iVar2 = *param_4;
  iVar4 = param_2[1] + *(int *)(param_1 + 0x5c4);
  _Size = (uint)*(byte *)(iVar4 + 0x8c);
  uVar5 = (uint)*(byte *)(iVar4 + 0x96);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x538)) {
    param_2 = param_3;
    do {
      puVar6 = (undefined1 *)*param_2;
      _Dst = *(void **)(iVar2 + iVar4 * 4);
      pvVar7 = (void *)(*(int *)(param_1 + 0x70) + (int)_Dst);
      while (_Dst < pvVar7) {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar3 = (uint)local_4 >> 8;
        local_4 = CONCAT31((int3)uVar3,uVar1);
        if (_Size != 0) {
          memset(_Dst,local_4,_Size);
          _Dst = (void *)((int)_Dst + _Size);
        }
      }
      if (1 < uVar5) {
        FUN_00866880(iVar2,iVar4,iVar2,iVar4 + 1,uVar5 - 1,*(size_t *)(param_1 + 0x70));
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + uVar5;
    } while (iVar4 < *(int *)(param_1 + 0x538));
  }
  return;
}

// FUN_0085ed20 @ 0x0085ed20 (SporeApp(V2).c:683075)
void FUN_0085ed20(int param_1, int param_2, undefined4 *param_3, int *param_4)
{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int local_c;
  
  iVar1 = *param_4;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x538)) {
    do {
      local_c = 0;
      do {
        pbVar7 = (byte *)*param_3;
        if (local_c == 0) {
          pbVar9 = (byte *)param_3[-1];
        }
        else {
          pbVar9 = (byte *)param_3[1];
        }
        puVar2 = *(undefined1 **)(iVar1 + iVar3 * 4);
        iVar3 = iVar3 + 1;
        iVar8 = (uint)*pbVar7 * 3 + (uint)*pbVar9;
        iVar4 = (uint)pbVar7[1] * 3 + (uint)pbVar9[1];
        *puVar2 = (char)(iVar8 * 4 + 8 >> 4);
        puVar2[1] = (char)(iVar8 * 3 + 7 + iVar4 >> 4);
        pbVar9 = pbVar9 + 2;
        pbVar7 = pbVar7 + 2;
        for (iVar6 = *(int *)(param_2 + 0x28) + -2; puVar2 = puVar2 + 2, iVar6 != 0;
            iVar6 = iVar6 + -1) {
          iVar5 = (uint)*pbVar7 * 3 + (uint)*pbVar9;
          *puVar2 = (char)(iVar4 * 3 + 8 + iVar8 >> 4);
          puVar2[1] = (char)(iVar4 * 3 + 7 + iVar5 >> 4);
          pbVar9 = pbVar9 + 1;
          pbVar7 = pbVar7 + 1;
          iVar8 = iVar4;
          iVar4 = iVar5;
        }
        *puVar2 = (char)(iVar4 * 3 + 8 + iVar8 >> 4);
        puVar2[1] = (char)(iVar4 * 4 + 7 >> 4);
        local_c = local_c + 1;
      } while (local_c < 2);
      param_3 = param_3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x538));
  }
  return;
}

// jinit_upsampler @ 0x0085ee50 (SporeApp(V2).c:683132) [ci_lift, code_label, vcall_this, vcall_this_explicit, vcall_unknown_this]
void FUN_0085ee50_ghidra(int *param_1)
{
  extern uint LAB_0085e9a0();
  extern uint LAB_0085ea90();
  extern uint LAB_0085eaa0();
  extern uint LAB_0085eb90();
  extern uint LAB_0085ebf0();
  extern uint LAB_0085ec60();
  extern uint LAB_0085efa3();
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iStack_10;
  undefined1 uStack_c;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0xa0);
  param_1[0x171] = (int)puVar3;
  *puVar3 = &LAB_0085e9a0;
  puVar3[1] = FUN_0085e9c0;
  puVar3[2] = 0;
  if (param_1[0x4b] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  if ((param_1[0x13] == 0) || (bVar2 = true, param_1[0x14f] < 2)) {
    bVar2 = false;
  }
  iStack_10 = 0;
  if (0 < param_1[8]) {
    piVar7 = (int *)(param_1[0x36] + 0x24);
    puVar8 = puVar3 + 0xd;
    do {
      iVar4 = (piVar7[-7] * *piVar7) / param_1[0x14f];
      iVar5 = (piVar7[-6] * *piVar7) / param_1[0x14f];
      iVar9 = param_1[0x14e];
      iVar1 = param_1[0x14d];
      puVar8[0xc] = iVar5;
      if (piVar7[3] == 0) {
        *puVar8 = &LAB_0085eaa0;
      }
      else if ((iVar4 == iVar1) && (iVar5 == iVar9)) {
        *puVar8 = &LAB_0085ea90;
      }
      else {
        if (iVar4 * 2 == iVar1) {
          if (iVar5 == iVar9) {
            if ((bVar2) && (2 < (uint)piVar7[1])) {
              *puVar8 = &LAB_0085ec60;
            }
            else {
              *puVar8 = &LAB_0085eb90;
            }
          }
          else {
            if ((iVar4 * 2 != iVar1) || (iVar5 * 2 != iVar9)) goto LAB_0085efa3;
            if ((bVar2) && (2 < (uint)piVar7[1])) {
              *puVar8 = FUN_0085ed20;
              puVar3[2] = 1;
            }
            else {
              *puVar8 = &LAB_0085ebf0;
            }
          }
        }
        else {
LAB_0085efa3: ;
          if ((iVar1 % iVar4 == 0) && (iVar9 % iVar5 == 0)) {
            uStack_c = (undefined1)(iVar1 / iVar4);
            *puVar8 = FUN_0085eab0;
            *(undefined1 *)(iStack_10 + 0x8c + (int)puVar3) = uStack_c;
            *(char *)(iStack_10 + 0x96 + (int)puVar3) = (char)(iVar9 / iVar5);
          }
          else {
            *(undefined4 *)(*param_1 + 0x14) = 0x25;
            (**(code **)*param_1)(param_1);
          }
        }
        iVar9 = param_1[0x14e];
        iVar1 = param_1[1];
        iVar4 = FUN_00866860(param_1[0x1c],param_1[0x14d]);
        uVar6 = (**(code **)(iVar1 + 8))(param_1,1,iVar4,iVar9);
        puVar8[-10] = uVar6;
      }
      iStack_10 = iStack_10 + 1;
      puVar8 = puVar8 + 1;
      piVar7 = piVar7 + 0x15;
    } while (iStack_10 < param_1[8]);
  }
  return;
}

// FUN_0085f040 @ 0x0085f040 (SporeApp(V2).c:683225) [vcall_this_explicit]
void FUN_0085f040(int *param_1)
{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_00854ea0((int)param_1);
                    // WARNING: Subroutine does not return
  exit(1);
}

// FUN_0085f190 @ 0x0085f190 (SporeApp(V2).c:683236) [ci_lift, code_label, unknown_ret]
#undef PTR_s_Bogus_message_code__d_0141e518
#define PTR_s_Bogus_message_code__d_0141e518 (*(undefined4 *)GIMG(0x141e518))
undefined4 FUN_0085f190_ghidra(undefined4 *param_1)
{
  extern uint LAB_0085f060();
  extern uint LAB_0085f080();
  extern uint LAB_0085f0c0();
  extern uint LAB_0085f170();
  *param_1 = FUN_0085f040;
  param_1[1] = &LAB_0085f080;
  param_1[2] = &LAB_0085f060;
  param_1[3] = &LAB_0085f0c0;
  param_1[4] = &LAB_0085f170;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[5] = 0;
  param_1[0x1c] = &PTR_s_Bogus_message_code__d_0141e518;
  param_1[0x1d] = 0x77;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef PTR_s_Bogus_message_code__d_0141e518

// FUN_0085f1e0 @ 0x0085f1e0 (SporeApp(V2).c:683257) [ci_lift, unknown_ret]
undefined4 FUN_0085f1e0_ghidra(float *param_1)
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
  
  fVar6 = param_1[4];
  fVar9 = *param_1 - param_1[7];
  fVar1 = *param_1 + param_1[7];
  fVar3 = param_1[1] - param_1[6];
  fVar2 = param_1[1] + param_1[6];
  fVar10 = param_1[2] + param_1[5];
  fVar8 = param_1[2] - param_1[5];
  fVar5 = param_1[3] + fVar6;
  fVar4 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  fVar5 = fVar10 + fVar2;
  *param_1 = fVar5 + fVar4;
  fVar7 = fVar3 + fVar9;
  param_1[4] = fVar4 - fVar5;
  fVar5 = ((fVar2 - fVar10) + fVar1) * 0.70710677;
  param_1[6] = fVar1 - fVar5;
  fVar6 = (param_1[3] - fVar6) + fVar8;
  fVar2 = (fVar6 - fVar7) * 0.38268343;
  param_1[2] = fVar5 + fVar1;
  fVar6 = fVar6 * 0.5411961 + fVar2;
  fVar2 = fVar7 * 1.306563 + fVar2;
  fVar1 = (fVar8 + fVar3) * 0.70710677;
  fVar5 = fVar1 + fVar9;
  fVar9 = fVar9 - fVar1;
  param_1[3] = fVar9 - fVar6;
  param_1[7] = fVar5 - fVar2;
  param_1[1] = fVar5 + fVar2;
  param_1[5] = fVar9 + fVar6;
  fVar2 = param_1[8] + param_1[0xf];
  fVar1 = param_1[8] - param_1[0xf];
  fVar4 = param_1[9] - param_1[0xe];
  fVar5 = param_1[9] + param_1[0xe];
  fVar3 = param_1[10] + param_1[0xd];
  fVar7 = param_1[10] - param_1[0xd];
  fVar6 = param_1[0xc];
  fVar8 = param_1[0xb] + fVar6;
  fVar9 = fVar8 + fVar2;
  fVar2 = fVar2 - fVar8;
  fVar8 = fVar3 + fVar5;
  fVar5 = ((fVar5 - fVar3) + fVar2) * 0.70710677;
  param_1[0xc] = fVar9 - fVar8;
  param_1[0xe] = fVar2 - fVar5;
  fVar3 = (param_1[0xb] - fVar6) + fVar7;
  param_1[10] = fVar5 + fVar2;
  param_1[8] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar3 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar3 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0xd] = fVar1 + fVar2;
  param_1[0xf] = fVar3 - fVar6;
  param_1[9] = fVar3 + fVar6;
  param_1[0xb] = fVar1 - fVar2;
  fVar1 = param_1[0x10] - param_1[0x17];
  fVar2 = param_1[0x10] + param_1[0x17];
  fVar4 = param_1[0x11] - param_1[0x16];
  fVar5 = param_1[0x11] + param_1[0x16];
  fVar3 = param_1[0x12] + param_1[0x15];
  fVar7 = param_1[0x12] - param_1[0x15];
  fVar6 = param_1[0x14];
  fVar8 = param_1[0x13] + fVar6;
  fVar9 = fVar8 + fVar2;
  fVar2 = fVar2 - fVar8;
  fVar8 = fVar3 + fVar5;
  fVar5 = ((fVar5 - fVar3) + fVar2) * 0.70710677;
  param_1[0x14] = fVar9 - fVar8;
  param_1[0x16] = fVar2 - fVar5;
  fVar3 = (param_1[0x13] - fVar6) + fVar7;
  param_1[0x12] = fVar5 + fVar2;
  param_1[0x10] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar3 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar3 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x15] = fVar1 + fVar2;
  param_1[0x11] = fVar3 + fVar6;
  param_1[0x17] = fVar3 - fVar6;
  fVar5 = param_1[0x18] - param_1[0x1f];
  fVar3 = param_1[0x18] + param_1[0x1f];
  param_1[0x13] = fVar1 - fVar2;
  fVar4 = param_1[0x19] - param_1[0x1e];
  fVar1 = param_1[0x19] + param_1[0x1e];
  fVar2 = param_1[0x1a] + param_1[0x1d];
  fVar7 = param_1[0x1a] - param_1[0x1d];
  fVar6 = param_1[0x1c];
  fVar8 = param_1[0x1b] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x1c] = fVar9 - fVar8;
  param_1[0x1e] = fVar3 - fVar1;
  fVar2 = (param_1[0x1b] - fVar6) + fVar7;
  param_1[0x1a] = fVar1 + fVar3;
  param_1[0x18] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar3 = (fVar2 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar3;
  fVar3 = fVar2 * 0.5411961 + fVar3;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar2 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x1d] = fVar5 + fVar3;
  param_1[0x19] = fVar2 + fVar6;
  param_1[0x1f] = fVar2 - fVar6;
  fVar1 = param_1[0x20] - param_1[0x27];
  fVar2 = param_1[0x20] + param_1[0x27];
  param_1[0x1b] = fVar5 - fVar3;
  fVar5 = param_1[0x21] + param_1[0x26];
  fVar4 = param_1[0x21] - param_1[0x26];
  fVar3 = param_1[0x22] + param_1[0x25];
  fVar7 = param_1[0x22] - param_1[0x25];
  fVar6 = param_1[0x24];
  fVar8 = param_1[0x23] + fVar6;
  fVar9 = fVar8 + fVar2;
  fVar2 = fVar2 - fVar8;
  fVar8 = fVar3 + fVar5;
  fVar5 = ((fVar5 - fVar3) + fVar2) * 0.70710677;
  param_1[0x24] = fVar9 - fVar8;
  param_1[0x26] = fVar2 - fVar5;
  fVar3 = (param_1[0x23] - fVar6) + fVar7;
  param_1[0x22] = fVar5 + fVar2;
  param_1[0x20] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar3 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar3 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x25] = fVar1 + fVar2;
  param_1[0x21] = fVar3 + fVar6;
  param_1[0x27] = fVar3 - fVar6;
  fVar5 = param_1[0x28] - param_1[0x2f];
  fVar3 = param_1[0x28] + param_1[0x2f];
  param_1[0x23] = fVar1 - fVar2;
  fVar4 = param_1[0x29] - param_1[0x2e];
  fVar1 = param_1[0x29] + param_1[0x2e];
  fVar2 = param_1[0x2a] + param_1[0x2d];
  fVar7 = param_1[0x2a] - param_1[0x2d];
  fVar6 = param_1[0x2c];
  fVar8 = param_1[0x2b] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x2c] = fVar9 - fVar8;
  param_1[0x2a] = fVar1 + fVar3;
  param_1[0x2e] = fVar3 - fVar1;
  fVar1 = (param_1[0x2b] - fVar6) + fVar7;
  param_1[0x28] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar2 = (fVar1 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar1 * 0.5411961 + fVar2;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x2d] = fVar5 + fVar2;
  param_1[0x29] = fVar3 + fVar6;
  param_1[0x2f] = fVar3 - fVar6;
  fVar1 = param_1[0x30] - param_1[0x37];
  fVar3 = param_1[0x30] + param_1[0x37];
  param_1[0x2b] = fVar5 - fVar2;
  fVar4 = param_1[0x31] - param_1[0x36];
  fVar5 = param_1[0x31] + param_1[0x36];
  fVar2 = param_1[0x32] + param_1[0x35];
  fVar7 = param_1[0x32] - param_1[0x35];
  fVar6 = param_1[0x34];
  fVar8 = param_1[0x33] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar5;
  fVar5 = ((fVar5 - fVar2) + fVar3) * 0.70710677;
  param_1[0x34] = fVar9 - fVar8;
  param_1[0x32] = fVar5 + fVar3;
  param_1[0x36] = fVar3 - fVar5;
  fVar5 = (param_1[0x33] - fVar6) + fVar7;
  param_1[0x30] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar5 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar5 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x35] = fVar1 + fVar2;
  param_1[0x31] = fVar3 + fVar6;
  param_1[0x37] = fVar3 - fVar6;
  fVar5 = param_1[0x38] - param_1[0x3f];
  fVar3 = param_1[0x38] + param_1[0x3f];
  param_1[0x33] = fVar1 - fVar2;
  fVar4 = param_1[0x39] - param_1[0x3e];
  fVar1 = param_1[0x39] + param_1[0x3e];
  fVar2 = param_1[0x3a] + param_1[0x3d];
  fVar7 = param_1[0x3a] - param_1[0x3d];
  fVar6 = param_1[0x3c];
  fVar8 = param_1[0x3b] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x3c] = fVar9 - fVar8;
  param_1[0x3a] = fVar1 + fVar3;
  param_1[0x3e] = fVar3 - fVar1;
  fVar1 = (param_1[0x3b] - fVar6) + fVar7;
  param_1[0x38] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar2 = (fVar1 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar1 * 0.5411961 + fVar2;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x3d] = fVar5 + fVar2;
  param_1[0x3b] = fVar5 - fVar2;
  param_1[0x39] = fVar3 + fVar6;
  param_1[0x3f] = fVar3 - fVar6;
  fVar1 = *param_1 - param_1[0x38];
  fVar2 = *param_1 + param_1[0x38];
  fVar3 = param_1[8] - param_1[0x30];
  fVar5 = param_1[8] + param_1[0x30];
  fVar4 = param_1[0x10] + param_1[0x28];
  fVar7 = param_1[0x10] - param_1[0x28];
  fVar6 = param_1[0x20];
  fVar8 = param_1[0x18] + fVar6;
  fVar9 = fVar8 + fVar2;
  fVar2 = fVar2 - fVar8;
  fVar8 = fVar4 + fVar5;
  fVar5 = ((fVar5 - fVar4) + fVar2) * 0.70710677;
  param_1[0x20] = fVar9 - fVar8;
  param_1[0x10] = fVar5 + fVar2;
  param_1[0x30] = fVar2 - fVar5;
  fVar5 = (param_1[0x18] - fVar6) + fVar7;
  *param_1 = fVar8 + fVar9;
  fVar6 = fVar3 + fVar1;
  fVar2 = (fVar5 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar5 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar3) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x28] = fVar1 + fVar2;
  param_1[8] = fVar3 + fVar6;
  param_1[0x38] = fVar3 - fVar6;
  fVar5 = param_1[1] - param_1[0x39];
  fVar3 = param_1[1] + param_1[0x39];
  param_1[0x18] = fVar1 - fVar2;
  fVar4 = param_1[9] - param_1[0x31];
  fVar1 = param_1[9] + param_1[0x31];
  fVar2 = param_1[0x11] + param_1[0x29];
  fVar7 = param_1[0x11] - param_1[0x29];
  fVar6 = param_1[0x21];
  fVar8 = param_1[0x19] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x21] = fVar9 - fVar8;
  param_1[0x11] = fVar1 + fVar3;
  param_1[0x31] = fVar3 - fVar1;
  fVar1 = (param_1[0x19] - fVar6) + fVar7;
  param_1[1] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar2 = (fVar1 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar1 * 0.5411961 + fVar2;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x29] = fVar5 + fVar2;
  param_1[9] = fVar3 + fVar6;
  param_1[0x39] = fVar3 - fVar6;
  fVar1 = param_1[2] - param_1[0x3a];
  fVar3 = param_1[2] + param_1[0x3a];
  param_1[0x19] = fVar5 - fVar2;
  fVar4 = param_1[10] - param_1[0x32];
  fVar5 = param_1[10] + param_1[0x32];
  fVar2 = param_1[0x12] + param_1[0x2a];
  fVar7 = param_1[0x12] - param_1[0x2a];
  fVar6 = param_1[0x22];
  fVar8 = param_1[0x1a] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar5;
  fVar5 = ((fVar5 - fVar2) + fVar3) * 0.70710677;
  param_1[0x22] = fVar9 - fVar8;
  param_1[0x12] = fVar5 + fVar3;
  param_1[0x32] = fVar3 - fVar5;
  fVar5 = (param_1[0x1a] - fVar6) + fVar7;
  param_1[2] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar5 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar5 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x2a] = fVar1 + fVar2;
  param_1[10] = fVar3 + fVar6;
  param_1[0x3a] = fVar3 - fVar6;
  fVar5 = param_1[3] - param_1[0x3b];
  fVar3 = param_1[3] + param_1[0x3b];
  param_1[0x1a] = fVar1 - fVar2;
  fVar4 = param_1[0xb] - param_1[0x33];
  fVar1 = param_1[0xb] + param_1[0x33];
  fVar2 = param_1[0x13] + param_1[0x2b];
  fVar7 = param_1[0x13] - param_1[0x2b];
  fVar6 = param_1[0x23];
  fVar8 = param_1[0x1b] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x23] = fVar9 - fVar8;
  param_1[0x13] = fVar1 + fVar3;
  param_1[0x33] = fVar3 - fVar1;
  fVar1 = (param_1[0x1b] - fVar6) + fVar7;
  param_1[3] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar2 = (fVar1 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar1 * 0.5411961 + fVar2;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x2b] = fVar5 + fVar2;
  param_1[0xb] = fVar3 + fVar6;
  param_1[0x3b] = fVar3 - fVar6;
  fVar1 = param_1[4] - param_1[0x3c];
  fVar3 = param_1[4] + param_1[0x3c];
  param_1[0x1b] = fVar5 - fVar2;
  fVar4 = param_1[0xc] - param_1[0x34];
  fVar5 = param_1[0xc] + param_1[0x34];
  fVar2 = param_1[0x14] + param_1[0x2c];
  fVar7 = param_1[0x14] - param_1[0x2c];
  fVar6 = param_1[0x24];
  fVar8 = param_1[0x1c] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar5;
  fVar5 = ((fVar5 - fVar2) + fVar3) * 0.70710677;
  param_1[0x24] = fVar9 - fVar8;
  param_1[0x14] = fVar5 + fVar3;
  param_1[0x34] = fVar3 - fVar5;
  fVar5 = (param_1[0x1c] - fVar6) + fVar7;
  param_1[4] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar5 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar5 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x2c] = fVar1 + fVar2;
  param_1[0xc] = fVar3 + fVar6;
  param_1[0x3c] = fVar3 - fVar6;
  fVar5 = param_1[5] - param_1[0x3d];
  fVar3 = param_1[5] + param_1[0x3d];
  param_1[0x1c] = fVar1 - fVar2;
  fVar4 = param_1[0xd] - param_1[0x35];
  fVar1 = param_1[0xd] + param_1[0x35];
  fVar2 = param_1[0x15] + param_1[0x2d];
  fVar7 = param_1[0x15] - param_1[0x2d];
  fVar6 = param_1[0x25];
  fVar8 = param_1[0x1d] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x25] = fVar9 - fVar8;
  param_1[0x15] = fVar1 + fVar3;
  param_1[0x35] = fVar3 - fVar1;
  fVar1 = (param_1[0x1d] - fVar6) + fVar7;
  param_1[5] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar5;
  fVar2 = (fVar1 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar1 * 0.5411961 + fVar2;
  fVar1 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_1[0x2d] = fVar5 + fVar2;
  param_1[0xd] = fVar3 + fVar6;
  param_1[0x3d] = fVar3 - fVar6;
  fVar1 = param_1[6] - param_1[0x3e];
  fVar3 = param_1[6] + param_1[0x3e];
  param_1[0x1d] = fVar5 - fVar2;
  fVar4 = param_1[0xe] - param_1[0x36];
  fVar5 = param_1[0xe] + param_1[0x36];
  fVar2 = param_1[0x16] + param_1[0x2e];
  fVar7 = param_1[0x16] - param_1[0x2e];
  fVar6 = param_1[0x26];
  fVar8 = param_1[0x1e] + fVar6;
  fVar9 = fVar8 + fVar3;
  fVar3 = fVar3 - fVar8;
  fVar8 = fVar2 + fVar5;
  fVar5 = ((fVar5 - fVar2) + fVar3) * 0.70710677;
  param_1[0x26] = fVar9 - fVar8;
  param_1[0x16] = fVar5 + fVar3;
  param_1[0x36] = fVar3 - fVar5;
  fVar5 = (param_1[0x1e] - fVar6) + fVar7;
  param_1[6] = fVar8 + fVar9;
  fVar6 = fVar4 + fVar1;
  fVar2 = (fVar5 - fVar6) * 0.38268343;
  fVar6 = fVar6 * 1.306563 + fVar2;
  fVar2 = fVar5 * 0.5411961 + fVar2;
  fVar5 = (fVar7 + fVar4) * 0.70710677;
  fVar3 = fVar5 + fVar1;
  fVar1 = fVar1 - fVar5;
  param_1[0x2e] = fVar1 + fVar2;
  param_1[0xe] = fVar3 + fVar6;
  param_1[0x3e] = fVar3 - fVar6;
  fVar5 = param_1[7] - param_1[0x3f];
  fVar3 = param_1[7] + param_1[0x3f];
  param_1[0x1e] = fVar1 - fVar2;
  fVar7 = param_1[0xf] - param_1[0x37];
  fVar1 = param_1[0xf] + param_1[0x37];
  fVar2 = param_1[0x17] + param_1[0x2f];
  fVar8 = param_1[0x17] - param_1[0x2f];
  fVar6 = param_1[0x27];
  fVar4 = param_1[0x1f] + fVar6;
  fVar9 = fVar4 + fVar3;
  fVar3 = fVar3 - fVar4;
  fVar10 = fVar2 + fVar1;
  fVar1 = ((fVar1 - fVar2) + fVar3) * 0.70710677;
  param_1[0x27] = fVar9 - fVar10;
  param_1[0x37] = fVar3 - fVar1;
  fVar4 = (param_1[0x1f] - fVar6) + fVar8;
  param_1[7] = fVar10 + fVar9;
  fVar2 = fVar7 + fVar5;
  param_1[0x17] = fVar1 + fVar3;
  fVar3 = (fVar4 - fVar2) * 0.38268343;
  fVar1 = (fVar8 + fVar7) * 0.70710677;
  fVar6 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  fVar1 = fVar4 * 0.5411961 + fVar3;
  param_1[0x2f] = fVar5 + fVar1;
  fVar3 = fVar2 * 1.306563 + fVar3;
  param_1[0x1f] = fVar5 - fVar1;
  param_1[0xf] = fVar6 + fVar3;
  param_1[0x3f] = fVar6 - fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00860a60 @ 0x00860a60 (SporeApp(V2).c:683724)
void FUN_00860a60(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_4;
  
  piVar1 = (int *)(param_1 + 8);
  local_4 = 2;
  do {
    iVar6 = piVar1[5] + piVar1[-2];
    iVar10 = piVar1[-2] - piVar1[5];
    iVar5 = piVar1[-1] + piVar1[4];
    iVar2 = piVar1[-1] - piVar1[4];
    iVar7 = piVar1[3] + *piVar1;
    iVar3 = *piVar1 - piVar1[3];
    iVar8 = piVar1[2] + piVar1[1];
    iVar9 = piVar1[2];
    iVar4 = iVar8 + iVar6;
    iVar6 = iVar6 - iVar8;
    piVar1[-2] = iVar7 + iVar5 + iVar4;
    piVar1[2] = iVar4 - (iVar7 + iVar5);
    iVar4 = ((iVar6 - iVar7) + iVar5) * 0xb5 >> 8;
    piVar1[4] = iVar6 - iVar4;
    iVar5 = (piVar1[1] - iVar9) + iVar3;
    *piVar1 = iVar4 + iVar6;
    iVar6 = iVar10 + iVar2;
    iVar4 = (iVar5 - iVar6) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[3] = iVar10 + iVar4;
    piVar1[1] = iVar10 - iVar4;
    piVar1[-1] = iVar6 + iVar9;
    iVar5 = piVar1[0xd] + piVar1[6];
    iVar10 = piVar1[6] - piVar1[0xd];
    piVar1[5] = iVar6 - iVar9;
    iVar6 = piVar1[7] + piVar1[0xc];
    iVar2 = piVar1[7] - piVar1[0xc];
    iVar7 = piVar1[0xb] + piVar1[8];
    iVar3 = piVar1[8] - piVar1[0xb];
    iVar8 = piVar1[10] + piVar1[9];
    iVar9 = piVar1[10];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[6] = iVar7 + iVar6 + iVar4;
    piVar1[10] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[8] = iVar6 + iVar5;
    piVar1[0xc] = iVar5 - iVar6;
    iVar6 = (piVar1[9] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0xb] = iVar10 + iVar4;
    piVar1[9] = iVar10 - iVar4;
    piVar1[7] = iVar6 + iVar9;
    iVar5 = piVar1[0x15] + piVar1[0xe];
    iVar10 = piVar1[0xe] - piVar1[0x15];
    piVar1[0xd] = iVar6 - iVar9;
    iVar6 = piVar1[0xf] + piVar1[0x14];
    iVar2 = piVar1[0xf] - piVar1[0x14];
    iVar7 = piVar1[0x13] + piVar1[0x10];
    iVar3 = piVar1[0x10] - piVar1[0x13];
    iVar8 = piVar1[0x12] + piVar1[0x11];
    iVar9 = piVar1[0x12];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[0xe] = iVar7 + iVar6 + iVar4;
    piVar1[0x12] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[0x10] = iVar6 + iVar5;
    piVar1[0x14] = iVar5 - iVar6;
    iVar6 = (piVar1[0x11] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x13] = iVar10 + iVar4;
    piVar1[0x11] = iVar10 - iVar4;
    piVar1[0xf] = iVar6 + iVar9;
    iVar5 = piVar1[0x16] + piVar1[0x1d];
    iVar10 = piVar1[0x16] - piVar1[0x1d];
    piVar1[0x15] = iVar6 - iVar9;
    iVar6 = piVar1[0x1c] + piVar1[0x17];
    iVar2 = piVar1[0x17] - piVar1[0x1c];
    iVar7 = piVar1[0x1b] + piVar1[0x18];
    iVar3 = piVar1[0x18] - piVar1[0x1b];
    iVar8 = piVar1[0x1a] + piVar1[0x19];
    iVar9 = piVar1[0x1a];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[0x16] = iVar7 + iVar6 + iVar4;
    piVar1[0x1a] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[0x18] = iVar6 + iVar5;
    piVar1[0x1c] = iVar5 - iVar6;
    iVar6 = (piVar1[0x19] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar4 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1b] = iVar10 + iVar9;
    piVar1[0x19] = iVar10 - iVar9;
    piVar1[0x17] = iVar6 + iVar4;
    piVar1[0x1d] = iVar6 - iVar4;
    piVar1 = piVar1 + 0x20;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  piVar1 = (int *)(param_1 + 0x40);
  param_1 = 2;
  do {
    iVar6 = piVar1[0x28] + piVar1[-0x10];
    iVar10 = piVar1[-0x10] - piVar1[0x28];
    iVar5 = piVar1[-8] + piVar1[0x20];
    iVar2 = piVar1[-8] - piVar1[0x20];
    iVar7 = piVar1[0x18] + *piVar1;
    iVar3 = *piVar1 - piVar1[0x18];
    iVar8 = piVar1[0x10] + piVar1[8];
    iVar9 = piVar1[0x10];
    iVar4 = iVar8 + iVar6;
    iVar6 = iVar6 - iVar8;
    piVar1[-0x10] = iVar7 + iVar5 + iVar4;
    piVar1[0x10] = iVar4 - (iVar7 + iVar5);
    iVar4 = ((iVar6 - iVar7) + iVar5) * 0xb5 >> 8;
    piVar1[0x20] = iVar6 - iVar4;
    iVar5 = (piVar1[8] - iVar9) + iVar3;
    *piVar1 = iVar4 + iVar6;
    iVar6 = iVar10 + iVar2;
    iVar4 = (iVar5 - iVar6) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x18] = iVar10 + iVar4;
    piVar1[8] = iVar10 - iVar4;
    piVar1[-8] = iVar6 + iVar9;
    iVar5 = piVar1[0x29] + piVar1[-0xf];
    iVar10 = piVar1[-0xf] - piVar1[0x29];
    piVar1[0x28] = iVar6 - iVar9;
    iVar6 = piVar1[-7] + piVar1[0x21];
    iVar2 = piVar1[-7] - piVar1[0x21];
    iVar7 = piVar1[0x19] + piVar1[1];
    iVar3 = piVar1[1] - piVar1[0x19];
    iVar8 = piVar1[0x11] + piVar1[9];
    iVar9 = piVar1[0x11];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xf] = iVar7 + iVar6 + iVar4;
    piVar1[0x11] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[1] = iVar6 + iVar5;
    piVar1[0x21] = iVar5 - iVar6;
    iVar6 = (piVar1[9] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x19] = iVar10 + iVar4;
    piVar1[9] = iVar10 - iVar4;
    piVar1[-7] = iVar6 + iVar9;
    iVar5 = piVar1[0x2a] + piVar1[-0xe];
    iVar10 = piVar1[-0xe] - piVar1[0x2a];
    piVar1[0x29] = iVar6 - iVar9;
    iVar6 = piVar1[-6] + piVar1[0x22];
    iVar2 = piVar1[-6] - piVar1[0x22];
    iVar7 = piVar1[0x1a] + piVar1[2];
    iVar3 = piVar1[2] - piVar1[0x1a];
    iVar8 = piVar1[0x12] + piVar1[10];
    iVar9 = piVar1[0x12];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xe] = iVar7 + iVar6 + iVar4;
    piVar1[0x12] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[2] = iVar6 + iVar5;
    piVar1[0x22] = iVar5 - iVar6;
    iVar6 = (piVar1[10] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1a] = iVar10 + iVar4;
    piVar1[10] = iVar10 - iVar4;
    piVar1[-6] = iVar6 + iVar9;
    iVar5 = piVar1[-0xd] + piVar1[0x2b];
    iVar10 = piVar1[-0xd] - piVar1[0x2b];
    piVar1[0x2a] = iVar6 - iVar9;
    iVar6 = piVar1[0x23] + piVar1[-5];
    iVar2 = piVar1[-5] - piVar1[0x23];
    iVar7 = piVar1[0x1b] + piVar1[3];
    iVar3 = piVar1[3] - piVar1[0x1b];
    iVar8 = piVar1[0x13] + piVar1[0xb];
    iVar9 = piVar1[0x13];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xd] = iVar7 + iVar6 + iVar4;
    piVar1[0x13] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[3] = iVar6 + iVar5;
    piVar1[0x23] = iVar5 - iVar6;
    iVar6 = (piVar1[0xb] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar4 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1b] = iVar10 + iVar9;
    piVar1[0xb] = iVar10 - iVar9;
    piVar1[-5] = iVar6 + iVar4;
    piVar1[0x2b] = iVar6 - iVar4;
    piVar1 = piVar1 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

// FUN_00861130 @ 0x00861130 (SporeApp(V2).c:683972)
void FUN_00861130(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_10;
  
  local_10 = 7;
  piVar1 = (int *)(param_1 + 8);
  do {
    iVar2 = piVar1[-2] + piVar1[5];
    iVar5 = piVar1[-2] - piVar1[5];
    iVar3 = piVar1[-1] + piVar1[4];
    iVar9 = piVar1[-1] - piVar1[4];
    iVar4 = piVar1[3] + *piVar1;
    iVar10 = *piVar1 - piVar1[3];
    iVar6 = piVar1[2] + piVar1[1];
    iVar7 = iVar6 + iVar2;
    iVar2 = iVar2 - iVar6;
    iVar6 = piVar1[1] - piVar1[2];
    iVar8 = iVar4 + iVar3;
    iVar3 = iVar3 - iVar4;
    piVar1[-2] = (iVar8 + iVar7) * 4;
    piVar1[2] = (iVar7 - iVar8) * 4;
    iVar4 = (iVar3 + iVar2) * 0x1151;
    *piVar1 = iVar4 + 0x400 + iVar2 * 0x187e >> 0xb;
    piVar1[4] = iVar4 + iVar3 * -0x3b21 + 0x400 >> 0xb;
    iVar7 = (iVar10 + iVar5 + iVar6 + iVar9) * 0x25a1;
    iVar2 = (iVar6 + iVar5) * -0x1ccd;
    iVar3 = (iVar10 + iVar9) * -0x5203;
    iVar4 = iVar7 + (iVar6 + iVar9) * -0x3ec5;
    iVar7 = iVar7 + (iVar10 + iVar5) * -0xc7c;
    piVar1[5] = iVar6 * 0x98e + iVar4 + 0x400 + iVar2 >> 0xb;
    piVar1[3] = iVar10 * 0x41b3 + iVar7 + 0x400 + iVar3 >> 0xb;
    piVar1[1] = iVar9 * 0x6254 + iVar4 + 0x400 + iVar3 >> 0xb;
    piVar1[-1] = iVar5 * 0x300b + iVar7 + 0x400 + iVar2 >> 0xb;
    piVar1 = piVar1 + 8;
    local_10 = local_10 + -1;
  } while (-1 < local_10);
  local_10 = 7;
  piVar1 = (int *)(param_1 + 0x40);
  do {
    iVar2 = piVar1[-0x10] + piVar1[0x28];
    iVar5 = piVar1[-0x10] - piVar1[0x28];
    iVar3 = piVar1[-8] + piVar1[0x20];
    iVar9 = piVar1[-8] - piVar1[0x20];
    iVar4 = piVar1[0x18] + *piVar1;
    iVar10 = *piVar1 - piVar1[0x18];
    iVar6 = piVar1[0x10] + piVar1[8];
    iVar7 = iVar6 + iVar2;
    iVar2 = iVar2 - iVar6;
    iVar6 = piVar1[8] - piVar1[0x10];
    iVar8 = iVar4 + iVar3;
    iVar3 = iVar3 - iVar4;
    piVar1[-0x10] = iVar7 + 2 + iVar8 >> 2;
    piVar1[0x10] = (iVar7 - iVar8) + 2 >> 2;
    iVar4 = (iVar3 + iVar2) * 0x1151;
    *piVar1 = iVar4 + 0x4000 + iVar2 * 0x187e >> 0xf;
    piVar1[0x20] = iVar4 + iVar3 * -0x3b21 + 0x4000 >> 0xf;
    iVar2 = (iVar10 + iVar5 + iVar6 + iVar9) * 0x25a1;
    iVar3 = (iVar6 + iVar5) * -0x1ccd;
    iVar4 = (iVar10 + iVar9) * -0x5203;
    iVar7 = iVar2 + (iVar6 + iVar9) * -0x3ec5;
    iVar2 = iVar2 + (iVar10 + iVar5) * -0xc7c;
    piVar1[0x28] = iVar6 * 0x98e + iVar7 + 0x4000 + iVar3 >> 0xf;
    piVar1[0x18] = iVar10 * 0x41b3 + iVar2 + 0x4000 + iVar4 >> 0xf;
    piVar1[8] = iVar9 * 0x6254 + iVar7 + 0x4000 + iVar4 >> 0xf;
    piVar1[-8] = iVar5 * 0x300b + iVar2 + 0x4000 + iVar3 >> 0xf;
    piVar1 = piVar1 + 1;
    local_10 = local_10 + -1;
  } while (-1 < local_10);
  return;
}

// FUN_008628a0 @ 0x008628a0 (SporeApp(V2).c:684056) [frame]
void FUN_008628a0(int param_1, int param_2, int param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
#define local_40 GHIDRA_FARR(int, [7], 0x40)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [7], 0x20)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x544) + 0x80;
  piVar3 = *(int **)(param_2 + 0x50);
  psVar4 = (short *)(param_3 + 0x30);
  param_1 = 6;
  piVar8 = local_40 + 1;
  do {
    if (((param_1 != 4) && (param_1 != 2)) && (param_1 != 0)) {
      if (((psVar4[0x10] == 0 && psVar4[-0x10] == 0) && psVar4[0x20] == 0) && *psVar4 == 0) {
        iVar5 = (int)psVar4[-0x18] * *piVar3 * 4;
        piVar8[-1] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x18] * *piVar3 * 0x8000;
        iVar7 = (int)psVar4[-0x10] * piVar3[8] * 0x73fc + (int)*psVar4 * piVar3[0x18] * -0x28ba +
                (int)psVar4[0x20] * piVar3[0x38] * -0x1712 +
                (int)psVar4[0x10] * piVar3[0x28] * 0x1b37;
        piVar8[-1] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[7] = iVar5;
    }
    if (((param_1 != 5) && (param_1 != 3)) && (param_1 != 1)) {
      if (((psVar4[0x21] == 0 && psVar4[0x11] == 0) && psVar4[1] == 0) && psVar4[-0xf] == 0) {
        iVar5 = (int)psVar4[-0x17] * piVar3[1] * 4;
        *piVar8 = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x17] * piVar3[1] * 0x8000;
        iVar7 = (int)psVar4[-0xf] * piVar3[9] * 0x73fc + (int)psVar4[1] * piVar3[0x19] * -0x28ba +
                (int)psVar4[0x11] * piVar3[0x29] * 0x1b37 +
                (int)psVar4[0x21] * piVar3[0x39] * -0x1712;
        *piVar8 = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[8] = iVar5;
    }
    if (((param_1 != 6) && (param_1 != 4)) && (param_1 != 2)) {
      if (((psVar4[0x22] == 0 && psVar4[0x12] == 0) && psVar4[2] == 0) && psVar4[-0xe] == 0) {
        iVar5 = (int)psVar4[-0x16] * piVar3[2] * 4;
        piVar8[1] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x16] * piVar3[2] * 0x8000;
        iVar7 = (int)psVar4[-0xe] * piVar3[10] * 0x73fc + (int)psVar4[2] * piVar3[0x1a] * -0x28ba +
                (int)psVar4[0x12] * piVar3[0x2a] * 0x1b37 +
                (int)psVar4[0x22] * piVar3[0x3a] * -0x1712;
        piVar8[1] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[9] = iVar5;
    }
    if (((param_1 != 7) && (param_1 != 5)) && (param_1 != 3)) {
      if (((psVar4[0x23] == 0 && psVar4[0x13] == 0) && psVar4[3] == 0) && psVar4[-0xd] == 0) {
        iVar5 = (int)psVar4[-0x15] * piVar3[3] * 4;
        piVar8[2] = iVar5;
      }
      else {
        iVar5 = (int)psVar4[-0x15] * piVar3[3] * 0x8000;
        iVar7 = (int)psVar4[0x13] * piVar3[0x2b] * 0x1b37 + (int)psVar4[3] * piVar3[0x1b] * -0x28ba
                + (int)psVar4[0x23] * piVar3[0x3b] * -0x1712 +
                (int)psVar4[-0xd] * piVar3[0xb] * 0x73fc;
        piVar8[2] = iVar7 + 0x1000 + iVar5 >> 0xd;
        iVar5 = (iVar5 - iVar7) + 0x1000 >> 0xd;
      }
      piVar8[10] = iVar5;
    }
    iVar5 = param_1 + -2;
    psVar4 = psVar4 + 4;
    piVar3 = piVar3 + 4;
    piVar8 = piVar8 + 4;
    bVar9 = param_1 != 2;
    param_1 = param_1 + -4;
  } while (bVar9 && -1 < iVar5);
  puVar6 = (undefined1 *)(*param_4 + param_5);
  if (((local_40[1] == 0 && local_40[3] == 0) && local_40[5] == 0) && local_24 == 0) {
    uVar1 = *(undefined1 *)((local_40[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar6 = uVar1;
  }
  else {
    iVar5 = local_40[1] * 0x73fc + local_40[3] * -0x28ba + local_40[5] * 0x1b37 + local_24 * -0x1712
    ;
    *puVar6 = *(undefined1 *)((iVar5 + 0x80000 + local_40[0] * 0x8000 >> 0x14 & 0x3ffU) + iVar2);
    uVar1 = *(undefined1 *)(((local_40[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  }
  puVar6[1] = uVar1;
  puVar6 = (undefined1 *)(param_4[1] + param_5);
  if (((local_20[1] == 0 && local_20[3] == 0) && local_20[5] == 0) && local_4 == 0) {
    uVar1 = *(undefined1 *)((local_20[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar6 = uVar1;
    puVar6[1] = uVar1;
    return;
  }
  iVar5 = local_20[1] * 0x73fc + local_20[3] * -0x28ba + local_20[5] * 0x1b37 + local_4 * -0x1712;
  *puVar6 = *(undefined1 *)((iVar5 + 0x80000 + local_20[0] * 0x8000 >> 0x14 & 0x3ffU) + iVar2);
  puVar6[1] = *(undefined1 *)(((local_20[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  return;
}
#undef local_40
#undef local_24
#undef local_20
#undef local_4

// FUN_00862d60 @ 0x00862d60 (SporeApp(V2).c:684173)
void FUN_00862d60(undefined4 param_1, void *param_2)
{
  free(param_2);
  return;
}

// FUN_00862d70 @ 0x00862d70 (SporeApp(V2).c:684182) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00862d70_ghidra(undefined4 param_1, size_t param_2)
{
  return (undefined4)malloc(param_2);
  return GHIDRA_UNKNOWN_RET;
}

// jpeg_mem_available_5ce9c0 @ 0x00862d80 (SporeApp(V2).c:684191)
int jpeg_mem_available_5ce9c0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  return *(int *)(*(int *)(param_1 + 4) + 0x2c) - param_4;
}

// FUN_00862e80 @ 0x00862e80 (SporeApp(V2).c:684199) [code_label, vcall_this_explicit]
void FUN_00862e80(int *param_1, undefined4 *param_2)
{
  extern uint LAB_00862d90();
  extern uint LAB_00862e00();
  extern uint LAB_00862e70();
  FILE *pFVar1;
  
  pFVar1 = tmpfile();
  param_2[3] = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3e;
    strncpy((char *)(*param_1 + 0x18),"",0x50);
    (**(code **)*param_1)(param_1);
  }
  *param_2 = &LAB_00862d90;
  param_2[1] = &LAB_00862e00;
  param_2[2] = &LAB_00862e70;
  return;
}

// jpeg_mem_init_5ceb40 @ 0x00862ee0 (SporeApp(V2).c:684219)
undefined4 jpeg_mem_init_5ceb40(void)
{
  return 10000000;
}

// alloc_small @ 0x00862ef0 (SporeApp(V2).c:684227) [code_label, vcall_this_explicit]
int alloc_small(int *param_1, int param_2, uint param_3)
{
  extern uint LAB_0086301c();
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x30 + param_2 * 4);
  puVar2 = (undefined4 *)0x0;
  while (puVar4 = puVar3, puVar4 != (undefined4 *)0x0) {
    if (param_3 <= (uint)puVar4[2]) goto LAB_0086301c;
    puVar2 = puVar4;
    puVar3 = (undefined4 *)*puVar4;
  }
  iVar5 = param_3 + 0x10;
  if (puVar2 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(&DAT_0141e718 + param_2 * 4);
  }
  else {
    uVar6 = *(uint *)(&DAT_0141e720 + param_2 * 4);
  }
  if (1000000000U - iVar5 < uVar6) {
    uVar6 = 1000000000U - iVar5;
  }
  puVar4 = (undefined4 *)FUN_00862d70(param_1,uVar6 + iVar5);
  while (puVar4 == (undefined4 *)0x0) {
    uVar6 = uVar6 >> 1;
    if (uVar6 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)FUN_00862d70(param_1,uVar6 + iVar5);
  }
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + uVar6 + iVar5;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = uVar6 + param_3;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar1 + 0x30 + param_2 * 4) = puVar4;
  }
  else {
    *puVar2 = puVar4;
  }
LAB_0086301c: ;
  iVar1 = puVar4[1];
  puVar4[2] = puVar4[2] - param_3;
  puVar4[1] = iVar1 + param_3;
  return iVar1 + 0x10 + (int)puVar4;
}

// FUN_00863040 @ 0x00863040 (SporeApp(V2).c:684297) [vcall_this_explicit]
undefined4 * FUN_00863040(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)FUN_00862d70(param_1,param_3 + 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + param_3 + 0x10;
  uVar2 = *(undefined4 *)(iVar1 + 0x38 + param_2 * 4);
  puVar3[1] = param_3;
  *puVar3 = uVar2;
  puVar3[2] = 0;
  *(undefined4 **)(iVar1 + 0x38 + param_2 * 4) = puVar3;
  return puVar3 + 4;
}

// FUN_00863100 @ 0x00863100 (SporeApp(V2).c:684335) [vcall_this_explicit]
int FUN_00863100(int *param_1, int param_2, uint param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(0x3b9ac9f0 / (ulonglong)param_3);
  iVar2 = param_1[1];
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x45;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  iVar2 = alloc_small(param_1,param_2,param_4 * 4);
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      if (param_4 - uVar5 <= uVar1) {
        uVar1 = param_4 - uVar5;
      }
      puVar3 = FUN_00863040(param_1,param_2,uVar1 * param_3);
      for (uVar4 = uVar1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 **)(iVar2 + uVar5 * 4) = puVar3;
        uVar5 = uVar5 + 1;
        puVar3 = (undefined4 *)((int)puVar3 + param_3);
      }
    } while (uVar5 < param_4);
  }
  return iVar2;
}

// FUN_008631b0 @ 0x008631b0 (SporeApp(V2).c:684374) [vcall_this_explicit]
int FUN_008631b0(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(0x3b9ac9f0 / (ulonglong)(uint)(param_3 * 0x80));
  iVar2 = param_1[1];
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x45;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  iVar2 = alloc_small(param_1,param_2,param_4 * 4);
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      if (param_4 - uVar5 <= uVar1) {
        uVar1 = param_4 - uVar5;
      }
      puVar3 = FUN_00863040(param_1,param_2,uVar1 * param_3 * 0x80);
      for (uVar4 = uVar1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 **)(iVar2 + uVar5 * 4) = puVar3;
        uVar5 = uVar5 + 1;
        puVar3 = puVar3 + param_3 * 0x20;
      }
    } while (uVar5 < param_4);
  }
  return iVar2;
}

// FUN_008634e0 @ 0x008634e0 (SporeApp(V2).c:684469) [ci_lift, regvars]
void FUN_008634e0_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar3 = unaff_ESI[4];
  iVar1 = unaff_ESI[2];
  iVar4 = unaff_ESI[6] * iVar1;
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar5;
      if (unaff_ESI[5] < iVar3 - iVar5) {
        iVar2 = unaff_ESI[5];
      }
      iVar3 = unaff_ESI[7] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = unaff_ESI[1] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1;
      if (param_2 == 0) {
        (*(code *)unaff_ESI[0xc])
                  (param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4),iVar4,iVar2);
      }
      else {
        (*(code *)unaff_ESI[0xd])(param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4));
      }
      iVar5 = iVar5 + unaff_ESI[5];
      iVar3 = unaff_ESI[4];
      iVar4 = iVar4 + iVar2;
    } while (iVar5 < iVar3);
  }
  return;
}

// FUN_00863580 @ 0x00863580 (SporeApp(V2).c:684518) [ci_lift, regvars]
void FUN_00863580_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar3 = unaff_ESI[4];
  iVar1 = unaff_ESI[2];
  iVar4 = unaff_ESI[6] * iVar1 * 0x80;
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar5;
      if (unaff_ESI[5] < iVar3 - iVar5) {
        iVar2 = unaff_ESI[5];
      }
      iVar3 = unaff_ESI[7] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = unaff_ESI[1] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1 * 0x80;
      if (param_2 == 0) {
        (*(code *)unaff_ESI[0xc])
                  (param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4),iVar4,iVar2);
      }
      else {
        (*(code *)unaff_ESI[0xd])(param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4));
      }
      iVar5 = iVar5 + unaff_ESI[5];
      iVar3 = unaff_ESI[4];
      iVar4 = iVar4 + iVar2;
    } while (iVar5 < iVar3);
  }
  return;
}

// FUN_008638c0 @ 0x008638c0 (SporeApp(V2).c:684567) [ci_lift, vcall_this_explicit, vcall_unknown_this]
void FUN_008638c0_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_2 == 1) {
    for (iVar2 = *(int *)(iVar1 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
      }
    }
    iVar2 = *(int *)(iVar1 + 0x44);
    *(undefined4 *)(iVar1 + 0x40) = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
      }
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x38 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x38 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[2];
    iVar4 = puVar3[1];
    puVar5 = (undefined4 *)*puVar3;
    FUN_00862d60(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar2 + 0x10 + iVar4);
    puVar3 = puVar5;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x30 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x30 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[2];
    iVar4 = puVar3[1];
    puVar5 = (undefined4 *)*puVar3;
    FUN_00862d60(param_1,puVar3);
    *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - (iVar2 + 0x10 + iVar4);
    puVar3 = puVar5;
  }
  return;
}

// FUN_008639f0 @ 0x008639f0 (SporeApp(V2).c:684624) [code_label, frame, vcall_this_explicit]
void FUN_008639f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00863340();
  extern uint LAB_00863620();
  extern uint LAB_00863770();
  extern uint LAB_008639b0();
  int *piVar1;
  undefined4 *puVar2;
  char *_Src;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  param_1[1] = 0;
  local_4 = jpeg_mem_init_5ceb40();
  puVar2 = (undefined4 *)FUN_00862d70(piVar1,0x50);
  if (puVar2 == (undefined4 *)0x0) {
    piVar4 = piVar1;
    sys_gui();
    *(undefined4 *)(*piVar1 + 0x14) = 0x35;
    *(undefined4 *)(*piVar1 + 0x18) = 0;
    (**(code **)*piVar1)(piVar1,piVar4);
  }
  *puVar2 = alloc_small;
  puVar2[1] = FUN_00863040;
  puVar2[2] = FUN_00863100;
  puVar2[3] = FUN_008631b0;
  puVar2[4] = FUN_00863260;
  puVar2[5] = FUN_008632d0;
  puVar2[6] = &LAB_00863340;
  puVar2[7] = &LAB_00863620;
  puVar2[8] = &LAB_00863770;
  puVar2[9] = FUN_008638c0;
  puVar2[10] = &LAB_008639b0;
  puVar2[0xb] = local_4;
  puVar2[0xd] = 0;
  puVar2[0xf] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0x50;
  piVar1[1] = (int)puVar2;
  _Src = getenv("JPEGMEM");
  if (_Src != (char *)0x0) {
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),0x78);
    iVar3 = sscanf(_Src,"%ld%c",&local_4,&param_1);
    if (0 < iVar3) {
      if (((char)param_1 == 'm') || ((char)param_1 == 'M')) {
        puVar2[0xb] = local_4 * 1000000;
        return;
      }
      puVar2[0xb] = local_4 * 1000;
    }
  }
  return;
}
#undef local_4

// FUN_00863b10 @ 0x00863b10 (SporeApp(V2).c:684682) [ci_lift, regvars]
void FUN_00863b10_ghidra(void)
{
  char cVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  char *unaff_ESI;
  
  uVar2 = (uint)in_EAX[3];
  cVar1 = (char)(*in_EAX + uVar2);
  if (0xfe < *in_EAX + uVar2) {
    cVar1 = -1;
  }
  uVar3 = in_EAX[1] + uVar2;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = uVar2 + in_EAX[2];
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  *unaff_ESI = -1 - cVar1;
  unaff_ESI[1] = -1 - (char)uVar3;
  unaff_ESI[2] = -1 - (char)uVar2;
  return;
}

// FUN_00863b70 @ 0x00863b70 (SporeApp(V2).c:684712) [ci_lift, regvars]
void FUN_00863b70_ghidra(void *this, size_t param_1, int param_2, int param_3)
{
  void *in_EAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    if (param_2 == 1) {
      memcpy(in_EAX,this,param_1);
    }
    else if (param_2 == 4) {
      if (0 < (int)param_1) {
        puVar1 = (undefined1 *)((int)in_EAX + 2);
        do {
          FUN_00863b10();
          puVar1[1] = 0xff;
          *puVar1 = 0;
          puVar1[-1] = 0;
          puVar1[-2] = 0;
          puVar1 = puVar1 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
        return;
      }
    }
    else if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      puVar2 = (undefined1 *)((int)in_EAX + 2);
      do {
        puVar2[1] = 0xff;
        *puVar2 = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        puVar2[-2] = *puVar1;
        puVar1 = puVar1 + 3;
        puVar2 = puVar2 + 4;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      return;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      do {
        puVar1[((int)in_EAX - (int)this) + 1] = puVar1[-2];
        puVar1[(int)in_EAX - (int)this] = puVar1[-1];
        *(undefined1 *)((int)in_EAX + iVar3 * 4 + 1) = *puVar1;
        *(undefined1 *)((int)in_EAX + iVar3 * 4) = puVar1[1];
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 4;
      } while (iVar3 < (int)param_1);
      return;
    }
  }
  return;
}

// FUN_00863f90 @ 0x00863f90 (SporeApp(V2).c:684774) [ci_lift]
undefined4 FUN_00863f90_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = param_1;
  gseek(param_1,0);
  iVar2 = gseek_12(piVar1,&param_1,4);
  if ((iVar2 != 0) &&
     (((uVar3 = ((((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff) << 8 |
                (uint)param_1 >> 0x10 & 0xff) << 8 | (uint)param_1 >> 0x18, uVar3 == 0xffd8ffe0 ||
       (uVar3 == 0xffd8ffe1)) || (uVar3 == 0xffd8ffed)))) {
    return 99;
  }
  return 0;
}

// FUN_00864050 @ 0x00864050 (SporeApp(V2).c:684795) [ci_lift, code_label, frame, vcall_unknown_this]
undefined4 * FUN_00864050_ghidra(int param_1)
{
  GHIDRA_FRAME(0x6c0);
  extern uint LAB_00863c50();
  extern uint LAB_00863d50();
  extern uint LAB_00863e40();
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *_Dst;
  undefined1 *puVar4;
#define local_6bc GHIDRA_FARR(undefined1 *, [33], 0x6bc)
#define local_638 GHIDRA_FARR(undefined1, [64], 0x638)
#define local_5f8 GHIDRA_FVAR(int, 0x5f8)
#define local_5f4 GHIDRA_FVAR(int, 0x5f4)
#define local_588 GHIDRA_FVAR(int, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define local_57c GHIDRA_FVAR(int, 0x57c)
#define local_56c GHIDRA_FVAR(uint, 0x56c)
#define local_4dc GHIDRA_FVAR(char, 0x4dc)
#define local_4da GHIDRA_FVAR(ushort, 0x4da)
#define local_4c8 GHIDRA_FARR(char, [1024], 0x4c8)
#define local_c8 GHIDRA_FVAR(size_t, 0xc8)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = (undefined4 *)0x0;
  local_1c = 1;
  local_5f8 = FUN_0085f190(local_6bc);
  local_6bc[0] = &LAB_00863e40;
  iVar2 = setjmp3(local_638,0);
  if (iVar2 != 0) {
    thunk_FUN_00854ea0((int)&local_5f8);
    return (undefined4 *)0x0;
  }
  FUN_00857730(&local_5f8,0x3d,0x5d8);
  FUN_00857820(&local_5f8,0xed,&LAB_00863c50);
  FUN_00857820(&local_5f8,0xfe,&LAB_00863d50);
  gseek(*(int **)(param_1 + 0x10),0);
  FUN_008580c0((int)&local_5f8,*(undefined4 *)(param_1 + 0x10));
  DAT_01650394 = 0;
  FUN_00857bf0(&local_5f8,1);
  local_18 = DAT_01650394;
  FUN_00857e10(&local_5f8);
  local_14 = local_588;
  local_20 = local_584;
  local_c = 0;
  if (local_4dc != '\0') {
    local_c = (uint)local_4da;
  }
  uVar3 = (**(code **)(local_5f4 + 8))(&local_5f8,1,local_57c * local_588,1);
  if (local_56c < local_584) {
    do {
      jpeg_read_scanlines_5d5b80(&local_5f8,uVar3,1);
    } while (local_56c < local_584);
  }
  FUN_00857b20(&local_5f8);
  thunk_FUN_00854ea0((int)&local_5f8);
  if (local_1c != 0) {
    local_8 = 0x18;
    if (local_57c == 1) {
      local_8 = 8;
    }
    _Dst = (undefined4 *)galloc(0x2a70);
    local_10 = (undefined4 *)0x0;
    if (_Dst != (undefined4 *)0x0) {
      local_10 = _Dst;
      memset(_Dst,0,0x2a70);
      *_Dst = 0x4a504547;
      _Dst[1] = 0x2a70;
      _Dst[2] = 0x159;
      _Dst[3] = 0;
      _Dst[4] = local_14;
      _Dst[5] = local_20;
      _Dst[0x10a] = (uint)(local_18 != 0);
      _Dst[0x10b] = 1;
      _Dst[0x10c] = 0x46;
      _Dst[0x10e] = 0;
      _Dst[0x10f] = 8;
      _Dst[0x110] = 8;
      _Dst[0x111] = 8;
      _Dst[0x112] = 0;
      _Dst[0x113] = 0;
      _Dst[0x114] = 0;
      _Dst[0x115] = 0;
      _Dst[0x116] = 0;
      _Dst[0xa97] = (float)(int)local_c;
      *(undefined1 *)(_Dst + 0x117) = 0;
      if (local_8 < 0xf) {
        _Dst[6] = 8;
        _Dst[7] = 8;
        _Dst[9] = 0x100;
        iVar2 = 0;
        puVar4 = (undefined1 *)((int)_Dst + 0x2a);
        do {
          puVar4[1] = 0xff;
          uVar1 = (undefined1)iVar2;
          *puVar4 = uVar1;
          puVar4[-1] = uVar1;
          puVar4[-2] = uVar1;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 4;
        } while (iVar2 < 0x100);
      }
      else {
        _Dst[6] = 0x20;
        _Dst[7] = local_8;
        _Dst[9] = 0;
      }
      strncpy((char *)(_Dst + 0x197),local_4c8,local_c8);
      return _Dst;
    }
  }
  return local_10;
}
#undef local_6bc
#undef local_638
#undef local_5f8
#undef local_5f4
#undef local_588
#undef local_584
#undef local_57c
#undef local_56c
#undef local_4dc
#undef local_4da
#undef local_4c8
#undef local_c8
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// JPGwriteline @ 0x008644f0 (SporeApp(V2).c:684915)
void JPGwriteline(byte *param_1, byte *param_2, int param_3, int param_4, int param_5)
{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 3;
        pbVar1 = param_1 + 2;
        do {
          pbVar2[-3] = pbVar1[1];
          pbVar2[-2] = *pbVar1;
          pbVar1[(int)param_2 - (int)param_1] = pbVar1[-1];
          *pbVar2 = pbVar1[-2];
          pbVar1 = pbVar1 + 4;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2b + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        pbVar2[1] = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 4;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else if (param_4 == 1) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_1 + 1;
        do {
          *param_2 = *pbVar2;
          param_2 = param_2 + 1;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else {
      iVar3 = 0;
      if (0 < param_3) {
        do {
          param_2[iVar3] = *(byte *)(param_5 + 0x29 + (uint)param_1[iVar3] * 4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
        return;
      }
    }
  }
  else if (param_4 == 2) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 2;
        pbVar1 = param_1 + 1;
        do {
          pbVar2[-2] = pbVar1[1];
          pbVar2[-1] = *pbVar1;
          *pbVar2 = pbVar1[-1];
          pbVar2 = pbVar2 + 3;
          pbVar1 = pbVar1 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 3;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}

// FUN_00864930 @ 0x00864930 (SporeApp(V2).c:685010) [vcall_this_explicit]
int FUN_00864930(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar1 = param_1[0x1e];
  iVar2 = param_1[0x18];
  iVar7 = 1;
  do {
    iVar9 = iVar7;
    iVar7 = iVar9 + 1;
    iVar4 = iVar7;
    if (1 < iVar1) {
      iVar6 = iVar1 + -1;
      do {
        iVar4 = iVar4 * iVar7;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  } while (iVar4 <= iVar2);
  if (iVar9 < 2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x37;
    *(int *)(*param_1 + 0x18) = iVar4;
    (**(code **)*param_1)(param_1);
  }
  iVar4 = 1;
  iVar7 = iVar1;
  piVar8 = param_2;
  if (0 < iVar1) {
    for (; iVar6 = iVar1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar8 = iVar9;
      piVar8 = piVar8 + 1;
    }
    do {
      iVar4 = iVar4 * iVar9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  do {
    iVar7 = 0;
    bVar3 = false;
    if (iVar1 < 1) {
      return iVar4;
    }
    do {
      iVar9 = iVar7;
      if (param_1[10] == 2) {
        iVar9 = (&DAT_0141e870)[iVar7];
      }
      iVar6 = param_2[iVar9] + 1;
      iVar5 = (iVar4 / param_2[iVar9]) * iVar6;
      if (iVar5 - iVar2 != 0 && iVar2 <= iVar5) {
        if (!bVar3) {
          return iVar4;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      param_2[iVar9] = iVar6;
      bVar3 = true;
      iVar4 = iVar5;
    } while (iVar7 < iVar1);
  } while( true );
}

// FUN_00864a20 @ 0x00864a20 (SporeApp(V2).c:685085) [vcall_this, vcall_this_explicit]
void FUN_00864a20(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar2 = param_1[0x173];
  piStack_20 = (int *)(iVar2 + 0x20);
  iVar3 = FUN_00864930(param_1,piStack_20);
  if (param_1[0x1e] == 3) {
    iVar5 = *param_1;
    *(int *)(iVar5 + 0x18) = iVar3;
    *(int *)(iVar5 + 0x1c) = *piStack_20;
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(*param_1 + 0x14) = 0x5d;
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = iVar3;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  piVar4 = (int *)(**(code **)(param_1[1] + 8))((void *)(param_1 + 1), param_1,1,iVar3,param_1[0x1e]);
  iStack_18 = 0;
  piVar10 = piVar4;
  iStack_24 = iVar3;
  if (0 < param_1[0x1e]) {
    do {
      iStack_1c = *piStack_20;
      iVar5 = iStack_24 / iStack_1c;
      if (0 < iStack_1c) {
        iVar1 = iStack_1c + -1;
        iVar8 = 0;
        iStack_28 = 0;
        do {
          for (iVar7 = iVar8; iVar7 < iVar3; iVar7 = iVar7 + iStack_24) {
            iVar6 = 0;
            if (0 < iVar5) {
              do {
                iVar9 = *piVar10 + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar7 + iVar9) = (char)((iVar1 / 2 + iStack_28) / iVar1);
              } while (iVar6 < iVar5);
            }
          }
          iStack_28 = iStack_28 + 0xff;
          iVar8 = iVar8 + iVar5;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      piStack_20 = piStack_20 + 1;
      iStack_18 = iStack_18 + 1;
      piVar10 = piVar10 + 1;
      iStack_24 = iVar5;
    } while (iStack_18 < param_1[0x1e]);
    *(int *)(iVar2 + 0x14) = iVar3;
    *(int **)(iVar2 + 0x10) = piVar4;
    return;
  }
  *(int *)(iVar2 + 0x14) = iVar3;
  *(int **)(iVar2 + 0x10) = piVar4;
  return;
}

// FUN_00864b90 @ 0x00864b90 (SporeApp(V2).c:685165) [vcall_this]
void FUN_00864b90(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int local_18;
  int *piStack_14;
  char cStack_10;
  int iStack_c;
  
  iVar2 = *(int *)(param_1 + 0x5cc);
  if (*(int *)(param_1 + 0x58) == 1) {
    local_18 = 0x1fe;
    *(undefined4 *)(iVar2 + 0x1c) = 1;
  }
  else {
    local_18 = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                    ((void *)(param_1 + 4), param_1,1,local_18 + 0x100,*(undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  iVar5 = *(int *)(iVar2 + 0x14);
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    piStack_14 = (int *)(iVar2 + 0x20);
    do {
      iVar7 = *piStack_14;
      iVar5 = iVar5 / iVar7;
      if (local_18 != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x18) + iStack_c * 4);
        *piVar1 = *piVar1 + 0xff;
      }
      puVar3 = *(undefined1 **)(*(int *)(iVar2 + 0x18) + iStack_c * 4);
      iVar6 = (iVar7 + 0xfe) / (iVar7 * 2 + -2);
      iVar10 = 0;
      iVar11 = 0;
      do {
        if (iVar6 < iVar11) {
          iVar8 = iVar10 * 0x1fe;
          do {
            iVar6 = (iVar8 + 0x2fc + iVar7) / (iVar7 * 2 + -2);
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 0x1fe;
          } while (iVar6 < iVar11);
        }
        cStack_10 = (char)iVar5;
        puVar3[iVar11] = cStack_10 * (char)iVar10;
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x100);
      if (local_18 != 0) {
        iVar7 = 1;
        puVar9 = puVar3;
        do {
          puVar9 = puVar9 + -1;
          *puVar9 = *puVar3;
          puVar3[iVar7 + 0xff] = puVar3[0xff];
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x100);
      }
      piStack_14 = piStack_14 + 1;
      iStack_c = iStack_c + 1;
    } while (iStack_c < *(int *)(param_1 + 0x78));
  }
  return;
}

// FUN_00864ce0 @ 0x00864ce0 (SporeApp(V2).c:685243) [ci_lift, regvars, reloc_const, vcall_this]
int * FUN_00864ce0_ghidra(int param_1)
{
  byte *pbVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  
  piVar2 = (int *)(*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  puVar6 = &DAT_0141e770;
  piVar4 = piVar2;
  do {
    iVar3 = 0;
    piVar5 = piVar4;
    do {
      pbVar1 = puVar6 + iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar5 + 1;
      *piVar5 = (int)((uint)*pbVar1 * -0x1fe + 0xfe01) / (param_1 * 0x200 + -0x200);
      piVar5 = piVar4;
    } while (iVar3 < 0x10);
    puVar6 = puVar6 + 0x10;
  } while ((int)puVar6 < ((int)GIMG(0x141e870)));
  return piVar2;
}

// FUN_00864d60 @ 0x00864d60 (SporeApp(V2).c:685274) [ci_lift, code_label, regvars]
void FUN_00864d60_ghidra(void)
{
  extern uint LAB_00864d9d();
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)(unaff_EBX + 0x5cc);
  iVar4 = 0;
  if (0 < *(int *)(unaff_EBX + 0x78)) {
    piVar5 = (int *)(iVar1 + 0x34);
    do {
      iVar2 = 0;
      if (0 < iVar4) {
        piVar3 = (int *)(iVar1 + 0x20);
        do {
          if (piVar5[-5] == *piVar3) {
            piVar3 = *(int **)(iVar1 + 0x34 + iVar2 * 4);
            if (piVar3 != (int *)0x0) goto LAB_00864d9d;
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < iVar4);
      }
      piVar3 = FUN_00864ce0(piVar5[-5]);
LAB_00864d9d: ;
      *piVar5 = (int)piVar3;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(unaff_EBX + 0x78));
  }
  return;
}

// FUN_00864db0 @ 0x00864db0 (SporeApp(V2).c:685314)
void FUN_00864db0(int param_1, int param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  int local_c;
  
  iVar3 = *(int *)(param_1 + 0x70);
  iVar4 = *(int *)(param_1 + 0x78);
  iVar5 = *(int *)(*(int *)(param_1 + 0x5cc) + 0x18);
  if (0 < param_4) {
    iVar10 = param_2 - (int)param_3;
    local_c = param_4;
    do {
      pcVar7 = (char *)*param_3;
      pbVar8 = *(byte **)((int)param_3 + iVar10);
      for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
        cVar9 = '\0';
        iVar6 = 0;
        if (0 < iVar4) {
          do {
            iVar1 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            cVar9 = cVar9 + *(char *)((uint)*pbVar8 + *(int *)(iVar5 + iVar1));
            pbVar8 = pbVar8 + 1;
          } while (iVar6 < iVar4);
        }
        *pcVar7 = cVar9;
        pcVar7 = pcVar7 + 1;
      }
      param_3 = param_3 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_00864e60 @ 0x00864e60 (SporeApp(V2).c:685361)
void FUN_00864e60(int param_1, int param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x5cc) + 0x18);
  iVar2 = piVar1[1];
  iVar3 = *(int *)(param_1 + 0x70);
  iVar4 = *piVar1;
  iVar5 = piVar1[2];
  if (0 < param_4) {
    iVar8 = param_2 - (int)param_3;
    do {
      pbVar6 = *(byte **)(iVar8 + (int)param_3);
      pcVar7 = (char *)*param_3;
      for (iVar9 = iVar3; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pcVar7 = *(char *)((uint)*pbVar6 + iVar4) + *(char *)((uint)pbVar6[1] + iVar2) +
                  *(char *)((uint)pbVar6[2] + iVar5);
        pbVar6 = pbVar6 + 3;
        pcVar7 = pcVar7 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// FUN_00865150 @ 0x00865150 (SporeApp(V2).c:685399)
void FUN_00865150(int param_1, int param_2, undefined4 *param_3, int param_4)
{
  size_t sVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  short *psVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int local_2c;
  int local_1c;
  int local_18;
  
  sVar3 = *(size_t *)(param_1 + 0x70);
  iVar4 = *(int *)(param_1 + 0x544);
  iVar5 = *(int *)(param_1 + 0x78);
  iVar6 = *(int *)(param_1 + 0x5cc);
  if (0 < param_4) {
    iVar12 = param_2 - (int)param_3;
    local_18 = param_4;
    do {
      FUN_008668f0((void *)*param_3,sVar3);
      local_1c = 0;
      if (0 < iVar5) {
        piVar13 = (int *)(iVar6 + 0x44);
        do {
          pcVar18 = (char *)*param_3;
          psVar14 = (short *)*piVar13;
          pbVar15 = (byte *)(*(int *)(iVar12 + (int)param_3) + local_1c);
          if (*(int *)(iVar6 + 0x54) == 0) {
            iVar17 = 1;
            iVar16 = iVar5;
          }
          else {
            pcVar18 = pcVar18 + (sVar3 - 1);
            pbVar15 = pbVar15 + (sVar3 - 1) * iVar5;
            iVar17 = -1;
            psVar14 = psVar14 + sVar3 + 1;
            iVar16 = -iVar5;
          }
          iVar7 = *(int *)(*(int *)(iVar6 + 0x18) + local_1c * 4);
          iVar8 = *(int *)(*(int *)(iVar6 + 0x10) + local_1c * 4);
          iVar9 = 0;
          param_4 = 0;
          GHIDRA_PART(ushort, param_4, 0) = 0;
          local_2c = 0;
          for (sVar1 = sVar3; sVar1 != 0; sVar1 = sVar1 - 1) {
            bVar2 = *pbVar15;
            pbVar15 = pbVar15 + iVar16;
            uVar10 = (uint)*(byte *)((uint)bVar2 + (psVar14[iVar17] + 8 + iVar9 >> 4) + iVar4);
            bVar2 = *(byte *)(uVar10 + iVar7);
            *pcVar18 = *pcVar18 + bVar2;
            iVar11 = uVar10 - *(byte *)((uint)bVar2 + iVar8);
            *psVar14 = (short)param_4 + (short)iVar11 * 3;
            param_4 = local_2c + iVar11 * 5;
            iVar9 = iVar11 * 7;
            pcVar18 = pcVar18 + iVar17;
            psVar14 = psVar14 + iVar17;
            local_2c = iVar11;
          }
          piVar13 = piVar13 + 1;
          local_1c = local_1c + 1;
          *psVar14 = (short)param_4;
        } while (local_1c < iVar5);
      }
      param_3 = param_3 + 1;
      local_18 = local_18 + -1;
      *(uint *)(iVar6 + 0x54) = (uint)(*(int *)(iVar6 + 0x54) == 0);
    } while (local_18 != 0);
  }
  return;
}

// FUN_00865300 @ 0x00865300 (SporeApp(V2).c:685486) [ci_lift, regvars, vcall_this]
void FUN_00865300_ghidra(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x78)) {
    puVar2 = (undefined4 *)(*(int *)(unaff_ESI + 0x5cc) + 0x44);
    do {
      uVar1 = (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
      *puVar2 = uVar1;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x78));
  }
  return;
}

// FUN_00865450 @ 0x00865450 (SporeApp(V2).c:685509) [ci_lift, code_label, vcall_this, vcall_this_explicit]
void FUN_00865450_ghidra(int *param_1)
{
  extern uint LAB_00865340();
  extern uint LAB_00865430();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x58);
  param_1[0x173] = (int)puVar1;
  *puVar1 = &LAB_00865340;
  puVar1[2] = sys_gui;
  puVar1[3] = &LAB_00865430;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  if (4 < param_1[0x1e]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (0x100 < param_1[0x18]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)(param_1);
  }
  FUN_00864a20(param_1);
  FUN_00864b90((int)param_1);
  if (param_1[0x16] == 2) {
    FUN_00865300();
  }
  return;
}

// FUN_00865570 @ 0x00865570 (SporeApp(V2).c:685541)
void FUN_00865570(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x5cc) + 0x18);
  local_14 = *param_1;
  iVar6 = param_1[4];
  local_4 = param_1[5];
  local_1c = param_1[2];
  local_18 = param_1[1];
  local_10 = param_1[3];
  iVar8 = local_14;
  if (local_14 < local_18) {
    do {
      if (local_1c <= local_10) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar8 * 4) + (local_1c * 0x20 + iVar6) * 2);
        iVar5 = iVar6;
        iVar7 = local_1c;
        psVar4 = psVar3;
        do {
          for (; iVar5 <= local_4; iVar5 = iVar5 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              *param_1 = iVar8;
              local_14 = iVar8;
              goto LAB_00865625;
            }
          }
          iVar7 = iVar7 + 1;
          psVar3 = psVar4 + 0x20;
          iVar5 = iVar6;
          psVar4 = psVar3;
        } while (iVar7 <= local_10);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= local_18);
LAB_00865625: ;
    iVar8 = local_18;
    if (local_14 < local_18) {
      do {
        if (local_1c <= local_10) {
          psVar3 = (short *)(*(int *)(iVar2 + iVar8 * 4) + (local_1c * 0x20 + iVar6) * 2);
          iVar5 = iVar6;
          iVar7 = local_1c;
          psVar4 = psVar3;
          do {
            for (; iVar5 <= local_4; iVar5 = iVar5 + 1) {
              sVar1 = *psVar3;
              psVar3 = psVar3 + 1;
              if (sVar1 != 0) {
                param_1[1] = iVar8;
                local_18 = iVar8;
                goto LAB_008656a8;
              }
            }
            iVar7 = iVar7 + 1;
            psVar3 = psVar4 + 0x20;
            iVar5 = iVar6;
            psVar4 = psVar3;
          } while (iVar7 <= local_10);
        }
        iVar8 = iVar8 + -1;
      } while (local_14 <= iVar8);
    }
  }
LAB_008656a8: ;
  if (local_1c < local_10) {
    iVar8 = (local_1c * 0x20 + iVar6) * 2;
    iVar5 = local_14;
    local_c = local_1c;
    do {
      for (; iVar5 <= local_18; iVar5 = iVar5 + 1) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + iVar8);
        for (iVar7 = iVar6; iVar7 <= local_4; iVar7 = iVar7 + 1) {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
          if (sVar1 != 0) {
            local_1c = local_c;
            param_1[2] = local_c;
            goto LAB_00865717;
          }
        }
      }
      local_c = local_c + 1;
      iVar8 = iVar8 + 0x40;
      iVar5 = local_14;
    } while (local_c <= local_10);
LAB_00865717: ;
    if (local_1c < local_10) {
      iVar8 = (local_10 * 0x20 + iVar6) * 2;
      iVar5 = local_14;
      local_c = local_10;
      do {
        for (; iVar5 <= local_18; iVar5 = iVar5 + 1) {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + iVar8);
          for (iVar7 = iVar6; iVar7 <= local_4; iVar7 = iVar7 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              local_10 = local_c;
              param_1[3] = local_c;
              goto LAB_0086578a;
            }
          }
        }
        local_c = local_c + -1;
        iVar8 = iVar8 + -0x40;
        iVar5 = local_14;
      } while (local_1c <= local_c);
    }
  }
LAB_0086578a: ;
  iVar8 = iVar6;
  if (iVar6 < local_4) {
    do {
      if (local_14 <= local_18) {
        iVar5 = local_14;
        do {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_1c * 0x20 + iVar8) * 2);
          for (iVar7 = local_1c; iVar7 <= local_10; iVar7 = iVar7 + 1) {
            if (*psVar3 != 0) {
              param_1[4] = iVar8;
              iVar6 = iVar8;
              goto LAB_00865807;
            }
            psVar3 = psVar3 + 0x20;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= local_18);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= local_4);
LAB_00865807: ;
    iVar8 = local_4;
    if (iVar6 < local_4) {
      do {
        if (local_14 <= local_18) {
          iVar5 = local_14;
          do {
            psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_1c * 0x20 + iVar8) * 2);
            for (iVar7 = local_1c; iVar7 <= local_10; iVar7 = iVar7 + 1) {
              if (*psVar3 != 0) {
                param_1[5] = iVar8;
                local_4 = iVar8;
                goto LAB_00865877;
              }
              psVar3 = psVar3 + 0x20;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= local_18);
        }
        iVar8 = iVar8 + -1;
      } while (iVar6 <= iVar8);
    }
  }
LAB_00865877: ;
  iVar8 = (local_4 - iVar6) * 8;
  iVar5 = (local_10 - local_1c) * 0xc;
  iVar7 = (local_18 - local_14) * 0x10;
  param_1[6] = iVar8 * iVar8 + iVar5 * iVar5 + iVar7 * iVar7;
  iVar8 = 0;
  local_c = local_14;
  if (local_14 <= local_18) {
    do {
      if (local_1c <= local_10) {
        local_14 = (local_10 - local_1c) + 1;
        psVar3 = (short *)(*(int *)(iVar2 + local_c * 4) + (local_1c * 0x20 + iVar6) * 2);
        do {
          if (iVar6 <= local_4) {
            iVar5 = (local_4 - iVar6) + 1;
            psVar4 = psVar3;
            do {
              if (*psVar4 != 0) {
                iVar8 = iVar8 + 1;
              }
              psVar4 = psVar4 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          psVar3 = psVar3 + 0x20;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_c = local_c + 1;
    } while (local_c <= local_18);
    param_1[7] = iVar8;
    return;
  }
  param_1[7] = 0;
  return;
}

// FUN_00865950 @ 0x00865950 (SporeApp(V2).c:685750) [ci_lift, unknown_ret]
undefined4 FUN_00865950_ghidra(void *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  if (param_3 < param_4) {
    local_4 = param_3 * 2;
    piVar6 = (int *)(param_3 * 0x20 + 0xc + param_2);
    do {
      iVar3 = 0;
      if (param_4 < local_4) {
        piVar1 = (int *)0x0;
        if (0 < param_3) {
          piVar2 = (int *)(param_2 + 0x18);
          piVar1 = (int *)0x0;
          iVar5 = param_3;
          do {
            if (iVar3 < *piVar2) {
              piVar1 = piVar2 + -6;
              iVar3 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      else {
        piVar1 = (int *)0x0;
        if (0 < param_3) {
          piVar2 = (int *)(param_2 + 0x1c);
          iVar5 = param_3;
          do {
            if ((iVar3 < *piVar2) && (0 < piVar2[-1])) {
              piVar1 = piVar2 + -7;
              iVar3 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      if (piVar1 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar6[-2] = piVar1[1];
      *piVar6 = piVar1[3];
      piVar6[2] = piVar1[5];
      piVar6[-3] = *piVar1;
      piVar6[-1] = piVar1[2];
      piVar6[1] = piVar1[4];
      iVar5 = (piVar1[1] - *piVar1) * 0x10;
      iVar3 = (piVar1[3] - piVar1[2]) * 0xc;
      cVar4 = iVar5 <= iVar3;
      if (!(bool)cVar4) {
        iVar3 = iVar5;
      }
      if (iVar3 < (piVar1[5] - piVar1[4]) * 8) {
        cVar4 = '\x02';
      }
      if (cVar4 == '\0') {
        iVar3 = (piVar1[1] + *piVar1) / 2;
        piVar1[1] = iVar3;
        piVar6[-3] = iVar3 + 1;
      }
      else if (cVar4 == '\x01') {
        iVar3 = (piVar1[3] + piVar1[2]) / 2;
        piVar1[3] = iVar3;
        piVar6[-1] = iVar3 + 1;
      }
      else if (cVar4 == '\x02') {
        iVar3 = (piVar1[5] + piVar1[4]) / 2;
        piVar1[5] = iVar3;
        piVar6[1] = iVar3 + 1;
      }
      FUN_00865570(param_1,piVar1);
      FUN_00865570(param_1,piVar6 + -3);
      local_4 = local_4 + 2;
      param_3 = param_3 + 1;
      piVar6 = piVar6 + 8;
    } while (param_3 < param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00865ad0 @ 0x00865ad0 (SporeApp(V2).c:685842) [ci_lift, regvars]
void FUN_00865ad0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar6 = in_EAX[2];
  iVar1 = in_EAX[4];
  iVar4 = *in_EAX;
  iVar11 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (iVar4 <= in_EAX[1]) {
    local_38 = iVar4 * 8 + 4;
    do {
      if (iVar6 <= in_EAX[3]) {
        puVar8 = (ushort *)
                 (*(int *)(*(int *)(*(int *)(param_1 + 0x5cc) + 0x18) + iVar4 * 4) +
                 (iVar6 * 0x20 + iVar1) * 2);
        iVar2 = (in_EAX[3] - iVar6) + 1;
        iVar10 = iVar6 * 4 + 2;
        do {
          if (iVar1 <= in_EAX[5]) {
            iVar5 = iVar1 * 8 + 4;
            iVar7 = (in_EAX[5] - iVar1) + 1;
            puVar9 = puVar8;
            do {
              uVar3 = (uint)*puVar9;
              puVar9 = puVar9 + 1;
              if (uVar3 != 0) {
                local_34 = local_34 + local_38 * uVar3;
                local_30 = local_30 + iVar10 * uVar3;
                iVar11 = iVar11 + uVar3;
                local_2c = local_2c + iVar5 * uVar3;
              }
              iVar5 = iVar5 + 8;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          puVar8 = puVar8 + 0x20;
          iVar10 = iVar10 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      local_38 = local_38 + 8;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= in_EAX[1]);
  }
  iVar6 = iVar11 >> 1;
  *(char *)(param_2 + **(int **)(param_1 + 0x88)) = (char)((iVar6 + local_34) / iVar11);
  *(char *)(param_2 + *(int *)(*(int *)(param_1 + 0x88) + 4)) = (char)((local_30 + iVar6) / iVar11);
  *(char *)(param_2 + *(int *)(*(int *)(param_1 + 0x88) + 8)) = (char)((local_2c + iVar6) / iVar11);
  return;
}

// FUN_00865c50 @ 0x00865c50 (SporeApp(V2).c:685914) [ci_lift, regvars, vcall_this]
void FUN_00865c50_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  piVar1 = (int *)(**(code **)unaff_EDI[1])((void *)(unaff_EDI + 1));
  iVar3 = 0;
  *piVar1 = 0;
  piVar1[1] = 0x1f;
  piVar1[2] = 0;
  piVar1[3] = 0x3f;
  piVar1[4] = 0;
  piVar1[5] = 0x1f;
  FUN_00865570(unaff_EDI,piVar1);
  iVar2 = FUN_00865950(unaff_EDI,(int)piVar1,1,param_1);
  if (0 < iVar2) {
    do {
      FUN_00865ad0((int)unaff_EDI,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  unaff_EDI[0x21] = iVar2;
  *(undefined4 *)(*unaff_EDI + 0x14) = 0x5f;
  *(int *)(*unaff_EDI + 0x18) = iVar2;
  (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  return;
}

// FUN_00865ce0 @ 0x00865ce0 (SporeApp(V2).c:685947) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00865ce0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x428);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define local_428 GHIDRA_FVAR(int, 0x428)
#define local_424 GHIDRA_FVAR(int, 0x424)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar1 = *(int *)(in_EAX + 0x84);
  iVar7 = (int)this + 0x1c;
  local_424 = 0x7fffffff;
  local_428 = 0;
  if (iVar1 < 1) {
    local_424 = 0x7fffffff;
  }
  else {
    piVar2 = *(int **)(in_EAX + 0x88);
    iVar11 = *piVar2;
    iVar3 = piVar2[1];
    iVar4 = piVar2[2];
    do {
      uVar5 = (uint)*(byte *)(iVar11 + local_428);
      if ((int)uVar5 < param_1) {
        iVar12 = (uVar5 - param_1) * 2;
        iVar12 = iVar12 * iVar12;
        iVar9 = param_1 + 0x18;
LAB_00865d7c: ;
        iVar6 = iVar9;
      }
      else {
        iVar6 = param_1 + 0x18;
        iVar9 = param_1;
        if (iVar6 < (int)uVar5) {
          iVar12 = (uVar5 - iVar6) * 2;
          iVar12 = iVar12 * iVar12;
          goto LAB_00865d7c;
        }
        iVar12 = 0;
        if (param_1 * 2 + 0x18 >> 1 < (int)uVar5) goto LAB_00865d7c;
      }
      uVar8 = (uint)*(byte *)(iVar3 + local_428);
      iVar6 = (uVar5 - iVar6) * 2;
      if ((int)uVar8 < (int)this) {
        iVar9 = (uVar8 - (int)this) * 3;
        iVar12 = iVar12 + iVar9 * iVar9;
        iVar9 = uVar8 - iVar7;
      }
      else {
        if (iVar7 < (int)uVar8) {
          iVar9 = (uVar8 - iVar7) * 3;
          iVar12 = iVar12 + iVar9 * iVar9;
        }
        else if ((int)uVar8 <= iVar7 + (int)this >> 1) {
          iVar9 = uVar8 - iVar7;
          goto LAB_00865de5;
        }
        iVar9 = uVar8 - (int)this;
      }
LAB_00865de5: ;
      uVar5 = (uint)*(byte *)(iVar4 + local_428);
      if ((int)uVar5 < param_2) {
        iVar12 = iVar12 + (uVar5 - param_2) * (uVar5 - param_2);
        iVar10 = uVar5 - (param_2 + 0x18);
      }
      else {
        iVar10 = param_2 + 0x18;
        if (iVar10 < (int)uVar5) {
          iVar12 = iVar12 + (uVar5 - iVar10) * (uVar5 - iVar10);
        }
        else if ((int)uVar5 <= param_2 * 2 + 0x18 >> 1) {
          iVar10 = uVar5 - iVar10;
          goto LAB_00865e43;
        }
        iVar10 = uVar5 - param_2;
      }
LAB_00865e43: ;
      iVar6 = iVar6 * iVar6 + iVar9 * 3 * iVar9 * 3 + iVar10 * iVar10;
      aiStack_400[local_428] = iVar12;
      if (iVar6 < local_424) {
        local_424 = iVar6;
      }
      local_428 = local_428 + 1;
    } while (local_428 < iVar1);
  }
  iVar7 = 0;
  iVar11 = 0;
  if (0 < iVar1) {
    do {
      if (aiStack_400[iVar11] <= local_424) {
        *(char *)(iVar7 + param_3) = (char)iVar11;
        iVar7 = iVar7 + 1;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_428
#undef local_424
#undef aiStack_400

// FUN_00865ec0 @ 0x00865ec0 (SporeApp(V2).c:686059) [frame]
void FUN_00865ec0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte *param_7)
{
  GHIDRA_FRAME(0x220);
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_214 GHIDRA_FVAR(int, 0x214)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_200 GHIDRA_FARR(int, [128], 0x200)
  
  piVar7 = local_200;
  for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0x7fffffff;
    piVar7 = piVar7 + 1;
  }
  local_210 = 0;
  if (0 < param_5) {
    do {
      bVar1 = *(byte *)(local_210 + param_6);
      uVar9 = (uint)bVar1;
      piVar7 = *(int **)(param_1 + 0x88);
      iVar5 = param_3 - (uint)*(byte *)(piVar7[1] + uVar9);
      iVar4 = iVar5 * 3;
      iVar6 = param_4 - (uint)*(byte *)(piVar7[2] + uVar9);
      iVar3 = (param_2 - (uint)*(byte *)(uVar9 + *piVar7)) * 2;
      iVar4 = iVar6 * iVar6 + iVar4 * iVar4 + iVar3 * iVar3;
      iVar6 = (iVar6 + 4) * 0x10;
      local_21c = (iVar3 + 8) * 0x20;
      piVar7 = local_200;
      local_218 = 3;
      pbVar8 = param_7;
      do {
        local_208 = 7;
        iVar3 = iVar4;
        local_214 = (iVar5 * 9 + 0x12) * 8;
        do {
          if (iVar3 < *piVar7) {
            *piVar7 = iVar3;
            *pbVar8 = bVar1;
          }
          iVar2 = iVar3 + iVar6;
          if (iVar2 < piVar7[1]) {
            piVar7[1] = iVar2;
            pbVar8[1] = bVar1;
          }
          iVar2 = iVar2 + iVar6 + 0x80;
          if (iVar2 < piVar7[2]) {
            piVar7[2] = iVar2;
            pbVar8[2] = bVar1;
          }
          iVar2 = iVar2 + iVar6 + 0x100;
          if (iVar2 < piVar7[3]) {
            piVar7[3] = iVar2;
            pbVar8[3] = bVar1;
          }
          iVar3 = iVar3 + local_214;
          local_214 = local_214 + 0x120;
          piVar7 = piVar7 + 4;
          pbVar8 = pbVar8 + 4;
          local_208 = local_208 + -1;
        } while (-1 < local_208);
        iVar4 = iVar4 + local_21c;
        local_21c = local_21c + 0x200;
        local_218 = local_218 + -1;
      } while (-1 < local_218);
      local_210 = local_210 + 1;
    } while (local_210 < param_5);
  }
  return;
}
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_208
#undef local_200

// FUN_00866040 @ 0x00866040 (SporeApp(V2).c:686142) [ci_lift, frame, regvars]
void FUN_00866040_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x180);
  byte *pbVar1;
  int in_EAX;
  int iVar2;
  short *psVar3;
  byte *pbVar4;
  void *this;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
#define local_180 GHIDRA_FARR(byte, [128], 0x180)
#define local_100 GHIDRA_FARR(undefined1, [256], 0x100)
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x5cc) + 0x18);
  iVar5 = (param_3 >> 2) * 0x20 + 4;
  iVar7 = (param_2 >> 2) * 0x20 + 4;
  this = (void *)((in_EAX >> 3) * 0x20 + 2);
  iVar2 = FUN_00865ce0(this,iVar7,iVar5,(int)local_100);
  FUN_00865ec0(param_1,iVar7,(int)this,iVar5,iVar2,(int)local_100,local_180);
  pbVar4 = local_180;
  piVar8 = (int *)(iVar6 + (param_2 >> 2) * 0x10);
  iVar6 = 4;
  do {
    iVar5 = 8;
    iVar2 = ((in_EAX >> 3) * 0x100 + (param_3 >> 2) * 4) * 2;
    do {
      psVar3 = (short *)(*piVar8 + iVar2);
      *psVar3 = *pbVar4 + 1;
      psVar3[1] = pbVar4[1] + 1;
      psVar3[2] = pbVar4[2] + 1;
      pbVar1 = pbVar4 + 3;
      pbVar4 = pbVar4 + 4;
      iVar2 = iVar2 + 0x40;
      iVar5 = iVar5 + -1;
      psVar3[3] = *pbVar1 + 1;
    } while (iVar5 != 0);
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}
#undef local_180
#undef local_100

// FUN_00866160 @ 0x00866160 (SporeApp(V2).c:686189) [ci_lift]
void FUN_00866160_ghidra(int param_1, int param_2, int *param_3, int param_4)
{
  byte *pbVar1;
  short *psVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int local_10;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x5cc) + 0x18);
  iVar6 = *(int *)(param_1 + 0x70);
  if (0 < param_4) {
    iVar7 = param_2 - (int)param_3;
    local_10 = param_4;
    do {
      pbVar9 = *(byte **)(iVar7 + (int)param_3);
      pcVar8 = (char *)*param_3;
      for (iVar3 = iVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
        bVar4 = *pbVar9;
        pbVar1 = pbVar9 + 2;
        psVar2 = (short *)(*(int *)(iVar5 + (uint)(bVar4 >> 3) * 4) +
                          ((uint)(pbVar9[1] >> 2) * 0x20 + (uint)(*pbVar1 >> 3)) * 2);
        pbVar9 = pbVar9 + 3;
        if (*psVar2 == 0) {
          FUN_00866040(param_1,(uint)(bVar4 >> 3),(uint)(*pbVar1 >> 3));
        }
        *pcVar8 = (char)*psVar2 + -1;
        pcVar8 = pcVar8 + 1;
      }
      param_3 = param_3 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}

// FUN_008664e0 @ 0x008664e0 (SporeApp(V2).c:686232) [ci_lift, regvars, vcall_this]
void FUN_008664e0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(in_EAX + 0x5cc);
  iVar1 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  piVar2 = (int *)(iVar1 + 0x3fc);
  *(int **)(iVar4 + 0x28) = piVar2;
  iVar4 = 0;
  uVar3 = 0;
  iVar1 = 0;
  piVar5 = piVar2;
  do {
    piVar2[uVar3] = iVar4;
    *piVar5 = iVar1;
    uVar3 = uVar3 + 1;
    piVar5 = piVar5 + -1;
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + -1;
  } while ((int)uVar3 < 0x10);
  if ((int)uVar3 < 0x30) {
    piVar5 = piVar2 + -uVar3;
    do {
      piVar2[uVar3] = iVar4;
      *piVar5 = -iVar4;
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + -1;
      iVar4 = iVar4 + (~uVar3 & 1);
    } while ((int)uVar3 < 0x30);
  }
  if ((int)uVar3 < 0x100) {
    piVar5 = piVar2 + -uVar3;
    do {
      piVar2[uVar3] = iVar4;
      *piVar5 = -iVar4;
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + -1;
    } while ((int)uVar3 < 0x100);
  }
  return;
}

// FUN_008665b0 @ 0x008665b0 (SporeApp(V2).c:686282) [ci_lift, code_label, vcall_this, vcall_this_explicit]
void FUN_008665b0_ghidra(int *param_1, int param_2)
{
  extern uint LAB_008654f0();
  extern uint LAB_00866220();
  extern uint LAB_00866580();
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = param_1[0x173];
  iVar2 = *(int *)(iVar1 + 0x18);
  if (param_1[0x16] != 0) {
    param_1[0x16] = 2;
  }
  if (param_2 == 0) {
    if (param_1[0x16] == 2) {
      *(undefined1 **)(iVar1 + 4) = &LAB_00866220;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_00866160;
    }
    *(code **)(iVar1 + 8) = sys_gui;
    iVar5 = param_1[0x21];
    if (iVar5 < 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x37;
      *(undefined4 *)(*param_1 + 0x18) = 1;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x16] == 2) {
      sVar3 = (param_1[0x1c] + 2) * 6;
      if (*(int *)(iVar1 + 0x20) == 0) {
        uVar4 = (**(code **)(param_1[1] + 4))((void *)(param_1 + 1), param_1,1,sVar3);
        *(undefined4 *)(iVar1 + 0x20) = uVar4;
      }
      FUN_008668f0(*(void **)(iVar1 + 0x20),sVar3);
      if (*(int *)(iVar1 + 0x28) == 0) {
        FUN_008664e0();
      }
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
  }
  else {
    *(undefined1 **)(iVar1 + 4) = &LAB_008654f0;
    *(undefined1 **)(iVar1 + 8) = &LAB_00866580;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar5 = 0;
    do {
      FUN_008668f0(*(void **)(iVar2 + iVar5 * 4),0x1000);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}

// FUN_00866700 @ 0x00866700 (SporeApp(V2).c:686346) [ci_lift, code_label, vcall_this, vcall_this_explicit]
void FUN_00866700_ghidra(int *param_1)
{
  extern uint LAB_008666e0();
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x2c);
  param_1[0x173] = (int)puVar1;
  *puVar1 = FUN_008665b0;
  puVar1[3] = &LAB_008666e0;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1e] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2e;
    (**(code **)*param_1)(param_1);
  }
  uVar2 = (**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x80);
  puVar1[6] = uVar2;
  iVar3 = 0;
  do {
    uVar2 = (**(code **)(param_1[1] + 4))((void *)(param_1 + 1), param_1,1,0x1000);
    *(undefined4 *)(iVar3 + puVar1[6]) = uVar2;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x80);
  puVar1[7] = 1;
  if (param_1[0x1b] == 0) {
    puVar1[4] = 0;
  }
  else {
    iVar3 = param_1[0x18];
    if (iVar3 < 8) {
      *(undefined4 *)(*param_1 + 0x14) = 0x37;
      *(undefined4 *)(*param_1 + 0x18) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    uVar2 = (**(code **)(param_1[1] + 8))((void *)(param_1 + 1), param_1,1,iVar3,3);
    puVar1[4] = uVar2;
    puVar1[5] = iVar3;
  }
  if (param_1[0x16] != 0) {
    param_1[0x16] = 2;
  }
  if (param_1[0x16] == 2) {
    uVar2 = (**(code **)(param_1[1] + 4))((void *)(param_1 + 1), param_1,1,(param_1[0x1c] + 2) * 6);
    puVar1[8] = uVar2;
    FUN_008664e0();
    return;
  }
  return;
}

// jpeg_alloc_quant_table @ 0x00866850 (SporeApp(V2).c:686405)
int jpeg_alloc_quant_table(int param_1, int param_2)
{
  return (param_1 + -1 + param_2) / param_2;
}

// FUN_00866860 @ 0x00866860 (SporeApp(V2).c:686413)
int FUN_00866860(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = param_1 + -1 + param_2;
  return iVar1 - iVar1 % param_2;
}

// FUN_00866880 @ 0x00866880 (SporeApp(V2).c:686424)
void FUN_00866880(int param_1, int param_2, int param_3, int param_4, int param_5, size_t param_6)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 4);
  puVar2 = (undefined4 *)(param_3 + param_4 * 4);
  for (; 0 < param_5; param_5 = param_5 + -1) {
    _Src = (void *)*puVar1;
    _Dst = (void *)*puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    memcpy(_Dst,_Src,param_6);
  }
  return;
}

// FUN_008668d0 @ 0x008668d0 (SporeApp(V2).c:686447)
void FUN_008668d0(void *param_1, void *param_2, int param_3)
{
  memcpy(param_2,param_1,param_3 << 7);
  return;
}

// FUN_008668f0 @ 0x008668f0 (SporeApp(V2).c:686456)
void FUN_008668f0(void *param_1, size_t param_2)
{
  memset(param_1,0,param_2);
  return;
}

// FUN_00866910 @ 0x00866910 (SporeApp(V2).c:686465)
uint FUN_00866910(uint param_1, byte *param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  
  uVar19 = param_1 >> 0x10;
  uVar2 = param_1 & 0xffff;
  if (param_3 == 1) {
    uVar2 = uVar2 + *param_2;
    if (0xfff0 < uVar2) {
      uVar2 = uVar2 - 0xfff1;
    }
    uVar19 = uVar19 + uVar2;
    if (0xfff0 < uVar19) {
      uVar19 = uVar19 - 0xfff1;
    }
    return uVar19 << 0x10 | uVar2;
  }
  if (param_2 != (byte *)0x0) {
    if (0xf < param_3) {
      if (0x15af < param_3) {
        uVar18 = param_3 / 0x15b0;
        do {
          param_3 = param_3 - 0x15b0;
          iVar1 = 0x15b;
          do {
            iVar3 = uVar2 + *param_2;
            iVar4 = iVar3 + (uint)param_2[1];
            iVar5 = iVar4 + (uint)param_2[2];
            iVar6 = iVar5 + (uint)param_2[3];
            iVar7 = iVar6 + (uint)param_2[4];
            iVar8 = iVar7 + (uint)param_2[5];
            iVar9 = iVar8 + (uint)param_2[6];
            iVar10 = iVar9 + (uint)param_2[7];
            iVar11 = iVar10 + (uint)param_2[8];
            iVar12 = iVar11 + (uint)param_2[9];
            iVar13 = iVar12 + (uint)param_2[10];
            iVar14 = iVar13 + (uint)param_2[0xb];
            iVar15 = iVar14 + (uint)param_2[0xc];
            iVar16 = iVar15 + (uint)param_2[0xd];
            iVar17 = iVar16 + (uint)param_2[0xe];
            uVar2 = iVar17 + (uint)param_2[0xf];
            uVar19 = uVar19 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 +
                     iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + uVar2;
            param_2 = param_2 + 0x10;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          uVar2 = uVar2 % 0xfff1;
          uVar19 = uVar19 % 0xfff1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (param_3 != 0) {
        if (0xf < param_3) {
          uVar18 = param_3 >> 4;
          do {
            iVar1 = uVar2 + *param_2;
            iVar3 = iVar1 + (uint)param_2[1];
            iVar4 = iVar3 + (uint)param_2[2];
            iVar5 = iVar4 + (uint)param_2[3];
            iVar6 = iVar5 + (uint)param_2[4];
            iVar7 = iVar6 + (uint)param_2[5];
            iVar8 = iVar7 + (uint)param_2[6];
            iVar9 = iVar8 + (uint)param_2[7];
            iVar10 = iVar9 + (uint)param_2[8];
            iVar11 = iVar10 + (uint)param_2[9];
            iVar12 = iVar11 + (uint)param_2[10];
            iVar13 = iVar12 + (uint)param_2[0xb];
            iVar14 = iVar13 + (uint)param_2[0xc];
            iVar15 = iVar14 + (uint)param_2[0xd];
            iVar16 = iVar15 + (uint)param_2[0xe];
            uVar2 = iVar16 + (uint)param_2[0xf];
            param_3 = param_3 - 0x10;
            uVar19 = uVar19 + iVar1 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10
                     + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + uVar2;
            param_2 = param_2 + 0x10;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        for (; param_3 != 0; param_3 = param_3 - 1) {
          uVar2 = uVar2 + *param_2;
          param_2 = param_2 + 1;
          uVar19 = uVar19 + uVar2;
        }
        uVar2 = uVar2 % 0xfff1;
        uVar19 = uVar19 % 0xfff1;
      }
      return uVar19 << 0x10 | uVar2;
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar2 = uVar2 + *param_2;
      param_2 = param_2 + 1;
      uVar19 = uVar19 + uVar2;
    }
    if (0xfff0 < uVar2) {
      uVar2 = uVar2 - 0xfff1;
    }
    return ((uVar19 / 0xfff1) * 0xf + uVar19) * 0x10000 | uVar2;
  }
  return 1;
}

// FUN_00866b80 @ 0x00866b80 (SporeApp(V2).c:686587) [ci_lift, regvars]
uint FUN_00866b80_ghidra(uint *param_1, uint param_2)
{
  uint in_EAX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = ~in_EAX;
  for (; (param_2 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (uint *)((int)param_1 + 1)) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0141e9c0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_2 = param_2 - 1;
  }
  if (0x1f < param_2) {
    uVar3 = param_2 >> 5;
    puVar2 = param_1;
    do {
      uVar1 = uVar1 ^ *puVar2;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[1];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[2];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[3];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[4];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[5];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[6];
      param_1 = puVar2 + 8;
      param_2 = param_2 - 0x20;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[7];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4);
      uVar3 = uVar3 - 1;
      puVar2 = param_1;
    } while (uVar3 != 0);
  }
  if (3 < param_2) {
    uVar3 = param_2 >> 2;
    do {
      uVar1 = uVar1 ^ *param_1;
      param_1 = param_1 + 1;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4);
      param_2 = param_2 - 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0141e9c0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_1 = (uint *)((int)param_1 + 1);
  }
  return ~uVar1;
}

// FUN_00866e60 @ 0x00866e60 (SporeApp(V2).c:686665) [ci_lift]
uint FUN_00866e60_ghidra(undefined4 param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar1 = FUN_00866b80(param_2,param_3);
  return uVar1;
}

// FUN_00866e80 @ 0x00866e80 (SporeApp(V2).c:686679) [ci_lift, regvars]
void FUN_00866e80_ghidra(undefined4 param_1)
{
  int in_EAX;
  
  *(char *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = (char)((uint)param_1 >> 8);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(char *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) = (char)param_1;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  return;
}

// FUN_00866eb0 @ 0x00866eb0 (SporeApp(V2).c:686693) [ci_lift, regvars]
void FUN_00866eb0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint _Size;
  
  _Size = *(uint *)(*(int *)(in_EAX + 0x1c) + 0x14);
  if (*(uint *)(in_EAX + 0x10) < _Size) {
    _Size = *(uint *)(in_EAX + 0x10);
  }
  if (_Size != 0) {
    memcpy(*(void **)(in_EAX + 0xc),*(void **)(*(int *)(in_EAX + 0x1c) + 0x10),_Size);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x10);
    *piVar1 = *piVar1 + _Size;
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + _Size;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) - _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x14);
    *piVar1 = *piVar1 - _Size;
    iVar2 = *(int *)(in_EAX + 0x1c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}

// FUN_00866f00 @ 0x00866f00 (SporeApp(V2).c:686724) [ci_lift, code_label]
uint FUN_00866f00_ghidra(int *param_1, uint param_2)
{
  extern uint LAB_008672f8();
  extern uint LAB_008673ad();
  extern uint LAB_0086745a();
  extern uint LAB_008674bb();
  extern uint LAB_008674ce();
  extern uint LAB_00867507();
  extern uint LAB_00867530();
  extern uint LAB_00867549();
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (((param_1 == (int *)0x0) || (puVar2 = (undefined4 *)param_1[7], puVar2 == (undefined4 *)0x0))
     || (4 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar2[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
    param_1[6] = (int)"buffer error";
    return 0xfffffffb;
  }
  iVar9 = puVar2[10];
  *puVar2 = param_1;
  puVar2[10] = param_2;
  if (puVar2[1] == 0x2a) {
    if (puVar2[6] == 2) {
      uVar6 = FUN_00866e60(0,(uint *)0x0,0);
      param_1[0xc] = uVar6;
      *(undefined1 *)(puVar2[2] + puVar2[5]) = 0x1f;
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = 0x8b;
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = 8;
      puVar2[5] = puVar2[5] + 1;
      piVar3 = (int *)puVar2[7];
      if (piVar3 == (int *)0x0) {
        *(undefined1 *)(puVar2[2] + puVar2[5]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        if (puVar2[0x21] == 9) {
          uVar5 = 2;
        }
        else if (((int)puVar2[0x22] < 2) && (1 < (int)puVar2[0x21])) {
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
        }
        *(undefined1 *)(puVar2[5] + puVar2[2]) = uVar5;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0xb;
        puVar2[5] = puVar2[5] + 1;
        puVar2[1] = 0x71;
      }
      else {
        *(byte *)(puVar2[2] + puVar2[5]) =
             (-(piVar3[9] != 0) & 0x10U) + (-(piVar3[0xb] != 0) & 2U) + (-(piVar3[7] != 0) & 8U) +
             (-(piVar3[4] != 0) & 4U) + (*piVar3 != 0);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 4);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 5);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 6);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 7);
        puVar2[5] = puVar2[5] + 1;
        if (puVar2[0x21] == 9) {
          uVar5 = 2;
        }
        else if (((int)puVar2[0x22] < 2) && (1 < (int)puVar2[0x21])) {
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
        }
        *(undefined1 *)(puVar2[5] + puVar2[2]) = uVar5;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0xc);
        puVar2[5] = puVar2[5] + 1;
        uVar6 = puVar2[5];
        if (*(int *)(puVar2[7] + 0x10) != 0) {
          *(undefined1 *)(uVar6 + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0x14);
          puVar2[5] = puVar2[5] + 1;
          *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0x15);
          puVar2[5] = puVar2[5] + 1;
          uVar6 = puVar2[5];
        }
        if (*(int *)(puVar2[7] + 0x2c) != 0) {
          uVar6 = FUN_00866e60(param_1[0xc],(uint *)puVar2[2],uVar6);
          param_1[0xc] = uVar6;
        }
        puVar2[8] = 0;
        puVar2[1] = 0x45;
      }
    }
    else {
      if (((int)puVar2[0x22] < 2) && (iVar7 = puVar2[0x21], 1 < iVar7)) {
        if (iVar7 < 6) {
          iVar7 = 1;
        }
        else {
          iVar7 = (iVar7 != 6) + 2;
        }
      }
      else {
        iVar7 = 0;
      }
      uVar6 = (puVar2[0xc] + -8) * 0x1000 + 0x800U | iVar7 << 6;
      if (puVar2[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      puVar2[1] = 0x71;
      FUN_00866e80((uVar6 / 0x1f + 1) * 0x1f);
      if (puVar2[0x1b] != 0) {
        FUN_00866e80((uint)*(ushort *)((int)param_1 + 0x32));
        FUN_00866e80((uint)*(ushort *)(param_1 + 0xc));
      }
      uVar6 = FUN_00866910(0,(byte *)0x0,0);
      param_1[0xc] = uVar6;
    }
  }
  if (puVar2[1] == 0x45) {
    if (*(int *)(puVar2[7] + 0x10) != 0) {
      uVar6 = puVar2[5];
      if ((uint)puVar2[8] < (uint)*(ushort *)(puVar2[7] + 0x14)) {
        do {
          uVar8 = puVar2[5];
          if (uVar8 == puVar2[3]) {
            if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
              uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
              param_1[0xc] = uVar6;
            }
            FUN_00866eb0();
            uVar8 = puVar2[5];
            uVar6 = uVar8;
            if (uVar8 == puVar2[3]) break;
          }
          *(undefined1 *)(uVar8 + puVar2[2]) =
               *(undefined1 *)(*(int *)(puVar2[7] + 0x10) + puVar2[8]);
          puVar2[5] = puVar2[5] + 1;
          puVar2[8] = puVar2[8] + 1;
        } while ((uint)puVar2[8] < (uint)*(ushort *)(puVar2[7] + 0x14));
      }
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),puVar2[5] - uVar6);
        param_1[0xc] = uVar6;
      }
      if (puVar2[8] != *(int *)(puVar2[7] + 0x14)) goto LAB_008672f8;
      puVar2[8] = 0;
    }
    puVar2[1] = 0x49;
  }
LAB_008672f8: ;
  if (puVar2[1] == 0x49) {
    if (*(int *)(puVar2[7] + 0x1c) != 0) {
      uVar6 = puVar2[5];
      do {
        uVar8 = puVar2[5];
        if (uVar8 == puVar2[3]) {
          if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
            uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
            param_1[0xc] = uVar6;
          }
          FUN_00866eb0();
          uVar8 = puVar2[5];
          uVar6 = uVar8;
          if (uVar8 == puVar2[3]) {
            bVar4 = true;
            goto LAB_00867377;
          }
        }
        cVar1 = *(char *)(*(int *)(puVar2[7] + 0x1c) + puVar2[8]);
        puVar2[8] = puVar2[8] + 1;
        *(char *)(uVar8 + puVar2[2]) = cVar1;
        puVar2[5] = puVar2[5] + 1;
      } while (cVar1 != '\0');
      bVar4 = false;
      uVar8 = uVar6;
LAB_00867377: ;
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar8 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar8),puVar2[5] - uVar8);
        param_1[0xc] = uVar6;
      }
      if (bVar4) goto LAB_008673ad;
      puVar2[8] = 0;
    }
    puVar2[1] = 0x5b;
  }
LAB_008673ad: ;
  if (puVar2[1] == 0x5b) {
    if (*(int *)(puVar2[7] + 0x24) != 0) {
      uVar6 = puVar2[5];
      do {
        uVar8 = puVar2[5];
        if (uVar8 == puVar2[3]) {
          if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
            uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
            param_1[0xc] = uVar6;
          }
          FUN_00866eb0();
          uVar8 = puVar2[5];
          uVar6 = uVar8;
          if (uVar8 == puVar2[3]) {
            bVar4 = true;
            goto LAB_00867427;
          }
        }
        cVar1 = *(char *)(*(int *)(puVar2[7] + 0x24) + puVar2[8]);
        puVar2[8] = puVar2[8] + 1;
        *(char *)(uVar8 + puVar2[2]) = cVar1;
        puVar2[5] = puVar2[5] + 1;
      } while (cVar1 != '\0');
      bVar4 = false;
      uVar8 = uVar6;
LAB_00867427: ;
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar8 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar8),puVar2[5] - uVar8);
        param_1[0xc] = uVar6;
      }
      if (bVar4) goto LAB_0086745a;
    }
    puVar2[1] = 0x67;
  }
LAB_0086745a: ;
  if (puVar2[1] == 0x67) {
    if (*(int *)(puVar2[7] + 0x2c) != 0) {
      if ((uint)puVar2[3] < puVar2[5] + 2) {
        FUN_00866eb0();
      }
      if ((uint)puVar2[3] < puVar2[5] + 2) goto LAB_008674bb;
      *(char *)(puVar2[5] + puVar2[2]) = (char)param_1[0xc];
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x31);
      puVar2[5] = puVar2[5] + 1;
      uVar6 = FUN_00866e60(0,(uint *)0x0,0);
      param_1[0xc] = uVar6;
    }
    puVar2[1] = 0x71;
  }
LAB_008674bb: ;
  if (puVar2[5] == 0) {
    if (((param_1[1] == 0) && ((int)param_2 <= iVar9)) && (param_2 != 4)) {
      param_1[6] = (int)"buffer error";
      return 0xfffffffb;
    }
LAB_00867507: ;
    if (puVar2[1] == 0x29a) {
      if (param_1[1] != 0) {
        param_1[6] = (int)"buffer error";
        return 0xfffffffb;
      }
LAB_00867530: ;
      if ((puVar2[0x1d] != 0) || ((param_2 != 0 && (puVar2[1] != 0x29a)))) goto LAB_00867549;
    }
    else {
      if (param_1[1] == 0) goto LAB_00867530;
LAB_00867549: ;
      iVar9 = (*(code *)(&PTR_LAB_01420a00)[puVar2[0x21] * 3])(puVar2,param_2);
      if ((iVar9 == 2) || (iVar9 == 3)) {
        puVar2[1] = 0x29a;
      }
      if ((iVar9 == 0) || (iVar9 == 2)) {
        if (param_1[4] != 0) {
          return 0;
        }
        puVar2[10] = 0xffffffff;
        return 0;
      }
      if (iVar9 == 1) {
        if (param_2 == 1) {
          FUN_0087c860((int)puVar2);
        }
        else {
          FUN_0087c7c0((int)puVar2,(undefined1 *)0x0,0,0);
          if (param_2 == 3) {
            *(undefined2 *)(puVar2[0x11] + -2 + puVar2[0x13] * 2) = 0;
            memset((void *)puVar2[0x11],0,puVar2[0x13] * 2 - 2);
          }
        }
        FUN_00866eb0();
        if (param_1[4] == 0) goto LAB_008674ce;
      }
    }
    if (param_2 == 4) {
      if ((int)puVar2[6] < 1) {
        return 1;
      }
      if (puVar2[6] == 2) {
        *(char *)(puVar2[2] + puVar2[5]) = (char)param_1[0xc];
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x31);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x32);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x33);
        puVar2[5] = puVar2[5] + 1;
        *(char *)(puVar2[5] + puVar2[2]) = (char)param_1[2];
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 9);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 10);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0xb);
        puVar2[5] = puVar2[5] + 1;
      }
      else {
        FUN_00866e80((uint)*(ushort *)((int)param_1 + 0x32));
        FUN_00866e80((uint)*(ushort *)(param_1 + 0xc));
      }
      FUN_00866eb0();
      if (0 < (int)puVar2[6]) {
        puVar2[6] = -puVar2[6];
      }
      return (uint)(puVar2[5] == 0);
    }
  }
  else {
    FUN_00866eb0();
    if (param_1[4] != 0) goto LAB_00867507;
LAB_008674ce: ;
    puVar2[10] = 0xffffffff;
  }
  return 0;
}

// FUN_008676e0 @ 0x008676e0 (SporeApp(V2).c:687064) [ci_lift, vcall_unknown_this]
uint FUN_008676e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar1 + 4);
  if ((((iVar2 != 0x2a) && (iVar2 != 0x45)) && (iVar2 != 0x49)) &&
     (((iVar2 != 0x5b && (iVar2 != 0x67)) && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x40);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return (iVar2 != 0x71) - 1 & 0xfffffffd;
}

// FUN_008677b0 @ 0x008677b0 (SporeApp(V2).c:687100) [ci_lift, regvars]
void FUN_008677b0_ghidra(void)
{
  ushort uVar1;
  int iVar2;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x2c) * 2;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x44) + -2 + *(int *)(unaff_ESI + 0x4c) * 2) = 0;
  memset(*(void **)(unaff_ESI + 0x44),0,*(int *)(unaff_ESI + 0x4c) * 2 - 2);
  iVar2 = *(int *)(unaff_ESI + 0x84) * 0xc;
  *(uint *)(unaff_ESI + 0x80) = (uint)*(ushort *)(&DAT_014209fa + *(int *)(unaff_ESI + 0x84) * 0xc);
  *(uint *)(unaff_ESI + 0x8c) = (uint)*(ushort *)(&DAT_014209f8 + iVar2);
  *(uint *)(unaff_ESI + 0x90) = (uint)*(ushort *)(&DAT_014209fc + iVar2);
  uVar1 = *(ushort *)(&DAT_014209fe + iVar2);
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  *(undefined4 *)(unaff_ESI + 0x48) = 0;
  *(uint *)(unaff_ESI + 0x7c) = (uint)uVar1;
  *(undefined4 *)(unaff_ESI + 0x78) = 2;
  *(undefined4 *)(unaff_ESI + 0x60) = 2;
  return;
}

// FUN_00867840 @ 0x00867840 (SporeApp(V2).c:687128) [ci_lift, regvars]
char * FUN_00867840_ghidra(void)
{
  char *pcVar1;
  uint uVar2;
  uint in_EAX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EDI;
  char local_12;
  char local_11;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = *(uint *)(unaff_EDI + 0x7c);
  uVar2 = *(uint *)(unaff_EDI + 0x6c);
  pcVar3 = *(char **)(unaff_EDI + 0x78);
  pcVar4 = (char *)(*(int *)(unaff_EDI + 0x38) + uVar2);
  if (*(int *)(unaff_EDI + 0x2c) - 0x106U < uVar2) {
    local_8 = (uVar2 - *(int *)(unaff_EDI + 0x2c)) + 0x106;
  }
  else {
    local_8 = 0;
  }
  local_12 = (pcVar4 + -1)[(int)pcVar3];
  local_11 = pcVar4[(int)pcVar3];
  pcVar1 = pcVar4 + 0x102;
  if (*(char **)(unaff_EDI + 0x8c) <= pcVar3) {
    local_10 = local_10 >> 2;
  }
  local_c = *(uint *)(unaff_EDI + 0x90);
  if (*(uint *)(unaff_EDI + 0x74) < *(uint *)(unaff_EDI + 0x90)) {
    local_c = *(uint *)(unaff_EDI + 0x74);
  }
  do {
    pcVar7 = (char *)(*(int *)(unaff_EDI + 0x38) + in_EAX);
    if ((((pcVar7[(int)pcVar3] == local_11) && ((pcVar7 + -1)[(int)pcVar3] == local_12)) &&
        (*pcVar7 == *pcVar4)) && (pcVar7[1] == pcVar4[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar5 = pcVar4 + 2;
      while (((((pcVar6 = pcVar5 + 1, pcVar5[1] == pcVar7[1] &&
                (pcVar6 = pcVar5 + 2, pcVar5[2] == pcVar7[2])) &&
               ((pcVar6 = pcVar5 + 3, pcVar5[3] == pcVar7[3] &&
                ((pcVar6 = pcVar5 + 4, pcVar5[4] == pcVar7[4] &&
                 (pcVar6 = pcVar5 + 5, pcVar5[5] == pcVar7[5])))))) &&
              (pcVar6 = pcVar5 + 6, pcVar5[6] == pcVar7[6])) &&
             (pcVar6 = pcVar5 + 7, pcVar5[7] == pcVar7[7]))) {
        pcVar6 = pcVar5 + 8;
        pcVar7 = pcVar7 + 8;
        if ((pcVar5[8] != *pcVar7) || (pcVar5 = pcVar6, pcVar1 <= pcVar6)) break;
      }
      pcVar7 = pcVar6 + (0x102 - (int)pcVar1);
      if ((int)pcVar3 < (int)pcVar7) {
        *(uint *)(unaff_EDI + 0x70) = in_EAX;
        if ((int)local_c <= (int)pcVar7) break;
        local_12 = pcVar4[(int)(pcVar6 + (0x101 - (int)pcVar1))];
        local_11 = pcVar7[(int)pcVar4];
        pcVar3 = pcVar7;
      }
    }
    pcVar7 = pcVar3;
    in_EAX = (uint)*(ushort *)
                    (*(int *)(unaff_EDI + 0x40) + (*(uint *)(unaff_EDI + 0x34) & in_EAX) * 2);
    if (in_EAX <= local_8) break;
    local_10 = local_10 - 1;
    pcVar3 = pcVar7;
  } while (local_10 != 0);
  pcVar3 = *(char **)(unaff_EDI + 0x74);
  if (pcVar7 <= *(char **)(unaff_EDI + 0x74)) {
    pcVar3 = pcVar7;
  }
  return pcVar3;
}

// FUN_008679a0 @ 0x008679a0 (SporeApp(V2).c:687208) [ci_lift, regvars]
char * FUN_008679a0_ghidra(int param_1)
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x38);
  pcVar2 = (char *)(*(int *)(unaff_ESI + 0x6c) + iVar1);
  if ((*(char *)(iVar1 + param_1) == *pcVar2) && (*(char *)(iVar1 + param_1 + 1) == pcVar2[1])) {
    pcVar5 = (char *)(iVar1 + param_1 + 2);
    pcVar3 = pcVar2 + 2;
    while (((((pcVar4 = pcVar3 + 1, pcVar3[1] == pcVar5[1] &&
              (pcVar4 = pcVar3 + 2, pcVar3[2] == pcVar5[2])) &&
             (pcVar4 = pcVar3 + 3, pcVar3[3] == pcVar5[3])) &&
            ((pcVar4 = pcVar3 + 4, pcVar3[4] == pcVar5[4] &&
             (pcVar4 = pcVar3 + 5, pcVar3[5] == pcVar5[5])))) &&
           ((pcVar4 = pcVar3 + 6, pcVar3[6] == pcVar5[6] &&
            (pcVar4 = pcVar3 + 7, pcVar3[7] == pcVar5[7]))))) {
      pcVar4 = pcVar3 + 8;
      pcVar5 = pcVar5 + 8;
      if ((pcVar3[8] != *pcVar5) || (pcVar3 = pcVar4, pcVar2 + 0x102 <= pcVar4)) break;
    }
    pcVar4 = pcVar4 + (0x102 - (int)(pcVar2 + 0x102));
    if (2 < (int)pcVar4) {
      *(int *)(unaff_ESI + 0x70) = param_1;
      if (pcVar4 <= *(char **)(unaff_ESI + 0x74)) {
        return pcVar4;
      }
      return *(char **)(unaff_ESI + 0x74);
    }
  }
  return (char *)0x2;
}

// FUN_00867a40 @ 0x00867a40 (SporeApp(V2).c:687248) [ci_lift, regvars]
void FUN_00867a40_ghidra(void)
{
  ushort *puVar1;
  uint _Size;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  uint _Size_00;
  int *unaff_ESI;
  uint local_8;
  
  _Size = unaff_ESI[0xb];
  do {
    local_8 = (unaff_ESI[0xf] - unaff_ESI[0x1d]) - unaff_ESI[0x1b];
    if (unaff_ESI[0xb] + -0x106 + _Size <= (uint)unaff_ESI[0x1b]) {
      memcpy((void *)unaff_ESI[0xe],(void *)(unaff_ESI[0xe] + _Size),_Size);
      iVar7 = unaff_ESI[0x13];
      unaff_ESI[0x1c] = unaff_ESI[0x1c] - _Size;
      unaff_ESI[0x1b] = unaff_ESI[0x1b] - _Size;
      unaff_ESI[0x17] = unaff_ESI[0x17] - _Size;
      psVar6 = (short *)(unaff_ESI[0x11] + iVar7 * 2);
      do {
        puVar1 = (ushort *)(psVar6 + -1);
        psVar6 = psVar6 + -1;
        if (*puVar1 < _Size) {
          sVar5 = 0;
        }
        else {
          sVar5 = *puVar1 - (short)_Size;
        }
        iVar7 = iVar7 + -1;
        *psVar6 = sVar5;
      } while (iVar7 != 0);
      psVar6 = (short *)(unaff_ESI[0x10] + _Size * 2);
      uVar8 = _Size;
      do {
        puVar1 = (ushort *)(psVar6 + -1);
        psVar6 = psVar6 + -1;
        if (*puVar1 < _Size) {
          sVar5 = 0;
        }
        else {
          sVar5 = *puVar1 - (short)_Size;
        }
        uVar8 = uVar8 - 1;
        *psVar6 = sVar5;
      } while (uVar8 != 0);
      local_8 = local_8 + _Size;
    }
    piVar2 = (int *)*unaff_ESI;
    if (piVar2[1] == 0) {
      return;
    }
    iVar7 = unaff_ESI[0x1d];
    iVar3 = unaff_ESI[0x1b];
    uVar8 = piVar2[1];
    iVar4 = unaff_ESI[0xe];
    _Size_00 = uVar8;
    if (local_8 < uVar8) {
      _Size_00 = local_8;
    }
    if (_Size_00 != 0) {
      piVar2[1] = uVar8 - _Size_00;
      if (*(int *)(piVar2[7] + 0x18) == 1) {
        uVar8 = FUN_00866910(piVar2[0xc],(byte *)*piVar2,_Size_00);
LAB_00867b2c: ;
        piVar2[0xc] = uVar8;
      }
      else if (*(int *)(piVar2[7] + 0x18) == 2) {
        uVar8 = FUN_00866e60(piVar2[0xc],(uint *)*piVar2,_Size_00);
        goto LAB_00867b2c;
      }
      memcpy((void *)(iVar7 + iVar3 + iVar4),(void *)*piVar2,_Size_00);
      *piVar2 = *piVar2 + _Size_00;
      piVar2[2] = piVar2[2] + _Size_00;
    }
    unaff_ESI[0x1d] = unaff_ESI[0x1d] + _Size_00;
    if (2 < (uint)unaff_ESI[0x1d]) {
      uVar8 = (uint)*(byte *)(unaff_ESI[0x1b] + unaff_ESI[0xe]);
      unaff_ESI[0x12] = uVar8;
      unaff_ESI[0x12] =
           (uVar8 << ((byte)unaff_ESI[0x16] & 0x1f) ^
           (uint)((byte *)(unaff_ESI[0x1b] + unaff_ESI[0xe]))[1]) & unaff_ESI[0x15];
    }
    if (0x105 < (uint)unaff_ESI[0x1d]) {
      return;
    }
    if (*(int *)(*unaff_ESI + 4) == 0) {
      return;
    }
  } while( true );
}

// FUN_00867d60 @ 0x00867d60 (SporeApp(V2).c:687348) [ci_lift]
byte FUN_00867d60_ghidra(int *param_1, int param_2)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 *puVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  
  uVar10 = 0;
  do {
    uVar6 = param_1[0x1d];
    if (uVar6 < 0x106) {
      FUN_00867a40();
      uVar6 = param_1[0x1d];
      if ((uVar6 < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (uVar6 == 0) {
        pvVar2 = (void *)param_1[0x17];
        if ((int)pvVar2 < 0) {
          puVar7 = (undefined1 *)0x0;
        }
        else {
          puVar7 = (undefined1 *)(param_1[0xe] + (int)pvVar2);
        }
        FUN_0087ca50(pvVar2,param_1,puVar7,param_1[0x1b] - (int)pvVar2,(uint)(param_2 == 4));
        param_1[0x17] = param_1[0x1b];
        FUN_00866eb0();
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    if (2 < uVar6) {
      uVar10 = (param_1[0x12] << ((byte)param_1[0x16] & 0x1f) ^
               (uint)*(byte *)(param_1[0xe] + 2 + param_1[0x1b])) & param_1[0x15];
      param_1[0x12] = uVar10;
      *(undefined2 *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 2) =
           *(undefined2 *)(param_1[0x11] + uVar10 * 2);
      uVar10 = (uint)*(ushort *)(param_1[0x10] + (param_1[0x1b] & param_1[0xd]) * 2);
      *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
    }
    if (((uVar10 != 0) && (param_1[0x1b] - uVar10 <= param_1[0xb] - 0x106U)) && (param_1[0x22] != 2)
       ) {
      if (param_1[0x22] == 3) {
        if (param_1[0x1b] - uVar10 == 1) {
          pcVar5 = FUN_008679a0(uVar10);
          param_1[0x18] = (int)pcVar5;
        }
      }
      else {
        pcVar5 = FUN_00867840();
        param_1[0x18] = (int)pcVar5;
      }
    }
    if ((uint)param_1[0x18] < 3) {
      bVar4 = *(byte *)(param_1[0x1b] + param_1[0xe]);
      *(undefined2 *)(param_1[0x5a9] + param_1[0x5a8] * 2) = 0;
      *(byte *)(param_1[0x5a6] + param_1[0x5a8]) = bVar4;
      param_1[0x5a8] = param_1[0x5a8] + 1;
      *(short *)(param_1 + bVar4 + 0x25) = (short)param_1[bVar4 + 0x25] + 1;
      bVar11 = param_1[0x5a8] == param_1[0x5a7] + -1;
      param_1[0x1d] = param_1[0x1d] + -1;
LAB_00867fe2: ;
      param_1[0x1b] = param_1[0x1b] + 1;
    }
    else {
      sVar9 = (short)param_1[0x1b] - (short)param_1[0x1c];
      iVar3 = param_1[0x18];
      *(short *)(param_1[0x5a9] + param_1[0x5a8] * 2) = sVar9;
      bVar4 = (char)iVar3 - 3;
      *(byte *)(param_1[0x5a6] + param_1[0x5a8]) = bVar4;
      param_1[0x5a8] = param_1[0x5a8] + 1;
      *(short *)(param_1 + (byte)(&DAT_01424b88)[bVar4] + 0x126) =
           (short)param_1[(byte)(&DAT_01424b88)[bVar4] + 0x126] + 1;
      uVar8 = sVar9 - 1;
      if (uVar8 < 0x100) {
        bVar4 = (&DAT_01424988)[uVar8];
      }
      else {
        bVar4 = (&DAT_01424a88)[uVar8 >> 7];
      }
      *(short *)(param_1 + bVar4 + 0x262) = (short)param_1[bVar4 + 0x262] + 1;
      bVar11 = param_1[0x5a8] == param_1[0x5a7] + -1;
      uVar6 = param_1[0x18];
      param_1[0x1d] = param_1[0x1d] - uVar6;
      if ((uVar6 <= (uint)param_1[0x20]) && (2 < (uint)param_1[0x1d])) {
        param_1[0x18] = uVar6 - 1;
        do {
          param_1[0x1b] = param_1[0x1b] + 1;
          uVar10 = ((uint)*(byte *)(param_1[0x1b] + 2U + param_1[0xe]) ^
                   param_1[0x12] << ((byte)param_1[0x16] & 0x1f)) & param_1[0x15];
          param_1[0x12] = uVar10;
          *(undefined2 *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 2) =
               *(undefined2 *)(param_1[0x11] + uVar10 * 2);
          uVar10 = (uint)*(ushort *)(param_1[0x10] + (param_1[0x1b] & param_1[0xd]) * 2);
          *(short *)(param_1[0x11] + param_1[0x12] * 2) = (short)param_1[0x1b];
          piVar1 = param_1 + 0x18;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        goto LAB_00867fe2;
      }
      param_1[0x1b] = param_1[0x1b] + uVar6;
      param_1[0x18] = 0;
      uVar6 = (uint)*(byte *)(param_1[0x1b] + param_1[0xe]);
      param_1[0x12] = uVar6;
      param_1[0x12] =
           (uVar6 << ((byte)param_1[0x16] & 0x1f) ^
           (uint)((byte *)(param_1[0x1b] + param_1[0xe]))[1]) & param_1[0x15];
    }
    if (bVar11) {
      pvVar2 = (void *)param_1[0x17];
      if ((int)pvVar2 < 0) {
        puVar7 = (undefined1 *)0x0;
      }
      else {
        puVar7 = (undefined1 *)(param_1[0xe] + (int)pvVar2);
      }
      FUN_0087ca50(pvVar2,param_1,puVar7,param_1[0x1b] - (int)pvVar2,0);
      iVar3 = *param_1;
      param_1[0x17] = param_1[0x1b];
      uVar6 = *(uint *)(*(int *)(iVar3 + 0x1c) + 0x14);
      if (*(uint *)(iVar3 + 0x10) < uVar6) {
        uVar6 = *(uint *)(iVar3 + 0x10);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar3 + 0xc),*(void **)(*(int *)(iVar3 + 0x1c) + 0x10),uVar6);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar6;
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar6;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar6;
        iVar3 = *(int *)(iVar3 + 0x1c);
        if (*(int *)(iVar3 + 0x14) == 0) {
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

// FUN_00868550 @ 0x00868550 (SporeApp(V2).c:687504) [ci_lift]
undefined4 FUN_00868550_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) &&
      (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(int *)(iVar1 + 0x18) = -*(int *)(iVar1 + 0x18);
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0xffffffb9) + 0x71;
    if (*(int *)(iVar1 + 0x18) == 2) {
      uVar2 = FUN_00866e60(0,(uint *)0x0,0);
    }
    else {
      uVar2 = FUN_00866910(0,(byte *)0x0,0);
    }
    *(uint *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    FUN_0087c400(iVar1);
    FUN_008677b0();
    return 0;
  }
  return 0xfffffffe;
}

// FUN_00868800 @ 0x00868800 (SporeApp(V2).c:687628) [code_label]
void FUN_00868800(int *param_1, uint param_2)
{
  extern uint LAB_008689dc();
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  byte *local_3c;
  
  puVar3 = (undefined4 *)param_1[7];
  uVar16 = puVar3[0xe];
  pbVar17 = (byte *)(*param_1 + -1);
  pbVar2 = pbVar17 + param_1[1] + -5;
  iVar4 = param_1[4];
  iVar14 = iVar4 - param_2;
  puVar20 = (undefined1 *)(param_1[3] + -1);
  iVar19 = puVar3[10];
  uVar5 = puVar3[0xb];
  uVar6 = puVar3[0xc];
  iVar26 = puVar3[0xd];
  iVar7 = puVar3[0x13];
  iVar8 = puVar3[0x14];
  uVar9 = puVar3[0x15];
  uVar10 = puVar3[0x16];
  uVar24 = puVar3[0xf];
  puVar21 = puVar20;
  local_3c = pbVar17;
while (true) {
    if (uVar24 < 0xf) {
      pbVar18 = pbVar17 + 1;
      pbVar17 = pbVar17 + 2;
      uVar16 = uVar16 + ((uint)*pbVar18 << ((byte)uVar24 & 0x1f)) +
               ((uint)*pbVar17 << ((byte)uVar24 + 8 & 0x1f));
      uVar24 = uVar24 + 0x10;
      local_3c = pbVar17;
    }
    uVar15 = *(uint *)(iVar7 + ((1 << ((byte)uVar9 & 0x1f)) - 1U & uVar16) * 4);
    uVar16 = uVar16 >> ((byte)(uVar15 >> 8) & 0x1f);
    uVar24 = uVar24 - (uVar15 >> 8 & 0xff);
    while ((uVar15 & 0xff) != 0) {
      if ((uVar15 & 0x10) != 0) {
        param_2 = uVar15 >> 0x10;
        uVar15 = uVar15 & 0xf;
        if (uVar15 != 0) {
          if (uVar24 < uVar15) {
            pbVar18 = pbVar17 + 1;
            pbVar17 = pbVar17 + 1;
            uVar16 = uVar16 + ((uint)*pbVar18 << ((byte)uVar24 & 0x1f));
            uVar24 = uVar24 + 8;
            local_3c = pbVar17;
          }
          param_2 = param_2 + ((1 << (sbyte)uVar15) - 1U & uVar16);
          uVar16 = uVar16 >> (sbyte)uVar15;
          uVar24 = uVar24 - uVar15;
        }
        if (uVar24 < 0xf) {
          pbVar18 = pbVar17 + 1;
          pbVar1 = pbVar17 + 2;
          pbVar17 = pbVar17 + 2;
          uVar16 = uVar16 + ((uint)*pbVar18 << ((byte)uVar24 & 0x1f)) +
                   ((uint)*pbVar1 << ((byte)uVar24 + 8 & 0x1f));
          uVar24 = uVar24 + 0x10;
          local_3c = pbVar17;
        }
        uVar15 = *(uint *)(iVar8 + ((1 << ((byte)uVar10 & 0x1f)) - 1U & uVar16) * 4);
        uVar16 = uVar16 >> ((byte)(uVar15 >> 8) & 0x1f);
        uVar24 = uVar24 - (uVar15 >> 8 & 0xff);
        goto joined_r0x008689a1;
      }
      if ((uVar15 & 0x40) != 0) {
        if ((uVar15 & 0x20) == 0) {
          param_1[6] = (int)"invalid literal/length code";
          goto LAB_00868bf6;
        }
        *puVar3 = 0xb;
        goto LAB_00868c04;
      }
      uVar15 = *(uint *)(iVar7 + (((1 << ((byte)uVar15 & 0x1f)) - 1U & uVar16) + (uVar15 >> 0x10)) * 4
                        );
      uVar16 = uVar16 >> ((byte)(uVar15 >> 8) & 0x1f);
      uVar24 = uVar24 - (uVar15 >> 8 & 0xff);
    }
    puVar21[1] = (char)(uVar15 >> 0x10);
    puVar22 = puVar21 + 1;
    goto LAB_00868b4f;
  joined_r0x008689a1: ;
    if ((uVar15 & 0x10) != 0) goto LAB_008689dc;
    if ((uVar15 & 0x40) != 0) {
      param_1[6] = (int)"invalid distance code";
  LAB_00868bf6: ;
      *puVar3 = 0x1b;
      goto LAB_00868c04;
    }
    uVar15 = *(uint *)(iVar8 + (((1 << ((byte)uVar15 & 0x1f)) - 1U & uVar16) + (uVar15 >> 0x10)) * 4);
    uVar16 = uVar16 >> ((byte)(uVar15 >> 8) & 0x1f);
    uVar24 = uVar24 - (uVar15 >> 8 & 0xff);
    goto joined_r0x008689a1;
  LAB_008689dc: ;
    uVar11 = uVar15 & 0xf;
    pbVar18 = pbVar17;
    uVar25 = uVar24;
    if (uVar24 < uVar11) {
      pbVar18 = pbVar17 + 1;
      uVar25 = uVar24 + 8;
      uVar16 = uVar16 + ((uint)pbVar17[1] << ((byte)uVar24 & 0x1f));
      local_3c = pbVar18;
      if (uVar25 < uVar11) {
        pbVar18 = pbVar17 + 2;
        uVar16 = uVar16 + ((uint)pbVar17[2] << ((byte)uVar25 & 0x1f));
        uVar25 = uVar24 + 0x10;
        local_3c = pbVar18;
      }
    }
    uVar24 = uVar25 - uVar11;
    uVar15 = (uVar15 >> 0x10) + ((1 << (sbyte)uVar11) - 1U & uVar16);
    uVar16 = uVar16 >> (sbyte)uVar11;
    if (uVar15 <= (uint)((int)puVar21 - (int)(puVar20 + iVar14))) {
      iVar12 = (int)puVar21 - uVar15;
      do {
        puVar23 = puVar21;
        iVar13 = iVar12;
        puVar23[1] = *(undefined1 *)(iVar13 + 1);
        puVar23[2] = *(undefined1 *)(iVar13 + 2);
        puVar21 = puVar23 + 3;
        *puVar21 = *(undefined1 *)(iVar13 + 3);
        param_2 = param_2 - 3;
        iVar12 = iVar13 + 3;
      } while (2 < param_2);
      pbVar17 = pbVar18;
      puVar22 = puVar21;
      if (param_2 != 0) {
        puVar23[4] = *(undefined1 *)(iVar13 + 4);
        puVar22 = puVar23 + 4;
        if (1 < param_2) {
          puVar23[5] = *(undefined1 *)(iVar13 + 5);
          puVar22 = puVar23 + 5;
        }
      }
      goto LAB_00868b4f;
    }
    uVar25 = uVar15 - ((int)puVar21 - (int)(puVar20 + iVar14));
    pbVar17 = local_3c;
    if (uVar5 < uVar25) {
      param_1[6] = (int)"invalid distance too far back";
      *puVar3 = 0x1b;
  LAB_00868c04: ;
      iVar19 = (int)pbVar17 - (uVar24 >> 3);
      iVar26 = uVar24 + (uVar24 >> 3) * -8;
      *param_1 = iVar19 + 1;
      param_1[3] = (int)(puVar21 + 1);
      param_1[4] = (int)(puVar20 + iVar4 + -0x101 + (0x101 - (int)puVar21));
      param_1[1] = (int)(pbVar2 + (5 - iVar19));
      puVar3[0xf] = iVar26;
      puVar3[0xe] = uVar16 & (1 << ((byte)iVar26 & 0x1f)) - 1U;
      return;
    }
    iVar12 = iVar26 + -1;
    if (uVar6 == 0) {
      iVar13 = iVar12 + (iVar19 - uVar25);
      uVar11 = uVar25;
      if (uVar25 < param_2) {
        do {
          puVar23 = (undefined1 *)(iVar13 + 1);
          iVar13 = iVar13 + 1;
          puVar21 = puVar21 + 1;
          uVar11 = uVar11 - 1;
          *puVar21 = *puVar23;
        } while (uVar11 != 0);
  LAB_00868aee: ;
        param_2 = param_2 - uVar25;
        iVar13 = (int)puVar21 - uVar15;
      }
    }
    else if (uVar6 < uVar25) {
      uVar11 = uVar25 - uVar6;
      iVar13 = iVar12 + (uVar6 - uVar25) + iVar19;
      if (uVar11 < param_2) {
        param_2 = param_2 - uVar11;
        do {
          puVar23 = (undefined1 *)(iVar13 + 1);
          iVar13 = iVar13 + 1;
          puVar21 = puVar21 + 1;
          uVar11 = uVar11 - 1;
          *puVar21 = *puVar23;
        } while (uVar11 != 0);
        iVar13 = iVar12;
        if (uVar6 < param_2) {
          param_2 = param_2 - uVar6;
          uVar25 = uVar6;
          do {
            puVar23 = (undefined1 *)(iVar12 + 1);
            iVar12 = iVar12 + 1;
            puVar21 = puVar21 + 1;
            uVar25 = uVar25 - 1;
            *puVar21 = *puVar23;
          } while (uVar25 != 0);
          iVar13 = (int)puVar21 - uVar15;
        }
      }
    }
    else {
      iVar13 = iVar12 + (uVar6 - uVar25);
      uVar11 = uVar25;
      if (uVar25 < param_2) {
        do {
          puVar23 = (undefined1 *)(iVar13 + 1);
          iVar13 = iVar13 + 1;
          puVar21 = puVar21 + 1;
          uVar11 = uVar11 - 1;
          *puVar21 = *puVar23;
        } while (uVar11 != 0);
        goto LAB_00868aee;
      }
    }
    if (2 < param_2) {
      iVar12 = (param_2 - 3) / 3 + 1;
      do {
        param_2 = param_2 - 3;
        puVar21[1] = *(undefined1 *)(iVar13 + 1);
        puVar21[2] = *(undefined1 *)(iVar13 + 2);
        puVar23 = (undefined1 *)(iVar13 + 3);
        iVar13 = iVar13 + 3;
        puVar21 = puVar21 + 3;
        iVar12 = iVar12 + -1;
        *puVar21 = *puVar23;
      } while (iVar12 != 0);
    }
    puVar22 = puVar21;
    if (param_2 != 0) {
      puVar22 = puVar21 + 1;
      *puVar22 = *(undefined1 *)(iVar13 + 1);
      if (1 < param_2) {
        puVar22 = puVar21 + 2;
        *puVar22 = *(undefined1 *)(iVar13 + 2);
      }
    }
  LAB_00868b4f: ;
    puVar21 = puVar22;
    if ((pbVar2 <= pbVar17) || (puVar20 + iVar4 + -0x101 <= puVar22)) goto LAB_00868c04;
}
}

// Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z @ 0x00868c60 (SporeApp(V2).c:687894)
undefined4 Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0x1c), puVar2 != (undefined4 *)0x0)) {
    puVar2[7] = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[8] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar1 = puVar2 + 0x14c;
    puVar2[5] = 0x8000;
    puVar2[0x1b] = puVar1;
    puVar2[0x14] = puVar1;
    puVar2[0x13] = puVar1;
    return 0;
  }
  return 0xfffffffe;
}

// FUN_00868cc0 @ 0x00868cc0 (SporeApp(V2).c:687927) [ci_lift, vcall_unknown_this]
undefined4 FUN_00868cc0_ghidra(int param_1, uint param_2, char *param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_0087cc60;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_00862d60;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x2530);
    if (iVar1 == 0) {
      return 0xfffffffc;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    if ((int)param_2 < 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      param_2 = -param_2;
    }
    else {
      *(int *)(iVar1 + 8) = ((int)param_2 >> 4) + 1;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
    }
    if (param_2 - 8 < 8) {
      *(uint *)(iVar1 + 0x24) = param_2;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      uVar2 = Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z(param_1);
      return uVar2;
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0xfffffffe;
}

// FUN_00868d90 @ 0x00868d90 (SporeApp(V2).c:687974) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00868d90_ghidra(int param_1, char *param_2, int param_3)
{
  return (undefined4)FUN_00868cc0(param_1,0xf,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00868db0 @ 0x00868db0 (SporeApp(V2).c:687983) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00868db0_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  uint uVar4;
  size_t _Size;
  
  iVar1 = *(int *)(unaff_EBX + 0x1c);
  if (*(int *)(iVar1 + 0x34) == 0) {
    iVar2 = (**(code **)(unaff_EBX + 0x20))
                      (*(undefined4 *)(unaff_EBX + 0x28),
                       1 << ((byte)*(undefined4 *)(iVar1 + 0x24) & 0x1f),1);
    *(int *)(iVar1 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return 1;
    }
  }
  if (*(int *)(iVar1 + 0x28) == 0) {
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(int *)(iVar1 + 0x28) = 1 << ((byte)*(undefined4 *)(iVar1 + 0x24) & 0x1f);
  }
  uVar4 = in_EAX - *(int *)(unaff_EBX + 0x10);
  uVar3 = *(uint *)(iVar1 + 0x28);
  if (uVar3 <= uVar4) {
    memcpy(*(void **)(iVar1 + 0x34),(void *)(*(int *)(unaff_EBX + 0xc) - uVar3),uVar3);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x28);
    return 0;
  }
  uVar3 = uVar3 - *(int *)(iVar1 + 0x30);
  if (uVar4 < uVar3) {
    uVar3 = uVar4;
  }
  memcpy((void *)((int)*(void **)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30)),
         (void *)(*(int *)(unaff_EBX + 0xc) - uVar4),uVar3);
  _Size = uVar4 - uVar3;
  if (_Size != 0) {
    memcpy(*(void **)(iVar1 + 0x34),(void *)(*(int *)(unaff_EBX + 0xc) - _Size),_Size);
    *(size_t *)(iVar1 + 0x30) = _Size;
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x28);
    return 0;
  }
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + uVar3;
  if (*(uint *)(iVar1 + 0x30) == *(uint *)(iVar1 + 0x28)) {
    *(undefined4 *)(iVar1 + 0x30) = 0;
  }
  if (*(uint *)(iVar1 + 0x2c) < *(uint *)(iVar1 + 0x28)) {
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) + uVar3;
  }
  return 0;
}

// FUN_00868e90 @ 0x00868e90 (SporeApp(V2).c:688042) [ci_lift, code_label, frame]
int FUN_00868e90_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00869347();
  extern uint LAB_00869401();
  extern uint LAB_008694b6();
  extern uint LAB_0086a025();
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *_Src;
  undefined1 *puVar12;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_1f GHIDRA_FVAR(undefined1, 0x1f)
#define local_1e GHIDRA_FVAR(undefined1, 0x1e)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  undefined1 *puVar8;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_24 = param_1[4];
  local_18 = (undefined1 *)param_1[3];
  uVar10 = puVar2[0xe];
  _Src = (uint *)*param_1;
  uVar11 = *puVar2;
  uVar4 = param_1[1];
  puVar12 = (undefined1 *)puVar2[0xf];
  local_c = 0;
  local_2c = uVar4;
  local_14 = local_24;
  local_4 = uVar4;
  if (0x1c < uVar11) {
    return -2;
  }
  do {
    uVar9 = uVar4;
    switch(uVar11) {
    case 0: ;
      uVar11 = uVar4;
      if (puVar2[2] == 0) {
        *puVar2 = 0xc;
      }
      else {
        for (; uVar4 = local_2c, puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar11 == 0) goto LAB_0086a213;
          uVar4 = *_Src;
          uVar11 = uVar11 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar4 << ((byte)puVar12 & 0x1f));
          local_2c = uVar11;
        }
        local_2c = uVar4;
        if (((puVar2[2] & 2) == 0) || (uVar10 != 0x8b1f)) {
          puVar2[4] = 0;
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x30) = 0xffffffff;
          }
          if (((puVar2[2] & 1) == 0) || (((uVar10 & 0xff) * 0x100 + (uVar10 >> 8)) % 0x1f != 0)) {
            param_1[6] = (int)"incorrect header check";
          }
          else if (((byte)uVar10 & 0xf) == 8) {
            uVar11 = (uVar10 >> 4 & 0xf) + 8;
            puVar12 = puVar12 + -4;
            if (uVar11 <= puVar2[9]) {
              puVar2[5] = 1 << (sbyte)uVar11;
              uVar11 = FUN_00866910(0,(byte *)0x0,0);
              puVar2[6] = uVar11;
              param_1[0xc] = uVar11;
              *puVar2 = ~(uVar10 >> 0xc) & 2 | 9;
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
              break;
            }
            param_1[6] = (int)"invalid window size";
            uVar10 = uVar10 >> 4;
          }
          else {
            param_1[6] = (int)"unknown compression method";
          }
          goto LAB_0086a1b3;
        }
        uVar11 = FUN_00866e60(0,(uint *)0x0,0);
        puVar2[6] = uVar11;
        local_20 = '\x1f';
        local_1f = 0x8b;
        uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
        puVar2[6] = uVar11;
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 1;
      }
      break;
    case 1: ;
      for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[4] = uVar10;
      if ((char)uVar10 == '\b') {
        if ((uVar10 & 0xe000) == 0) {
          if ((uint *)puVar2[8] != (uint *)0x0) {
            *(uint *)puVar2[8] = uVar10 >> 8 & 1;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_1f = (undefined1)(uVar10 >> 8);
            local_20 = (char)uVar10;
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 2;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x0086911e: ;
          } while (puVar12 < (undefined1 *)0x20);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 4) = uVar10;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            local_1e = (undefined1)(uVar10 >> 0x10);
            local_1d = (undefined1)(uVar10 >> 0x18);
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,4);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 3;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x00869199: ;
          } while (puVar12 < (undefined1 *)0x10);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 8) = uVar10 & 0xff;
            *(uint *)(puVar2[8] + 0xc) = uVar10 >> 8;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 4;
          goto switchD_00868f17_caseD_4;
        }
        param_1[6] = (int)"unknown header flags set";
      }
      else {
        param_1[6] = (int)"unknown compression method";
      }
      goto LAB_0086a1b3;
    case 2: ;
      goto joined_r0x0086911e;
    case 3: ;
      goto joined_r0x00869199;
    case 4: ;
switchD_00868f17_caseD_4: ;
      if ((puVar2[4] & 0x400) == 0) {
        if (puVar2[8] != 0) {
          *(undefined4 *)(puVar2[8] + 0x10) = 0;
        }
      }
      else {
        for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        puVar2[0x10] = uVar10;
        if (puVar2[8] != 0) {
          *(uint *)(puVar2[8] + 0x14) = uVar10;
        }
        if ((puVar2[4] & 0x200) != 0) {
          local_20 = (char)uVar10;
          local_1f = (undefined1)(uVar10 >> 8);
          uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
          puVar2[6] = uVar11;
          uVar4 = local_2c;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 5;
      uVar9 = uVar4;
    case 5: ;
      if ((puVar2[4] & 0x400) == 0) {
LAB_00869347: ;
        puVar2[0x10] = 0;
        *puVar2 = 6;
switchD_00868f17_caseD_6: ;
        if ((puVar2[4] & 0x800) == 0) {
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x1c) = 0;
          }
LAB_00869401: ;
          puVar2[0x10] = 0;
          *puVar2 = 7;
switchD_00868f17_caseD_7: ;
          if ((puVar2[4] & 0x1000) == 0) {
            if (puVar2[8] != 0) {
              *(undefined4 *)(puVar2[8] + 0x24) = 0;
            }
LAB_008694b6: ;
            *puVar2 = 8;
switchD_00868f17_caseD_8: ;
            uVar4 = uVar9;
            if ((puVar2[4] & 0x200) != 0) {
              for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                uVar11 = *_Src;
                local_2c = uVar4 - 1;
                _Src = (uint *)((int)_Src + 1);
                uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
                uVar4 = local_2c;
              }
              if (uVar10 != (ushort)puVar2[6]) {
                param_1[6] = (int)"header crc mismatch";
                goto LAB_0086a1b3;
              }
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
            }
            if (puVar2[8] != 0) {
              *(uint *)(puVar2[8] + 0x2c) = (int)puVar2[4] >> 9 & 1;
              *(undefined4 *)(puVar2[8] + 0x30) = 1;
            }
            uVar11 = FUN_00866e60(0,(uint *)0x0,0);
            puVar2[6] = uVar11;
            param_1[0xc] = uVar11;
            *puVar2 = 0xb;
            uVar4 = local_2c;
            break;
          }
          if (uVar9 != 0) {
            uVar11 = 0;
            do {
              pbVar1 = (byte *)(uVar11 + (int)_Src);
              local_1c = (uint)*pbVar1;
              uVar11 = uVar11 + 1;
              uVar4 = puVar2[8];
              if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x24), local_8 != 0)) &&
                 (puVar2[0x10] < *(uint *)(uVar4 + 0x28))) {
                *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
                puVar2[0x10] = puVar2[0x10] + 1;
                uVar9 = local_2c;
              }
            } while ((local_1c != 0) && (uVar11 < uVar9));
            if ((puVar2[4] & 0x200) != 0) {
              uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
              puVar2[6] = uVar4;
              uVar9 = local_2c;
            }
            uVar9 = uVar9 - uVar11;
            _Src = (uint *)((int)_Src + uVar11);
            local_2c = uVar9;
            if (local_1c == 0) goto LAB_008694b6;
          }
        }
        else if (uVar9 != 0) {
          uVar11 = 0;
          do {
            pbVar1 = (byte *)(uVar11 + (int)_Src);
            local_1c = (uint)*pbVar1;
            uVar11 = uVar11 + 1;
            uVar4 = puVar2[8];
            if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x1c), local_8 != 0)) &&
               (puVar2[0x10] < *(uint *)(uVar4 + 0x20))) {
              *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
              puVar2[0x10] = puVar2[0x10] + 1;
              uVar9 = local_2c;
            }
          } while ((local_1c != 0) && (uVar11 < uVar9));
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          local_2c = uVar9;
          if (local_1c == 0) goto LAB_00869401;
        }
      }
      else {
        uVar11 = puVar2[0x10];
        if (uVar9 < puVar2[0x10]) {
          uVar11 = uVar9;
        }
        if (uVar11 != 0) {
          if ((puVar2[8] != 0) && (local_8 = *(uint *)(puVar2[8] + 0x10), local_8 != 0)) {
            local_1c = *(int *)(puVar2[8] + 0x14) - puVar2[0x10];
            uVar4 = uVar11;
            if (*(uint *)(puVar2[8] + 0x18) < local_1c + uVar11) {
              uVar4 = *(uint *)(puVar2[8] + 0x18) - local_1c;
            }
            memcpy((void *)(local_8 + local_1c),_Src,uVar4);
            uVar9 = local_2c;
          }
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          puVar2[0x10] = puVar2[0x10] - uVar11;
          local_2c = uVar9;
        }
        if (puVar2[0x10] == 0) goto LAB_00869347;
      }
LAB_0086a213: ;
      param_1[3] = (int)local_18;
      param_1[4] = local_24;
      *param_1 = (int)_Src;
      param_1[1] = uVar9;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      if (((puVar2[10] == 0) && ((0x17 < (int)*puVar2 || (local_14 == param_1[4])))) ||
         (iVar3 = FUN_00868db0(), iVar3 == 0)) {
        iVar3 = local_4 - param_1[1];
        uVar11 = local_14 - param_1[4];
        param_1[2] = param_1[2] + iVar3;
        param_1[5] = param_1[5] + uVar11;
        puVar2[7] = puVar2[7] + uVar11;
        if ((puVar2[2] != 0) && (uVar11 != 0)) {
          if (puVar2[4] == 0) {
            uVar4 = FUN_00866910(puVar2[6],(byte *)(param_1[3] - uVar11),uVar11);
          }
          else {
            uVar4 = FUN_00866e60(puVar2[6],(uint *)(param_1[3] - uVar11),uVar11);
          }
          puVar2[6] = uVar4;
          param_1[0xc] = uVar4;
        }
        param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + ((*puVar2 != 0xb) - 1 & 0x80) +
                       puVar2[0xf];
        if (((iVar3 != 0) || (uVar11 != 0)) && (param_2 != 4)) {
          return local_c;
        }
        if (local_c != 0) {
          return local_c;
        }
        return -5;
      }
      *puVar2 = 0x1c;
switchD_00868f17_caseD_1c: ;
      return -4;
    case 6: ;
      goto switchD_00868f17_caseD_6;
    case 7: ;
      goto switchD_00868f17_caseD_7;
    case 8: ;
      goto switchD_00868f17_caseD_8;
    case 9: ;
      for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
               (uVar10 >> 0x18);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 10;
    case 10: ;
      if (puVar2[3] == 0) {
        param_1[3] = (int)local_18;
        *param_1 = (int)_Src;
        param_1[1] = uVar4;
        param_1[4] = local_24;
        puVar2[0xf] = (uint)puVar12;
        puVar2[0xe] = uVar10;
        return 2;
      }
      uVar11 = FUN_00866910(0,(byte *)0x0,0);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      *puVar2 = 0xb;
      uVar9 = local_2c;
switchD_00868f17_caseD_b: ;
      if (param_2 != 5) {
switchD_00868f17_caseD_c: ;
        uVar4 = uVar9;
        if (puVar2[1] == 0) {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            local_2c = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            uVar4 = local_2c;
          }
          puVar2[1] = uVar10 & 1;
          switch(uVar10 >> 1 & 3) {
          case 0: ;
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xd;
            puVar12 = puVar12 + -3;
            break;
          case 1: ;
            uVar10 = uVar10 >> 3;
            puVar2[0x13] = (uint)&DAT_01421448;
            puVar2[0x15] = 9;
            puVar2[0x14] = (uint)&DAT_01421c48;
            puVar2[0x16] = 5;
            *puVar2 = 0x12;
            puVar12 = puVar12 + -3;
            break;
          case 2: ;
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xf;
            puVar12 = puVar12 + -3;
            break;
          case 3: ;
            param_1[6] = (int)"invalid block type";
            *puVar2 = 0x1b;
          default: ;
            uVar10 = uVar10 >> 3;
            puVar12 = puVar12 + -3;
          }
        }
        else {
          uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
          puVar12 = puVar12 + -((uint)puVar12 & 7);
          *puVar2 = 0x18;
        }
        break;
      }
      goto LAB_0086a213;
    case 0xb: ;
      goto switchD_00868f17_caseD_b;
    case 0xc: ;
      goto switchD_00868f17_caseD_c;
    case 0xd: ;
      uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
      for (puVar12 = puVar12 + -((uint)puVar12 & 7); puVar12 < (undefined1 *)0x20;
          puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = uVar10 & 0xffff;
      if (uVar11 == ~uVar10 >> 0x10) {
        uVar10 = 0;
        puVar2[0x10] = uVar11;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 0xe;
        uVar9 = uVar4;
        goto switchD_00868f17_caseD_e;
      }
      param_1[6] = (int)"invalid stored block lengths";
      goto LAB_0086a1b3;
    case 0xe: ;
switchD_00868f17_caseD_e: ;
      local_28 = (undefined1 *)puVar2[0x10];
      if (local_28 == (undefined1 *)0x0) {
LAB_00869d83: ;
        *puVar2 = 0xb;
        uVar4 = uVar9;
      }
      else {
        if (uVar9 < local_28) {
          local_28 = (undefined1 *)uVar9;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        if (local_28 == (undefined1 *)0x0) goto LAB_0086a213;
        memcpy(local_18,_Src,(size_t)local_28);
        local_24 = local_24 - (int)local_28;
        local_18 = local_18 + (int)local_28;
        _Src = (uint *)((int)_Src + (int)local_28);
        puVar2[0x10] = puVar2[0x10] - (int)local_28;
        uVar4 = local_2c - (int)local_28;
        local_2c = local_2c - (int)local_28;
      }
      break;
    case 0xf: ;
      for (; puVar12 < (undefined1 *)0xe; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[0x18] = (uVar10 & 0x1f) + 0x101;
      uVar9 = uVar10 >> 10;
      uVar11 = (uVar10 >> 5 & 0x1f) + 1;
      uVar10 = uVar10 >> 0xe;
      puVar12 = puVar12 + -0xe;
      puVar2[0x19] = uVar11;
      puVar2[0x17] = (uVar9 & 0xf) + 4;
      if ((puVar2[0x18] < 0x11f) && (uVar11 < 0x1f)) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x10;
        goto switchD_00868f17_caseD_10;
      }
      param_1[6] = (int)"too many length or distance symbols";
      goto LAB_0086a1b3;
    case 0x10: ;
switchD_00868f17_caseD_10: ;
      if (puVar2[0x1a] < puVar2[0x17]) {
        do {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            uVar4 = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            local_2c = uVar4;
          }
          *(ushort *)((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70)
               = (ushort)uVar10 & 7;
          puVar2[0x1a] = puVar2[0x1a] + 1;
          uVar10 = uVar10 >> 3;
          puVar12 = puVar12 + -3;
        } while (puVar2[0x1a] < puVar2[0x17]);
      }
      uVar11 = puVar2[0x1a];
      while (uVar11 < 0x13) {
        *(undefined2 *)
         ((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70) = 0;
        puVar2[0x1a] = puVar2[0x1a] + 1;
        uVar11 = puVar2[0x1a];
      }
      puVar2[0x1b] = (uint)(puVar2 + 0x14c);
      puVar2[0x13] = (uint)(puVar2 + 0x14c);
      puVar2[0x15] = 7;
      local_c = EA_Text_IsCharAlphabetic(0,(int)(puVar2 + 0x1c),0x13,(int *)(puVar2 + 0x1b),puVar2 + 0x15,
                             (ushort *)(puVar2 + 0xbc));
      uVar4 = local_2c;
      if (local_c == 0) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x11;
        goto switchD_00868f17_caseD_11;
      }
      param_1[6] = (int)"invalid code lengths set";
LAB_0086a1b3: ;
      *puVar2 = 0x1b;
      break;
    case 0x11: ;
switchD_00868f17_caseD_11: ;
      if (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]) {
        do {
          uVar11 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
          if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar6 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
              _Src = (uint *)((int)_Src + 1);
              uVar11 = *(uint *)(puVar2[0x13] +
                                ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
          }
          GHIDRA_PART(ushort, local_28, 2) = (short)(uVar11 >> 0x10);
          bVar6 = (byte)(uVar11 >> 8);
          if (uVar11 >> 0x10 < 0x10) {
            if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
              do {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                bVar5 = (byte)puVar12;
                uVar4 = uVar4 - 1;
                puVar12 = puVar12 + 8;
                uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                _Src = (uint *)((int)_Src + 1);
                local_2c = uVar4;
              } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
            }
            uVar10 = uVar10 >> (bVar6 & 0x1f);
            puVar12 = puVar12 + -(uVar11 >> 8 & 0xff);
            *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = GHIDRA_PART(ushort, local_28, 2);
            puVar2[0x1a] = puVar2[0x1a] + 1;
          }
          else {
            local_10 = (undefined1 *)(uVar11 >> 8 & 0xff);
            if (GHIDRA_PART(ushort, local_28, 2) == 0x10) {
              if (puVar12 < local_10 + 2) {
                do {
                  uVar9 = 0;
                  if (uVar4 == 0) goto LAB_0086a213;
                  bVar5 = (byte)puVar12;
                  uVar4 = uVar4 - 1;
                  puVar12 = puVar12 + 8;
                  uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                  _Src = (uint *)((int)_Src + 1);
                  local_2c = uVar4;
                } while (puVar12 < local_10 + 2);
              }
              uVar10 = uVar10 >> (bVar6 & 0x1f);
              puVar12 = puVar12 + -(int)local_10;
              if (puVar2[0x1a] == 0) {
                param_1[6] = (int)"invalid bit length repeat";
                goto LAB_0086a1b3;
              }
              local_1c = (uint)*(ushort *)((int)puVar2 + puVar2[0x1a] * 2 + 0x6e);
              local_28 = (undefined1 *)((uVar10 & 3) + 3);
              uVar10 = uVar10 >> 2;
              puVar12 = puVar12 + -2;
            }
            else {
              if (GHIDRA_PART(ushort, local_28, 2) == 0x11) {
                if (puVar12 < local_10 + 3) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 3);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 7) + 3);
                uVar10 = uVar10 >> 3;
                iVar3 = -3;
              }
              else {
                if (puVar12 < local_10 + 7) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 7);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 0x7f) + 0xb);
                uVar10 = uVar10 >> 7;
                iVar3 = -7;
              }
              puVar12 = puVar12 + (iVar3 - (int)local_10);
              local_1c = 0;
            }
            if (puVar2[0x19] + puVar2[0x18] < puVar2[0x1a] + (int)local_28) {
              param_1[6] = (int)"invalid bit length repeat";
              goto LAB_0086a1b3;
            }
            for (; local_28 != (undefined1 *)0x0; local_28 = (undefined1 *)((int)local_28 + -1)) {
              *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = (short)local_1c;
              puVar2[0x1a] = puVar2[0x1a] + 1;
            }
          }
        } while (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]);
      }
      if (*puVar2 != 0x1b) {
        puVar2[0x1b] = (uint)(puVar2 + 0x14c);
        puVar2[0x13] = (uint)(puVar2 + 0x14c);
        puVar2[0x15] = 9;
        local_c = EA_Text_IsCharAlphabetic(1,(int)(puVar2 + 0x1c),puVar2[0x18],(int *)(puVar2 + 0x1b),
                               puVar2 + 0x15,(ushort *)(puVar2 + 0xbc));
        uVar4 = local_2c;
        if (local_c == 0) {
          puVar2[0x14] = puVar2[0x1b];
          puVar2[0x16] = 6;
          local_c = EA_Text_IsCharAlphabetic(2,(int)puVar2 + puVar2[0x18] * 2 + 0x70,puVar2[0x19],
                                 (int *)(puVar2 + 0x1b),puVar2 + 0x16,(ushort *)(puVar2 + 0xbc));
          if (local_c == 0) {
            *puVar2 = 0x12;
            goto switchD_00868f17_caseD_12;
          }
          param_1[6] = (int)"invalid distances set";
        }
        else {
          param_1[6] = (int)"invalid literal/lengths set";
        }
        goto LAB_0086a1b3;
      }
      break;
    case 0x12: ;
switchD_00868f17_caseD_12: ;
      if ((uVar4 < 6) || (local_24 < 0x102)) {
        puVar8 = *(undefined1 **)
                  (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
        if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
            _Src = (uint *)((int)_Src + 1);
            puVar8 = *(undefined1 **)
                      (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
        }
        cVar7 = (char)puVar8;
        local_28 = puVar8;
        if ((cVar7 != '\0') && (((uint)puVar8 & 0xf0) == 0)) {
          local_8 = (uint)puVar8 >> 8;
          local_1c = local_8 & 0xff;
          bVar6 = (byte)((uint)puVar8 >> 8);
          local_28 = *(undefined1 **)
                      (puVar2[0x13] +
                      ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                      ((uint)puVar8 >> 0x10)) * 4);
          local_10 = puVar8;
          if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar5 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
              local_1c = (uint)puVar8 >> 8 & 0xff;
              _Src = (uint *)((int)_Src + 1);
              local_28 = *(undefined1 **)
                          (puVar2[0x13] +
                          ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                          ((uint)puVar8 >> 0x10)) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
          }
          uVar10 = uVar10 >> (bVar6 & 0x1f);
          puVar12 = puVar12 + -(uint)bVar6;
        }
        local_1c = (uint)local_28 >> 8 & 0xff;
        uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
        puVar12 = puVar12 + -local_1c;
        puVar2[0x10] = (uint)local_28 >> 0x10;
        if ((char)local_28 == '\0') {
          *puVar2 = 0x17;
          break;
        }
        uVar9 = uVar4;
        if (((uint)local_28 & 0x20) == 0) {
          if (((uint)local_28 & 0x40) == 0) {
            puVar2[0x12] = (uint)local_28 & 0xf;
            *puVar2 = 0x13;
            goto switchD_00868f17_caseD_13;
          }
          param_1[6] = (int)"invalid literal/length code";
          goto LAB_0086a1b3;
        }
        goto LAB_00869d83;
      }
      param_1[4] = local_24;
      param_1[3] = (int)local_18;
      *param_1 = (int)_Src;
      param_1[1] = local_2c;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      FUN_00868800(param_1,local_14);
      local_18 = (undefined1 *)param_1[3];
      local_24 = param_1[4];
      _Src = (uint *)*param_1;
      uVar10 = puVar2[0xe];
      puVar12 = (undefined1 *)puVar2[0xf];
      uVar4 = param_1[1];
      local_2c = param_1[1];
      break;
    case 0x13: ;
switchD_00868f17_caseD_13: ;
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x10] = puVar2[0x10] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      *puVar2 = 0x14;
    case 0x14: ;
      puVar8 = *(undefined1 **)
                (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
      if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
        do {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          bVar6 = (byte)puVar12;
          uVar4 = uVar4 - 1;
          puVar12 = puVar12 + 8;
          uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
          _Src = (uint *)((int)_Src + 1);
          puVar8 = *(undefined1 **)
                    (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
          local_2c = uVar4;
        } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
      }
      local_28 = puVar8;
      if (((uint)puVar8 & 0xf0) == 0) {
        local_8 = (uint)puVar8 >> 8;
        local_1c = local_8 & 0xff;
        bVar6 = (byte)((uint)puVar8 >> 8);
        local_28 = *(undefined1 **)
                    (puVar2[0x14] +
                    ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                    ((uint)puVar8 >> 0x10)) * 4);
        local_10 = puVar8;
        if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar5 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
            local_1c = (uint)puVar8 >> 8 & 0xff;
            _Src = (uint *)((int)_Src + 1);
            local_28 = *(undefined1 **)
                        (puVar2[0x14] +
                        ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                        ((uint)puVar8 >> 0x10)) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
        }
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -(uint)bVar6;
      }
      local_1c = (uint)local_28 >> 8 & 0xff;
      uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
      puVar12 = puVar12 + -local_1c;
      if (((uint)local_28 & 0x40) != 0) {
        param_1[6] = (int)"invalid distance code";
        goto LAB_0086a1b3;
      }
      puVar2[0x11] = (uint)local_28 >> 0x10;
      puVar2[0x12] = (uint)local_28 & 0xf;
      *puVar2 = 0x15;
switchD_00868f17_caseD_15: ;
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x11] = puVar2[0x11] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      if ((puVar2[0xb] - local_24) + local_14 < puVar2[0x11]) {
        param_1[6] = (int)"invalid distance too far back";
        goto LAB_0086a1b3;
      }
      *puVar2 = 0x16;
      uVar9 = uVar4;
switchD_00868f17_caseD_16: ;
      if (local_24 != 0) {
        uVar11 = puVar2[0x11];
        if (local_14 - local_24 < uVar11) {
          local_28 = (undefined1 *)(uVar11 - (local_14 - local_24));
          if (puVar2[0xc] < local_28) {
            local_28 = (undefined1 *)((int)local_28 - puVar2[0xc]);
            local_10 = (undefined1 *)((puVar2[0xd] + puVar2[10]) - (int)local_28);
          }
          else {
            local_10 = (undefined1 *)((puVar2[0xd] - (int)local_28) + puVar2[0xc]);
          }
          local_8 = puVar2[0x10];
          if (local_8 < local_28) goto LAB_0086a025;
        }
        else {
          local_10 = local_18 + -uVar11;
          local_8 = puVar2[0x10];
LAB_0086a025: ;
          local_28 = (undefined1 *)local_8;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        local_24 = local_24 - (int)local_28;
        puVar2[0x10] = local_8 - (int)local_28;
        do {
          *local_18 = *local_10;
          local_10 = local_10 + 1;
          local_18 = local_18 + 1;
          local_28 = (undefined1 *)((int)local_28 - 1);
        } while (local_28 != (undefined1 *)0x0);
        uVar4 = uVar9;
        if (puVar2[0x10] == 0) {
          *puVar2 = 0x12;
        }
        break;
      }
      goto LAB_0086a213;
    case 0x15: ;
      goto switchD_00868f17_caseD_15;
    case 0x16: ;
      goto switchD_00868f17_caseD_16;
    case 0x17: ;
      if (local_24 == 0) goto LAB_0086a213;
      *local_18 = (char)puVar2[0x10];
      local_18 = local_18 + 1;
      local_24 = local_24 - 1;
      *puVar2 = 0x12;
      break;
    case 0x18: ;
      if (puVar2[2] != 0) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        local_14 = local_14 - local_24;
        param_1[5] = param_1[5] + local_14;
        puVar2[7] = puVar2[7] + local_14;
        if (local_14 != 0) {
          if (puVar2[4] == 0) {
            uVar11 = FUN_00866910(puVar2[6],local_18 + -local_14,local_14);
          }
          else {
            uVar11 = FUN_00866e60(puVar2[6],(uint *)(local_18 + -local_14),local_14);
          }
          puVar2[6] = uVar11;
          param_1[0xc] = uVar11;
          uVar4 = local_2c;
        }
        local_14 = local_24;
        uVar11 = uVar10;
        if (puVar2[4] == 0) {
          uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
                   (uVar10 >> 0x18);
        }
        if (uVar11 != puVar2[6]) {
          param_1[6] = (int)"incorrect data check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x19;
    case 0x19: ;
      if ((puVar2[2] != 0) && (puVar2[4] != 0)) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        if (uVar10 != puVar2[7]) {
          param_1[6] = (int)"incorrect length check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x1a;
switchD_00868f17_caseD_1a: ;
      local_c = 1;
      uVar9 = uVar4;
      goto LAB_0086a213;
    case 0x1a: ;
      goto switchD_00868f17_caseD_1a;
    case 0x1b: ;
      local_c = -3;
      goto LAB_0086a213;
    case 0x1c: ;
      goto switchD_00868f17_caseD_1c;
    }
    uVar11 = *puVar2;
    if (0x1c < uVar11) {
      return -2;
    }
  } while( true );
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1f
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0086a3a0 @ 0x0086a3a0 (SporeApp(V2).c:689107) [ci_lift, vcall_unknown_this]
undefined4 FUN_0086a3a0_ghidra(int param_1)
{
  int iVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(code **)(param_1 + 0x24) != (code *)0x0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}

// EA_Text_IsCharAlphabetic @ 0x0086a3f0 (SporeApp(V2).c:689127) [code_label, frame]
undefined4 EA_Text_IsCharAlphabetic(int param_1, int param_2, uint param_3, int *param_4, uint *param_5, ushort *param_6)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0086a889();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  ushort *puVar14;
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(ushort *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(ushort *, 0x5c)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      local_40[*(ushort *)(param_2 + uVar2 * 2)] = local_40[*(ushort *)(param_2 + uVar2 * 2)] + 1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  uVar2 = 0xf;
  do {
    if (local_40[uVar2] != 0) break;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  local_78 = *param_5;
  if (uVar2 < *param_5) {
    local_78 = uVar2;
  }
  if (uVar2 == 0) {
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  local_74 = 1;
  do {
    if (local_40[local_74] != 0) break;
    if (local_40[local_74 + 1] != 0) {
      local_74 = local_74 + 1;
      break;
    }
    if (local_40[local_74 + 2] != 0) {
      local_74 = local_74 + 2;
      break;
    }
    if (local_40[local_74 + 3] != 0) {
      local_74 = local_74 + 3;
      break;
    }
    if (local_40[local_74 + 4] != 0) {
      local_74 = local_74 + 4;
      break;
    }
    local_74 = local_74 + 5;
  } while (local_74 < 0x10);
  if (local_78 < local_74) {
    local_78 = local_74;
  }
  iVar10 = 1;
  uVar3 = 1;
  do {
    iVar10 = iVar10 * 2 - (uint)local_40[uVar3];
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  if ((0 < iVar10) && ((param_1 == 0 || (uVar2 != 1)))) {
    return 0xffffffff;
  }
  local_40[0x11] = 0;
  uVar3 = 2;
  do {
    uVar4 = uVar3 + 2;
    *(short *)((int)local_40 + uVar3 + 0x22) =
         *(short *)((int)local_40 + uVar3 + 0x20) + *(short *)((int)local_40 + uVar3);
    uVar3 = uVar4;
  } while (uVar4 < 0x1e);
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      if (*(short *)(param_2 + uVar3 * 2) != 0) {
        param_6[local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10]] = (ushort)uVar3;
        local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10] =
             local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10] + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  if (param_1 == 0) {
    local_58 = param_6;
    local_60 = 0x13;
    local_5c = param_6;
  }
  else if (param_1 == 1) {
    local_58 = (ushort *)&DAT_01421bc6;
    local_5c = (ushort *)&DAT_01421c06;
    local_60 = 0x100;
  }
  else {
    local_58 = (ushort *)&DAT_01421e48;
    local_5c = (ushort *)&DAT_01421e88;
    local_60 = -1;
  }
  local_6c = *param_4;
  bVar6 = (byte)local_78;
  local_64 = 1 << (bVar6 & 0x1f);
  local_54 = 0xffffffff;
  uVar13 = 0;
  uVar4 = 0;
  uVar3 = local_64 - 1;
  if ((param_1 != 1) || (local_64 < 0x5b0)) {
    local_68 = param_6;
    local_50 = local_64;
LAB_0086a662: ;
    do {
      uVar1 = *local_68;
      bVar12 = (byte)uVar4;
      bVar7 = (char)local_74 - bVar12;
      if ((int)(uint)uVar1 < local_60) {
        local_7c = (uint)CONCAT21(uVar1,bVar7) << 8;
      }
      else if (local_60 < (int)(uint)uVar1) {
        local_7c = CONCAT22(local_58[*local_68],CONCAT11(bVar7,(char)local_5c[*local_68]));
      }
      else {
        local_7c = CONCAT31((uint3)bVar7,0x60);
      }
      iVar10 = 1 << ((char)local_74 - bVar12 & 0x1f);
      piVar8 = (int *)(local_6c + ((uVar13 >> (bVar12 & 0x1f)) + local_50) * 4);
      uVar5 = local_50;
      do {
        uVar5 = uVar5 - iVar10;
        piVar8 = piVar8 + -iVar10;
        *piVar8 = local_7c;
      } while (uVar5 != 0);
      for (uVar5 = 1 << ((char)local_74 - 1U & 0x1f); (uVar13 & uVar5) != 0; uVar5 = uVar5 >> 1) {
      }
      if (uVar5 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (uVar5 - 1 & uVar13) + uVar5;
      }
      local_68 = local_68 + 1;
      local_40[local_74] = local_40[local_74] - 1;
      if (local_40[local_74] == 0) {
        if (local_74 == uVar2) {
          GHIDRA_PART(ushort, local_7c, 0) = CONCAT11((char)local_74 - bVar12,0x40);
          local_7c = (uint)(ushort)local_7c;
          goto joined_r0x0086a831;
        }
        local_74 = (uint)*(ushort *)(param_2 + (uint)*local_68 * 2);
      }
    } while ((local_74 <= local_78) || (uVar5 = uVar3 & uVar13, uVar5 == local_54));
    local_6c = local_6c + local_50 * 4;
    if (uVar4 == 0) {
      uVar4 = local_78;
    }
    iVar9 = local_74 - uVar4;
    uVar11 = uVar4 + iVar9;
    iVar10 = 1 << ((byte)iVar9 & 0x1f);
    if (uVar11 < uVar2) {
      puVar14 = local_40 + uVar11;
      do {
        uVar1 = *puVar14;
        if ((int)(iVar10 - (uint)uVar1) < 1) break;
        uVar11 = uVar11 + 1;
        iVar9 = iVar9 + 1;
        puVar14 = puVar14 + 1;
        iVar10 = (iVar10 - (uint)uVar1) * 2;
      } while (uVar11 < uVar2);
    }
    local_50 = 1 << ((byte)iVar9 & 0x1f);
    local_64 = local_64 + local_50;
    if ((param_1 != 1) || (local_64 < 0x5b0)) {
      *(byte *)(*param_4 + uVar5 * 4) = (byte)iVar9;
      *(byte *)(*param_4 + 1 + uVar5 * 4) = bVar6;
      *(short *)(*param_4 + 2 + uVar5 * 4) = (short)(local_6c - *param_4 >> 2);
      local_54 = uVar5;
      goto LAB_0086a662;
    }
  }
  return 1;
joined_r0x0086a831: ;
  if (uVar13 == 0) {
LAB_0086a889: ;
    *param_4 = *param_4 + local_64 * 4;
    *param_5 = local_78;
    return 0;
  }
  if ((uVar4 != 0) && ((uVar3 & uVar13) != local_54)) {
    local_6c = *param_4;
    uVar4 = 0;
    GHIDRA_PART(ushort, local_7c, 0) = CONCAT11(bVar6,(undefined1)local_7c);
    local_7c = (uint)(ushort)local_7c;
    local_74 = local_78;
  }
  *(uint *)(local_6c + (uVar13 >> ((byte)uVar4 & 0x1f)) * 4) = local_7c;
  for (uVar2 = 1 << ((char)local_74 - 1U & 0x1f); (uVar13 & uVar2) != 0; uVar2 = uVar2 >> 1) {
  }
  if (uVar2 == 0) goto LAB_0086a889;
  uVar13 = (uVar2 - 1 & uVar13) + uVar2;
  goto joined_r0x0086a831;
}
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
#undef local_40

// FUN_0086a8c0 @ 0x0086a8c0 (SporeApp(V2).c:689372) [code_label, frame]
uint FUN_0086a8c0(int param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0086a948();
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
#define local_8 GHIDRA_FARR(byte, [8], 0x8)
  
  local_8[5] = 10;
  local_8[7] = 10;
  local_8[0] = 0x89;
  local_8[1] = 0x50;
  local_8[2] = 0x4e;
  local_8[3] = 0x47;
  local_8[4] = 0xd;
  local_8[6] = 0x1a;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0xffffffff;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  pbVar2 = local_8 + param_2;
  pbVar3 = (byte *)(param_2 + param_1);
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_0086a948;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0086a948: ;
  iVar1 = (uint)*pbVar3 - (uint)*pbVar2;
  if (iVar1 == 0) {
    if (param_3 < 2) {
      return 0;
    }
    iVar1 = (uint)pbVar3[1] - (uint)pbVar2[1];
    if (iVar1 == 0) {
      if (param_3 < 3) {
        return 0;
      }
      iVar1 = (uint)pbVar3[2] - (uint)pbVar2[2];
      if (iVar1 == 0) {
        if (param_3 < 4) {
          return 0;
        }
        iVar1 = (uint)pbVar3[3] - (uint)pbVar2[3];
      }
    }
  }
  return iVar1 >> 0x1f | 1;
}
#undef local_8

// FUN_0086a9b0 @ 0x0086a9b0 (SporeApp(V2).c:689437)
bool FUN_0086a9b0(int param_1, uint param_2)
{
  uint uVar1;
  
  uVar1 = FUN_0086a8c0(param_1,0,param_2);
  return (bool)('\x01' - (uVar1 != 0));
}

// FUN_0086a9d0 @ 0x0086a9d0 (SporeApp(V2).c:689448)
void * FUN_0086a9d0(int *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = param_1[0x1b];
  if ((uint)(0xffffffff / (ulonglong)param_3) < param_2) {
    png_set_pHYs((int)param_1,"Potential overflow in png_zalloc()");
    return (void *)0x0;
  }
  param_1[0x1b] = uVar1 | 0x100000;
  pvVar2 = png_warning_240e10(param_1,param_2 * param_3);
  param_1[0x1b] = uVar1;
  return pvVar2;
}

// thunk_FUN_0086d850 @ 0x0086aa20 (SporeApp(V2).c:689467) [ci_lift, vcall_unknown_this]
void thunk_FUN_0086d850_ghidra(int param_1, void *param_2)
{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x24c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d872. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x24c))();
      return;
    }
    free(param_2);
  }
  return;
}

// C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv @ 0x0086aa30 (SporeApp(V2).c:689484)
void C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00866e60(0,(uint *)0x0,0);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}

// png_info_init @ 0x0086aa50 (SporeApp(V2).c:689496)
void png_info_init(int param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_00866e60(*(undefined4 *)(param_1 + 0x110),param_2,param_3);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}

// FUN_0086aaa0 @ 0x0086aaa0 (SporeApp(V2).c:689516) [ci_lift, unknown_ret]
undefined4 FUN_0086aaa0_ghidra(int param_1, int param_2, uint param_3, int param_4)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x4000) != 0) {
      if (param_4 == -1) {
        iVar3 = 0;
        if (0 < *(int *)(param_2 + 0x30)) {
          do {
            FUN_0086aaa0(param_1,param_2,0x4000,iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_2 + 0x30));
        }
        png_write_end(param_1,*(void **)(param_2 + 0x38));
        *(undefined4 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0x30) = 0;
      }
      else if (*(int *)(param_2 + 0x38) != 0) {
        pvVar1 = *(void **)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10);
        if (pvVar1 != (void *)0x0) {
          png_write_end(param_1,pvVar1);
          *(undefined4 *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x10) = 0;
        }
      }
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x2000) != 0) {
      png_write_end(param_1,*(void **)(param_2 + 0x4c));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
      *(undefined4 *)(param_2 + 0x4c) = 0;
    }
    uVar2 = *(uint *)(param_2 + 0xb8) & param_3;
    if ((uVar2 & 0x100) != 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    }
    if ((char)uVar2 < '\0') {
      png_write_end(param_1,*(void **)(param_2 + 0xa0));
      png_write_end(param_1,*(void **)(param_2 + 0xac));
      *(undefined4 *)(param_2 + 0xa0) = 0;
      *(undefined4 *)(param_2 + 0xac) = 0;
      if (*(int *)(param_2 + 0xb0) != 0) {
        iVar3 = 0;
        if (*(char *)(param_2 + 0xb5) != '\0') {
          do {
            png_write_end(param_1,*(void **)(*(int *)(param_2 + 0xb0) + iVar3 * 4));
            *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)*(byte *)(param_2 + 0xb5));
        }
        png_write_end(param_1,*(void **)(param_2 + 0xb0));
        *(undefined4 *)(param_2 + 0xb0) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x10) != 0) {
      png_write_end(param_1,*(void **)(param_2 + 0xc4));
      png_write_end(param_1,*(void **)(param_2 + 200));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
      *(undefined4 *)(param_2 + 0xc4) = 0;
      *(undefined4 *)(param_2 + 200) = 0;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x20) != 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xd8) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(param_2 + 0xd8)) {
            do {
              FUN_0086aaa0(param_1,param_2,0x20,iVar3);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_2 + 0xd8));
          }
          png_write_end(param_1,*(void **)(param_2 + 0xd4));
          *(undefined4 *)(param_2 + 0xd4) = 0;
          *(undefined4 *)(param_2 + 0xd8) = 0;
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
      }
      else if (*(int *)(param_2 + 0xd4) != 0) {
        iVar3 = param_4 * 0x10;
        png_write_end(param_1,*(void **)(*(int *)(param_2 + 0xd4) + iVar3));
        png_write_end(param_1,*(void **)(*(int *)(param_2 + 0xd4) + 8 + iVar3));
        *(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar3) = 0;
        *(undefined4 *)(*(int *)(param_2 + 0xd4) + 8 + iVar3) = 0;
      }
    }
    if (*(void **)(param_1 + 0x274) != (void *)0x0) {
      png_write_end(param_1,*(void **)(param_1 + 0x274));
      *(undefined4 *)(param_1 + 0x274) = 0;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x200) != 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xc0) != 0) {
          iVar3 = 0;
          if (0 < *(int *)(param_2 + 0xc0)) {
            do {
              FUN_0086aaa0(param_1,param_2,0x200,iVar3);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_2 + 0xc0));
          }
          png_write_end(param_1,*(void **)(param_2 + 0xbc));
          *(undefined4 *)(param_2 + 0xbc) = 0;
          *(undefined4 *)(param_2 + 0xc0) = 0;
        }
      }
      else if (*(int *)(param_2 + 0xbc) != 0) {
        png_write_end(param_1,*(void **)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14));
        *(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14) = 0;
      }
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 8) != 0) {
      png_write_end(param_1,*(void **)(param_2 + 0x7c));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
      *(undefined4 *)(param_2 + 0x7c) = 0;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x1000) != 0) {
      png_write_end(param_1,*(void **)(param_2 + 0x10));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined2 *)(param_2 + 0x14) = 0;
    }
    if ((*(uint *)(param_2 + 0xb8) & param_3 & 0x40) != 0) {
      if (*(int *)(param_2 + 0xf8) != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_2 + 4)) {
          do {
            png_write_end(param_1,*(void **)(*(int *)(param_2 + 0xf8) + iVar3 * 4));
            *(undefined4 *)(*(int *)(param_2 + 0xf8) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_2 + 4));
        }
        png_write_end(param_1,*(void **)(param_2 + 0xf8));
        *(undefined4 *)(param_2 + 0xf8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
    }
    if (param_4 != -1) {
      param_3 = param_3 & 0xffffbddf;
    }
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~param_3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0086ae50 @ 0x0086ae50 (SporeApp(V2).c:689664)
void FUN_0086ae50(int param_1, void *param_2)
{
  FUN_0086aaa0(param_1,(int)param_2,0x7fff,-1);
  if (*(int *)(param_1 + 0x220) != 0) {
    png_write_end(param_1,*(void **)(param_1 + 0x224));
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0x120);
  }
  return;
}

// FUN_0086aeb0 @ 0x0086aeb0 (SporeApp(V2).c:689681)
undefined4 FUN_0086aeb0(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}

// FUN_0086aec0 @ 0x0086aec0 (SporeApp(V2).c:689692)
char * FUN_0086aec0(void)
{
  return "1.2.25";
}

// FUN_0086aed0 @ 0x0086aed0 (SporeApp(V2).c:689700)
undefined1 FUN_0086aed0(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (0 < *(int *)(param_1 + 0x220))) {
    iVar1 = *(int *)(param_1 + 0x220);
    piVar2 = (int *)(iVar1 * 5 + -5 + *(int *)(param_1 + 0x224));
    if (iVar1 != 0) {
      do {
        if (*param_2 == *piVar2) {
          return (char)piVar2[1];
        }
        iVar1 = iVar1 + -1;
        piVar2 = (int *)((int)piVar2 + -5);
      } while (iVar1 != 0);
    }
  }
  return 0;
}

// FUN_0086af20 @ 0x0086af20 (SporeApp(V2).c:689724)
void * FUN_0086af20(int param_1)
{
  void *_Dst;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Dst = FUN_0086d690(2,*(undefined **)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x244));
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x120);
  }
  return _Dst;
}

// FUN_0086af60 @ 0x0086af60 (SporeApp(V2).c:689741) [ci_lift, regvars]
void FUN_0086af60_ghidra(int param_1, undefined4 *param_2)
{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x11c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x41 < 0x3a) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar2 + in_EAX) = bVar1;
      iVar3 = iVar2;
    }
    else {
      *(undefined1 *)(iVar2 + in_EAX) = 0x5b;
      *(char *)(iVar2 + 1 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[(int)uVar5 >> 4];
      *(char *)(iVar2 + 2 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[uVar5 & 0xf];
      iVar3 = iVar2 + 3;
      *(undefined1 *)(iVar3 + in_EAX) = 0x5d;
    }
    iVar2 = iVar3 + 1;
  } while (iVar6 < 4);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(iVar2 + in_EAX) = 0;
    return;
  }
  *(undefined1 *)(iVar2 + in_EAX) = 0x3a;
  *(undefined1 *)(iVar3 + 2 + in_EAX) = 0x20;
  puVar4 = (undefined4 *)(iVar3 + 3 + in_EAX);
  puVar7 = puVar4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)((int)puVar4 + 0x3f) = 0;
  return;
}

// FUN_0086aff0 @ 0x0086aff0 (SporeApp(V2).c:689791) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_0086aff0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  char cVar2;
  char *in_EAX;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  if (*in_EAX == '#') {
    iVar4 = 0;
    local_14 = local_10 + (4 - (int)in_EAX);
    do {
      cVar1 = in_EAX[iVar4];
      cVar2 = in_EAX[iVar4 + 1];
      in_EAX[(int)(local_10 + (iVar4 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') break;
      cVar1 = in_EAX[iVar4 + 2];
      in_EAX[(int)(local_10 + iVar4 + (1 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 1;
        break;
      }
      cVar2 = in_EAX[iVar4 + 3];
      in_EAX[(int)(local_10 + iVar4 + (2 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 2;
        break;
      }
      cVar1 = in_EAX[iVar4 + 4];
      in_EAX[(int)(local_10 + iVar4 + (3 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 3;
        break;
      }
      in_EAX[(int)(local_14 + iVar4)] = in_EAX[iVar4 + 5];
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 4;
        break;
      }
      iVar4 = iVar4 + 5;
    } while (iVar4 < 0xf);
    if (iVar4 - 2U < 0xd) {
      local_10[iVar4 + -1] = '\0';
      pcVar5 = "libpng error no. %s: %s\n";
    }
    else {
      pcVar5 = "libpng error: %s, offset=%d\n";
    }
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  else {
    pcVar5 = "libpng error: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  if (param_1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Subroutine does not return
  return (undefined4)longjmp(param_1,1);
}
#undef local_14
#undef local_10

// FUN_0086b110 @ 0x0086b110 (SporeApp(V2).c:689860) [ci_lift, frame, regvars]
void FUN_0086b110_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  char cVar2;
  char *in_EAX;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  char *_Format;
  char *pcVar6;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  if (*in_EAX != '#') {
    pcVar6 = "libpng warning: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar6);
    return;
  }
  iVar4 = 0;
  local_14 = local_10 + (4 - (int)in_EAX);
  do {
    cVar1 = in_EAX[iVar4];
    cVar2 = in_EAX[iVar4 + 1];
    in_EAX[(int)(local_10 + (iVar4 - (int)in_EAX))] = cVar2;
    if (cVar1 == ' ') break;
    cVar1 = in_EAX[iVar4 + 2];
    in_EAX[(int)(local_10 + iVar4 + (1 - (int)in_EAX))] = cVar1;
    if (cVar2 == ' ') {
      iVar4 = iVar4 + 1;
      break;
    }
    cVar2 = in_EAX[iVar4 + 3];
    in_EAX[(int)(local_10 + iVar4 + (2 - (int)in_EAX))] = cVar2;
    if (cVar1 == ' ') {
      iVar4 = iVar4 + 2;
      break;
    }
    cVar1 = in_EAX[iVar4 + 4];
    in_EAX[(int)(local_10 + iVar4 + (3 - (int)in_EAX))] = cVar1;
    if (cVar2 == ' ') {
      iVar4 = iVar4 + 3;
      break;
    }
    in_EAX[(int)(local_14 + iVar4)] = in_EAX[iVar4 + 5];
    if (cVar1 == ' ') {
      iVar4 = iVar4 + 4;
      break;
    }
    iVar4 = iVar4 + 5;
  } while (iVar4 < 0xf);
  if (0xc < iVar4 - 2U) {
    pcVar6 = "libpng warning: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar6);
    return;
  }
  local_10[iVar4 + -1] = '\0';
  pcVar5 = in_EAX + iVar4;
  pcVar6 = local_10;
  _Format = "libpng warning no. %s: %s\n";
  pFVar3 = __iob_func();
  fprintf(pFVar3 + 2,_Format,pcVar6,pcVar5);
  return;
}
#undef local_14
#undef local_10

// FUN_0086b230 @ 0x0086b230 (SporeApp(V2).c:689929)
void FUN_0086b230(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = param_4;
  }
  return;
}

// FUN_0086b250 @ 0x0086b250 (SporeApp(V2).c:689942) [code_label, frame]
void FUN_0086b250(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x10);
  size_t _Size;
  uint uVar1;
  int iVar2;
  size_t sVar3;
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  if (param_1 != (int *)0x0) {
    uVar1 = param_1[0x1b];
    if ((uVar1 & 0xc0000) != 0) {
      if (*param_2 == '#') {
        iVar2 = 1;
        do {
          if (param_2[iVar2] == ' ') break;
          if (param_2[iVar2 + 1] == ' ') {
            iVar2 = iVar2 + 1;
            break;
          }
          iVar2 = iVar2 + 2;
        } while (iVar2 < 0xf);
        if ((uVar1 & 0x80000) == 0) {
          param_2 = param_2 + iVar2;
        }
        else {
          _Size = iVar2 - 1;
          sVar3 = 0;
          if (0 < (int)_Size) {
            memcpy(local_10,param_2 + 1,_Size);
            sVar3 = _Size;
          }
          local_10[sVar3] = '\0';
  LAB_0086b2da: ;
          param_2 = local_10;
        }
      }
      else if ((uVar1 & 0x80000) != 0) {
        local_10[0] = '0';
        local_10[1] = 0;
        goto LAB_0086b2da;
      }
    }
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(param_1,param_2);
    }
  }
  FUN_0086aff0(param_1);
  return;
}
#undef local_10

// png_set_pHYs @ 0x0086b300 (SporeApp(V2).c:689995) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 png_set_pHYs_ghidra(int param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    FUN_0086b110();
    return GHIDRA_UNKNOWN_RET;
  }
  if (((*(uint *)(param_1 + 0x6c) & 0xc0000) != 0) && (*param_2 == '#')) {
    iVar1 = 1;
    do {
      if (param_2[iVar1] == ' ') break;
      if (param_2[iVar1 + 1] == ' ') {
        iVar1 = iVar1 + 1;
        break;
      }
      iVar1 = iVar1 + 2;
    } while (iVar1 < 0xf);
  }
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2 + iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// png_chunk_warning @ 0x0086b360 (SporeApp(V2).c:690024) [ci_lift, frame]
void png_chunk_warning_ghidra(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x58);
#define local_54 GHIDRA_FARR(char, [84], 0x54)
  
  if (param_1 == (int *)0x0) {
    FUN_0086b250((int *)0x0,param_2);
    return;
  }
  FUN_0086af60((int)param_1,(undefined4 *)param_2);
  FUN_0086b250(param_1,local_54);
  return;
}
#undef local_54

// png_chunk_warning_240e80 @ 0x0086b3b0 (SporeApp(V2).c:690040) [ci_lift, frame]
void png_chunk_warning_240e80_ghidra(int param_1, char *param_2)
{
  GHIDRA_FRAME(0x58);
#define local_54 GHIDRA_FARR(char, [84], 0x54)
  
  if (param_1 == 0) {
    png_set_pHYs(0,param_2);
    return;
  }
  FUN_0086af60(param_1,(undefined4 *)param_2);
  png_set_pHYs(param_1,local_54);
  return;
}
#undef local_54

// FUN_0086b400 @ 0x0086b400 (SporeApp(V2).c:690056)
undefined4 FUN_0086b400(int param_1, int param_2)
{
  if ((((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x80) != 0)) &&
     (*(char *)(param_2 + 0x78) == '\x01')) {
    return *(undefined4 *)(param_2 + 0x70);
  }
  return 0;
}

// png_destroy_struct_2 @ 0x0086b430 (SporeApp(V2).c:690068)
undefined4 png_destroy_struct_2(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  if (((param_1 != 0) && (param_2 != 0)) && (0 < *(int *)(param_2 + 0x30))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x38);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x30);
    }
    return *(undefined4 *)(param_2 + 0x30);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return 0;
}

// FUN_0086b480 @ 0x0086b480 (SporeApp(V2).c:690088)
undefined4 FUN_0086b480(int param_1, int param_2, undefined4 *param_3, uint *param_4, int *param_5)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x4c);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}

// png_set_read_fn @ 0x0086b750 (SporeApp(V2).c:690223) [frame, regvars]
void png_set_read_fn(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  char *pcVar6;
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) {
    if (*(byte *)(param_1 + 0x4b) < 8) {
      uVar5 = (uint)*(byte *)(param_1 + 0x4b);
      png_read_data(param_1);
      *(undefined1 *)(param_1 + 0x4b) = 8;
      uVar4 = FUN_0086a8c0((int)(param_2 + 8),uVar5,-uVar5 + 8);
      if (uVar4 != 0) {
        if ((uVar5 < 4) && (uVar4 = FUN_0086a8c0((int)(param_2 + 8),uVar5,-uVar5 + 4), uVar4 != 0))
        {
          pcVar6 = "Not a PNG file";
        }
        else {
          pcVar6 = "PNG file corrupted by ASCII conversion";
        }
        FUN_0086b250(param_1,pcVar6);
      }
      if (uVar5 < 3) {
        param_1[0x1a] = param_1[0x1a] | 0x1000;
      }
    }
LAB_0086b7f0: ;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            png_read_data(param_1);
            uVar4 = FUN_00873280(param_1,local_4);
            C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)param_1);
            png_reset_crc_241040(param_1,(uint *)(param_1 + 0x47),4);
            piVar1 = param_1 + 0x47;
            if ((*piVar1 == 0x54414449) && ((param_1[0x1a] & 8U) != 0)) {
              param_1[0x1a] = param_1[0x1a] | 0x2000;
            }
            if (*piVar1 != 0x52444849) break;
            FUN_008733a0(param_1,param_2,uVar4);
          }
          if (*piVar1 != 0x444e4549) break;
          png_handle_PLTE(param_1,param_2,uVar4);
        }
        uVar3 = FUN_0086aed0((int)param_1,piVar1);
        if (CONCAT31(extraout_var,uVar3) != 0) break;
        iVar2 = param_1[0x47];
        if (iVar2 == 0x45544c50) {
          png_handle_PLTE_268d40(param_1,(int)param_2,uVar4);
        }
        else {
          if (iVar2 == 0x54414449) {
            if ((param_1[0x1a] & 1U) == 0) {
              pcVar6 = "Missing IHDR before IDAT";
            }
            else {
              if ((*(char *)((int)param_1 + 0x126) != '\x03') || ((param_1[0x1a] & 2U) != 0))
              goto LAB_0086bd25;
              pcVar6 = "Missing PLTE before IDAT";
            }
            FUN_0086b250(param_1,pcVar6);
LAB_0086bd25: ;
            param_1[0x1a] = param_1[0x1a] | 4;
            param_1[0x43] = uVar4;
            return;
          }
          if (iVar2 == 0x44474b62) {
            png_handle_bKGD_269c80(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4d524863) {
            png_handle_bKGD(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x414d4167) {
            png_handle_gAMA_268f10(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54534968) {
            png_handle_gAMA(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7346466f) {
            png_handle_oFFs_26a0f0(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414370) {
            png_handle_oFFs(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414373) {
            FUN_00875100(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x73594870) {
            FUN_00874c00(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54494273) {
            png_handle_pHYs(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x42475273) {
            png_handle_sRGB_269800(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x50434369) {
            FUN_00874180(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x544c5073) {
            FUN_00874340(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x74584574) {
            FUN_008753c0(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x454d4974) {
            png_handle_tIME_26a460(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x534e5274) {
            png_handle_tIME(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7458547a) {
            FUN_008754e0(param_1,(int)param_2,uVar4);
          }
          else {
            FUN_00875640(param_1,(int)param_2,uVar4);
          }
        }
      }
      if (param_1[0x47] == 0x54414449) {
        param_1[0x1a] = param_1[0x1a] | 4;
      }
      FUN_00875640(param_1,(int)param_2,uVar4);
      if (param_1[0x47] == 0x45544c50) {
        param_1[0x1a] = param_1[0x1a] | 2;
        goto LAB_0086b7f0;
      }
    } while (param_1[0x47] != 0x54414449);
    if ((param_1[0x1a] & 1U) == 0) {
      FUN_0086b250(param_1,"Missing IHDR before IDAT");
      return;
    }
    if ((*(char *)((int)param_1 + 0x126) == '\x03') && ((param_1[0x1a] & 2U) == 0)) {
      FUN_0086b250(param_1,"Missing PLTE before IDAT");
      return;
    }
  }
  return;
}
#undef local_4

// FUN_0086bd40 @ 0x0086bd40 (SporeApp(V2).c:690372)
void FUN_0086bd40(int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
      png_read_start_row_268790(param_1);
      FUN_0086d990((int)param_1,param_2);
      return;
    }
    png_set_pHYs((int)param_1,
                 "Ignoring extra png_read_update_info() call; row buffer not reallocated");
    FUN_0086d990((int)param_1,param_2);
  }
  return;
}

// png_read_row @ 0x0086bd90 (SporeApp(V2).c:690390) [code_label, frame]
void png_read_row(int *param_1, byte *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0086be71();
  extern uint LAB_0086c1f2();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
#define local_38 GHIDRA_FARR(uint, [14], 0x38)
  
  piVar3 = param_1;
  local_38[0] = 0xff;
  local_38[1] = 0xf;
  local_38[2] = 0xff;
  local_38[3] = 0x33;
  local_38[4] = 0xff;
  local_38[5] = 0x55;
  local_38[6] = 0xff;
  local_38[7] = 0x80;
  local_38[8] = 8;
  local_38[9] = 0x88;
  local_38[10] = 0x22;
  local_38[0xb] = 0xaa;
  local_38[0xc] = 0x55;
  local_38[0xd] = 0xff;
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
    png_read_start_row_268790(param_1);
  }
  if ((*(char *)((int)piVar3 + 0x123) != '\0') && ((*(byte *)(piVar3 + 0x1c) & 2) != 0)) {
    switch((char)piVar3[0x49]) {
    case '\0': ;
      if ((*(byte *)(piVar3 + 0x39) & 7) != 0) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xff;
LAB_0086be68: ;
        png_read_rows((int)piVar3,param_3,uVar4);
LAB_0086be71: ;
        png_read_finish_row(piVar3);
        return;
      }
      break;
    case '\x01': ;
      if (((*(byte *)(piVar3 + 0x39) & 7) != 0) || ((uint)piVar3[0x32] < 5)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xf;
        goto LAB_0086be68;
      }
      break;
    case '\x02': ;
      if (((byte)piVar3[0x39] & 7) != 4) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 4U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x03': ;
      if (((*(byte *)(piVar3 + 0x39) & 3) != 0) || ((uint)piVar3[0x32] < 3)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x33;
        goto LAB_0086be68;
      }
      break;
    case '\x04': ;
      if (((byte)piVar3[0x39] & 3) != 2) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 2U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x05': ;
      if (((*(byte *)(piVar3 + 0x39) & 1) != 0) || ((uint)piVar3[0x32] < 2)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x55;
        goto LAB_0086be68;
      }
      break;
    case '\x06': ;
      if ((*(byte *)(piVar3 + 0x39) & 1) == 0) goto LAB_0086be71;
    }
  }
  if ((*(byte *)(piVar3 + 0x1a) & 4) == 0) {
    FUN_0086b250(piVar3,"Invalid attempt to read row data");
  }
  piVar3[0x20] = piVar3[0x3b];
  piVar3[0x21] = piVar3[0x37];
  do {
    if (piVar3[0x1e] == 0) {
      if (piVar3[0x43] == 0) {
        do {
          C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar3,0);
          png_read_data(piVar3);
          uVar4 = FUN_00873280(piVar3,(undefined1 *)&param_1);
          piVar3[0x43] = uVar4;
          C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)piVar3);
          png_reset_crc_241040(piVar3,(uint *)(piVar3 + 0x47),4);
          if (piVar3[0x47] != 0x54414449) {
            FUN_0086b250(piVar3,"Not enough image data");
          }
        } while (piVar3[0x43] == 0);
      }
      piVar3[0x1e] = piVar3[0x2c];
      piVar3[0x1d] = piVar3[0x2b];
      if ((uint)piVar3[0x43] < (uint)piVar3[0x2c]) {
        piVar3[0x1e] = piVar3[0x43];
      }
      png_reset_crc_241040(piVar3,(uint *)piVar3[0x2b],piVar3[0x1e]);
      piVar3[0x43] = piVar3[0x43] - piVar3[0x1e];
    }
    iVar5 = FUN_00868e90(piVar3 + 0x1d,1);
    if (iVar5 == 1) {
      if (((piVar3[0x21] != 0) || (piVar3[0x1e] != 0)) || (piVar3[0x43] != 0)) {
        FUN_0086b250(piVar3,"Extra compressed data");
      }
      piVar3[0x1a] = piVar3[0x1a] | 8;
      piVar3[0x1b] = piVar3[0x1b] | 0x20;
      break;
    }
    if (iVar5 != 0) {
      pcVar6 = (char *)piVar3[0x23];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = "Decompression error";
      }
      FUN_0086b250(piVar3,pcVar6);
    }
  } while (piVar3[0x21] != 0);
  iVar5 = piVar3[0x38];
  *(undefined1 *)(piVar3 + 0x42) = *(undefined1 *)((int)piVar3 + 0x126);
  *(undefined1 *)((int)piVar3 + 0x109) = *(undefined1 *)((int)piVar3 + 0x127);
  bVar2 = *(byte *)((int)piVar3 + 0x129);
  piVar1 = piVar3 + 0x40;
  *(byte *)((int)piVar3 + 0x10b) = bVar2;
  *piVar1 = iVar5;
  *(undefined1 *)((int)piVar3 + 0x10a) = *(undefined1 *)((int)piVar3 + 0x12a);
  if (bVar2 < 8) {
    uVar4 = (uint)bVar2 * iVar5 + 7 >> 3;
  }
  else {
    uVar4 = (uint)(bVar2 >> 3) * iVar5;
  }
  piVar3[0x41] = uVar4;
  bVar2 = *(byte *)piVar3[0x3b];
  if (bVar2 != 0) {
    png_read_filter_row_2685d0((int)piVar3,(int)piVar1,(byte *)piVar3[0x3b] + 1,(byte *)(piVar3[0x3a] + 1),
                 (byte *)(uint)bVar2);
  }
  FUN_0086d760(piVar3,(void *)piVar3[0x3a],(void *)piVar3[0x3b],piVar3[0x36] + 1);
  if (((*(byte *)(piVar3 + 0x8c) & 4) != 0) && ((char)piVar3[0x8e] == '@')) {
    FUN_00870f30(piVar1,piVar3[0x3b] + 1);
  }
  if ((piVar3[0x1c] != 0) || ((piVar3[0x1b] & 0x400000U) != 0)) {
    png_do_read_transformations_247160(piVar3);
  }
  if ((*(char *)((int)piVar3 + 0x123) == '\0') || ((*(byte *)(piVar3 + 0x1c) & 2) == 0)) {
    if (param_2 != (byte *)0x0) {
      png_read_rows((int)piVar3,param_2,0xff);
    }
    if (param_3 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = 0xff;
    pbVar7 = param_3;
  }
  else {
    if (*(byte *)(piVar3 + 0x49) < 6) {
      png_do_read_transformations((uint)piVar3);
    }
    if (param_3 != (byte *)0x0) {
      png_read_rows((int)piVar3,param_3,local_38[*(byte *)(piVar3 + 0x49)]);
    }
    if (param_2 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = local_38[*(byte *)(piVar3 + 0x49) + 7];
    pbVar7 = param_2;
  }
  png_read_rows((int)piVar3,pbVar7,uVar4);
LAB_0086c1f2: ;
  png_read_finish_row(piVar3);
  if ((code *)piVar3[0x66] != (code *)0x0) {
    (*(code *)piVar3[0x66])(piVar3,piVar3[0x39],(char)piVar3[0x49]);
  }
  return;
}
#undef local_38

// FUN_0086c240 @ 0x0086c240 (SporeApp(V2).c:690577)
void FUN_0086c240(int *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)FUN_00876eb0((int)param_1);
    iVar1 = param_1[0x33];
    param_1[0x34] = iVar1;
    iVar2 = iVar1;
    puVar3 = param_2;
    param_1 = piVar5;
    if (0 < (int)piVar5) {
      do {
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          png_read_row(piVar4,(byte *)*puVar3,(byte *)0x0);
          puVar3 = puVar3 + 1;
        }
        param_1 = (int *)((int)param_1 + -1);
        iVar2 = iVar1;
        puVar3 = param_2;
      } while (param_1 != (int *)0x0);
    }
  }
  return;
}

// FUN_0086c2b0 @ 0x0086c2b0 (SporeApp(V2).c:690611) [frame]
void FUN_0086c2b0(undefined4 *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  if (param_2 != (void *)0x0) {
    FUN_0086ae50((int)param_1,param_2);
  }
  if (param_3 != (void *)0x0) {
    FUN_0086ae50((int)param_1,param_3);
  }
  png_write_end((int)param_1,(void *)param_1[0x2b]);
  png_write_end((int)param_1,(void *)param_1[0x94]);
  png_write_end((int)param_1,(void *)param_1[0x3a]);
  png_write_end((int)param_1,(void *)param_1[0x7b]);
  png_write_end((int)param_1,(void *)param_1[0x7c]);
  png_write_end((int)param_1,(void *)param_1[0x59]);
  png_write_end((int)param_1,(void *)param_1[0x5a]);
  png_write_end((int)param_1,(void *)param_1[0x5b]);
  if ((param_1[0x85] & 0x1000) != 0) {
    thunk_FUN_0086d850((int)param_1,(void *)param_1[0x45]);
  }
  param_1[0x85] = param_1[0x85] & 0xffffefff;
  if ((param_1[0x85] & 0x2000) != 0) {
    png_write_end((int)param_1,(void *)param_1[0x62]);
  }
  param_1[0x85] = param_1[0x85] & 0xffffdfff;
  if ((param_1[0x85] & 8) != 0) {
    png_write_end((int)param_1,(void *)param_1[0x7d]);
  }
  param_1[0x85] = param_1[0x85] & 0xfffffff7;
  if (param_1[0x5c] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        png_write_end((int)param_1,*(void **)(param_1[0x5c] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    png_write_end((int)param_1,(void *)param_1[0x5c]);
  }
  if (param_1[0x5d] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        png_write_end((int)param_1,*(void **)(param_1[0x5d] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    png_write_end((int)param_1,(void *)param_1[0x5d]);
  }
  if (param_1[0x5e] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        png_write_end((int)param_1,*(void **)(param_1[0x5e] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    png_write_end((int)param_1,(void *)param_1[0x5e]);
  }
  png_write_end((int)param_1,(void *)param_1[0x84]);
  FUN_0086a3a0((int)(param_1 + 0x1d));
  png_write_end((int)param_1,(void *)param_1[0x6c]);
  png_write_end((int)param_1,(void *)param_1[0x79]);
  uVar1 = param_1[0x93];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  memset(param_1,0,0x280);
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x93] = uVar1;
  puVar6 = local_40;
  puVar8 = param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  param_1[0x12] = uVar2;
  return;
}
#undef local_40

// FUN_0086c540 @ 0x0086c540 (SporeApp(V2).c:690715)
void FUN_0086c540(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar5 = (void *)0x0;
  pvVar4 = (void *)0x0;
  if ((param_1 != (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    uVar2 = puVar1[0x91];
    puVar3 = (undefined *)puVar1[0x93];
    if (param_2 != (undefined4 *)0x0) {
      pvVar5 = (void *)*param_2;
    }
    if (param_3 != (undefined4 *)0x0) {
      pvVar4 = (void *)*param_3;
    }
    FUN_0086c2b0(puVar1,pvVar5,pvVar4);
    if (pvVar5 != (void *)0x0) {
      FUN_0086aaa0((int)puVar1,(int)pvVar5,0x4000,-1);
      FUN_0086d710(pvVar5,puVar3,uVar2);
      *param_2 = 0;
    }
    if (pvVar4 != (void *)0x0) {
      FUN_0086aaa0((int)puVar1,(int)pvVar4,0x4000,-1);
      FUN_0086d710(pvVar4,puVar3,uVar2);
      *param_3 = 0;
    }
    FUN_0086d710(puVar1,puVar3,uVar2);
    *param_1 = 0;
  }
  return;
}

// FUN_0086c610 @ 0x0086c610 (SporeApp(V2).c:690755) [regvars]
void FUN_0086c610(int *param_1, int *param_2)
{
  undefined1 uVar1;
  undefined3 extraout_var;
  uint *puVar2;
  
  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && ((param_1[0x1a] & 0x400U) == 0)) {
    FUN_00877d30(param_1);
    if (((param_1[0x1a] & 0x1000U) != 0) && (param_1[0x8c] != 0)) {
      png_set_pHYs((int)param_1,"MNG features are not allowed in a PNG datastream");
      param_1[0x8c] = 0;
    }
    FUN_00878e80(param_1,*param_2,param_2[1],(uint)*(byte *)(param_2 + 6),
                 (uint)*(byte *)((int)param_2 + 0x19),(uint)*(byte *)((int)param_2 + 0x1a),
                 (uint)*(byte *)((int)param_2 + 0x1b),(uint)*(byte *)(param_2 + 7));
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      FUN_00879440(param_1,SUB84((double)(float)param_2[10],0),
                   (int)((ulonglong)(double)(float)param_2[10] >> 0x20));
    }
    if ((param_2[2] & 0x800U) != 0) {
      png_write_sRGB_5d9220(param_1,(uint)*(byte *)(param_2 + 0xb));
    }
    if ((param_2[2] & 0x1000U) != 0) {
      FUN_008795d0(param_1,(uint *)param_2[0x31],0,(undefined1 *)param_2[0x32],param_2[0x33]);
    }
    if ((*(byte *)(param_2 + 2) & 2) != 0) {
      png_write_sRGB(param_1,(byte *)(param_2 + 0x11),(uint)*(byte *)((int)param_2 + 0x19));
    }
    if ((*(byte *)(param_2 + 2) & 4) != 0) {
      FUN_00879a00(param_1,(double)(float)param_2[0x20],(double)(float)param_2[0x21],
                   (double)(float)param_2[0x22],(double)(float)param_2[0x23],
                   (double)(float)param_2[0x24],(double)(float)param_2[0x25],
                   (double)(float)param_2[0x26],(double)(float)param_2[0x27]);
    }
    if ((param_2[0x30] != 0) &&
       (puVar2 = (uint *)param_2[0x2f], puVar2 < puVar2 + param_2[0x30] * 5)) {
      do {
        uVar1 = FUN_0086aed0((int)param_1,(int *)puVar2);
        if (((CONCAT31(extraout_var,uVar1) != 1) &&
            (((byte)puVar2[4] != 0 && (((byte)puVar2[4] & 6) == 0)))) &&
           (((*puVar2 & 0x20000000) != 0 ||
            ((CONCAT31(extraout_var,uVar1) == 3 || ((param_1[0x1b] & 0x10000U) != 0)))))) {
          png_write_chunk(param_1,puVar2,(uint *)puVar2[2],puVar2[3]);
        }
        puVar2 = puVar2 + 5;
      } while (puVar2 < (uint *)(param_2[0x2f] + param_2[0x30] * 0x14));
    }
    param_1[0x1a] = param_1[0x1a] | 0x400;
  }
  return;
}

// png_warning @ 0x0086c7f0 (SporeApp(V2).c:690810) [regvars]
void png_warning(int *param_1, int *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined3 extraout_var;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    FUN_0086c610(param_1,param_2);
    if ((*(byte *)(param_2 + 2) & 8) == 0) {
      if (*(char *)((int)param_2 + 0x19) == '\x03') {
        FUN_0086b250(param_1,"Valid palette required for paletted images");
      }
    }
    else {
      png_write_cHRM(param_1,param_2[4],(uint)*(ushort *)(param_2 + 5));
    }
    if ((*(byte *)(param_2 + 2) & 0x10) != 0) {
      if ((((param_1[0x1c] & 0x80000U) != 0) && (*(char *)((int)param_2 + 0x19) == '\x03')) &&
         (iVar5 = 0, *(short *)((int)param_2 + 0x16) != 0)) {
        do {
          pcVar6 = (char *)(param_2[0x13] + iVar5);
          iVar5 = iVar5 + 1;
          *pcVar6 = -1 - *pcVar6;
        } while (iVar5 < (int)(uint)*(ushort *)((int)param_2 + 0x16));
      }
      png_write_tRNS_5d9690(param_1,(uint *)param_2[0x13],(int)(param_2 + 0x14),
                   (uint)*(ushort *)((int)param_2 + 0x16),(uint)*(byte *)((int)param_2 + 0x19));
    }
    if ((*(byte *)(param_2 + 2) & 0x20) != 0) {
      FUN_00879ee0(param_1,(byte *)((int)param_2 + 0x5a),(uint)*(byte *)((int)param_2 + 0x19));
    }
    if ((*(byte *)(param_2 + 2) & 0x40) != 0) {
      png_write_hIST_5d7f30(param_1,param_2[0x1f],(uint)*(ushort *)(param_2 + 5));
    }
    if ((param_2[2] & 0x100U) != 0) {
      png_write_hIST(param_1,param_2[0x19],param_2[0x1a],(uint)*(byte *)(param_2 + 0x1b));
    }
    if ((param_2[2] & 0x400U) != 0) {
      FUN_00878710(param_1,(byte *)param_2[0x28],param_2[0x29],param_2[0x2a],
                   (uint)*(byte *)(param_2 + 0x2d),(uint)*(byte *)((int)param_2 + 0xb5),
                   (uint *)param_2[0x2b],(undefined4 *)param_2[0x2c]);
    }
    if ((param_2[2] & 0x4000U) != 0) {
      FUN_0087a130(param_1,(char)param_2[0x37],*(undefined8 *)(param_2 + 0x38),
                   *(undefined8 *)(param_2 + 0x3a));
    }
    if ((*(byte *)(param_2 + 2) & 0x80) != 0) {
      png_write_pCAL(param_1,param_2[0x1c],param_2[0x1d],(uint)*(byte *)(param_2 + 0x1e));
    }
    if ((param_2[2] & 0x200U) != 0) {
      png_write_tIME_5d9ac0(param_1,(undefined2 *)(param_2 + 0xf));
      param_1[0x1a] = param_1[0x1a] | 0x200;
    }
    if (((param_2[2] & 0x2000U) != 0) && (iVar5 = 0, 0 < param_2[0x36])) {
      iVar7 = 0;
      do {
        FUN_00879720(param_1,(undefined4 *)(param_2[0x35] + iVar7));
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar5 < param_2[0x36]);
    }
    iVar5 = 0;
    if (0 < param_2[0xc]) {
      iVar7 = 0;
      do {
        iVar2 = param_2[0xe];
        iVar3 = *(int *)(iVar7 + iVar2);
        if (iVar3 < 1) {
          if (iVar3 == 0) {
            png_write_tIME(param_1,*(byte **)(iVar7 + iVar2 + 4),*(uint **)(iVar7 + iVar2 + 8),0,
                         *(int *)(iVar7 + iVar2));
            *(undefined4 *)(iVar7 + param_2[0xe]) = 0xfffffffe;
          }
          else if (iVar3 == -1) {
            png_write_tEXt_5d8170(param_1,*(uint **)(iVar7 + iVar2 + 4),*(uint **)(iVar7 + 8 + iVar2));
            *(undefined4 *)(iVar7 + param_2[0xe]) = 0xfffffffd;
          }
        }
        else {
          png_set_pHYs((int)param_1,"Unable to write international text");
          *(undefined4 *)(iVar7 + param_2[0xe]) = 0xfffffffd;
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar5 < param_2[0xc]);
    }
    if ((param_2[0x30] != 0) &&
       (puVar8 = (uint *)param_2[0x2f], puVar8 < puVar8 + param_2[0x30] * 5)) {
      do {
        uVar4 = FUN_0086aed0((int)param_1,(int *)puVar8);
        if (((CONCAT31(extraout_var,uVar4) != 1) &&
            (((bVar1 = (byte)puVar8[4], bVar1 != 0 && ((bVar1 & 2) != 0)) && ((bVar1 & 4) == 0))))
           && ((((*puVar8 & 0x20000000) != 0 || (CONCAT31(extraout_var,uVar4) == 3)) ||
               ((param_1[0x1b] & 0x10000U) != 0)))) {
          png_write_chunk(param_1,puVar8,(uint *)puVar8[2],puVar8[3]);
        }
        puVar8 = puVar8 + 5;
      } while (puVar8 < (uint *)(param_2[0x2f] + param_2[0x30] * 0x14));
    }
  }
  return;
}

// png_write_end_5d4490 @ 0x0086cad0 (SporeApp(V2).c:690922) [regvars]
void png_write_end_5d4490(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1a) & 4) == 0) {
      FUN_0086b250(param_1,"No IDATs written into file");
    }
    if (param_2 != 0) {
      if (((*(uint *)(param_2 + 8) & 0x200) != 0) && ((param_1[0x1a] & 0x200U) == 0)) {
        png_write_tIME_5d9ac0(param_1,(undefined2 *)(param_2 + 0x3c));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 0x30)) {
        iVar5 = 0;
        do {
          iVar1 = *(int *)(param_2 + 0x38);
          iVar2 = *(int *)(iVar5 + iVar1);
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              if (iVar2 == -1) {
                png_write_tEXt_5d8170(param_1,*(uint **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5));
                *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
              }
            }
            else {
              png_write_tIME(param_1,*(byte **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5),0,
                           *(int *)(iVar1 + iVar5));
              *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffe;
            }
          }
          else {
            png_set_pHYs((int)param_1,"Unable to write international text");
            *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 < *(int *)(param_2 + 0x30));
      }
      if ((*(int *)(param_2 + 0xc0) != 0) &&
         (puVar6 = *(uint **)(param_2 + 0xbc), puVar6 < puVar6 + *(int *)(param_2 + 0xc0) * 5)) {
        do {
          uVar3 = FUN_0086aed0((int)param_1,(int *)puVar6);
          if (((CONCAT31(extraout_var,uVar3) != 1) &&
              (((byte)puVar6[4] != 0 && (((byte)puVar6[4] & 8) != 0)))) &&
             (((*puVar6 & 0x20000000) != 0 ||
              ((CONCAT31(extraout_var,uVar3) == 3 || ((param_1[0x1b] & 0x10000U) != 0)))))) {
            png_write_chunk(param_1,puVar6,(uint *)puVar6[2],puVar6[3]);
          }
          puVar6 = puVar6 + 5;
        } while (puVar6 < (uint *)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
      }
    }
    param_1[0x1a] = param_1[0x1a] | 8;
    FUN_008793d0(param_1);
  }
  return;
}

// FUN_0086cc40 @ 0x0086cc40 (SporeApp(V2).c:690990) [code_label]
void FUN_0086cc40(int *param_1, void *param_2)
{
  extern uint LAB_0086ccba();
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  
  if (param_1 != (int *)0x0) {
    if ((param_1[0x39] == 0) && ((char)param_1[0x49] == '\0')) {
      if ((param_1[0x1a] & 0x400U) == 0) {
        FUN_0086b250(param_1,"png_write_info was never called before png_write_row.");
      }
      FUN_008789c0(param_1);
    }
    if ((*(char *)((int)param_1 + 0x123) != '\0') && ((*(byte *)(param_1 + 0x1c) & 2) != 0)) {
      switch((char)param_1[0x49]) {
      case '\0': ;
        if ((*(byte *)(param_1 + 0x39) & 7) != 0) {
LAB_0086ccba: ;
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x01': ;
        if (((*(byte *)(param_1 + 0x39) & 7) != 0) || ((uint)param_1[0x32] < 5)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x02': ;
        if (((byte)param_1[0x39] & 7) != 4) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x03': ;
        if (((*(byte *)(param_1 + 0x39) & 3) != 0) || ((uint)param_1[0x32] < 3)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x04': ;
        if (((byte)param_1[0x39] & 3) != 2) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x05': ;
        if (((*(byte *)(param_1 + 0x39) & 1) != 0) || ((uint)param_1[0x32] < 2)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x06': ;
        if ((*(byte *)(param_1 + 0x39) & 1) == 0) goto LAB_0086ccba;
      }
    }
    uVar2 = param_1[0x35];
    *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)((int)param_1 + 0x126);
    *(char *)((int)param_1 + 0x109) = (char)param_1[0x4a];
    bVar3 = (char)param_1[0x4a] * *(char *)((int)param_1 + 299);
    puVar1 = (uint *)(param_1 + 0x40);
    *(byte *)((int)param_1 + 0x10b) = bVar3;
    *puVar1 = uVar2;
    *(char *)((int)param_1 + 0x10a) = *(char *)((int)param_1 + 299);
    if (bVar3 < 8) {
      sVar4 = bVar3 * uVar2 + 7 >> 3;
    }
    else {
      sVar4 = (bVar3 >> 3) * uVar2;
    }
    param_1[0x41] = sVar4;
    FUN_0086d760(param_1,(void *)(param_1[0x3b] + 1),param_2,sVar4);
    if ((((*(char *)((int)param_1 + 0x123) != '\0') && (*(byte *)(param_1 + 0x49) < 6)) &&
        ((*(byte *)(param_1 + 0x1c) & 2) != 0)) &&
       (FUN_00878b50(puVar1,(undefined1 *)(param_1[0x3b] + 1),(uint)*(byte *)(param_1 + 0x49)),
       *puVar1 == 0)) {
      FUN_0087a380(param_1);
      return;
    }
    if (param_1[0x1c] != 0) {
      FUN_00877ac0((int)param_1);
    }
    if (((*(byte *)(param_1 + 0x8c) & 4) != 0) && ((char)param_1[0x8e] == '@')) {
      FUN_008779e0((int *)puVar1,param_1[0x3b] + 1);
    }
    FUN_0087a6d0(param_1,(int)puVar1);
    if ((code *)param_1[0x67] != (code *)0x0) {
      (*(code *)param_1[0x67])(param_1,param_1[0x39],(char)param_1[0x49]);
    }
  }
  return;
}

// FUN_0086ce90 @ 0x0086ce90 (SporeApp(V2).c:691087)
void FUN_0086ce90(int *param_1)
{
  uint uVar1;
  char *pcVar2;
  
  if ((param_1 != (int *)0x0) && ((uint)param_1[0x39] < (uint)param_1[0x34])) {
    while( true ) {
      uVar1 = FUN_00866f00(param_1 + 0x1d,2);
      if (uVar1 != 0) {
        pcVar2 = (char *)param_1[0x23];
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "zlib error";
        }
        FUN_0086b250(param_1,pcVar2);
      }
      if (param_1[0x21] != 0) break;
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    if (param_1[0x2c] != param_1[0x21]) {
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    param_1[0x55] = 0;
    FUN_00877390((int)param_1);
  }
  return;
}

// FUN_0086cf70 @ 0x0086cf70 (SporeApp(V2).c:691121) [frame]
void FUN_0086cf70(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  FUN_008676e0((int)(param_1 + 0x1d));
  png_write_end((int)param_1,(void *)param_1[0x2b]);
  png_write_end((int)param_1,(void *)param_1[0x3b]);
  png_write_end((int)param_1,(void *)param_1[0x3a]);
  png_write_end((int)param_1,(void *)param_1[0x3c]);
  png_write_end((int)param_1,(void *)param_1[0x3d]);
  png_write_end((int)param_1,(void *)param_1[0x3e]);
  png_write_end((int)param_1,(void *)param_1[0x3f]);
  png_write_end((int)param_1,(void *)param_1[0x84]);
  png_write_end((int)param_1,(void *)param_1[0x7f]);
  png_write_end((int)param_1,(void *)param_1[0x80]);
  png_write_end((int)param_1,(void *)param_1[0x81]);
  png_write_end((int)param_1,(void *)param_1[0x82]);
  png_write_end((int)param_1,(void *)param_1[0x83]);
  uVar1 = param_1[0x93];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar7 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  memset(param_1,0,0x280);
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar2;
  param_1[0x93] = uVar1;
  puVar6 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_1 = *puVar6;
    puVar6 = puVar6 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_40

// FUN_0086d090 @ 0x0086d090 (SporeApp(V2).c:691174)
void FUN_0086d090(int *param_1, int param_2, size_t param_3, int param_4, double *param_5)
{
  void *pvVar1;
  int iVar2;
  double *pdVar3;
  undefined2 local_4;
  
  if (param_1 != (int *)0x0) {
    if (2 < param_2) {
      png_set_pHYs((int)param_1,"Unknown filter heuristic method");
      return;
    }
    if (param_2 == 0) {
      param_2 = 1;
    }
    if ((((int)param_3 < 0) || (param_4 == 0)) || (param_2 == 1)) {
      param_3 = 0;
    }
    *(char *)((int)param_1 + 0x1f9) = (char)param_3;
    *(char *)(param_1 + 0x7e) = (char)param_2;
    if (0 < (int)param_3) {
      if (param_1[0x7f] == 0) {
        pvVar1 = png_warning_240e10(param_1,param_3);
        param_1[0x7f] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined1 *)(iVar2 + param_1[0x7f]) = 0xff;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      if (param_1[0x80] == 0) {
        pvVar1 = png_warning_240e10(param_1,param_3 * 2);
        param_1[0x80] = (int)pvVar1;
        pvVar1 = png_warning_240e10(param_1,param_3 * 2);
        param_1[0x81] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      iVar2 = 0;
      if (0 < (int)param_3) {
        do {
          if (0.0 <= *(double *)(param_4 + iVar2 * 8)) {
            local_4 = (undefined2)(int)ROUND(*(double *)(param_4 + iVar2 * 8) * 256.0 + 0.5);
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = local_4;
            local_4 = (undefined2)(int)ROUND(256.0 / *(double *)(param_4 + iVar2 * 8) + 0.5);
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = local_4;
          }
          else {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)param_3);
      }
    }
    if (param_1[0x82] == 0) {
      pvVar1 = png_warning_240e10(param_1,10);
      param_1[0x82] = (int)pvVar1;
      pvVar1 = png_warning_240e10(param_1,10);
      param_1[0x83] = (int)pvVar1;
      *(undefined2 *)param_1[0x82] = 8;
      *(undefined2 *)param_1[0x83] = 8;
      *(undefined2 *)(param_1[0x82] + 2) = 8;
      *(undefined2 *)(param_1[0x83] + 2) = 8;
      *(undefined2 *)(param_1[0x82] + 4) = 8;
      *(undefined2 *)(param_1[0x83] + 4) = 8;
      *(undefined2 *)(param_1[0x82] + 6) = 8;
      *(undefined2 *)(param_1[0x83] + 6) = 8;
      *(undefined2 *)(param_1[0x82] + 8) = 8;
      *(undefined2 *)(param_1[0x83] + 8) = 8;
    }
    iVar2 = 0;
    pdVar3 = param_5;
    do {
      if ((param_5 == (double *)0x0) || (*pdVar3 < 0.0)) {
        *(undefined2 *)(iVar2 + param_1[0x82]) = 8;
        *(undefined2 *)(iVar2 + param_1[0x83]) = 8;
      }
      else if (1.0 <= *pdVar3) {
        local_4 = (undefined2)(int)ROUND(8.0 / *pdVar3 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x83]) = local_4;
        local_4 = (undefined2)(int)ROUND(*pdVar3 * 8.0 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x82]) = local_4;
      }
      iVar2 = iVar2 + 2;
      pdVar3 = pdVar3 + 1;
    } while (iVar2 < 10);
  }
  return;
}

// FUN_0086d580 @ 0x0086d580 (SporeApp(V2).c:691352)
void FUN_0086d580(int *param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (piVar2 = (int *)FUN_00876eb0((int)param_1), 0 < (int)piVar2)) {
    uVar3 = param_1[0x33];
    param_1 = piVar2;
    do {
      uVar4 = 0;
      puVar5 = param_2;
      if (uVar3 != 0) {
        do {
          FUN_0086cc40(piVar1,(void *)*puVar5);
          uVar3 = piVar1[0x33];
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 < uVar3);
      }
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}

// png_destroy_write_struct_5d51a0 @ 0x0086d5e0 (SporeApp(V2).c:691384)
void png_destroy_write_struct_5d51a0(int *param_1, undefined4 *param_2)
{
  void *pvVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  puVar2 = (undefined *)0x0;
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    puVar2 = (undefined *)puVar4[0x93];
    uVar3 = puVar4[0x91];
  }
  if ((param_2 != (undefined4 *)0x0) && (pvVar1 = (void *)*param_2, pvVar1 != (void *)0x0)) {
    if ((puVar4 != (undefined4 *)0x0) &&
       (FUN_0086aaa0((int)puVar4,(int)pvVar1,0x7fff,-1), puVar4[0x88] != 0)) {
      png_write_end((int)puVar4,(void *)puVar4[0x89]);
      puVar4[0x89] = 0;
      puVar4[0x88] = 0;
    }
    FUN_0086d710(pvVar1,puVar2,uVar3);
    *param_2 = 0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0086cf70(puVar4);
    FUN_0086d710(puVar4,puVar2,uVar3);
    *param_1 = 0;
  }
  return;
}

// FUN_0086d690 @ 0x0086d690 (SporeApp(V2).c:691420) [frame]
void * FUN_0086d690(int param_1, undefined *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x280);
  void *_Dst;
  size_t _Size;
#define local_280 GHIDRA_FARR(undefined1, [580], 0x280)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  if (param_1 == 2) {
    _Size = 0x120;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    _Size = 0x280;
  }
  if (param_2 == (undefined *)0x0) {
    _Dst = malloc(_Size);
  }
  else {
    local_3c = param_3;
    _Dst = (void *)(*(code *)param_2)(local_280);
  }
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
  }
  return _Dst;
}
#undef local_280
#undef local_3c

// FUN_0086d710 @ 0x0086d710 (SporeApp(V2).c:691452) [frame]
void FUN_0086d710(void *param_1, undefined *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x280);
#define local_280 GHIDRA_FARR(undefined1, [580], 0x280)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  if (param_1 != (void *)0x0) {
    if (param_2 != (undefined *)0x0) {
      local_3c = param_3;
      (*(code *)param_2)(local_280);
      return;
    }
    free(param_1);
  }
  return;
}
#undef local_280
#undef local_3c

// FUN_0086d760 @ 0x0086d760 (SporeApp(V2).c:691471)
void FUN_0086d760(undefined4 param_1, void *param_2, void *param_3, size_t param_4)
{
  memcpy(param_2,param_3,param_4);
  return;
}

// png_memset_check_267be0 @ 0x0086d780 (SporeApp(V2).c:691480)
void png_memset_check_267be0(undefined4 param_1, void *param_2, int param_3, size_t param_4)
{
  memset(param_2,param_3,param_4);
  return;
}

// FUN_0086d7a0 @ 0x0086d7a0 (SporeApp(V2).c:691489)
void FUN_0086d7a0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x244) = param_2;
    *(undefined4 *)(param_1 + 0x248) = param_3;
    *(undefined4 *)(param_1 + 0x24c) = param_4;
  }
  return;
}

// FUN_0086d7d0 @ 0x0086d7d0 (SporeApp(V2).c:691502)
void FUN_0086d7d0(void *param_1)
{
  if (param_1 != (void *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d7dc. Too many branches
                    // WARNING: Treating indirect jump as call
    free(param_1);
    return;
  }
  return;
}

// png_warning_240e10 @ 0x0086d7f0 (SporeApp(V2).c:691516)
void * png_warning_240e10(int *param_1, size_t param_2)
{
  void *pvVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((code *)param_1[0x92] == (code *)0x0) {
      pvVar1 = malloc(param_2);
    }
    else {
      pvVar1 = (void *)(*(code *)param_1[0x92])(param_1);
    }
    if ((pvVar1 == (void *)0x0) && ((param_1[0x1b] & 0x100000U) == 0)) {
      FUN_0086b250(param_1,"Out of Memory!");
    }
    return pvVar1;
  }
  return (void *)0x0;
}

// png_write_end @ 0x0086d850 (SporeApp(V2).c:691538) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 png_write_end_ghidra(int param_1, void *param_2)
{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x24c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d872. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x24c))();
      return GHIDRA_UNKNOWN_RET;
    }
    free(param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0086d880 @ 0x0086d880 (SporeApp(V2).c:691555)
void * FUN_0086d880(int *param_1, size_t param_2)
{
  uint uVar1;
  void *pvVar2;
  
  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  uVar1 = param_1[0x1b];
  param_1[0x1b] = uVar1 | 0x100000;
  pvVar2 = png_warning_240e10(param_1,param_2);
  param_1[0x1b] = uVar1;
  return pvVar2;
}

// png_read_data @ 0x0086d8b0 (SporeApp(V2).c:691573) [ci_lift, unknown_ret]
undefined4 png_read_data_ghidra(int *param_1)
{
  if ((code *)param_1[0x14] != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d8bf. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)param_1[0x14])();
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_0086b250(param_1,"Call to NULL read function");
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0086d8d0 @ 0x0086d8d0 (SporeApp(V2).c:691588)
void FUN_0086d8d0(int *param_1, void *param_2, size_t param_3)
{
  size_t sVar1;
  
  if (param_1 != (int *)0x0) {
    sVar1 = fread(param_2,1,param_3,(FILE *)param_1[0x15]);
    if (sVar1 != param_3) {
      FUN_0086b250(param_1,"Read Error");
    }
  }
  return;
}

// png_set_read_fn_242360 @ 0x0086d910 (SporeApp(V2).c:691604)
void png_set_read_fn_242360(int param_1, undefined4 param_2, int param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = param_2;
    if (param_3 == 0) {
      *(code **)(param_1 + 0x50) = FUN_0086d8d0;
    }
    else {
      *(int *)(param_1 + 0x50) = param_3;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      png_set_pHYs(param_1,"It\'s an error to set both read_data_fn and write_data_fn in the ");
      png_set_pHYs(param_1,"same structure.  Resetting write_data_fn to NULL.");
    }
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  return;
}

// FUN_0086d970 @ 0x0086d970 (SporeApp(V2).c:691627)
void FUN_0086d970(int param_1)
{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x400;
  }
  return;
}

// FUN_0086d980 @ 0x0086d980 (SporeApp(V2).c:691638)
void FUN_0086d980(int param_1)
{
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x4000;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xffffffbf;
  return;
}

// FUN_0086d990 @ 0x0086d990 (SporeApp(V2).c:691648)
void FUN_0086d990(int param_1, int *param_2)
{
  uint uVar1;
  byte bVar2;
  
  uVar1 = *(uint *)(param_1 + 0x70);
  if ((uVar1 & 0x1000) != 0) {
    bVar2 = *(byte *)((int)param_2 + 0x19);
    if (bVar2 == 3) {
      if ((*(short *)(param_1 + 0x11a) == 0) || ((uVar1 & 0x2000000) == 0)) {
        *(undefined1 *)((int)param_2 + 0x19) = 2;
        *(undefined1 *)(param_2 + 6) = 8;
        *(undefined2 *)((int)param_2 + 0x16) = 0;
      }
      else {
        *(undefined1 *)((int)param_2 + 0x19) = 6;
        *(undefined1 *)(param_2 + 6) = 8;
        *(undefined2 *)((int)param_2 + 0x16) = 0;
      }
    }
    else {
      if (*(short *)(param_1 + 0x11a) != 0) {
        if ((uVar1 & 0x2000000) == 0) {
          bVar2 = bVar2 | 2;
        }
        else {
          bVar2 = bVar2 | 4;
        }
        *(byte *)((int)param_2 + 0x19) = bVar2;
      }
      if (*(byte *)(param_2 + 6) < 8) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      *(undefined2 *)((int)param_2 + 0x16) = 0;
    }
  }
  if ((*(byte *)(param_1 + 0x70) & 0x80) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(undefined4 *)((int)param_2 + 0x5a) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)((int)param_2 + 0x5e) = *(undefined4 *)(param_1 + 0x13c);
    *(undefined2 *)((int)param_2 + 0x62) = *(undefined2 *)(param_1 + 0x140);
  }
  if ((*(uint *)(param_1 + 0x70) & 0x2000) != 0) {
    param_2[10] = *(int *)(param_1 + 0x15c);
    param_2[0x3f] = *(int *)(param_1 + 0x234);
  }
  if (((*(uint *)(param_1 + 0x70) & 0x400) != 0) && ((char)param_2[6] == '\x10')) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if ((*(uint *)(param_1 + 0x70) & 0x4000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if ((*(uint *)(param_1 + 0x70) & 0x600000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfd;
  }
  if ((((*(byte *)(param_1 + 0x70) & 0x40) != 0) &&
      (((*(char *)((int)param_2 + 0x19) == '\x02' || (*(char *)((int)param_2 + 0x19) == '\x06')) &&
       (*(int *)(param_1 + 0x1ec) != 0)))) && ((char)param_2[6] == '\b')) {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  if (((*(byte *)(param_1 + 0x70) & 4) != 0) && (*(byte *)(param_2 + 6) < 8)) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  bVar2 = *(byte *)((int)param_2 + 0x19);
  if ((bVar2 == 3) || ((bVar2 & 2) == 0)) {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x1d) = 3;
  }
  if ((*(uint *)(param_1 + 0x6c) & 0x400000) != 0) {
    *(byte *)((int)param_2 + 0x19) = bVar2 & 0xfb;
  }
  bVar2 = *(byte *)((int)param_2 + 0x19);
  if ((bVar2 & 4) != 0) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  if (((*(uint *)(param_1 + 0x70) & 0x8000) != 0) &&
     (((bVar2 == 2 || (bVar2 == 0)) &&
      (*(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01',
      (*(uint *)(param_1 + 0x70) & 0x1000000) != 0)))) {
    *(byte *)((int)param_2 + 0x19) = bVar2 | 4;
  }
  if ((*(uint *)(param_1 + 0x70) & 0x100000) != 0) {
    if (*(byte *)(param_2 + 6) < *(byte *)(param_1 + 100)) {
      *(byte *)(param_2 + 6) = *(byte *)(param_1 + 100);
    }
    if (*(byte *)((int)param_2 + 0x1d) < *(byte *)(param_1 + 0x65)) {
      *(byte *)((int)param_2 + 0x1d) = *(byte *)(param_1 + 0x65);
    }
  }
  bVar2 = (char)param_2[6] * *(char *)((int)param_2 + 0x1d);
  *(byte *)((int)param_2 + 0x1e) = bVar2;
  if (7 < bVar2) {
    param_2[3] = (uint)(bVar2 >> 3) * *param_2;
    return;
  }
  param_2[3] = (uint)bVar2 * *param_2 + 7 >> 3;
  return;
}

// FUN_0086db50 @ 0x0086db50 (SporeApp(V2).c:691753)
void FUN_0086db50(int *param_1, int param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  if (bVar1 < 8) {
    iVar2 = *param_1;
    if (bVar1 == 1) {
      pbVar6 = (byte *)((iVar2 - 1U >> 3) + param_2);
      pbVar5 = (byte *)(iVar2 + param_2 + -1);
      iVar3 = 7 - (iVar2 - 1U & 7);
      for (iVar4 = iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pbVar5 = *pbVar6 >> ((byte)iVar3 & 0x1f) & 1;
        if (iVar3 == 7) {
          iVar3 = 0;
          pbVar6 = pbVar6 + -1;
        }
        else {
          iVar3 = iVar3 + 1;
        }
        pbVar5 = pbVar5 + -1;
      }
    }
    else if (bVar1 == 2) {
      pbVar6 = (byte *)((iVar2 - 1U >> 2) + param_2);
      pbVar5 = (byte *)(iVar2 + param_2 + -1);
      iVar4 = (3 - (iVar2 - 1U & 3)) * 2;
      for (iVar3 = iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pbVar5 = *pbVar6 >> ((byte)iVar4 & 0x1f) & 3;
        if (iVar4 == 6) {
          iVar4 = 0;
          pbVar6 = pbVar6 + -1;
        }
        else {
          iVar4 = iVar4 + 2;
        }
        pbVar5 = pbVar5 + -1;
      }
    }
    else if (bVar1 == 4) {
      pbVar6 = (byte *)((iVar2 - 1U >> 1) + param_2);
      pbVar5 = (byte *)(iVar2 + param_2 + -1);
      iVar3 = (1 - (iVar2 - 1U & 1)) * 4;
      for (iVar4 = iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pbVar5 = *pbVar6 >> ((byte)iVar3 & 0x1f) & 0xf;
        if (iVar3 == 4) {
          iVar3 = 0;
          pbVar6 = pbVar6 + -1;
        }
        else {
          iVar3 = 4;
        }
        pbVar5 = pbVar5 + -1;
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) * '\b';
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * iVar2;
  }
  return;
}

// FUN_0086dc90 @ 0x0086dc90 (SporeApp(V2).c:691823) [frame, regvars]
byte * FUN_0086dc90(int *param_1, byte *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  byte *in_EAX;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 != 3) {
    iVar10 = *param_1;
    if ((bVar2 & 2) == 0) {
      local_10[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar4 = 1;
    }
    else {
      uVar4 = (uint)*(byte *)((int)param_1 + 9);
      local_10[0] = uVar4 - *param_3;
      local_10[1] = uVar4 - param_3[1];
      local_10[2] = uVar4 - param_3[2];
      uVar4 = 3;
    }
    bVar1 = false;
    if ((bVar2 & 4) != 0) {
      local_10[uVar4] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar4 = uVar4 + 1;
    }
    in_EAX = (byte *)0x0;
    if (uVar4 != 0) {
      do {
        if (local_10[(int)in_EAX] < 1) {
          local_10[(int)in_EAX] = 0;
        }
        else {
          bVar1 = true;
        }
        in_EAX = in_EAX + 1;
      } while ((int)in_EAX < (int)uVar4);
      if (bVar1) {
        bVar2 = *(byte *)((int)param_1 + 9);
        in_EAX = (byte *)(bVar2 - 2);
        if (in_EAX < &DAT_0000000f) {
          in_EAX = (byte *)(uint)*(byte *)((int)&PTR_caseD_3_0086de50 + bVar2 + 2);
          switch(bVar2) {
          case 2: ;
            iVar10 = param_1[1];
            in_EAX = param_2;
            if (iVar10 != 0) {
              do {
                *param_2 = *param_2 >> 1 & 0x55;
                param_2 = param_2 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              return param_2;
            }
            break;
          case 4: ;
            iVar10 = param_1[1];
            bVar6 = (byte)local_10[0];
            uVar4 = 0xf0 >> (bVar6 & 0x1f) & 0xfffffff0;
            bVar2 = (byte)uVar4 | (byte)(0xf >> (bVar6 & 0x1f));
            in_EAX = (byte *)CONCAT31((int3)(uVar4 >> 8),bVar2);
            if (iVar10 != 0) {
              do {
                iVar10 = iVar10 + -1;
                *param_2 = *param_2 >> (bVar6 & 0x1f) & bVar2;
                param_2 = param_2 + 1;
              } while (iVar10 != 0);
              return in_EAX;
            }
            break;
          case 8: ;
            uVar9 = iVar10 * uVar4;
            uVar8 = 0;
            if (uVar9 != 0) {
              do {
                pbVar5 = (byte *)(uVar8 / uVar4);
                uVar7 = uVar8 % uVar4;
                uVar8 = uVar8 + 1;
                *param_2 = *param_2 >> (*(byte *)(local_10 + uVar7) & 0x1f);
                param_2 = param_2 + 1;
              } while (uVar8 < uVar9);
              return pbVar5;
            }
            break;
          case 0x10: ;
            uVar9 = iVar10 * uVar4;
            uVar8 = 0;
            if (uVar9 != 0) {
              do {
                uVar7 = uVar8 % uVar4;
                uVar8 = uVar8 + 1;
                uVar3 = (ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) >>
                        ((byte)(short)local_10[uVar7] & 0x1f);
                *param_2 = (byte)(uVar3 >> 8);
                param_2[1] = (byte)uVar3;
                in_EAX = (byte *)(uint)uVar3;
                param_2 = param_2 + 2;
              } while (uVar8 < uVar9);
            }
          }
        }
      }
    }
  }
  return in_EAX;
}
#undef local_10
