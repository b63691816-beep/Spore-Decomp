/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a17c70 @ 0x00a17c70 (SporeApp(V2).c:974628) [code_label, regvars, vcall_this]
undefined4 FUN_00a17c70(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_012180a0();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012180a0;
  pvStack_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &pvStack_c;
  FUN_009221b0(this_00,(uint *)&DAT_01452330);
  local_4 = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00a17be0(puVar2);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    piVar3[2] = *piVar4;
    piVar3[3] = piVar4[1];
    piVar3[4] = piVar4[2];
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar3,param_3,param_4);
    if (cVar1 != '\0') {
      *param_2 = piVar3;
      (**(code **)*piVar3)((void *)(piVar3));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      local_4 = 0xffffffff;
      LVar5 = FUN_00922270(this_00);
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)LVar5 >> 8),1);
    }
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_00922270(this_00);
  ExceptionList = pvStack_c;
  return uVar6 & 0xffffff00;
}

// FUN_00a17da0 @ 0x00a17da0 (SporeApp(V2).c:974690) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_00a17da0_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_012180e9();
  undefined4 ****ppppuVar1;
  undefined4 ****ppppuVar2;
  char cVar3;
  LPCRITICAL_SECTION p_Var4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *unaff_EBX;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define pcStack_e4 GHIDRA_FVAR(char *, 0xe4)
#define local_e0 GHIDRA_FVAR(LPCRITICAL_SECTION, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined *, 0xdc)
#define puStack_d4 GHIDRA_FVAR(undefined *, 0xd4)
#define puStack_d0 GHIDRA_FVAR(undefined *, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define aiStack_c4 GHIDRA_FARR(int, [2], 0xc4)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define aiStack_b4 GHIDRA_FARR(int, [2], 0xb4)
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define pppuStack_98 GHIDRA_FVAR(undefined4 ***, 0x98)
#define pppuStack_94 GHIDRA_FVAR(undefined4 ***, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_012180e9;
  local_4c = ExceptionList;
  p_Var4 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &local_4c;
  local_e0 = p_Var4;
  FUN_009221b0(p_Var4,(uint *)&DAT_01452330);
  local_44 = 0;
  if (param_4 != 0x2b9f662) {
    local_44 = 0xffffffff;
    FUN_00922270(p_Var4);
    ExceptionList = local_4c;
    return '\0';
  }
  pcStack_e4 = (char *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  p_Var4 = (LPCRITICAL_SECTION)(**(code **)(*param_2 + 0x1c))((void *)(param_2));
  pppuStack_98 = &pppuStack_98;
  *(undefined1 *)(param_1 + 0x20) = 1;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  local_44 = CONCAT31(GHIDRA_PART(uint3, local_44, 1),1);
  pppuStack_94 = pppuStack_98;
  (**(code **)(*(int *)(param_1 + 0x14) + 0xc))((void *)(param_1 + 0x14), &piStack_9c,1);
  cVar14 = '\x01';
  piVar8 = piStack_9c;
  if (piStack_9c != &iStack_a0) {
    do {
      iVar11 = piVar8[4];
      pcStack_e4 = &_Src_01667bac;
      local_e0 = (LPCRITICAL_SECTION)&_Src_01667bac;
      puStack_dc = &DAT_01667bad;
      local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
      piVar5 = (int *)EA_Audio_GetSystemAT();
      iVar6 = (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
      if ((iVar6 == 0) ||
         (cVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x20))((void *)(param_1 + 0x14), iVar11), cVar3 == '\0')) {
LAB_00a17fa5: ;
        cVar14 = '\0';
      }
      else {
        switch(*(undefined2 *)((int)unaff_EBX + 0x12)) {
        case 1: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop bool %s";
          }
          else {
            pcVar12 = "prop bools %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              if (*(char *)(iVar11 + (int)puVar9) == '\0') {
                pcVar13 = "";
                pcVar12 = " false";
              }
              else {
                pcVar13 = "";
                pcVar12 = " true";
              }
              FUN_00455d60(&pcStack_e4,pcVar12,pcVar13);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 9: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop int %s";
          }
          else {
            pcVar12 = "prop ints %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01412838);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 10: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop uint %s";
          }
          else {
            pcVar12 = "prop uints %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01412838);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 0xd: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop float %s";
          }
          else {
            pcVar12 = "prop floats %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4," %.3f");
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 0x12: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop string8 %s";
          }
          else {
            pcVar12 = "prop string8s %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          break;
        case 0x13: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop string %s";
          }
          else {
            pcVar12 = "prop strings %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          if (0 < (int)uVar7) {
            do {
              ConvertToString8(aiStack_b4,puVar9);
              GHIDRA_PART(uchar, local_4c, 0) = 3;
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
              if ((1 < iStack_ac - aiStack_b4[0]) && (aiStack_b4[0] != 0)) {
                FUN_00f47380(aiStack_b4[0]);
              }
              puVar9 = puVar9 + 4;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          break;
        case 0x20: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if ((((uVar7 == 1) && (iVar11 != 0x701ed91e)) && (iVar11 != -0xa735f42)) &&
             ((iVar11 != 0x14043549 && (iVar11 != 0x7cb81a35)))) {
            pcVar12 = "prop key %s";
          }
          else {
            pcVar12 = "prop keys %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              puStack_d4 = &_Src_01667bac;
              puStack_d0 = &_Src_01667bac;
              puStack_cc = &DAT_01667bae;
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),4);
              puVar9[2] = 0x21407ee;
              puVar9[1] = 0x2b9f662;
              piVar5 = (int *)FUN_008de1a0();
              (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), puVar9);
              iVar6 = FUN_004f6ab0(&puStack_d4,0x21,0);
              if (iVar6 != -1) {
                FUN_008ddc10(puVar9,&puStack_d4,piStack_f0);
                iVar6 = FUN_004f6ab0(&puStack_d4,0x21,0);
                if (iVar6 != -1) {
                  FUN_00933960((int *)&puStack_d4);
                  goto LAB_00a17fa5;
                }
              }
              ConvertToString8(aiStack_c4,&puStack_d4);
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),6);
              uVar10 = rfind_da7500(aiStack_c4,'.',0xffffffff);
              if (0 < (int)uVar10) {
                FUN_00478930(aiStack_c4,uVar10);
              }
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              if ((1 < iStack_bc - aiStack_c4[0]) && (aiStack_c4[0] != 0)) {
                FUN_00f47380(aiStack_c4[0]);
              }
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
              if ((2 < (int)((int)puStack_cc - (int)puStack_d4 & 0xfffffffeU)) &&
                 (puStack_d4 != (undefined *)0x0)) {
                FUN_00f47380((int)puStack_d4);
              }
              iVar11 = iVar11 + 1;
              puVar9 = puVar9 + 3;
            } while (iVar11 < (int)uVar7);
          }
        }
        if (cVar14 == '\0') goto LAB_00a17fa5;
        uVar7 = FUN_0093abd0(piStack_ec,pcStack_e4,(int)local_e0 - (int)pcStack_e4,3);
        cVar14 = '\x01';
        if ((char)uVar7 == '\0') goto LAB_00a17fa5;
      }
      local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),1);
      if ((1 < (int)puStack_dc - (int)pcStack_e4) && (pcStack_e4 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_e4);
      }
      piVar8 = eastl_RBTreeIncrement(piVar8);
    } while (piVar8 != &iStack_a0);
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_4c = (void *)((uint)local_4c & 0xffffff00);
  ppppuVar2 = (undefined4 ****)pppuStack_98;
  while (ppppuVar2 != (undefined4 ****)0x0) {
    sym_1_DoNukeSubtree_12a3b0(*ppppuVar2);
    ppppuVar1 = (undefined4 ****)ppppuVar2[1];
    FUN_00f47380((int)ppppuVar2);
    ppppuVar2 = ppppuVar1;
  }
  local_4c = (void *)0xffffffff;
  FUN_00922270(p_Var4);
  ExceptionList = pvStack_54;
  return cVar14;
}
#undef piStack_f0
#undef piStack_ec
#undef pcStack_e4
#undef local_e0
#undef puStack_dc
#undef puStack_d4
#undef puStack_d0
#undef puStack_cc
#undef aiStack_c4
#undef iStack_bc
#undef aiStack_b4
#undef iStack_ac
#undef iStack_a0
#undef piStack_9c
#undef pppuStack_98
#undef pppuStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef pvStack_54
#undef local_4c
#undef puStack_48
#undef local_44

// FUN_00a18760 @ 0x00a18760 (SporeApp(V2).c:975085) [frame, vcall_this]
void FUN_00a18760(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = param_1;
  if ((char)param_2 != '\0') {
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0xc));
    iVar1 = (int)this_00 + 4;
    *(int *)iVar1 = iVar1;
    *(int *)((int)this_00 + 8) = iVar1;
    *(undefined4 *)((int)this_00 + 0xc) = 0;
    *(undefined1 *)((int)this_00 + 0x10) = 0;
    *(undefined4 *)((int)this_00 + 0x14) = 0;
  }
  puVar2 = *(undefined4 **)((int)this + 0x14);
  for (puVar3 = *(undefined4 **)((int)this + 0x10); puVar3 != puVar2; puVar3 = puVar3 + 6) {
    param_1 = (void *)*puVar3;
    param_2 = param_2 & 0xffffff00;
    FUN_00a17a70(this_00,local_8,(uint *)&param_1);
  }
  if ((*(char *)((int)this + 0xc) == '\0') && (*(int *)((int)this + 0x28) != 0)) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x28) + 0x14), this_00,0);
  }
  return;
}
#undef local_8

// FUN_00a187f0 @ 0x00a187f0 (SporeApp(V2).c:975118) [vcall_this]
undefined4 FUN_00a187f0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar4;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x14);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x10),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  uVar4 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 != puVar1) {
    return CONCAT31(uVar4,1);
  }
  if (*(int *)((int)this + 0x28) != 0) {
                    // WARNING: Could not recover jumptable at 0x00a18844. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x14) + 0x18))((void *)(*(int *)((int)this + 0x28) + 0x14));
    return uVar3;
  }
  return (uint)uVar4 << 8;
}

// FUN_00a18910 @ 0x00a18910 (SporeApp(V2).c:975146) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_this_var]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined4 FUN_00a18910_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01218128();
  float *this;
  undefined4 *puVar1;
  short sVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  uint *puVar7;
  float *pfVar8;
  uint *unaff_EBX;
  uint *puVar9;
  uint unaff_EBP;
  int *this_00;
  int iVar10;
  uint *puVar11;
  int unaff_EDI;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FARR(uint *, [7], 0x68)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(ushort, 0x24)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218128;
  pvStack_c = ExceptionList;
  local_24 = 0;
  local_22 = 0;
  local_4 = 0;
  this = (float *)(param_1 + 0x12);
  ExceptionList = &pvStack_c;
  local_68[0] = param_1;
  FUN_00542b80(this,&local_34);
  local_4 = 0xffffffff;
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  local_24 = 0;
  local_22 = 0;
  local_4 = 1;
  FUN_00542b80(param_1 + 0x17,&local_34);
  local_4 = 0xffffffff;
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  uStack_6c = (float)((uint)uStack_6c & 0xffffff);
  cVar5 = (**(code **)(param_1[5] + 0x24))((void *)(param_1 + 5), 0x5a32a0ce,(int)&uStack_6c + 3);
  puVar11 = param_1;
  if ((cVar5 != '\0') && ((char)(unaff_EBP >> 0x18) != '\0')) {
    uStack_6c = 1.0;
    do {
      puVar9 = (uint *)puVar11[10];
      puVar7 = (uint *)FUN_00612db0(puVar11[9],(int)puVar9,(uint *)&DAT_01452380);
      if (((puVar7 == puVar9) || (0x25df0108 < *puVar7)) || (puVar7 == puVar7 + 6)) {
        puVar7 = puVar9;
      }
      if (puVar7 != puVar9) {
        sVar2 = *(short *)((int)puVar7 + 0x16);
        if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
          if ((puVar7[5] & 0x30) == 0) {
            pfVar8 = (float *)(-(uint)(sVar2 != 0) & (uint)(puVar7 + 1));
          }
          else {
            pfVar8 = (float *)puVar7[1];
          }
        }
        else {
          pfVar8 = (float *)&DAT_015d1168;
        }
        uStack_6c = *pfVar8 * uStack_6c;
      }
      puVar11 = (uint *)puVar11[0xf];
    } while (puVar11 != (uint *)0x0);
    if ((param_1[0x16] & 4) != 0) {
      FUN_0093db80(this,'\x01');
    }
    uVar6 = (ushort)param_1[0x16] & 2;
    puVar11 = unaff_EBX;
    if ((uVar6 == 0) || (*(short *)((int)param_1 + 0x5a) == 0xd)) {
      *this = uStack_6c;
      *(undefined2 *)((int)param_1 + 0x5a) = 0xd;
      *(ushort *)(param_1 + 0x16) = uVar6;
    }
    else {
      FUN_0093dd80(this,0xd,0,&uStack_6c,4,1);
    }
  }
  iVar10 = 0;
  *(undefined1 *)(puVar11 + 8) = 1;
  local_68[6] = (uint *)0x7cb81a35;
  uStack_4c = 0xf58ca0be;
  puStack_48 = (uint *)0x14043549;
  local_68[0] = (uint *)0x0;
  local_68[1] = (uint *)0x0;
  local_68[2] = (uint *)0x0;
  local_68[3] = (uint *)0x0;
  local_68[4] = (uint *)0x0;
  local_68[5] = (uint *)0x0;
  do {
    puVar1 = (undefined4 *)((int)local_68 + iVar10 + 0xc);
    cVar5 = (**(code **)(param_1[5] + 0x4c))
                      ((void *)(param_1 + 5), *(undefined4 *)((int)local_68 + iVar10 + 0x18),
                       (int *)((int)local_68 + iVar10),puVar1);
    if (cVar5 != '\0') {
      puVar11 = (uint *)*puVar1;
      FUN_004f6b70(puVar11,puVar11 + *(int *)((int)local_68 + iVar10) * 3);
    }
    iVar10 = iVar10 + 4;
  } while (iVar10 < 0xc);
  pcVar3 = *(code **)(param_1[5] + 0x4c);
  *(undefined1 *)(unaff_EBX + 8) = 0;
  (*pcVar3)((void *)(param_1 + 5), 0x7cb81a35,local_68,local_68 + 3);
  puVar11 = local_68[0];
  puVar9 = (uint *)0x0;
  puStack_48 = (uint *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  local_34 = (uint *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_18 = 3;
  if ((unaff_EBP != 0) && (uStack_6c != 0.0)) {
    FUN_004548d0(&puStack_48,unaff_EBP);
    puVar7 = puStack_48;
    iVar10 = SetDifferenceKeys(puVar11,puVar11 + unaff_EBP * 3,local_68[2],
                          local_68[2] + (int)uStack_6c * 3,puStack_48);
    uVar4 = (iVar10 - (int)puVar7) / 0xc;
    if (uVar4 != unaff_EBP) {
      unaff_EBP = uVar4;
      puVar11 = puVar7;
    }
  }
  if (unaff_EBX != (uint *)0x0) {
    FUN_004548d0(&local_34,unaff_EBP + (int)unaff_EBX);
    puVar9 = local_34;
    iVar10 = SetUnionKeys(puVar11,puVar11 + unaff_EBP * 3,local_68[1],
                          local_68[1] + (int)unaff_EBX * 3,local_34);
    uVar4 = (iVar10 - (int)puVar9) / 0xc;
    if (uVar4 != unaff_EBP) {
      unaff_EBP = uVar4;
      puVar11 = puVar9;
    }
  }
  if (puVar11 != local_68[0]) {
    this_00 = (int *)(unaff_EDI + 0x70);
    FUN_00a17b00(this_00,puVar11,puVar11 + unaff_EBP * 3);
    uStack_4c = 0;
    FUN_0093dd80(local_68 + 3,0x20,0x20,(void *)*this_00,0xc,
                 (*(int *)(unaff_EDI + 0x74) - *this_00) / 0xc);
    GHIDRA_PART(uchar, uStack_18, 0) = 4;
    FUN_00542b80((void *)(unaff_EDI + 0x5c),local_68 + 3);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),3);
    if ((uStack_4c & 4) != 0) {
      FUN_0093db80(local_68 + 3,'\0');
    }
  }
  if (*(int *)(unaff_EDI + 0x40) == 0) {
    puVar11 = (uint *)0x0;
  }
  else {
    puVar11 = (uint *)(*(int *)(unaff_EDI + 0x40) + -0x18);
  }
  if (unaff_EDI == -0x40) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = (uint *)(unaff_EDI + 0x28);
  }
  while (puVar11 != puVar7) {
    FUN_00a18910(puVar11);
    if (puVar11[6] == 0) {
      puVar11 = (uint *)0x0;
    }
    else {
      puVar11 = (uint *)(puVar11[6] - 0x18);
    }
  }
  if ((puVar9 != (uint *)0x0) && (puVar9[-1] != 0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((puStack_48 != (uint *)0x0) && (puStack_48[-1] != 0)) {
    FUN_00f47380((int)puStack_48);
  }
  ExceptionList = pvStack_20;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_6c
#undef local_68
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef local_24
#undef local_22
#undef pvStack_20
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes @ 0x00a18d90 (SporeApp(V2).c:975370) [frame]
void EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1;
  local_4 = EA_Hash_FNV1_String8((byte *)"parent",0x811c9dc5,1);
  this = (void *)(param_1 + 0x40);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452784,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452780,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"pitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"mindistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"maxdistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"rolloff",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"streambuffersize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8((byte *)"streambufferreadsize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452724,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"islooped",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"samples",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffe0;
  local_4 = EA_Hash_FNV1_String8((byte *)"fadein",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"fadeout",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"priority",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"autoduck",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"duckcurve",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"ducks",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"attenuation",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"primitives",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8((byte *)"soundtype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"enable",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"startdelay",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"showmindistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvenumlegstogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurveveltogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvelentohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstopitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetopitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"atmospheric",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"polyphony",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8((byte *)"streampoolguid",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"probability",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"dspchain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452584,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8((byte *)"dacoutputmode",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"ignorecontext",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"voicetemplate",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"foottype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"mouthtype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"weapontype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8(&DAT_0143d200,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"wetlevel",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"reverbtime",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"reverbspacesize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"timeinvariantpitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"listeneroffset",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  return;
}
#undef local_4

// FUN_00a196f0 @ 0x00a196f0 (SporeApp(V2).c:975537) [ci_lift, vcall_this]
char FUN_00a196f0_ghidra(int *param_1, uint *param_2)
{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar1 = (undefined2 *)((int)param_2 + 0x12);
  if (*(short *)((int)param_2 + 0x12) != 0) {
    FUN_00542b80(param_2,(undefined4 *)&DAT_0166d9a0);
  }
  cVar2 = FUN_0093a700(param_1,puVar1,1,0);
  if ((cVar2 == '\0') ||
     (cVar2 = FUN_0093a700(param_1,(undefined2 *)(param_2 + 4),1,0), cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2[4] & 0x30) == 0) {
    switch(*puVar1) {
    case 1: ;
      if ((bVar3) && (uVar4 = FUN_0093ac80(param_1), (char)uVar4 != '\0')) {
        return '\x01';
      }
      break;
    case 2: ;
    case 6: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 3: ;
    case 8: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    default: ;
      if ((bVar3) && (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,0x10), iVar5 != 0)) {
        *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
        return '\x01';
      }
      *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
      return '\0';
    case 5: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 7: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 9: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 10: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xb: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xc: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xd: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xe: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0x11: ;
      *puVar1 = 0;
      *(undefined2 *)(param_2 + 4) = 0;
      return '\0';
    case 0x12: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bad;
      if ((bVar3) && (bVar3 = ReadString8FromStream(param_1,param_2), bVar3)) {
        return '\x01';
      }
      break;
    case 0x13: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bae;
      if ((bVar3) && (bVar3 = FUN_00a18d20(param_1,param_2), bVar3)) {
        return '\x01';
      }
    }
  }
  else {
    if ((param_2[4] & 0x40) == 0) {
      if (((bVar3) && (cVar2 = FUN_0093a780(param_1,param_2 + 2,1,0), cVar2 != '\0')) &&
         (cVar2 = FUN_0093a780(param_1,param_2 + 1,1,0), cVar2 != '\0')) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      puVar6 = (uint *)DoAllocateBuckets_e68c90(param_2[2] * param_2[1],"Audio/EAVariant/kfCArray",0);
      uVar4 = param_2[1];
      puVar7 = (uint *)(param_2[2] * uVar4 + (int)puVar6);
      *param_2 = (uint)puVar6;
      if (puVar7 <= puVar6) {
        return cVar2;
      }
      do {
        switch(*(undefined2 *)((int)param_2 + 0x12)) {
        case 1: ;
          if ((cVar2 == '\0') || (uVar4 = FUN_0093ac80(param_1), (char)uVar4 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 2: ;
        case 6: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 3: ;
        case 8: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        default: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfffe;
          break;
        case 5: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 7: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 9: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 10: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xb: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xc: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xd: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xe: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x10: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x11: ;
          *(undefined2 *)(param_2 + 4) = 0;
          *(undefined2 *)((int)param_2 + 0x12) = 0;
          FUN_00f47380(*param_2);
LAB_00a19c53: ;
          cVar2 = '\0';
          break;
        case 0x12: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bad;
          }
          if ((cVar2 == '\0') || (bVar3 = ReadString8FromStream(param_1,puVar6), !bVar3)) goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x13: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bae;
          }
          if ((cVar2 == '\0') || (bVar3 = FUN_00a18d20(param_1,puVar6), !bVar3)) goto LAB_00a19c53;
          cVar2 = '\x01';
        }
        uVar4 = param_2[1];
        puVar6 = (uint *)((int)puVar6 + uVar4);
        if (puVar7 <= puVar6) {
          return cVar2;
        }
      } while( true );
    }
    *(undefined2 *)(param_2 + 4) = 0;
    *puVar1 = 0;
  }
  return '\0';
}

// FUN_00a19d60 @ 0x00a19d60 (SporeApp(V2).c:975779) [code_label, regvars]
undefined4 * FUN_00a19d60(undefined4 *param_1)
{
  extern uint LAB_00ad77c2();
  extern uint LAB_01218169();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218169;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &LAB_00ad77c2;
  local_4 = 0;
  *param_1 = &PTR_FUN_014527a8;
  sym_0Mutex(param_1 + 4,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x11;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x12] = puVar1;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &DAT_01667bad;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes((uint)param_1);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a19e90 @ 0x00a19e90 (SporeApp(V2).c:980939) [code_label, frame, regvars, vcall_this]
int FUN_00a19e90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00a19f26();
  extern uint LAB_00a19f8d();
  int *piVar1;
  char cVar2;
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar5;
  uint3 extraout_var_00;
  int *piVar3;
  uint3 extraout_var_01;
  int iVar4;
  undefined3 extraout_var_03;
  char cVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  undefined3 extraout_var_02;
  
  cVar2 = FUN_0093a780(param_1,&local_14,1,0);
  uVar5 = extraout_var;
  if (cVar2 != '\0') {
    if (-1 < (int)local_14) {
LAB_00a19f26: ;
      iVar7 = 0;
      piVar1 = (int *)((int)this + 0x24);
      FUN_006a2b80(piVar1,local_14 & 0x7fffffff);
      iVar4 = (*(int *)((int)this + 0x28) - *piVar1) / 0x18;
      cVar2 = '\x01';
      cVar6 = '\x01';
      iStack_10 = iVar4;
      if (0 < iVar4) {
        do {
          if (cVar2 == '\0') {
LAB_00a19f8d: ;
            cVar6 = '\0';
          }
          else {
            cVar2 = FUN_0093a780(param_1,(uint *)(*piVar1 + iVar7),1,0);
            iVar4 = CONCAT31(extraout_var_02,cVar2);
            if (cVar2 == '\0') goto LAB_00a19f8d;
            cVar2 = FUN_00a196f0(param_1,(uint *)(*piVar1 + iVar7 + 4));
            iVar4 = CONCAT31(extraout_var_03,cVar2);
            if (cVar2 == '\0') goto LAB_00a19f8d;
            cVar6 = '\x01';
          }
          iVar7 = iVar7 + 0x18;
          iStack_10 = iStack_10 + -1;
          cVar2 = cVar6;
        } while (iStack_10 != 0);
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),cVar6);
    }
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    cVar2 = FUN_0093a780(param_1,local_c,3,0);
    uVar5 = extraout_var_00;
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_008de1a0();
      piVar1 = *(int **)((int)this + 0x3c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x3c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_c,(undefined4 *)((int)this + 0x3c),0,0,0,0);
      uVar5 = extraout_var_01;
      if (extraout_AL != '\0') goto LAB_00a19f26;
    }
  }
  return (uint)uVar5 << 8;
}
#undef local_14
#undef iStack_10
#undef local_c

// FUN_00a19fb0 @ 0x00a19fb0 (SporeApp(V2).c:981015) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a19fb0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012181b0();
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_012181b0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3)), iVar4 != 0x34728492)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    FUN_00a19e90(param_2,piVar3);
  }
  piVar3 = (int *)0x0;
  piStack_4 = (int *)0x0;
  iStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  cVar2 = (**(code **)(param_2[5] + 0x34))((void *)(param_2 + 5), 0x5f6317d5,&iStack_18);
  if (cVar2 != '\0') {
    if ((iStack_18 == 0) || (iStack_18 == -1)) {
      iStack_18 = 0x21407ee;
    }
    piStack_4 = (int *)0x0;
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
    piVar5 = (int *)FUN_008de1a0();
    piVar1 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &stack0xffffffe0,&piStack_4,0,0,0,0);
    piVar1 = piStack_4;
    if ((cVar2 != '\0') && (piStack_4 != (int *)0x0)) {
      (**(code **)*piStack_4)((void *)(piStack_4));
      piVar3 = piVar1;
    }
    pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  FUN_00a17820(param_2,piVar3);
  uVar6 = FUN_00a18910(param_2);
  pvStack_c = (void *)0xffffffff;
  if (piVar3 != (int *)0x0) {
    uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)((uint)unaff_EBP >> 0x18));
}
#undef iStack_18
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef piStack_4
